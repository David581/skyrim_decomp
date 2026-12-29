# 0x1194f20 AllocateSmallSegment

<!-- tags: construct/allocation, construct/loop -->

- Function: 0x1194f20 AllocateSmallSegment
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 259/259 (aligned_matching_bytes)
- Attempts: 5

## What differed

The segment size depends on the page size and the stride of the selected size
class. The order of sizing and the way the loop tracked remaining blocks
affected the comparison. The fifth attempt passed and a sixth run confirmed it.

## Spellings tried that did not help

Counting down the remaining blocks while advancing the data pointer.

## Spelling that fixed it

Start with one page and increase it if four strides need more room, then round
up to a page boundary. After allocation, calculate the block count before taking
the data pointer. Select the free list once and count up from zero.

```cpp
const std::size_t count = segment->dataSize / stride;
std::uint8_t* cursor = segment->data;
FreeList* list = &allocator->freeLists[index];
for (std::size_t i = 0; i < count; ++i) {
    auto* block = reinterpret_cast<SmallBlock*>(cursor);
    block->segment = segment;
    list->PushBack(block);
    cursor += stride;
}
```
