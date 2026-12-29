# 0x15f7f0 ExtraDataList::Function15f7f0

<!-- tags: method/diagnostic -->

- Function: 0x15f7f0 ExtraDataList::Function15f7f0
- Label: none
- Outcome: fixed
- Cause: other
- Best score: 294/294 (aligned_matching_bytes)
- Attempts: 5

## What differed

The function stores a light record under the list's write lock: an existing record drops its old light data and
takes the new one, otherwise a record is made and added; it returns the record. With a single exit the code bytes
already matched in full, but compare failed on the exception data: the target has one more unwind state than the
draft, because the lock guard's destructor is expanded on two exit paths.

## Spellings tried that did not help

- One exit at the end, with the found branch falling through to the return: code identical, one unwind state short.
- The task skeleton's `void` result: the target returns the record.

## Spelling that fixed it

Return from the found branch, so that the guard is destroyed on both paths:

```cpp
ExtraLight* record = Find<ExtraLight>();
if (record) {
    delete record->lightData;
    record->lightData = a_data;
    return record;
}
record = new ExtraLight(a_data);
Add(record);
return record;
```
