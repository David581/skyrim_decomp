// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// EvBase_2fe9d0_60, EvBase_5bccd0_98, EvBase_5bccd0_a0, EvDer_3a5f70, EvDer_3acdd0, EvDer_3adad0, EvDer_3e14e0, EvDer_3f0fb0, EvDer_5c4e40, EvDer_5dd710, EvDer_5dda80, EventFactoryDeletingDtor: GUESS(low) STANDIN; partial stand-in helper layouts
// Cleanup: GUESS(low) STANDIN; stand-in external declarations and helpers
#pragma once
#include <cstddef>
#include <cstdint>

struct EvBase_2fe9d0_60 {
    std::uint8_t unk08[0x58];
    virtual ~EvBase_2fe9d0_60();
};

struct EvBase_5bccd0_98 {
    std::uint8_t unk08[0x90];
    virtual ~EvBase_5bccd0_98();
};

struct EvBase_5bccd0_a0 {
    std::uint8_t unk08[0x98];
    virtual ~EvBase_5bccd0_a0();
};

struct EvDer_3a5f70 : EvBase_2fe9d0_60 {
    void Cleanup();
    EvDer_3a5f70();
    ~EvDer_3a5f70() override { Cleanup(); }
};

struct EvDer_3acdd0 : EvBase_2fe9d0_60 {
    void Cleanup();
    EvDer_3acdd0();
    ~EvDer_3acdd0() override { Cleanup(); }
};

struct EvDer_3adad0 : EvBase_2fe9d0_60 {
    void Cleanup();
    EvDer_3adad0();
    ~EvDer_3adad0() override { Cleanup(); }
};

struct EvDer_3e14e0 : EvBase_2fe9d0_60 {
    void Cleanup();
    EvDer_3e14e0();
    ~EvDer_3e14e0() override { Cleanup(); }
};

struct EvDer_3f0fb0 : EvBase_2fe9d0_60 {
    void Cleanup();
    EvDer_3f0fb0();
    ~EvDer_3f0fb0() override { Cleanup(); }
};

struct EvDer_5c4e40 : EvBase_5bccd0_98 {
    void Cleanup();
    EvDer_5c4e40();
    ~EvDer_5c4e40() override { Cleanup(); }
};

struct EvDer_5dd710 : EvBase_5bccd0_a0 {
    void Cleanup();
    EvDer_5dd710();
    ~EvDer_5dd710() override { Cleanup(); }
};

struct EvDer_5dda80 : EvBase_5bccd0_a0 {
    void Cleanup();
    EvDer_5dda80();
    ~EvDer_5dda80() override { Cleanup(); }
};

struct EventFactoryDeletingDtor {
    static void Delete_3a5f70(EvDer_3a5f70* p);
    static void Delete_3acdd0(EvDer_3acdd0* p);
    static void Delete_3adad0(EvDer_3adad0* p);
    static void Delete_3e14e0(EvDer_3e14e0* p);
    static void Delete_3f0fb0(EvDer_3f0fb0* p);
    static void Delete_5c4e40(EvDer_5c4e40* p);
    static void Delete_5dd710(EvDer_5dd710* p);
    static void Delete_5dda80(EvDer_5dda80* p);
};
