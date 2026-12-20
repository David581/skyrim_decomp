// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::BGSAcousticSpaceListener: CRASHLOGGER_PDB(59818@2026.10.24)
// ListenerBase, ListenerState, ListenerList, AcousticMap, g_unk3f5d00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_unk3f5d00;

struct ListenerState
{
    void Init()
    {
        unk00 = 0;
        unk04 = 1;
    }

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;   // 04
};

struct ListenerList
{
    ListenerList()
        : unk00(0)
    {
    }

    std::uint64_t unk00;  // 00
};

struct AcousticMap
{
    void Init()
    {
        unk10 = &g_unk3f5d00;
        unk04 = 0;
        unk08 = 0;
        unk0C = 0;
        unk20 = 0;
    }

    std::uint32_t unk00;     // 00 (28)
    std::uint32_t unk04;     // 04 (2C)
    std::uint32_t unk08;     // 08 (30)
    std::uint32_t unk0C;     // 0C (34)
    void* unk10;             // 10 (38)
    std::uint64_t unk18;     // 18 (40)
    std::uint64_t unk20;     // 20 (48)
};

class ListenerBase
{
public:
    ListenerBase()
        : unk10()
    {
    }

    virtual void Unk00() {}

    ListenerState unk08;  // 08
    ListenerList unk10;   // 10
};

class BGSAcousticSpaceListener : public ListenerBase
{
public:
    BGSAcousticSpaceListener();

    std::uint8_t unk18;      // 18
    std::uint8_t unk19[0xF];
    AcousticMap unk28;       // 28
};
