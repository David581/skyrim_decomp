# 0xfee050 BSCullingProcess::ClearCollectedGeometry

<!-- tags: abi/exception, construct/destructor, wall/register-schedule -->

- Function: 0xfee050 BSCullingProcess::ClearCollectedGeometry
- Label: CRASHLOGGER_PDB(59818@2026.10.24), COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 370/370 (aligned_matching_bytes)
- Attempts: 3

## What differed

Every instruction of the 370-byte function body matched, but the comparator reported `unwind-info-mismatch` because the prologue and epilogue saved and restored the three callee-saved general registers starting at the first argument home slot instead of skipping the first home slot (matching cookbook rule 29).

## Spellings tried that did not help

- Testing the atomic reference-count decrement directly inside the `if` condition (`if (_InterlockedDecrement(&refCount) == 0) { DeleteThis(); }`), which freed the first argument home slot for register saves.

## Spelling that fixed it

Naming the result of `_InterlockedDecrement` in `NiRefObject::DecRefCount` caused the compiler to reserve the first argument home slot before register allocation, shifting all three callee-saved home slots up by one slot to match the target unwind info:

```cpp
void DecRefCount()
{
    const std::uint32_t remaining = _InterlockedDecrement(&refCount);
    if (remaining == 0) {
        DeleteThis();
    }
}
```
