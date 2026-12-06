// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Table_3276e0, Table_32ac90, Table_449860, Table_450ac0, Table_45adc0, Table_45ae70, Table_45d250, Table_4fa1b0, Table_792e60, Table_7a6e20, Table_7d77b0, Table_80dc90, Table_89e370, Table_98eb30, Table_1220500, Table_1220d00, StaticZeroTable: GUESS(low) STANDIN; partial stand-in helper layouts
// Sentinel_207e308, Sentinel_207e3d8, Sentinel_20b0f08, Sentinel_20b0f10, Sentinel_20b10a8, Sentinel_20b10ac, Sentinel_20b10b8, Sentinel_20b32e4, Sentinel_20b8048, Sentinel_20b80b8, Sentinel_20b8ae8, Sentinel_20b96b0, Sentinel_20b32b8, Sentinel_207e584, Sentinel_20d45e0, Sentinel_20d45e4: GUESS(low) STANDIN; stand-in external declarations
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

extern void* Sentinel_207e308[];
extern void* Sentinel_207e3d8[];
extern void* Sentinel_20b0f08[];
extern void* Sentinel_20b0f10[];
extern void* Sentinel_20b10a8[];
extern void* Sentinel_20b10ac[];
extern void* Sentinel_20b10b8[];
extern void* Sentinel_20b32e4[];
extern void* Sentinel_20b8048[];
extern void* Sentinel_20b80b8[];
extern void* Sentinel_20b8ae8[];
extern void* Sentinel_20b96b0[];
extern void* Sentinel_20b32b8[];
extern void* Sentinel_207e584[];
extern void* Sentinel_20d45e0[];
extern void* Sentinel_20d45e4[];

struct Table_3276e0 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0xc0];
    std::uint64_t tail;
    Table_3276e0() noexcept {
        std::memset(&unk_8, 0, 0xe0);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_207e308;
        tail = 0u;
    }
    ~Table_3276e0() noexcept;
};

struct Table_32ac90 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0xc0];
    std::uint64_t tail;
    Table_32ac90() noexcept {
        std::memset(&unk_8, 0, 0xe0);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_207e3d8;
        tail = 0u;
    }
    ~Table_32ac90() noexcept;
};

struct Table_449860 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x180];
    std::uint64_t tail;
    Table_449860() noexcept {
        std::memset(&unk_8, 0, 0x1a0);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b0f08;
        tail = 0u;
    }
    ~Table_449860() noexcept;
};

struct Table_450ac0 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x1800];
    std::uint64_t tail;
    Table_450ac0() noexcept {
        std::memset(&unk_8, 0, 0x1820);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b0f10;
        tail = 0u;
    }
    ~Table_450ac0() noexcept;
};

struct Table_45adc0 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x1800];
    std::uint64_t tail;
    Table_45adc0() noexcept {
        std::memset(&unk_8, 0, 0x1820);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b10a8;
        tail = 0u;
    }
    ~Table_45adc0() noexcept;
};

struct Table_45ae70 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x300];
    std::uint64_t tail;
    Table_45ae70() noexcept {
        std::memset(&unk_8, 0, 0x320);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b10ac;
        tail = 0u;
    }
    ~Table_45ae70() noexcept;
};

struct Table_45d250 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x1800];
    std::uint64_t tail;
    Table_45d250() noexcept {
        std::memset(&unk_8, 0, 0x1820);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b10b8;
        tail = 0u;
    }
    ~Table_45d250() noexcept;
};

struct Table_4fa1b0 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x300];
    std::uint64_t tail;
    Table_4fa1b0() noexcept {
        std::memset(&unk_8, 0, 0x320);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b32e4;
        tail = 0u;
    }
    ~Table_4fa1b0() noexcept;
};

struct Table_792e60 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x600];
    std::uint64_t tail;
    Table_792e60() noexcept {
        std::memset(&unk_8, 0, 0x620);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b8048;
        tail = 0u;
    }
    ~Table_792e60() noexcept;
};

struct Table_7a6e20 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x600];
    std::uint64_t tail;
    Table_7a6e20() noexcept {
        std::memset(&unk_8, 0, 0x620);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b80b8;
        tail = 0u;
    }
    ~Table_7a6e20() noexcept;
};

struct Table_7d77b0 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x1800];
    std::uint64_t tail;
    Table_7d77b0() noexcept {
        std::memset(&unk_8, 0, 0x1820);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b8ae8;
        tail = 0u;
    }
    ~Table_7d77b0() noexcept;
};

struct Table_80dc90 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x1800];
    std::uint64_t tail;
    Table_80dc90() noexcept {
        std::memset(&unk_8, 0, 0x1820);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b96b0;
        tail = 0u;
    }
    ~Table_80dc90() noexcept;
};

struct Table_89e370 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x600];
    std::uint64_t tail;
    Table_89e370() noexcept {
        std::memset(&unk_8, 0, 0x620);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20b32b8;
        tail = 0u;
    }
    ~Table_89e370() noexcept;
};

struct Table_98eb30 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x180];
    std::uint64_t tail;
    Table_98eb30() noexcept {
        std::memset(&unk_8, 0, 0x1a0);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_207e584;
        tail = 0u;
    }
    ~Table_98eb30() noexcept;
};

struct Table_1220500 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0x300];
    std::uint64_t tail;
    Table_1220500() noexcept {
        std::memset(&unk_8, 0, 0x320);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20d45e0;
        tail = 0u;
    }
    ~Table_1220500() noexcept;
};

struct Table_1220d00 {
    std::uint64_t unk_0;
    std::uint32_t unk_8;
    std::uint32_t f0c;
    std::uint32_t f10;
    std::uint32_t f14;
    void* sentinel;
    std::uint8_t mid[0xc0];
    std::uint64_t tail;
    Table_1220d00() noexcept {
        std::memset(&unk_8, 0, 0xe0);
        f0c = 0u;
        f10 = 0u;
        f14 = 0u;
        sentinel = Sentinel_20d45e4;
        tail = 0u;
    }
    ~Table_1220d00() noexcept;
};

struct StaticZeroTable {
    static Table_3276e0* Op3276e0();
    static Table_32ac90* Op32ac90();
    static Table_449860* Op449860();
    static Table_450ac0* Op450ac0();
    static Table_45adc0* Op45adc0();
    static Table_45ae70* Op45ae70();
    static Table_45d250* Op45d250();
    static Table_4fa1b0* Op4fa1b0();
    static Table_792e60* Op792e60();
    static Table_7a6e20* Op7a6e20();
    static Table_7d77b0* Op7d77b0();
    static Table_80dc90* Op80dc90();
    static Table_89e370* Op89e370();
    static Table_98eb30* Op98eb30();
    static Table_1220500* Op1220500();
    static Table_1220d00* Op1220d00();
};
