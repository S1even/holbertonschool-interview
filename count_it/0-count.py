#!/usr/bin/python3
"""
Module that recursively queries the Reddit API and prints a sorted count
of given keywords found in the titles of a subreddit's hot articles.
"""
import requests


def print_counts(word_list, counts):
    """Print the keyword counts sorted by count (desc) then by word (asc).

    Args:
        word_list (list): keywords given by the user (duplicates allowed).
        counts (dict): occurrences found for each lowercase keyword.
    """
    lowered = [word.lower() for word in word_list]
    totals = {word: counts[word] * lowered.count(word) for word in counts}
    for word, total in sorted(totals.items(),
                              key=lambda item: (-item[1], item[0])):
        if total > 0:
            print("{}: {}".format(word, total))


def count_words(subreddit, word_list, after=None, counts=None):
    """Recursively count keywords in the titles of all hot articles.

    Args:
        subreddit (str): name of the subreddit to query.
        word_list (list): keywords to count (case-insensitive).
        after (str): Reddit pagination token of the next page to fetch.
        counts (dict): occurrences counted so far for each keyword.
    """
    if counts is None:
        counts = {word.lower(): 0 for word in word_list}

    data = None
    try:
        response = requests.get(
            "https://www.reddit.com/r/{}/hot.json".format(subreddit),
            headers={"User-Agent": "linux:holberton.count_it:v1.0"},
            params={"after": after, "limit": 100},
            allow_redirects=False,
            timeout=10
        )
        if response.status_code == 200:
            data = response.json().get("data")
    except (requests.RequestException, ValueError):
        data = None

    if data is None:
        if after is not None:
            print_counts(word_list, counts)
        return

    for post in data.get("children", []):
        title = post.get("data", {}).get("title", "")
        for word in title.lower().split():
            if word in counts:
                counts[word] += 1

    after = data.get("after")
    if after is not None:
        return count_words(subreddit, word_list, after, counts)
    print_counts(word_list, counts)
