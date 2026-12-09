// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// VirtualMachine, VirtualMachine::Function14c1160, VirtualMachine::LogMessage, Slot00, Slot01, Slot02, StackWriteContext14c1160, StackTable14c1160, StackTable14c1160::ForEach14c43f0, g_stackWriteFailed1b2b468, storage, threads, objects, machine, types, succeeded, unk08, unk10, unk18, unk20, unk90, unk98, unkA8, unkB0, stacks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VirtualMachine;

// What the per-stack writer needs; it clears succeeded when a stack cannot be written.
struct StackWriteContext14c1160
{
    void* storage;
    void* threads;
    void* objects;
    VirtualMachine* machine;
    void* types;
    bool succeeded;
};

struct StackTable14c1160
{
    void ForEach14c43f0(StackWriteContext14c1160* a_context);
};

// the message logged when the stacks cannot be saved
extern const char g_stackWriteFailed1b2b468[];

class VirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void LogMessage(const char* a_message, std::uint32_t a_severity);

    // Writes every running stack to the save storage; logs and returns false when one fails.
    bool Function14c1160(void* a_storage);  // compared: 0x14c1160

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint8_t unk18[0x78];
    void* unk90;
    std::uint64_t unk98[0x2];
    void* unkA8;
    std::uint8_t unkB0[0x9278];
    StackTable14c1160 stacks;
};
static_assert(offsetof(VirtualMachine, stacks) == 0x9328, "stack table offset");
