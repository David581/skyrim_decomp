// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::CreateInfo, TESObjectCELL::FillInfo, CellInfoNode, CellInfoSeed, CellInfoPool, g_cellInfoPool, Allocate, unk00, cell, info, first, second: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;

struct CellInfoSeed
{
    CellInfoSeed() : first(nullptr), second(0) {}

    void*         first;
    std::uint32_t second;
};

struct CellInfoNode
{
    void*          unk00;
    TESObjectCELL* cell;  // 08
    void*          info;  // 10
};

class CellInfoPool
{
public:
    virtual ~CellInfoPool();
    virtual CellInfoNode* Allocate();
};

extern CellInfoPool* g_cellInfoPool;

class TESObjectCELL
{
public:
    // Takes a node from the pool, ties it to this cell and fills its info.
    CellInfoNode* CreateInfo();  // compared: 0x4494c0
    void FillInfo(void** a_out, const CellInfoSeed& a_seed);
};
