# 0x1d6b10 BSTEventSource::SendEvent

<!-- tags: wall/register-schedule -->

- Function: 0x1d6b10 BSTEventSource::SendEvent
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: loop-shape
- Best score: 362 of 575 aligned bytes on the first compare, then exact
- Attempts: 3

## What differed
The inlined linear search over a pointer array used a second induction variable (a running byte offset)
where the target indexes the buffer with the 32-bit loop counter on each pass. Earlier work on sibling
event-source functions reached the same shape only with copied locals inside the loop. The unwind table
also had one extra entry at the lock constructor.

## Spellings tried that did not help
- Loop respellings: `for`, `while`, early `break`, swapped condition order, signed counter, post-increment.
- Index operator variants: pointer plus offset, byte arithmetic, a `const` reference index, a member read of the size.
- Reading the size in the loop condition removes the extra variable but sets the counter before the size load.

## Spelling that fixed it
Give the allocator base its own buffer accessor and index through it. Then a single cached size is enough:

```cpp
const void* BSTArrayHeapAllocator::QBuffer() const { return pBuffer; }
const T& operator[](unsigned i) const { return static_cast<const T*>(QBuffer())[i]; }

unsigned found = ~0u;
const unsigned size = array.QSize();
for (unsigned i = start; i < size && found == ~0u; ++i) {
    if (equal(array[i], value)) { found = i; }
}
```

The iterator inequality reads `other.current != current`. The out-of-line lock guard constructor is `noexcept`.
