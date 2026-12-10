// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTreeNode.h, CombatBehaviorThread.h and BGSSaveGameBuffer.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the listing and the image's class names; the node, thread and save buffer from their own headers
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase, CombatBehaviorTreeCreateContextNodeBase, CombatBehaviorChildSelector, ConditionalChildSelector, ValueChildSelector: EXE_RTTI
// CombatBehaviorAcquireResource, CombatBehaviorAttack, CombatBehaviorAttackLow, CombatBehaviorBash, CombatBehaviorCastShout, CombatBehaviorCircleDistant, CombatBehaviorContextBlock, CombatBehaviorContextCover, CombatBehaviorContextFlankingMovement, CombatBehaviorContextFlee, CombatBehaviorContextHide, CombatBehaviorContextRangedMovement, CombatBehaviorDisableAim, CombatBehaviorDiveBomb, CombatBehaviorDrinkPotion, CombatBehaviorDynamicConditionalNode, CombatBehaviorEnableBlackboardFlag, CombatBehaviorEquipContext, CombatBehaviorEquipObject, CombatBehaviorEquipRangedWeapon, CombatBehaviorEquipShout, CombatBehaviorEquipSpell, CombatBehaviorExitWater, CombatBehaviorFaceAngle, CombatBehaviorFindAllyAttackLocation, CombatBehaviorFindAttackLocation, CombatBehaviorFindLateralAttackLocation, CombatBehaviorFleeThroughDoor, CombatBehaviorFleeToAlly, CombatBehaviorFollowPath, CombatBehaviorForceFail, CombatBehaviorForceSuccess, CombatBehaviorIdle, CombatBehaviorOrbitDistant, CombatBehaviorParallel, CombatBehaviorPause, CombatBehaviorPrepareDualCast, CombatBehaviorPursueTarget, CombatBehaviorRepeat, CombatBehaviorSearchCenter, CombatBehaviorSearchWander, CombatBehaviorSequence, CombatBehaviorSetBlackboardData, CombatBehaviorSpawnParallel, CombatBehaviorSpecialAttack, CombatBehaviorStrafe, CombatBehaviorSurround, CombatBehaviorTakeoff, CombatBehaviorTrackTarget, CombatBehaviorWatchTarget: EXE_RTTI STANDIN; template arguments of the image's node classes, with only the member their saves use; the sizes Exit and LoadGame release and reserve for them match the compared bodies, the rest of each behavior is not recovered
// CombatBehaviorSavedData, data: GUESS(low)
#pragma once

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer.h"
#include "CombatBehaviorTreeNode.h"
#include <cstdint>
#include <new>

// guess: the behaviors whose save writes the pointer they start with share it
class CombatBehaviorSavedData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(data); }

    const void* data;  // 00
};

template <class SELECTOR>
class CombatBehaviorChildSelector
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class ConditionalChildSelector
{
};

class ValueChildSelector
{
};

class CombatBehaviorAcquireResource
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorAttack
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorAttackLow
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorBash
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorCastShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorCircleDistant : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextBlock
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorContextCover : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextFlankingMovement : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextFlee : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextHide : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextRangedMovement : public CombatBehaviorSavedData
{
};

class CombatBehaviorDisableAim
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorDiveBomb : public CombatBehaviorSavedData
{
};

class CombatBehaviorDrinkPotion
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorDynamicConditionalNode
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEnableBlackboardFlag
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipContext
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipRangedWeapon
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipSpell
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorExitWater : public CombatBehaviorSavedData
{
};

class CombatBehaviorFaceAngle
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorFindAllyAttackLocation : public CombatBehaviorSavedData
{
};

class CombatBehaviorFindAttackLocation : public CombatBehaviorSavedData
{
};

class CombatBehaviorFindLateralAttackLocation : public CombatBehaviorSavedData
{
};

class CombatBehaviorFleeThroughDoor : public CombatBehaviorSavedData
{
};

class CombatBehaviorFleeToAlly : public CombatBehaviorSavedData
{
};

class CombatBehaviorFollowPath
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorForceFail
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorForceSuccess
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorIdle
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorOrbitDistant : public CombatBehaviorSavedData
{
};

class CombatBehaviorParallel
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorPause
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorPrepareDualCast
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorPursueTarget : public CombatBehaviorSavedData
{
};

class CombatBehaviorRepeat
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSearchCenter : public CombatBehaviorSavedData
{
};

class CombatBehaviorSearchWander : public CombatBehaviorSavedData
{
};

class CombatBehaviorSequence
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSetBlackboardData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSpawnParallel
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSpecialAttack
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorStrafe : public CombatBehaviorSavedData
{
};

class CombatBehaviorSurround : public CombatBehaviorSavedData
{
};

class CombatBehaviorTakeoff
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorTrackTarget
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorWatchTarget
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

// A node whose behavior keeps its object on the thread's stack while it runs.
template <class T>
class CombatBehaviorTreeNodeObjectBase : public CombatBehaviorTreeNode
{
public:
    void Exit(CombatBehaviorThread* a_thread) override { a_thread->stack.Pop(sizeof(T)); }

    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override
    {
        a_thread->GetObject<T>().SaveGame(a_buffer);
    }

    // guess: the behavior keeps no saved state, so a fresh object takes its place.
    void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer*) override
    {
        CombatBehaviorStack::Slot slot = a_thread->stack.Allocate(sizeof(T));
        new (slot.object) T;
    }
};

// A node that creates its behavior context on the thread's stack.
template <class T>
class CombatBehaviorTreeCreateContextNodeBase : public CombatBehaviorTreeNode
{
public:
    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override
    {
        a_thread->GetObject<T>().SaveGame(a_buffer);
    }
};
