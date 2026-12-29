// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations adapted from the cited sibling and the merged unit named below; sizes and offsets from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_7_f4.cpp:83
// BSSystemMonitorMessage_15959c0, BSSystemMonitorMessageModelInfoSendPacket_15959c0, uiEndianFlag, uiMsgSize, eType, uiNumInfo, infos, ModelInfo::id: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; with the address added here
// ModelInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// kMessageType_15959c0, kMaxInfos_15959c0, a_type, a_size, name, unk110, unk118, unk120, unk128: GUESS(low)
// BSResource::ID: from bssystem/ID_bea4f0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_8_o2.cpp:590 resembles ModelInfo::ModelInfo (found by the origin check after drafting and opened then; nothing adapted; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bssystem/ID_bea4f0.h"

// What every message to the system monitor starts with. The merged units declare it without these members.
class BSSystemMonitorMessage_15959c0
{
public:
    // A message of a type and a size, both in this machine's byte order.
    BSSystemMonitorMessage_15959c0(std::int32_t a_type, std::uint32_t a_size) :
        uiMsgSize(a_size),
        eType(a_type)
    {
        uiEndianFlag = 1;
    }

    std::uint32_t uiEndianFlag;  // 00
    std::uint32_t uiMsgSize;     // 04
    std::int32_t  eType;         // 08
};
static_assert(sizeof(BSSystemMonitorMessage_15959c0) == 0xC, "BSSystemMonitorMessage_15959c0 size");

// Describes up to 64 models. The merged BSSystemMonitorMessageModelInfoSendPacket_1596410.h declares only the record type, and its
// constructor without a body.
class BSSystemMonitorMessageModelInfoSendPacket_15959c0 : public BSSystemMonitorMessage_15959c0
{
public:
    static constexpr std::int32_t  kMessageType_15959c0 = 0x27;
    static constexpr std::uint32_t kMaxInfos_15959c0 = 64;

    // One model: a fixed text buffer, then counters.
    struct ModelInfo
    {
        // Starts with zero counters and an empty text buffer, like the merged constructor at 0x1596410.
        ModelInfo() :
            unk110(0),
            unk118(0),
            unk120(0),
            unk128(0)
        {
            std::memset(name, 0, sizeof(name));
        }

        char           name[0x100];  // 000
        BSResource::ID id;           // 100
        std::uint64_t  unk110;       // 110
        std::uint64_t  unk118;       // 118
        std::uint64_t  unk120;       // 120
        std::uint32_t  unk128;       // 128
    };
    static_assert(sizeof(ModelInfo) == 0x130, "ModelInfo size");

    BSSystemMonitorMessageModelInfoSendPacket_15959c0();  // compared: 0x15959c0

    std::uint32_t uiNumInfo;                 // 000C
    ModelInfo     infos[kMaxInfos_15959c0];  // 0010
};
static_assert(offsetof(BSSystemMonitorMessageModelInfoSendPacket_15959c0, uiNumInfo) == 0xC, "uiNumInfo offset");
static_assert(offsetof(BSSystemMonitorMessageModelInfoSendPacket_15959c0, infos) == 0x10, "infos offset");
static_assert(sizeof(BSSystemMonitorMessageModelInfoSendPacket_15959c0) == 0x4C10, "BSSystemMonitorMessageModelInfoSendPacket_15959c0 size");
