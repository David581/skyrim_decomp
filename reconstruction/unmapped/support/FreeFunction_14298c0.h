// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing; list and node types are the included ones.
// SPDX-License-Identifier: CC0-1.0
// Function14298c0, Reader_14298c0, Document_14298c0, root, document, MoveFlags_14298c0, ToStatus_14298c0, ReadStatus_14298c0, a_reader, a_path, a_out, a_from, a_to, a_code: GUESS(low) STANDIN
// ReadStatus_14298c0 members: GUESS(low); what the numbers stand for is not known
#pragma once

#include <cstddef>
#include <new>
#include <utility>

#include "FreeFunction_14261e0.h"

// The parsed text that the reader holds.
struct Document_14298c0
{
    const ConfigNode* root;  // 00
};

// The object that is asked for a value.
struct Reader_14298c0
{
    Document_14298c0* document;  // 00
};

// What a caller learns about a read.
enum ReadStatus_14298c0
{
    kOk_14298c0 = 0,
    kError1_14298c0 = 1,
    kError2_14298c0 = 2,
    kError3_14298c0 = 3,
    kError4_14298c0 = 4,
    kError5_14298c0 = 5,
    kError6_14298c0 = 6,
    kError8_14298c0 = 8
};

// Turns the answer of the lookup into the status of the read.
inline ReadStatus_14298c0 ToStatus_14298c0(int a_code)
{
    if (a_code == 0) {
        return kOk_14298c0;
    }
    if (a_code <= 14) {
        return kError1_14298c0;
    }
    if ((a_code >= 20 && a_code <= 28) || a_code == 32) {
        return kError6_14298c0;
    }
    switch (a_code) {
    case 30:
        return kError2_14298c0;
    case 31:
        return kError4_14298c0;
    case 33:
        return kError3_14298c0;
    case 34:
        return kError5_14298c0;
    default:
        return kError8_14298c0;
    }
}

// Gives the flags of one list to another one and leaves the first one empty.
inline void MoveFlags_14298c0(FlagList14261e0& a_from, FlagList14261e0& a_to)
{
    a_to.clear();
    if (a_from.heap.empty()) {
        const std::size_t count = a_from.count;
        for (std::size_t i = 0; i < count; ++i) {
            ::new (static_cast<void*>(&a_to.local()[i])) bool(std::move(a_from.local()[i]));
        }
        a_to.count = count;
        a_from.count = 0;
    } else {
        a_to.heap = std::move(a_from.heap);
        a_to.count = a_from.count;
        a_from.count = 0;
    }
}

int Function14298c0(const Reader_14298c0& a_reader, const char* a_path, FlagList14261e0* a_out);  // compared: 0x14298c0
