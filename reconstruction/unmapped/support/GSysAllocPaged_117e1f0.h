// Source exposure: mixed (pinned image, CrashLogger names, project heap declarations, community starter viewed).
// Code origin: adapted from unmapped/support/FreeFunction_117c620 at 8fa84c39c3ab (CC0-1.0) and the pinned image.
// SPDX-License-Identifier: CC0-1.0
// GSysAllocPaged, GSysAllocPaged::shutdownHeapEngine: CRASHLOGGER_PDB(59818@2026.10.24)
// PagedHeapForShutdown, g_pagedHeapForShutdown: GUESS(low) STANDIN; two virtual calls before arena teardown
#pragma once

#include "GSysAllocPaged_117e0a0.h"
#include "FreeFunction_117c620.h"

struct PagedHeapForShutdown
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
};

extern PagedHeapForShutdown* g_pagedHeapForShutdown;
