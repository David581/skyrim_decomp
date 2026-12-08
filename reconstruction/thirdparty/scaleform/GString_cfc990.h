// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// GString, GString::GString, GString::operator=, GString::DataDesc, capacity, refCount, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString::DataDesc::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the descriptor's count increment
// GString::NullData, GString::pData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GString
{
public:
    struct DataDesc
    {
        void AddRef()
        {
            // The descriptor can be shared by strings on several threads.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), 1);
        }

        std::size_t           capacity;  // 00
        volatile std::int32_t refCount;  // 08
        char                  data[1];   // 0C
    };
    static_assert(sizeof(DataDesc) == 0x10, "GString::DataDesc size");

    GString(const char* a_rhs);  // compared: 0xcfc990

    GString& operator=(const char* a_rhs);

    // The empty descriptor every new string starts from.
    static DataDesc NullData;

    DataDesc* pData;  // 00
};
static_assert(sizeof(GString) == 0x8, "GString size");
