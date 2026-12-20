// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// EmptyStack: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::Internal::VirtualMachine::EmptyStack
// Stack14bcf20, StackFrame14bcf20, Variable14bcf20, Object14bcf20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Stack14bcf20::top, StackFrame14bcf20::previousFrame, StackFrame14bcf20::self: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadObjectPtr, DetachStack, PopFrame, unk00, unk10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Stack14bcf20;

struct Object14bcf20 {
    void DetachStack(Stack14bcf20* stack);
};

struct Variable14bcf20 {
    Object14bcf20** ReadObjectPtr();

    std::uint8_t unk00[0x10];
};

struct StackFrame14bcf20 {
    std::uint8_t      unk00[0x8];
    StackFrame14bcf20* previousFrame;
    std::uint8_t      unk10[0x18];
    Variable14bcf20   self;
};

struct Stack14bcf20 {
    void PopFrame();

    std::uint8_t       unk00[0x60];
    StackFrame14bcf20* top;
};

static_assert(offsetof(StackFrame14bcf20, previousFrame) == 0x8, "previousFrame sits at 0x8");
static_assert(offsetof(StackFrame14bcf20, self) == 0x28, "self sits at 0x28");
static_assert(offsetof(Stack14bcf20, top) == 0x60, "top sits at 0x60");

// Detaches self objects from each frame and pops all frames from the stack.
void EmptyStack(void* vm, Stack14bcf20* stack);  // compared: 0x14bcf20
