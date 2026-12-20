// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c4b10 CommandEffect::ReadFromStream
// Adapted bodies: none
#include "CommandEffect_5c4b10.h"

namespace
{
    /// Reads the commanded actor form from the load buffer and resolves its handle.
    inline std::uint32_t ReadCommandedHandle(BGSLoadGameBuffer* a_buf)
    {
        Actor* actor = nullptr;
        a_buf->LoadFormID(actor);
        if (actor != nullptr && (actor->refCountAndFlags & 0x3FFU) == 0U) {
            return kNullHandle;
        }
        ActorHandle handle;
        CreateRefHandle(&handle, actor);
        return handle.nativeHandle;
    }
}

void CommandEffect::ReadFromStream(BGSLoadGameBuffer* a_buf)
{
    commandedActor = ReadCommandedHandle(a_buf);
    ActiveEffect::LoadGame(a_buf);
}
