// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sharedaa2770: GUESS(low) STANDIN
// BShkbVisitor::unk08, BShkbVisitor::unk10: GUESS(low); offsets from the image, purposes unknown
// BSAnimGraphVisit::BShkbVisitor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Sharedaa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder releases.
class Sharedaa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

namespace BSAnimGraphVisit
{
    class BShkbVisitor
    {
    public:
        virtual ~BShkbVisitor();

        Sharedaa2770* unk08;  // 08
        std::uint8_t unk10[0x8];  // 10
    };
    static_assert(sizeof(BShkbVisitor) == 0x18, "the size its deleting destructor passes to the delete");
}
