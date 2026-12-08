// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI
// arrestTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6ea9e0, handle11C, unk00, kNullHandle, a_actor: GUESS(low)
// BSPointerHandle, Actor, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::native_handle, Actor::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct BSPointerHandle
{
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle& a_rhs) : native_handle(a_rhs.native_handle) {}

    std::uint32_t native_handle;
};

class Actor
{
public:
    std::uint8_t  unk00[0x28];
    std::uint32_t flags;  // 28
};

extern std::uint32_t kNullHandle;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_ptr);

class ActorProcess
{
public:
    void Function6ea9e0(Actor* a_actor);

    std::uint8_t           unk00[0x11C];
    BSPointerHandle<Actor> handle11C;  // 11C
};
static_assert(offsetof(ActorProcess, handle11C) == 0x11C, "handle11C offset");
