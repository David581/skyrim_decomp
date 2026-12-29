# 0xf56640 NiControllerSequence::SetArraySize

<!-- tags: method/diagnostic -->

- Function: 0xf56640 NiControllerSequence::SetArraySize
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: other
- Best score: 789/789 (aligned_matching_bytes)
- Attempts: 8

## What differed

All 789 code bytes matched with the Fallout 4 sibling body, but not the exception data. The target has five unwind states:
one for each of the two new arrays, one terminate state that both array deletes share, and two child states without an
action below it. The draft had two or three.

## Spellings tried that did not help

- A `noexcept` helper for each `delete[]`, one `noexcept` member for both, and one nested in the other: one terminate state
  and no children.
- Owner objects that delete in their destructor, in scopes of their own or as temporaries.

## Spelling that fixed it

Plain `delete[]` of both arrays, with the destructors of the element types visible in the class instead of only declared:

```cpp
struct IDTag
{
    ~IDTag() = default;  // was: ~IDTag();  declared only
    // members with destructors of their own
};
```

The code still calls the array helper with the address of the destructor, so nothing in the code bytes shows the
difference. When only the exception data of a `delete[]` differs, make the element destructor visible before trying
`noexcept` helpers.
