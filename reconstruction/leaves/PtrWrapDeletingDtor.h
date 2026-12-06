// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// PtrWrap_441f30, ExtraBase_17e5f20_10, PtrWrap_cf3250, ExtraBase_18eec28_10, ExtraDer_91d2f0, ExtraDer_91d4f0, ExtraDer_91d710, ExtraDer_91d770, ExtraDer_91d7d0, ExtraDer_91d830, ExtraDer_91d9e0, ExtraDer_91da40, PtrWrapDeletingDtor: GUESS(low) STANDIN; partial stand-in helper layouts
// Release_441f30, Release_cf3250: GUESS(low) STANDIN; stand-in external declarations and helpers
#pragma once
#include <cstddef>
#include <cstdint>

void Release_441f30(void* p);
struct PtrWrap_441f30 {
    void* ptr;
    ~PtrWrap_441f30() { if (ptr) { Release_441f30(ptr); } }
};

struct ExtraBase_17e5f20_10 {
    virtual ~ExtraBase_17e5f20_10() {}
    std::uint8_t unk08[0x8];
};

void Release_cf3250(void* p);
struct PtrWrap_cf3250 {
    void* ptr;
    ~PtrWrap_cf3250() { if (ptr) { Release_cf3250(ptr); } }
};

struct ExtraBase_18eec28_10 {
    virtual ~ExtraBase_18eec28_10() {}
    std::uint8_t unk08[0x8];
};

struct ExtraDer_91d2f0 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    std::uint8_t unk_tail[0x8];
    ExtraDer_91d2f0();
};

struct ExtraDer_91d4f0 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91d4f0();
};

struct ExtraDer_91d710 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91d710();
};

struct ExtraDer_91d770 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91d770();
};

struct ExtraDer_91d7d0 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91d7d0();
};

struct ExtraDer_91d830 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91d830();
};

struct ExtraDer_91d9e0 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91d9e0();
};

struct ExtraDer_91da40 : ExtraBase_18eec28_10 {
    PtrWrap_cf3250 wrap;
    ExtraDer_91da40();
};

struct PtrWrapDeletingDtor {
    static void Delete_91d2f0(ExtraDer_91d2f0* p);
    static void Delete_91d4f0(ExtraDer_91d4f0* p);
    static void Delete_91d710(ExtraDer_91d710* p);
    static void Delete_91d770(ExtraDer_91d770* p);
    static void Delete_91d7d0(ExtraDer_91d7d0* p);
    static void Delete_91d830(ExtraDer_91d830* p);
    static void Delete_91d9e0(ExtraDer_91d9e0* p);
    static void Delete_91da40(ExtraDer_91da40* p);
};
