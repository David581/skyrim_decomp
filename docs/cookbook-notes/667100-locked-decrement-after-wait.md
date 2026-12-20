# 0x667100 Function667100

<!-- tags: method/diagnostic -->

- Function: 0x667100 Function667100
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 33/39 (aligned_matching_bytes) before the fix, 39/39 after it
- Attempts: 6

## What differed

After an indefinite wait succeeds, the target drops a shared counter with one locked decrement and ignores
the result. A `std::atomic` counter made the candidate longer: the standard fetch-sub came out as a locked
exchange-add.

## Spellings tried that did not help

- `std::atomic<std::uint32_t>` field with `fetch_sub(1)`: six bytes longer, exchange-add form.
- A declared import of the interlocked decrement under its Windows name, the spelling several matched
  reference-count units use: with the result unused it compiled to a real imported call, twelve bytes
  longer.
- The same declared import without the import attribute: still a call, ten bytes longer.

## Spelling that fixed it

A plain `long` counter and the intrinsic name from `<intrin.h>`:

```cpp
#include <intrin.h>

if (WaitForSingleObject(target->unk28, 0xFFFFFFFFu) == 0) {
    _InterlockedDecrement(&target->unk30);
}
```

Where a locked update's result is not read, use the `<intrin.h>` name on a plain integer field rather than
`std::atomic` or an imported declaration of the Windows name.
