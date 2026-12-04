// Source exposure: mixed (pinned image listing and sibling hints).
// Code origin: existing sibling-adapted method plus original reconstruction of Function65b6a0.; written for this reconstruction from the listing; names from the header (guessed, low confidence).
// Sibling source: fo4-private@1b765c70 src/Game/Misc/Main.cpp:137
// Adapted bodies: WorldRootCamera from fo4-private@1b765c70; Function65b6a0 original.
// 0x65c480 Main::WorldRootCamera
// 0x65b6a0 Main::Function65b6a0
// SPDX-License-Identifier: CC0-1.0
// 0x65c460 Main::Function65c460
// 0x65c8f0 Main::Function65c8f0
// Drafted by v-macrev, assisted by claude-haiku-5-5.
// bhkWorld: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ScopedStoreGuard, data, WorldHolder, world, Unknown219E5C8, Functioncdd4d0, g_unk21a0598, g_unk219e5c8, Function104df50, Function104e020, Function104df60, Function104e030, Function7d85a0, GetPhysicsWorld: GUESS(low)
// 0x6594f0 Main::Function6594f0
// CI hash: 0x6594f0 ?Function6594f0@Main@@QEAAXXZ
#include "Main.h"
#include "../bscore/IOManager.h"
#include "../bscore/MemoryManager.h"
#include <cstdint>

void* Main::WorldRootCamera() { return worldRoot->camera; }

bool Main::Function65b6a0() { return GetMainState()->flag11D != 0; }

static bool g_mainFlag;
struct MainSingleton { std::uint8_t pad[0x30190]; void* value; };
static MainSingleton** g_mainSingletonRef;

void Main::Function65c460() { g_mainFlag = false; }

void* Main::Function65c8f0() { return (*g_mainSingletonRef)->value; }

struct alignas(64) ScopedStoreGuard
{
    ScopedStoreGuard();
    ~ScopedStoreGuard();
    std::uint8_t data[128];
};

// Takes the process allocator and the guard that lives for the whole step.
void Functioncdd4d0(MemoryManager& a_manager, ScopedStoreGuard* a_guard);

class bhkWorld
{
public:
    void Function104df50();
    void Function104e020();
    void Function104df60(bool a_arg1);
    void Function104e030(bool a_arg1);
};

struct WorldHolder
{
    bhkWorld* world;  // 00
};

class Unknown219E5C8
{
public:
    void Function7d85a0(std::uint32_t a_arg1);
};

extern WorldHolder*   g_unk21a0598;
extern Unknown219E5C8* g_unk219e5c8;

static inline bhkWorld* GetPhysicsWorld()
{
    return g_unk21a0598->world;
}

// Compacts memory, then runs the IO update between two physics world calls.
void Main::Function6594f0()
{
    ScopedStoreGuard guard;
    Functioncdd4d0(MemoryManager::Instance(), &guard);
    GetPhysicsWorld()->Function104df50();
    GetPhysicsWorld()->Function104e020();
    g_ioManager->Functionfc68c0();
    GetPhysicsWorld()->Function104df60(false);
    GetPhysicsWorld()->Function104e030(true);
    g_unk219e5c8->Function7d85a0(1);
}
