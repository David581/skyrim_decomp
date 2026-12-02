// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// hkMemorySystem, hkMemorySystem::garbageCollect, hkMemorySystem::garbageCollectThread, hkMemorySystem::garbageCollectShared: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

struct hkMemoryRouter;

extern std::uint32_t g_hkMemoryRouterTlsSlot;

class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();                                    // 00
    virtual void Slot01();                                        // 08
    virtual void Slot02();                                        // 10
    virtual void Slot03();                                        // 18
    virtual void Slot04();                                        // 20
    virtual void Slot05();                                        // 28
    virtual void Slot06();                                        // 30
    virtual void Slot07();                                        // 38
    virtual void Slot08();                                        // 40
    virtual void Slot09();                                        // 48
    virtual void Slot10();                                        // 50
    virtual void Slot11();                                        // 58
    virtual void Slot12();                                        // 60
    virtual void garbageCollectThread(hkMemoryRouter* a_router);  // 68
    virtual void garbageCollectShared();                          // 70
    virtual void garbageCollect();                                // 78
};
static_assert(sizeof(hkMemorySystem) == 0x8, "hkMemorySystem size");
