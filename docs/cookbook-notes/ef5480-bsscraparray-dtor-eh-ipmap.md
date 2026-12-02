# 0xef5480 BSScrapArray::~BSScrapArray

<!-- tags: abi/exception, construct/destructor, wall/control-flow -->

- Function: 0xef5480 BSScrapArray::~BSScrapArray
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), CRASHLOGGER_PDB(59818@2026.10.24), GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 59/59 bytes (exact match including unwind info and EH metadata; also closed 0x1198e0 and 0x14a1250)
- Attempts: 4

## What differed

Previously unsolved across 0x1198e0, 0x14a1250, and 0xef5480: a standalone array destructor with an out-of-line base destructor duplicated the final call into two tail-jumps (65 bytes instead of 59), while adding an inline member destructor matched all 59 code bytes but emitted two EH IP-to-state map entries instead of the target's single entry covering both calls under one `__std_terminate` unwind state.

## Spellings tried that did not help

- Defining `~BSTArray()` directly on the array class with an out-of-line `~BSTArrayBase()`: duplicated the final call on both branches (65 bytes).
- Calling `ReleaseBase()` directly inside `~BSScrapArray() noexcept`: emitted a single EH state without an unwind entry and duplicated the call (69 bytes).
- Putting `ReleaseBase()` inside an inline member destructor `~BSTArrayBase()`: matched 59 code bytes, but emitted two IP-to-state entries (`-1` on the first call, `0` only on the second).
- Making a derived `~BSScrapArray() noexcept = default` inline `~BSTArray() noexcept` that called `ReleaseBase()` explicitly: matched 59 code bytes and entered state `0` on the first call, but emitted a trailing second IP-to-state entry resetting to `-1` at the epilogue.

## Spelling that fixed it

Model the two-level inheritance: `BSTArray` inherits from `BSScrapArrayAllocator` and `BSTArrayBase` (with an out-of-line `~BSTArrayBase()`), `~BSTArray() noexcept` only frees `data` and zeroes `size`, and derived `BSScrapArray` defines `~BSScrapArray() noexcept = default;` out of line so MSVC inlines `~BSTArray() noexcept` together with its implicit `~BSTArrayBase()` base teardown under one single `__std_terminate` EH region:

```cpp
struct BSScrapArrayAllocator { void Deallocate(); std::uint64_t unk00; void* data; std::uint64_t capacity; };
struct BSTArrayBase { ~BSTArrayBase(); std::uint32_t size; };
struct BSTArray : BSScrapArrayAllocator, BSTArrayBase {
    ~BSTArray() noexcept { if (data != nullptr) { Deallocate(); size = 0; } }
};
class BSScrapArray : public BSTArray { public: ~BSScrapArray() noexcept; };
BSScrapArray::~BSScrapArray() noexcept = default;
```
