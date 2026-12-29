// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream classes come from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAdditionalGeometryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the scope of its streams is declared here
// NiAdditionalGeometryData::DataStream, DataStream::SaveBinary, DataStream::unknown00, DataStream::unknown01, DataStream::unknown02, DataStream::unknown03, DataStream::unknown04, DataStream::unknown08, a_stream: GUESS(low); laid out like NiAGDDataStream in gamebryo/nimain/NiAdditionalGeometryData_f1bc80.h
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiStreamValue.h"

class NiAdditionalGeometryData
{
public:
    // Describes one kind of values that is stored for every vertex.
    struct DataStream
    {
        void SaveBinary(NiStream& a_stream) const;  // compared: 0xf1c870

        std::uint8_t  unknown00;  // 00
        std::uint8_t  unknown01;  // 01
        std::uint8_t  unknown02;  // 02
        std::uint8_t  unknown03;  // 03
        std::uint32_t unknown04;  // 04
        std::uint32_t unknown08;  // 08
    };
    static_assert(sizeof(DataStream) == 0xC, "NiAdditionalGeometryData::DataStream size");
};
