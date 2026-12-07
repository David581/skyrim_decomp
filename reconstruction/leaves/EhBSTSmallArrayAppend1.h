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

struct EhBSTSmallArrayAppend1 {
    struct Host_17e350 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_17e350* arr;
            explicit Functor(Host_17e350* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_17e390 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_17e390* arr;
            explicit Functor(Host_17e390* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_19c580 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[672];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_19c580* arr;
            explicit Functor(Host_19c580* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_1de510 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[1024];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_1de510* arr;
            explicit Functor(Host_1de510* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_20b830 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_20b830* arr;
            explicit Functor(Host_20b830* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_25d830 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_25d830* arr;
            explicit Functor(Host_25d830* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_42c0a0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_42c0a0* arr;
            explicit Functor(Host_42c0a0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_4e9e30 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[24];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_4e9e30* arr;
            explicit Functor(Host_4e9e30* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_4e9ef0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[64];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_4e9ef0* arr;
            explicit Functor(Host_4e9ef0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_4ec5f0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[24];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_4ec5f0* arr;
            explicit Functor(Host_4ec5f0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_4f39d0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[112];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_4f39d0* arr;
            explicit Functor(Host_4f39d0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_524500 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[112];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_524500* arr;
            explicit Functor(Host_524500* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_527ca0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_527ca0* arr;
            explicit Functor(Host_527ca0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_551b00 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[72];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_551b00* arr;
            explicit Functor(Host_551b00* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_5eb190 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_5eb190* arr;
            explicit Functor(Host_5eb190* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_6bd4c0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[240];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_6bd4c0* arr;
            explicit Functor(Host_6bd4c0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_76a400 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_76a400* arr;
            explicit Functor(Host_76a400* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_76a4c0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_76a4c0* arr;
            explicit Functor(Host_76a4c0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a22b0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[256];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a22b0* arr;
            explicit Functor(Host_7a22b0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a2300 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[1024];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a2300* arr;
            explicit Functor(Host_7a2300* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a2350 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a2350* arr;
            explicit Functor(Host_7a2350* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a2390 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[256];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a2390* arr;
            explicit Functor(Host_7a2390* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a23e0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[24];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a23e0* arr;
            explicit Functor(Host_7a23e0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a2420 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a2420* arr;
            explicit Functor(Host_7a2420* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a2460 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[40];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a2460* arr;
            explicit Functor(Host_7a2460* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a24a0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[48];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a24a0* arr;
            explicit Functor(Host_7a24a0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a24e0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[56];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a24e0* arr;
            explicit Functor(Host_7a24e0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
};
