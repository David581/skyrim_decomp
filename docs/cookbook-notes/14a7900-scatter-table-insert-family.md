# 0x14a7900 ScatterTable_14a7900::SetAtImpl

<!-- tags: wall/layout, construct/loop, sibling/fo4 -->

- Function: 0x14a7900 ScatterTable_14a7900::SetAtImpl
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: full local comparator pass on 13 exemplars and their 66 members
- Attempts: 1 or 2 scored compares per exemplar after the cause was found, 1 per member

## What differed

This is a family note for 13 shape clusters of the chained hash table insert. The shape rule: the insert is an out-of-line template that takes the table, a const key reference, a const value reference and a reference to an empty functor the body never calls, and its inline hash helper reads the key through that reference. Inside one cluster the members differ only in the called functions and, for tables with inline storage, in the storage size ahead of the table pointer. Drafts without these two properties kept a smaller stack frame than the target and placed the second hash result elsewhere.

## Spellings tried that did not help

- A template with only the key and the value as arguments.
- A hash helper that takes the key, or the data pointer of a string key, by value.
- A hand-written placement operator for the entry constructor, which adds a null test.

## Spelling that fixed it

Declare the functor argument and instantiate the template explicitly. Compute the key hash once before the loop, keep the table pointer in a local, and take the free-slot search from the repository scatter table kernel header by deriving the stand-in table from it. Construct entries with the standard placement form and move a colliding entry with memcpy. For a string key, hash the object read through its reference:

```cpp
inline std::uint32_t CRC(const FixedString& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}
```

A reference-counted value needs the copy constructor and assignment form that its target uses (count position, load order and release call differ between clusters). tools/twins stamps the members, but drops the empty functor type and the explicit instantiation, so both have to be added back.
