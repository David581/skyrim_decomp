// Source exposure: mixed (class names from the image's RTTI; community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, BGSAddonNode: EXE_RTTI
// TESDataHandler::addonNodes, BGSAddonNode::index, BGSAddonNode::sound: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiTPrimitiveArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::ClearAddonSlot, TESDataHandler::unk008, NiTArray::TakeAt, BGSAddonNode::unk00, kAddonContext, BGSAddonNode::unk6C: GUESS(low)
#pragma once

#include <cstdint>
#include "../../bscore/AutoMemContext.h"

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();

    // Clears slot index and returns what it held; the high-water mark drops when the last slot empties.
    T TakeAt(std::uint32_t index)
    {
        if (index >= _freeIdx) {
            return T(0);
        }
        T element = _data[index];
        _data[index] = T(0);
        if (element) {
            --_size;
        }
        if (index == static_cast<std::uint16_t>(_freeIdx - 1)) {
            _freeIdx = static_cast<std::uint16_t>(_freeIdx - 1);
        }
        return element;
    }

    // 08
    T* _data;
    // 10
    std::uint16_t _capacity;
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
};

class BGSAddonNode
{
public:
    // 00
    std::uint8_t unk00[0x68];
    // 68
    std::uint32_t index;
    // 6C
    std::uint32_t unk6C;
    // 70
    void* sound;
};

class TESDataHandler
{
public:
    // Allocation context the data handler's tables are kept under.
    static constexpr std::uint32_t kAddonContext = 0x65;

    // Empties the addon node's slot in the addon table.
    void ClearAddonSlot(BGSAddonNode* node);

    // 000
    std::uint8_t unk008[0xD20];
    // D20
    NiTPrimitiveArray<BGSAddonNode*> addonNodes;
};
