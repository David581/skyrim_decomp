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

struct EhBSTSmallArrayAppend2 {
    struct Host_7a2520 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[64];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a2520* arr;
            explicit Functor(Host_7a2520* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_7a5350 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_7a5350* arr;
            explicit Functor(Host_7a5350* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_854c50 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[1024];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_854c50* arr;
            explicit Functor(Host_854c50* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_863260 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[1024];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_863260* arr;
            explicit Functor(Host_863260* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_873d40 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_873d40* arr;
            explicit Functor(Host_873d40* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_873d80 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[256];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_873d80* arr;
            explicit Functor(Host_873d80* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_8afef0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[1024];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_8afef0* arr;
            explicit Functor(Host_8afef0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_8ba500 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[1024];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_8ba500* arr;
            explicit Functor(Host_8ba500* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_8fc7b0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[104];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_8fc7b0* arr;
            explicit Functor(Host_8fc7b0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_91e980 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_91e980* arr;
            explicit Functor(Host_91e980* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_91e9c0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_91e9c0* arr;
            explicit Functor(Host_91e9c0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_93f860 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[224];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_93f860* arr;
            explicit Functor(Host_93f860* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_946610 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[40];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_946610* arr;
            explicit Functor(Host_946610* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_9568f0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[40];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_9568f0* arr;
            explicit Functor(Host_9568f0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_bc75c0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_bc75c0* arr;
            explicit Functor(Host_bc75c0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_cd2e20 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_cd2e20* arr;
            explicit Functor(Host_cd2e20* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_cdc920 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_cdc920* arr;
            explicit Functor(Host_cdc920* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_cdc960 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[40];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_cdc960* arr;
            explicit Functor(Host_cdc960* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_ce3070 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_ce3070* arr;
            explicit Functor(Host_ce3070* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_ee9780 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_ee9780* arr;
            explicit Functor(Host_ee9780* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_fc8150 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[40];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_fc8150* arr;
            explicit Functor(Host_fc8150* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_fd7b30 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[32];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_fd7b30* arr;
            explicit Functor(Host_fd7b30* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_1099690 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[160];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_1099690* arr;
            explicit Functor(Host_1099690* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_11c9b00 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[176];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_11c9b00* arr;
            explicit Functor(Host_11c9b00* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_11f7b20 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_11f7b20* arr;
            explicit Functor(Host_11f7b20* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_1216d90 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[176];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_1216d90* arr;
            explicit Functor(Host_1216d90* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_1216e60 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[16];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_1216e60* arr;
            explicit Functor(Host_1216e60* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_121d4d0 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[40];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_121d4d0* arr;
            explicit Functor(Host_121d4d0* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
    struct Host_123e520 {
        std::uint32_t capacityFlags;
        std::uint32_t unk04;  // 04
        std::uint8_t localBuf[96];
        EhArrayBase base;
        struct Functor : EhAllocFunctor {
            Host_123e520* arr;
            explicit Functor(Host_123e520* a) : arr(a) {}
            bool Allocate(std::uint32_t, std::uint32_t) override;
            bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override;
            void Deallocate() override;
            ~Functor() override {}
        };
        std::uint32_t Append();
    };
};
