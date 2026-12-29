// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _tr_init: CRASHLOGGER_PDB(59818@2026.10.24)
// TreeEntry_a9c300, StaticTreeDesc_a9c300, TreeDesc_a9c300, DeflateState_a9c300, g_staticLDesc_a9c300, g_staticDDesc_a9c300, g_staticBlDesc_a9c300, InitBlock_a9c300, dynTree, maxCode, statDesc, unk000, dynLtree, dynDtree, blTree, lDesc, dDesc, blDesc, unkB88, biBuf, unk1712, biValid, unk1718, unk0C, a_state: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Single Huffman tree node entry.
struct TreeEntry_a9c300
{
    std::uint16_t fc;  // 00
    std::uint16_t dl;  // 02
};
static_assert(sizeof(TreeEntry_a9c300) == 0x04, "TreeEntry_a9c300 size");

// Opaque static tree descriptor referenced by tree descriptors.
struct StaticTreeDesc_a9c300
{
    std::uint8_t unk00;  // 00
};

// Descriptor pairing a dynamic tree array with its static tree definition.
struct TreeDesc_a9c300
{
    TreeEntry_a9c300*            dynTree;   // 00
    std::int32_t                 maxCode;   // 08
    std::uint32_t                unk0C;     // 0C
    const StaticTreeDesc_a9c300* statDesc;  // 10
};
static_assert(offsetof(TreeDesc_a9c300, dynTree) == 0x00, "TreeDesc_a9c300::dynTree offset");
static_assert(offsetof(TreeDesc_a9c300, statDesc) == 0x10, "TreeDesc_a9c300::statDesc offset");
static_assert(sizeof(TreeDesc_a9c300) == 0x18, "TreeDesc_a9c300 size");

// Deflate compressor state holding dynamic trees, tree descriptors, and bit buffer state.
struct DeflateState_a9c300
{
    std::uint8_t    unk000[0xBC];     // 0000
    TreeEntry_a9c300 dynLtree[0x23D]; // 00BC
    TreeEntry_a9c300 dynDtree[0x3D];  // 09B0
    TreeEntry_a9c300 blTree[0x27];    // 0AA4
    TreeDesc_a9c300  lDesc;           // 0B40
    TreeDesc_a9c300  dDesc;           // 0B58
    TreeDesc_a9c300  blDesc;          // 0B70
    std::uint8_t    unkB88[0xB88];    // 0B88
    std::uint16_t   biBuf;            // 1710
    std::uint16_t   unk1712;          // 1712
    std::uint32_t   biValid;          // 1714
    std::uint8_t    unk1718[0x08];    // 1718
};
static_assert(offsetof(DeflateState_a9c300, dynLtree) == 0x00BC, "DeflateState_a9c300::dynLtree offset");
static_assert(offsetof(DeflateState_a9c300, dynDtree) == 0x09B0, "DeflateState_a9c300::dynDtree offset");
static_assert(offsetof(DeflateState_a9c300, blTree) == 0x0AA4, "DeflateState_a9c300::blTree offset");
static_assert(offsetof(DeflateState_a9c300, lDesc) == 0x0B40, "DeflateState_a9c300::lDesc offset");
static_assert(offsetof(DeflateState_a9c300, dDesc) == 0x0B58, "DeflateState_a9c300::dDesc offset");
static_assert(offsetof(DeflateState_a9c300, blDesc) == 0x0B70, "DeflateState_a9c300::blDesc offset");
static_assert(offsetof(DeflateState_a9c300, biBuf) == 0x1710, "DeflateState_a9c300::biBuf offset");
static_assert(offsetof(DeflateState_a9c300, biValid) == 0x1714, "DeflateState_a9c300::biValid offset");
static_assert(sizeof(DeflateState_a9c300) == 0x1720, "DeflateState_a9c300 size");

extern const StaticTreeDesc_a9c300 g_staticLDesc_a9c300;
extern const StaticTreeDesc_a9c300 g_staticDDesc_a9c300;
extern const StaticTreeDesc_a9c300 g_staticBlDesc_a9c300;

void InitBlock_a9c300(DeflateState_a9c300* a_state);  // external: 0xa9d080

// Initializes tree descriptors and bit-buffer state, then resets block frequencies.
void _tr_init(DeflateState_a9c300* a_state);  // compared: 0xa9c300
