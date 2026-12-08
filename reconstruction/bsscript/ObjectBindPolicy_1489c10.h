// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ObjectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectBindPolicy::BindWithTag, VirtualMachineStub, VirtualMachineStub::Slot08, TagScope, g_allocationTag1489c10, kBindTag, machine, unk*: GUESS(low)
// Adapted bodies: none known. The origin check reports TagScope::TagScope as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:22802 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:22802 resembles TagScope::TagScope (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, saved: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_allocationTag1489c10;

// Sets the thread's allocation tag for the lifetime of the object.
struct TagScope
{
    explicit TagScope(std::uint32_t tag) : saved(g_allocationTag1489c10) { g_allocationTag1489c10 = tag; }
    ~TagScope() { g_allocationTag1489c10 = saved; }

    std::uint32_t saved;
};

class VirtualMachineStub
{
public:
    virtual ~VirtualMachineStub();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08(const std::uint64_t& handle);
};

class ObjectBindPolicy
{
public:
    static constexpr std::uint32_t kBindTag = 0x18;

    void BindWithTag(const std::uint64_t& handle);

    std::uint8_t        unk00[0x10];
    VirtualMachineStub* machine;
};
