# 0x1160e90 IndexOwner::ReadIndirect_1160e90

<!-- tags: method/diagnostic -->

- Function: 0x1160e90 IndexOwner::ReadIndirect_1160e90
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 15/15 (aligned_matching_bytes)
- Attempts: 2

## What differed

A static function taking the owner pointer and a signed index produced the expected length. The compiler assigned different registers to the intermediate table pointer and the widened index.

## Spellings tried that did not help

Keeping the explicit owner and introducing a local pointer, a reference to the table or a separate indexing operator left the same discrepancy.

## Spelling that fixed it

Make the lookup a const member of the partial owner type. The implicit object parameter changes allocation even though the number and order of incoming arguments remain the same. The original class and method names are unknown.

```cpp
void* IndexOwner::ReadIndirect_1160e90(int index) const
{
    return entries->data[index];
}
```
