// Source exposure: mixed (the pinned image listing; through BSTSetBase_641700.h, Skyrim LE symbol map, community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the removal comes from the merged set template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator_61a4a0, CRC32Calculator_61a4a0::SizeOf32: GUESS(low) STANDIN; CRC32Calculator::SizeOf32 in the community headers
// RecordOwner, RecordOwner::Forget, Record_61a4a0, Record_61a4a0::id, BSTSetHashPolicy_61a4a0, IDSet_61a4a0, HashKey, ids, unk00, a_record, a_key, a_crc, a_data: GUESS(low) STANDIN; the owner class is not known
// BSTSetBase_641700: declared in the included bscore/BSTSetBase_641700.h, labelled there
// Adapted bodies: none
#pragma once

#include "../../bscore/BSTSetBase_641700.h"

class CRC32Calculator_61a4a0
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// Hashes a number of four bytes.
struct BSTSetHashPolicy_61a4a0
{
    static std::uint32_t HashKey(std::uint32_t a_key)
    {
        std::uint32_t hash;
        CRC32Calculator_61a4a0::SizeOf32(hash, a_key);
        return hash;
    }
};

using IDSet_61a4a0 = BSTSetBase_641700<std::uint32_t, BSTSetHashPolicy_61a4a0>;

// Something that is filed under a number.
struct Record_61a4a0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t id;           // 14
};
static_assert(offsetof(Record_61a4a0, id) == 0x14, "Record_61a4a0::id offset");

class RecordOwner
{
public:
    void Forget(const Record_61a4a0* a_record);  // compared: 0x61a4a0

    std::uint8_t unk00[0x98];  // 00
    IDSet_61a4a0 ids;          // 98
};
static_assert(offsetof(RecordOwner, ids) == 0x98, "RecordOwner::ids offset");
