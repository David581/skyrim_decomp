// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB name of the class; the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing. The entries are named members, whose destructors the compiler calls.
// InputControlIds: CRASHLOGGER_PDB(59818@2026.10.24); its name for the compared function is InputControlIds::Free_1405BB1A0, for a body that is the destructor
// unk008 to unk338: GUESS(low); one pooled name for each input control, named by offset. The generated layout of the type UserEvents names them; the names are left out on purpose, since the function only destroys them
// The merged unmapped/support/UserEvents_d04050.h views the same object as UserEvents, with a name for each member; it only declares the destructor of the first base, which this function contains, so it is not included
// InputControlIdsSingleton, g_inputControlIds, unk00: GUESS(low)
// BSFixedString: declared in the included BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class InputControlIds;

extern "C" InputControlIds* g_inputControlIds;

// The base of the one instance; it forgets the instance when that is destroyed.
class InputControlIdsSingleton
{
public:
    ~InputControlIdsSingleton() { g_inputControlIds = nullptr; }
};

// The pooled names of the input controls.
class InputControlIds : public InputControlIdsSingleton
{
public:
    ~InputControlIds();  // compared: 0x6611a0

    std::uint64_t unk00;  // 00
    BSFixedString unk008;  // 008
    BSFixedString unk010;  // 010
    BSFixedString unk018;  // 018
    BSFixedString unk020;  // 020
    BSFixedString unk028;  // 028
    BSFixedString unk030;  // 030
    BSFixedString unk038;  // 038
    BSFixedString unk040;  // 040
    BSFixedString unk048;  // 048
    BSFixedString unk050;  // 050
    BSFixedString unk058;  // 058
    BSFixedString unk060;  // 060
    BSFixedString unk068;  // 068
    BSFixedString unk070;  // 070
    BSFixedString unk078;  // 078
    BSFixedString unk080;  // 080
    BSFixedString unk088;  // 088
    BSFixedString unk090;  // 090
    BSFixedString unk098;  // 098
    BSFixedString unk0A0;  // 0A0
    BSFixedString unk0A8;  // 0A8
    BSFixedString unk0B0;  // 0B0
    BSFixedString unk0B8;  // 0B8
    BSFixedString unk0C0;  // 0C0
    BSFixedString unk0C8;  // 0C8
    BSFixedString unk0D0;  // 0D0
    BSFixedString unk0D8;  // 0D8
    BSFixedString unk0E0;  // 0E0
    BSFixedString unk0E8;  // 0E8
    BSFixedString unk0F0;  // 0F0
    BSFixedString unk0F8;  // 0F8
    BSFixedString unk100;  // 100
    BSFixedString unk108;  // 108
    BSFixedString unk110;  // 110
    BSFixedString unk118;  // 118
    BSFixedString unk120;  // 120
    BSFixedString unk128;  // 128
    BSFixedString unk130;  // 130
    BSFixedString unk138;  // 138
    BSFixedString unk140;  // 140
    BSFixedString unk148;  // 148
    BSFixedString unk150;  // 150
    BSFixedString unk158;  // 158
    BSFixedString unk160;  // 160
    BSFixedString unk168;  // 168
    BSFixedString unk170;  // 170
    BSFixedString unk178;  // 178
    BSFixedString unk180;  // 180
    BSFixedString unk188;  // 188
    BSFixedString unk190;  // 190
    BSFixedString unk198;  // 198
    BSFixedString unk1A0;  // 1A0
    BSFixedString unk1A8;  // 1A8
    BSFixedString unk1B0;  // 1B0
    BSFixedString unk1B8;  // 1B8
    BSFixedString unk1C0;  // 1C0
    BSFixedString unk1C8;  // 1C8
    BSFixedString unk1D0;  // 1D0
    BSFixedString unk1D8;  // 1D8
    BSFixedString unk1E0;  // 1E0
    BSFixedString unk1E8;  // 1E8
    BSFixedString unk1F0;  // 1F0
    BSFixedString unk1F8;  // 1F8
    BSFixedString unk200;  // 200
    BSFixedString unk208;  // 208
    BSFixedString unk210;  // 210
    BSFixedString unk218;  // 218
    BSFixedString unk220;  // 220
    BSFixedString unk228;  // 228
    BSFixedString unk230;  // 230
    BSFixedString unk238;  // 238
    BSFixedString unk240;  // 240
    BSFixedString unk248;  // 248
    BSFixedString unk250;  // 250
    BSFixedString unk258;  // 258
    BSFixedString unk260;  // 260
    BSFixedString unk268;  // 268
    BSFixedString unk270;  // 270
    BSFixedString unk278;  // 278
    BSFixedString unk280;  // 280
    BSFixedString unk288;  // 288
    BSFixedString unk290;  // 290
    BSFixedString unk298;  // 298
    BSFixedString unk2A0;  // 2A0
    BSFixedString unk2A8;  // 2A8
    BSFixedString unk2B0;  // 2B0
    BSFixedString unk2B8;  // 2B8
    BSFixedString unk2C0;  // 2C0
    BSFixedString unk2C8;  // 2C8
    BSFixedString unk2D0;  // 2D0
    BSFixedString unk2D8;  // 2D8
    BSFixedString unk2E0;  // 2E0
    BSFixedString unk2E8;  // 2E8
    BSFixedString unk2F0;  // 2F0
    BSFixedString unk2F8;  // 2F8
    BSFixedString unk300;  // 300
    BSFixedString unk308;  // 308
    BSFixedString unk310;  // 310
    BSFixedString unk318;  // 318
    BSFixedString unk320;  // 320
    BSFixedString unk328;  // 328
    BSFixedString unk330;  // 330
    BSFixedString unk338;  // 338
};
static_assert(offsetof(InputControlIds, unk008) == 0x8, "InputControlIds::unk008 offset");
static_assert(sizeof(InputControlIds) == 0x340, "InputControlIds size");
