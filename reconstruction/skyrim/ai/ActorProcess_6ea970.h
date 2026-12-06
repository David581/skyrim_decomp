// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI
// arrestTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6ea970, handle118, unk00, kNullHandle, a_actor: GUESS(low)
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
    void Function6ea970(Actor* a_actor);

    std::uint8_t           unk00[0x118];
    BSPointerHandle<Actor> handle118;  // 118
};
static_assert(offsetof(ActorProcess, handle118) == 0x118, "handle118 offset");
