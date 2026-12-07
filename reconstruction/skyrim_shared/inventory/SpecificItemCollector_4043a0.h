// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// SpecificItemCollector, hkpClosestRayHitCollector, hkpRayHitCollector: EXE_RTTI
// hkpRayHitCollector::AddRayHit, hkpRayHitCollector::~hkpRayHitCollector, earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpecificItemCollector::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBody, hkpShapeRayCastCollectorOutput, HkMemoryRouter, HkBlockHeap, BlockFree, g_hkRouterTlsIndex325a844, TlsGetValue, heap, unknown00, unknown10, unknown70, unk0C, vslot_NN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpCdBody;
struct hkpShapeRayCastCollectorOutput;

struct HkBlockHeap
{
    virtual void vslot_00();
    virtual void vslot_01();
    virtual void BlockFree(void* block, int byteCount);
};

struct HkMemoryRouter
{
    std::uint8_t unknown00[0x58];
    HkBlockHeap* heap;
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" std::uint32_t g_hkRouterTlsIndex325a844;

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitInfo) = 0;
    virtual ~hkpRayHitCollector() {}

    float earlyOutHitFraction;
    std::uint32_t unk0C;
};
static_assert(sizeof(hkpRayHitCollector) == 0x10, "ray hit collector size");

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    // Blocks of this family go back to the thread's block heap at the size of this class.
    static void operator delete(void* block)
    {
        HkMemoryRouter* router = static_cast<HkMemoryRouter*>(TlsGetValue(g_hkRouterTlsIndex325a844));
        router->heap->BlockFree(block, static_cast<int>(sizeof(hkpClosestRayHitCollector)));
    }

    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitInfo) override;

    std::uint8_t unknown10[0x60];
};
static_assert(sizeof(hkpClosestRayHitCollector) == 0x70, "closest ray hit collector size");

class SpecificItemCollector : public hkpClosestRayHitCollector
{
public:
    SpecificItemCollector();

    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitInfo) override;

    std::uint8_t unknown70[0x10];
};
static_assert(0x80 == sizeof(SpecificItemCollector), "collector object size");
