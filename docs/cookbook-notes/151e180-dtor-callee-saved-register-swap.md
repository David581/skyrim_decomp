# 0x151e180 BSShaderAccumulator::~BSShaderAccumulator

<!-- tags: wall/register-schedule, construct/destructor -->

- Function: 0x151e180 BSShaderAccumulator::~BSShaderAccumulator
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 347/344 bytes (100/100 instructions; pure callee-saved register swap)
- Attempts: 6

## What differed
The destructor matches in instruction count (100/100), prologue/epilogue save slots (using a named
local for the interlocked decrement result per cookbook rule 29), control flow, and every call
target, but MSVC swaps the two callee-saved registers holding the constant `-1` and the occlusion
query loop trip count (`3`). Assigning the extended register to `-1` adds REX prefix bytes on the
atomic release paths, making the function 3 bytes longer than the target.

## Spellings tried that did not help
- Replacing `NiPointer::operator=(T*)` with `NiPointer::operator=(decltype(nullptr))` so no
  increment branch exists during destruction: kept the same register assignment (347/344 B).
- Changing the occlusion-query loop index from `int` to `unsigned int`: kept the same register
  assignment (347/344 B).
- Removing the named local around `_InterlockedDecrement`: changed the prologue home-slot layout
  away from the target.

## Spelling that fixed it
none
