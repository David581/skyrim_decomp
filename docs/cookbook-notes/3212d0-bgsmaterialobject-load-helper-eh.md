# 0x3212d0 BGSMaterialObject::Load

<!-- tags: abi/exception, construct/allocation, construct/destructor, construct/switch, wall/inlining, wall/register-schedule -->

- Function: 0x3212d0 BGSMaterialObject::Load
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: inlining
- Best score: 637/637 bytes with eh-data-mismatch on FuncInfo.max_state before the second fix
- Attempts: 4

## What differed

Two separate mismatches remained after the switch loop and subrecord handlers were in place:

1. Calling `MemoryManager::Allocate(data.bufferSize, 0, false)` directly with a 32-bit size member made the function seven bytes longer and 16 bytes smaller in stack frame: the compiler chose a different callee-saved register for the array allocator functor's base vtable pointer across the switch loop, had to reload it after the editor-ID case, and loaded the size argument before zeroing the alignment arguments.
2. Once all 637 code bytes and all 11 IP-to-state entries matched, `FuncInfo.max_state` was 7 instead of 6 because MSVC emitted an unreachable trailing null-action unwind state right after the inlined `~FILE_DATA()` terminate state when `FILE_DATA` lived directly inside a `switch` `case` block ending in `break;`.

## Spellings tried that did not help

- Changing the switch case order, loop form (`for` vs `if` + `do`/`while`), subrecord ID signedness, or moving the editor-ID block into an inline helper did not change the register choice or frame size.
- Changing `~FILE_DATA()` exception specifications (`noexcept`, `throw()`, `noexcept(false)`), adding a `noexcept` free wrapper, wrapping the pointer in a member or base struct, or moving the destructor out-of-line in the same TU either kept the extra null state or dropped the terminate state altogether.

## Spelling that fixed it

1. Route the allocation through a `std::size_t`-taking inline wrapper (`AllocMem`) so the 32-bit size widens before entering `MemoryManager::Allocate`, which aligned argument setup, register selection, frame size, and all 637 code bytes.
2. Move the `DNAM` case body into an inline member helper (`LoadFileChunk`) so the local `FILE_DATA` exits a function scope rather than a `switch` `case` `break`, which removes the unreachable trailing null unwind state (`FuncInfo.max_state` 7 -> 6):

```cpp
void LoadFileChunk(TESFile* a_mod)
{
    FILE_DATA data;
    data.bufferSize = a_mod->chunkSize;
    if (data.bufferSize != 0) {
        data.buffer = static_cast<char*>(AllocMem(data.bufferSize));
        a_mod->ReadData(data.buffer, data.bufferSize);
        fileData.PushBack(data);
        data.buffer = nullptr;
    }
}
```
