// Source exposure: mixed (the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSceneActionTimer: EXE_RTTI
// BGSSceneActionTimer::Function3ad2c0, BGSSceneActionTimer::LookupScene1e5860, BGSSceneAction3ad2c0, BGSSceneAction3ad2c0::head00, BGSSceneAction3ad2c0::idBits, BGSSceneAction3ad2c0::gap1C, BGSSceneAction3ad2c0::completed, BGSSceneAction3ad2c0::pad2A, SceneRecord3ad2c0, SceneRecord3ad2c0::head00, SceneRecord3ad2c0::actions, SceneRecord3ad2c0::pad88, SceneRecord3ad2c0::actionCount, SceneRecord3ad2c0::FindAction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSSceneAction3ad2c0
{
    std::uint8_t  head00[0x18];
    std::uint32_t idBits;
    std::uint8_t  gap1C[0x29 - 0x1C];
    std::uint8_t  completed;
};
static_assert(offsetof(BGSSceneAction3ad2c0, completed) == 0x29, "completed flag offset");

struct SceneRecord3ad2c0
{
    BGSSceneAction3ad2c0* FindAction(std::uint32_t a_id) const
    {
        for (std::uint32_t i = 0; i < actionCount; ++i) {
            if ((actions[i]->idBits & 0x3FFFFFFFu) == a_id) {
                return actions[i];
            }
        }
        return nullptr;
    }

    std::uint8_t           head00[0x80];
    BGSSceneAction3ad2c0** actions;
    std::uint32_t          pad88[2];
    std::uint32_t          actionCount;
};

static_assert(offsetof(SceneRecord3ad2c0, actionCount) == 0x90, "action count offset");

class BGSSceneActionTimer
{
public:
    static SceneRecord3ad2c0* LookupScene1e5860(std::uint32_t a_sceneId);
    static void Function3ad2c0(std::uint32_t a_sceneId, std::uint32_t a_actionId);
};
