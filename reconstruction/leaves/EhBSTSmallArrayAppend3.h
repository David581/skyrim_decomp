// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTSmallArray (in the unit name and comments): GUESS(low); short form of the allocator name on the next line
// BSTSmallArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the small-array allocator name the short form comes from
#pragma once
#include <cstddef>
#include <cstdint>
#include "EhBSTArrayPushRef.h"

struct EhBSTSmallArrayAppend3 {
    struct Host_124abf0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[672];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_124abf0* arr;
            explicit Functor(Host_124abf0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_14a1620 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[48];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_14a1620* arr;
            explicit Functor(Host_14a1620* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
};
