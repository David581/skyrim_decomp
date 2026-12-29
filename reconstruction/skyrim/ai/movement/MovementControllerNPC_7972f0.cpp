// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the image's run-time type information; merged units of this project; the F4 sibling decompilation; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7972f0 MovementControllerNPC::LoadGame
// Adapted bodies: MovementControllerNPC::LoadGame, MovementControllerNPC::ForceCurrentMovementType.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_9_f4.cpp:166 (MovementControllerNPC::LoadGame; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_a_o2.cpp:1085 (MovementControllerNPC::ForceCurrentMovementType; CC0-1.0)
#include "MovementControllerNPC_7972f0.h"

// Ends the control the kind belongs to, then starts it again; the sets count as not loaded.
inline void MovementControllerNPC::ForceCurrentMovementType(MovementType a_type)
{
    fullSetLoaded = false;
    setLoaded = false;
    switch (a_type) {
    case MovementType::kAnimationDriven:
    case MovementType::kMotionDrivenControls:
    case MovementType::kUnk02:
    case MovementType::kMotionDrivenFlying:
    case MovementType::kAnimationDrivenAllowPlannerRotation:
    case MovementType::kAnimationDrivenAllowControlsRotation:
    case MovementType::kUnk06:
    case MovementType::kStaticPathing:
    case MovementType::kUnk0D:
    case MovementType::kUnk0E:
        static_cast<IMovementMotionDrivenControl*>(this)->Unk_01();
        break;
    case MovementType::kSmallSet:
    case MovementType::kSmallSetFlying:
        static_cast<IMovementMotionDrivenControl*>(this)->Unk_02();
        break;
    }
    switch (a_type) {
    case MovementType::kAnimationDriven:
        DoSetAnimationDriven();
        break;
    case MovementType::kMotionDrivenControls:
        DoSetMotionDrivenControls();
        break;
    case MovementType::kUnk02:
        Function798450();
        break;
    case MovementType::kMotionDrivenFlying:
        Function7984d0();
        break;
    case MovementType::kAnimationDrivenAllowPlannerRotation:
        DoSetAnimationDrivenAllowPlannerRotation();
        break;
    case MovementType::kAnimationDrivenAllowControlsRotation:
        DoSetAnimationDrivenAllowControlsRotation();
        break;
    case MovementType::kUnk06:
        Function798710();
        break;
    case MovementType::kSmallSet:
        Function798820();
        break;
    case MovementType::kSmallSetFlying:
        Function798850();
        break;
    case MovementType::kStaticPathing:
        DoSetStaticPathing();
        break;
    case MovementType::kUnk0D:
        Function798900();
        break;
    case MovementType::kUnk0E:
        DoSetMotionDrivenControlsWithTweener();
        break;
    }
}

// Loads the controller from a save: its lists and flags, then puts it under the kind of control it was saved with.
void MovementControllerNPC::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    AutoMemContext context(0x50);
    PathingStreamLoadGame stream(a_buffer);
    BSPathingStreamRead& reader = stream;

    StoredObjectArrayLoader_79b0c0::Load(reader, movementMessages);
    if (stream.GetDynamicDataVersionNumber() >= 0x39) {
        OptWarpArrayLoader::Load(reader, WarpToMessagesA);
    }

    std::uint32_t type;
    reader.ReadUInt32(type);
    movementType = static_cast<MovementType>(type);
    reader.ReadBool(flying);
    reader.ReadBool(controlsDriven);
    reader.ReadBool(directControl);
    reader.ReadBool(plannerDirectControl);
    reader.ReadBool(setLoaded);
    reader.ReadBool(fullSetLoaded);
    reader.ReadBool(staticPath);

    ForceCurrentMovementType(movementType);

    LoadArbiter loadArbiter = { this };
    Function7999d0(loadArbiter, reader);
    LoadAgent loadAgent = { this };
    Function799760(loadAgent, reader);

    bool shouldLoad = true;
    reader.ReadBool(shouldLoad);
    if (shouldLoad) {
        BSSpinLockGuard guard(unk1A0);
        if (unk188.size > 0) {
            unk188.Clear(true);
            unk1A8 = nullptr;
        }
        a_buffer->LoadScriptObject(0, this, &unk1A0, &unk1A8, false);
        spIdleMessage.reset();
        bool readIdleMessage = false;
        reader.ReadBool(readIdleMessage);
        if (readIdleMessage) {
            spIdleMessage.reset(new MovementMessagePlayIdle);
            spIdleMessage->Read(reader);
        }
    }

    if (movementType == MovementType::kMotionDrivenControls) {
        MovementRegistrant3350a38* const registrant = static_cast<MovementRegistrant3350a38*>(FindRegistrant(g_handlerKey3350a38));
        if (registrant) {
            registrant->Slot02();
        }
    }
    if (movementType == MovementType::kUnk02 || movementType == MovementType::kPlannerDirectControl ||
        (movementType >= MovementType::kStaticPathing && movementType <= MovementType::kUnk0D)) {
        SwitchHandler();
    }
}
