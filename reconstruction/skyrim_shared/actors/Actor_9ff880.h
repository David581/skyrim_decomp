// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: GUESS(low); the class is the placeholder owner
// Actor::Function9ff880, Actor::Function17e4b0, TESForm::flags, VM, WorldManager, g_worldManager, g_invalidHandle: GUESS(low); callees at RVAs 0x17e4b0 and 0x669010
#pragma once

#include <cstdint>
#include <cstddef>

class VM;

class TESForm
{
public:
    std::uint8_t unk00[0x28];
    std::uint32_t flags;  // 0x28
};
static_assert(offsetof(TESForm, flags) == 0x28, "flags");

class WorldManager
{
public:
    void Function669010(const std::uint32_t* a_handle, void* a_arg);
};

extern WorldManager* g_worldManager;
extern std::uint32_t g_invalidHandle;

class Actor
{
public:
    static bool Function9ff880(VM* a_vm, std::uint32_t a_stackId, TESForm* a_form, void* a_arg);  // compared: 0x9ff880
    static void Function17e4b0(std::uint32_t* a_handle, TESForm* a_form);
};
