# 0x7e47b0 Explosion::Init3D

<!-- tags: method/diagnostic -->

- Function: 0x7e47b0 Explosion::Init3D
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: branch-layout
- Best score: 866/866 (aligned_matching_bytes)
- Attempts: 6

## What differed

Two things. A node without children leaves the search for a controller at once in the original, while the draft went on to
the loop over the controllers. And the name string was of the wrong class, which only its cleanup shows.

## Spellings tried that did not help

- The first child through a getter that gives null for an empty list, by a conditional or by an early return in the getter.
- The size test around the code that reads the child, and a loop that ends after the first child.

## Spelling that fixed it

The helper that finds the controllers returns null itself for an empty list:

```cpp
if (node) {
    if (!node->children.HasElements()) {  // _freeIdx > 0
        return nullptr;
    }
    // ... the first child
}
```

The way the count is compared matters too: "not above zero" and "equal to zero" are not the same here.

The name is a `BSFixedStringCS`, whose destructor at 0x1c69f0 only forwards to the one of `BSFixedString`. When everything
matches except which string destructor the cleanup uses, try the other class.
