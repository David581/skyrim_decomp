// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FindAligned: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::HeapPT::ListBin::FindAligned
// Function1191120Node, Function1191120Bin, GetBlocks, AlignmentIsOk, prev, next, unk10, shortSize, unk1C, longSize, unk00, bin, root, node, blocks, shift, alignMask: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function1191120Node {
    // Returns the node's length in blocks; lengths of 0x41 blocks and up live in the long field.
    std::size_t GetBlocks() const
    {
        std::size_t blocks = shortSize;
        return (blocks < 0x41) ? blocks : longSize;
    }

    Function1191120Node* prev;
    Function1191120Node* next;
    std::uint8_t         unk10[0x8];
    std::uint32_t        shortSize;
    std::uint8_t         unk1C[0x4];
    std::size_t          longSize;
};
static_assert(offsetof(Function1191120Node, next) == 0x8, "next sits at 0x8");
static_assert(offsetof(Function1191120Node, shortSize) == 0x18, "shortSize sits at 0x18");
static_assert(offsetof(Function1191120Node, longSize) == 0x20, "longSize sits at 0x20");

struct Function1191120Bin {
    // Reports whether an aligned run of blocks fits in the node, leaving either no gap in front
    // or a gap of at least 0x20 bytes.
    static bool AlignmentIsOk(const Function1191120Node* node, std::size_t blocks, std::size_t shift, std::size_t alignMask)
    {
        std::size_t size = blocks << shift;
        std::size_t aligned = (reinterpret_cast<std::size_t>(node) + alignMask) & ~alignMask;
        std::size_t adjust = aligned - reinterpret_cast<std::size_t>(node);
        while (adjust && adjust < 0x20) {
            aligned += alignMask + 1;
            adjust += alignMask + 1;
        }
        return aligned + size <= reinterpret_cast<std::size_t>(node) + (node->GetBlocks() << shift);
    }

    std::uint8_t unk00[0x1];
};

// Scans a circular free-list for a node that can satisfy an aligned allocation.
Function1191120Node* FindAligned(
    Function1191120Bin* bin,
    Function1191120Node* root,
    std::size_t blocks,
    std::size_t shift,
    std::size_t alignMask);  // compared: 0x1191120
