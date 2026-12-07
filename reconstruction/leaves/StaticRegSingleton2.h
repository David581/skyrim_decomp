// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include "StaticRegSingleton1.h"

// RegKeyString, RegMgr, GetMgr_45d250 and Register_45c9f0 are declared in StaticRegSingleton1.h.
struct RegRoot_48ead0 {
    virtual ~RegRoot_48ead0();
};
extern const char Str_18c88e8[];
extern RegKeyString g_str_31ec9d0;
struct RegRoot_490eb0 {
    virtual ~RegRoot_490eb0();
};
extern const char Str_18c88f8[];
extern RegKeyString g_str_31ec9e8;
struct RegRoot_4940d0 {
    virtual ~RegRoot_4940d0();
};
extern const char Str_184f5d0[];
extern RegKeyString g_str_31eca00;
struct RegRoot_494820 {
    virtual ~RegRoot_494820();
};
extern const char Str_1b54550[];
extern RegKeyString g_str_31eca18;
struct RegRoot_496020 {
    virtual ~RegRoot_496020();
};
extern const char Str_18c8904[];
extern RegKeyString g_str_31eca30;

struct RegMid_48d760 : RegRoot_48ead0 {
    RegMid_48d760() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec9d0, this, &tmp);
    }
};
struct RegSingle_48d760 : RegMid_48d760 {
    RegSingle_48d760() : RegMid_48d760() {}
};

struct RegMid_48f0f0 : RegRoot_490eb0 {
    RegMid_48f0f0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31ec9e8, this, &tmp);
    }
};
struct RegSingle_48f0f0 : RegMid_48f0f0 {
    RegSingle_48f0f0() : RegMid_48f0f0() {}
};

struct RegMid_4918b0 : RegRoot_4940d0 {
    RegMid_4918b0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31eca00, this, &tmp);
    }
};
struct RegSingle_4918b0 : RegMid_4918b0 {
    RegSingle_4918b0() : RegMid_4918b0() {}
};

struct RegMid_494620 : RegRoot_494820 {
    RegMid_494620() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31eca18, this, &tmp);
    }
};
struct RegSingle_494620 : RegMid_494620 {
    RegSingle_494620() : RegMid_494620() {}
};

struct RegMid_494cd0 : RegRoot_496020 {
    RegMid_494cd0() {
        std::uint32_t tmp;
        Register_45c9f0(&GetMgr_45d250()->mapField, &g_str_31eca30, this, &tmp);
    }
};
struct RegSingle_494cd0 : RegMid_494cd0 {
    RegSingle_494cd0() : RegMid_494cd0() {}
};

struct StaticRegSingleton2 {
    static void Op48d760();
    static void Op48f0f0();
    static void Op4918b0();
    static void Op494620();
    static void Op494cd0();
};
