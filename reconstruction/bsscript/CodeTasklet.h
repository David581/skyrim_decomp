// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CodeTasklet, Stack, Variable, VirtualMachine: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CodeTasklet::ReturnFromFunction, CodeTasklet::stack, CodeTasklet::vm, Stack::frames, Stack::returnValue: CRASHLOGGER_PDB(59818@2026.10.24)
// FinishStack, ReturnFromFrame, UpdateTopFrame, ResumeAfterReturn, unk00, unk20, unk5C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript {

struct Variable {
    Variable& operator=(const Variable& other);

    std::uint8_t unk00[0x10];
};

struct Stack {
    std::uint8_t  unk00[0x58];
    std::uint32_t frames;
    std::uint8_t  unk5C[0x14];
    Variable      returnValue;
};

static_assert(offsetof(Stack, frames) == 0x58, "frames sits at 0x58");
static_assert(offsetof(Stack, returnValue) == 0x70, "returnValue sits at 0x70");

namespace Internal {

class VirtualMachine {
public:
    void FinishStack(Stack* stack);
    bool ReturnFromFrame(Stack* stack, bool arg2, bool arg3);
};

class CodeTasklet {
public:
    // Stores the return value on the stack and unwinds or resumes the calling frame.
    bool ReturnFromFunction(const Variable& returnValue, void* outState);  // compared: 0x14cfa90

    void UpdateTopFrame(void* outState);
    void ResumeAfterReturn(void* outState);

    std::uint8_t    unk00[0x10];
    Stack*          stack;
    VirtualMachine* vm;
    std::uint8_t    unk20[0x30];
};

static_assert(offsetof(CodeTasklet, stack) == 0x10, "stack sits at 0x10");
static_assert(offsetof(CodeTasklet, vm) == 0x18, "vm sits at 0x18");
static_assert(sizeof(CodeTasklet) == 0x50, "CodeTasklet is 0x50 bytes");

}  // namespace Internal
}  // namespace BSScript
