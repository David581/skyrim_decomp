// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageWarpToLocation, MovementMessage: EXE_RTTI
// MovementMessageWarpToLocation::Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// Location, EulerAngles, BSPathingLocation: SYMBOLS(fo4-pdb)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation::Function11b81e0, MovementStream1217d70, Slot00, Slot01, unk00, unk08, a_stream, a_value: GUESS(low)
#pragma once

#include <cstdint>

// The stream the message passes through; slot 1 handles one float.
class MovementStream1217d70
{
public:
    virtual void Slot00();
    virtual void Slot01(float* a_value);
};

class BSPathingLocation
{
public:
    void Function11b81e0(MovementStream1217d70* a_stream);

    std::uint8_t unk00[0x30];
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class MovementMessage
{
public:
    virtual ~MovementMessage();

    std::uint64_t unk08;
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    // The PDB name carries an address suffix of another build; it is left off here.
    // Passes the location and then the three angles through the stream.
    void Func3(MovementStream1217d70* a_stream);  // compared: 0x1217d70

    // 10
    BSPathingLocation Location;
    // 40
    NiPoint3          EulerAngles;
};
