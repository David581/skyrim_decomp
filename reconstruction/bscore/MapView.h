// Source exposure: mixed (existing MapView reconstructions from the sibling decompilation and pinned image).
// Code origin: shared stand-ins adapted from sibling declarations for the ClearAll units.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bscore/memorymanager.cpp:389
// SPDX-License-Identifier: CC0-1.0
// MapView, MapView::ClearAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; original identity unproven
// WeightedMapNode, MapView::slot4, MapView::slot6: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// vslot_0_, vslot_1_, vslot_2_, vslot_3_, vslot_5_: GUESS(low); virtual slots by index
// next, buckets, bucketCount: GUESS(low); ClearAll walks linked chains in an indexed table
// entryCount: GUESS(low); reset after all chains have been drained
#pragma once

struct WeightedMapNode
{
    WeightedMapNode* next;
};

struct MapView
{
    virtual void vslot_0_();
    virtual void vslot_1_();
    virtual void vslot_2_();
    virtual void vslot_3_();
    virtual void slot4(WeightedMapNode*);
    virtual void vslot_5_();
    virtual void slot6(WeightedMapNode*);

    unsigned int bucketCount;    // 0x08
    WeightedMapNode** buckets;   // 0x10
    unsigned int entryCount;     // 0x18

    ~MapView();
    void ClearAll();
};
