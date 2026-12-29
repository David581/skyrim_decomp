// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, in the form of the inline copy in a merged header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1c870 NiAdditionalGeometryData::DataStream::SaveBinary
// CI hash: 0xf1c870 ?SaveBinary@DataStream@NiAdditionalGeometryData@@QEBAXAEAVNiStream@@@Z
// Adapted bodies: NiAdditionalGeometryData::DataStream::SaveBinary, from NiAGDDataStream::SaveBinary in reconstruction/gamebryo/nimain/NiAdditionalGeometryData_f1bc80.h
#include "NiAdditionalGeometryData_f1c870.h"

// Writes the description; the small fields are widened, and one value is always written as zero.
void NiAdditionalGeometryData::DataStream::SaveBinary(NiStream& a_stream) const
{
    std::uint32_t value = unknown01;
    NiStreamValue::Write(a_stream.oStr, value);
    value = unknown02;
    NiStreamValue::Write(a_stream.oStr, value);
    NiStreamValue::Write(a_stream.oStr, unknown04);
    value = unknown03;
    NiStreamValue::Write(a_stream.oStr, value);
    value = 0;
    NiStreamValue::Write(a_stream.oStr, value);
    NiStreamValue::Write(a_stream.oStr, unknown08);
    NiStreamValue::Write(a_stream.oStr, unknown00);
}
