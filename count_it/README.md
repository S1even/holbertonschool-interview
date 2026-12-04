# Count it!

`def count_words(subreddit, word_list)`

Recursive function that queries the Reddit API, parses the titles of all
the hot articles of a subreddit (following the `after` pagination token)
and prints a sorted count of the given keywords.

* Matching is case-insensitive and only on whole space-delimited words
  (`java.` or `java_` do not count as `java`).
* Duplicate keywords in `word_list` add up.
* Results are sorted by count (descending), then alphabetically.
* Nothing is printed for an invalid subreddit (redirects are not followed)
  or when no keyword matches.

## Files

* `0-count.py` - `count_words` function
