// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// hkAvoidBox: CRASHLOGGER_PDB(59818@2026.10.24)
// hkAvoidBox::Func15_140DE6C30: CRASHLOGGER_PDB(59818@2026.10.24)
// vslot_0_, vslot_1_, vslot_2_, vslot_3_, vslot_4_, vslot_5_, vslot_6_, vslot_7_, vslot_8_, vslot_9_, vslot_10_, vslot_11_, vslot_12_, vslot_13_, vslot_14_, vslot_15_, unk008: GUESS(low); placeholder name
// Globals: GUESS(low); placeholder name
// s38, m_count, a_index: GUESS(low)
#pragma once

// A partial view: the virtual slot and the count that the function uses.
struct hkAvoidBox
{
public:
    virtual void vslot_0_();
    virtual void vslot_1_();
    virtual void vslot_2_();
    virtual void vslot_3_();
    virtual void vslot_4_();
    virtual void vslot_5_();
    virtual void vslot_6_();
    virtual void vslot_7_();
    virtual void vslot_8_();
    virtual void vslot_9_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    // Called with each index below the count.
    virtual void s38(int a_index);  // 10

    // Calls the slot for every index.
    void Func15_140DE6C30();  // compared: 0x108dcd0

    unsigned char unk008[0x130];  // 008
    int  m_count;          // 138
};

// Named after the file; it has no members of its own.
struct Globals
{
};
