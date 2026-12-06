// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTArray (in the unit name and comments): CRASHLOGGER_PDB(59818@2026.10.24); the container family these functions handle
// EhTrivialArray: GUESS(low) STANDIN; placeholder for an array whose elements need no destructor
#pragma once
#include <cstddef>
#include <cstdint>
#include "EhBSTArrayPushRef.h"

struct EhTrivialArray {
    EhArrayHeapAlloc alloc;
    EhArrayBase base;
    ~EhTrivialArray() {
        if (alloc.data) {
            alloc.Deallocate();
            base.size = 0u;
        }
    }
};

struct EhBSTArrayDtor {
    struct Host_1b2cb0 {
        EhTrivialArray arr;
        ~Host_1b2cb0();
    };
    struct Host_5226c0 {
        EhTrivialArray arr;
        ~Host_5226c0();
    };
    struct Host_53cf70 {
        EhTrivialArray arr;
        ~Host_53cf70();
    };
    struct Host_55ed40 {
        EhTrivialArray arr;
        ~Host_55ed40();
    };
    struct Host_603660 {
        std::uint8_t unk00[0x20];  // 00
        EhTrivialArray arr;
        ~Host_603660();
    };
    struct Host_768780 {
        EhTrivialArray arr;
        ~Host_768780();
    };
    struct Host_812b80 {
        std::uint8_t unk00[0x58];  // 00
        EhTrivialArray arr;
        ~Host_812b80();
    };
    struct Host_8ef5e0 {
        EhTrivialArray arr;
        ~Host_8ef5e0();
    };
    struct Host_8ef630 {
        std::uint8_t unk00[0x30];  // 00
        EhTrivialArray arr;
        ~Host_8ef630();
    };
    struct Host_91c560 {
        EhTrivialArray arr;
        ~Host_91c560();
    };
    struct Host_91c5b0 {
        EhTrivialArray arr;
        ~Host_91c5b0();
    };
    struct Host_beb060 {
        EhTrivialArray arr;
        ~Host_beb060();
    };
    struct Host_10c2d00 {
        EhTrivialArray arr;
        ~Host_10c2d00();
    };
    struct Host_11b4fc0 {
        EhTrivialArray arr;
        ~Host_11b4fc0();
    };
    struct Host_1250d40 {
        EhTrivialArray arr;
        ~Host_1250d40();
    };
    struct Host_151d300 {
        EhTrivialArray arr;
        ~Host_151d300();
    };
};
