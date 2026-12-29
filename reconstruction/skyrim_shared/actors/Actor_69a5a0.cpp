// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling names and 2013 map and Fallout 4 database names reached through merged units; the image's run-time type information; merged units; sibling sources f3_decomp and f4_decomp, for the adapted bodies and the resemblances named in the header; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; partial type declarations; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69a5a0 Actor::FinishLoadGame
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: AutoMemContext::AutoMemContext is similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0), taken over from the merged bscore/AutoMemContext.h; BSSpinLock::Unlock is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), taken over from the merged bscore/BSSpinLock.h, with a signed lock count so that the interlocked calls need no cast; Actor::IsSittingOrSleeping is taken over from the merged skyrim_shared/actors/Actor_679460.cpp; the walk over the animation graphs follows the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp and the movement type constructors follow the merged skyrim_shared/actors/Character_6b5240.h
#include "Actor_69a5a0.h"

// How far back the time of an actor that moves to a lower process is set, in hours.
constexpr float kProcessDelayHours = 0.5f;
constexpr float kUnkSeconds725e60 = 5.0f;
// Physics units for one game unit.
constexpr float kHavokScale = 0.0142875f;
constexpr int kSeveredLimb = 1;

// Puts an actor that came out of a saved game back into the running one.
void Actor::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    TESObjectREFR::FinishLoadGame(a_buf);
    Function5d55d0();

    if (currentProcess) {
        currentProcess->FinishLoadGame(a_buf);
        if (formFlags & (kDeleted | kDisabled)) {
            g_processLists219e570->RemoveReference(GetHandle(), GetProcessLevel());
            delete currentProcess;
            currentProcess = nullptr;
        } else if (!GetCurrent3D() && this != g_player3230778
            && (GetProcessLevel() == PROCESS_TYPE::kHigh || GetProcessLevel() == PROCESS_TYPE::kMiddleHigh)) {
            const PROCESS_TYPE desired = GetDesiredProcessLevel();
            if (desired == PROCESS_TYPE::kMiddleLow || desired == PROCESS_TYPE::kLow) {
                if (g_saveLoadGame3223e18->GetUnk1()) {
                    if (desired == PROCESS_TYPE::kMiddleLow) {
                        MovetoMiddleLow();
                    } else {
                        MovetoLow();
                    }
                    currentProcess->unk048 = g_calendar21a05d0->GetHour() - kProcessDelayHours;
                    g_processLists219e570->Function781460(this);
                } else {
                    g_processLists219e570->AddActorToTempChangeList(this);
                }
            }
        }

        if (GetSitSleepState() == SIT_SLEEP_STATE::kIsSleeping) {
            if (currentProcess && GetUnkFlag8()) {
                currentProcess->Function725e60(kUnkSeconds725e60);
            } else {
                boolFlags |= kUnkFlag17;
            }
        }
        if (GetUnkFlag3()) {
            currentProcess->Function728710();
        }
    }

    if (!GetUnkBit8() && !extraList.Function1692e0()) {
        TESForm* const form = LookupByID(formID);
        if (form) {
            Actor* const actor = form->AsActor();
            if (actor) {
                if (actor->currentProcess && actor->currentProcess->IsTalkingToPlayer()) {
                    actor->soundCallBackSet = 2;
                } else {
                    actor->soundCallBackSet = 1;
                }
                actor->boolBits |= kUnkBit28;
            }
        }
    }

    if (g_saveLoadGame3223e18->GetUnk1()) {
        if (!(formFlags & (kDeleted | kDisabled))) {
            SetProcessLevel(GetDesiredProcessLevel());
        }
    } else if (g_processLists219e570->unk1E7) {
        boolFlags |= kUnkFlag28;
    }

    if (!g_saveLoadGame3223e18->GetUnk1() && GetLifeState() == ACTOR_LIFE_STATE::kReanimate) {
        SetLifeState(ACTOR_LIFE_STATE::kDead);
    }
    if (IsDead(true)) {
        DetachCharController();
    }

    const bool dead = !a_buf->KeepsPlace() && (IsDead(true) || GetLifeState() == ACTOR_LIFE_STATE::kDying);
    bhkCharacterController* const controller = GetCharController();
    if (dead && ((data.objectReference && data.objectReference->Function3b0080()) || Function2e3c90())) {
        if (controller) {
            controller->pitchAngle = 0.0f;
            controller->rollAngle = 0.0f;
        }
        MoveToEditorLocation(nullptr, false);
    }
    UpdateActor3DPosition();

    NiAVObject* const root = GetCurrent3D();
    if (root) {
        if (dead) {
            NiPointer<bhkRagdollPenetrationUtil> penetrationUtil;
            if (currentProcess) {
                const bool             found = currentProcess->GetRagdollPenetrationUtil(penetrationUtil);
                const AIProcess* const process = currentProcess;
                if (found) {
                    penetrationUtil->Function105e8f0(root, GetCollisionFilter(process) >> 16);
                }
            }
        }

        ExtraAttachedArrows3D* const arrows = static_cast<ExtraAttachedArrows3D*>(extraList.GetByType(ExtraDataType::kAttachedArrows3D));
        if (arrows) {
            arrows->Function18a6f0(root);
        }

        RagdollStateVisitor_69a5a0 ragdollState(IsInRagdollState());
        VisitGraphs<GraphVisitor_6b7f70>(ragdollState);
        NiUpdateData update{ 0.0f, 0 };
        root->Update(update);

        if (dead) {
            SyncFromTargetFunctor sync;
            VisitGraphs_69a5a0(*this, sync);
            ResetRagdollFunctor reset;
            VisitGraphs_69a5a0(*this, reset);
            Function67da60();
        }

        if (GetAttackState() >= ATTACK_STATE_ENUM::kBowAttached) {
            AttachArrow(GetBiped2());
        }
    }

    if (controller) {
        const bool unk17 = controller->GetUnk17();
        controller->SetUnk17(true);

        // Half the angle with its sign reversed gives the rotation about the upright axis.
        const float  halfAngle = data.angle.z * -0.5f;
        const float  sine = sinf(halfAngle);
        const float  cosine = cosf(halfAngle);
        hkQuaternion rotation;
        rotation.vec.x = 0.0f;
        rotation.vec.y = 0.0f;
        rotation.vec.z = sine;
        rotation.vec.w = cosine;
        controller->Function1066290(rotation);

        hkVector4 position;
        position.x = data.location.x * kHavokScale;
        position.y = data.location.y * kHavokScale;
        position.z = data.location.z * kHavokScale;
        position.w = 0.0f;
        controller->SetPositionImpl(position, true, false);

        controller->SetUnk17(unk17);
    }

    if (parentCell) {
        bhkWorld* const world = parentCell->GetbhkWorld();
        if (world) {
            const bool raceUnk18 = race ? race->GetUnk18() : false;
            const bool ragdoll = IsInRagdollState();
            struct WorldMembership
            {
                bool root;
                bool controller;
            };
            WorldMembership membership{ false, true };
            if (GetSitSleepState() != SIT_SLEEP_STATE::kNormal || GetUnkState4() || GetKnockState() == KNOCK_STATE_ENUM::kGetUp || (raceUnk18 && !ragdoll)) {
                membership = { true, true };
            } else if (ragdoll) {
                membership = { true, false };
            }

            if (root) {
                COL_LAYER layer;
                if (ragdoll) {
                    layer = COL_LAYER::kDeadBip;
                } else if (GetSitSleepState() != SIT_SLEEP_STATE::kNormal || raceUnk18) {
                    layer = COL_LAYER::kBipedNoCC;
                } else {
                    layer = COL_LAYER::kBiped;
                }
                const MotionType motion = ragdoll ? MotionType::kDynamic : MotionType::kKeyframed;

                NiAVObject* severed = nullptr;
                if (currentProcess && IsLimbGone(kSeveredLimb)) {
                    severed = currentProcess->GetDamageNode(kSeveredLimb);
                    bhkNiCollisionObject* const collision = severed->GetCollisionObject();
                    if (collision) {
                        const bool unk3 = collision->GetUnk3();
                        collision->SetUnk3(true);
                        collision->Function105ce50();
                        collision->SetUnk3(unk3);
                    }
                }

                root->SetCollisionLayer(layer);
                root->SetMotionType(motion, true, false, true);

                if (membership.root) {
                    const unsigned int locked = world->lockCount;
                    if (locked == 0) {
                        world->Function104df50();
                    }
                    world->AddSceneObject(root, true, true, 0, false);
                    world->Function104df60(false);
                    if (locked != 0) {
                        world->Function104df50();
                    }

                    if (layer == COL_LAYER::kDeadBip) {
                        if (!IsDead(true)) {
                            MotionTypeVisitor_69a5a0 motionType(MotionType::kKeyframed);
                            VisitGraphs<GraphVisitor_6b7b30>(motionType);
                            PoseVisitor_69a5a0 pose;
                            VisitGraphs<GraphVisitor_6b7d50>(pose);
                        }
                        if (locked == 0) {
                            world->Function104df50();
                        }
                        root->UpdateRigidConstraints((boolBits & kUnkBit31) != 0, true, true);
                        world->Function104df60(false);
                        if (locked != 0) {
                            world->Function104df50();
                        }

                        ConstraintVisitor_69a5a0 constraints;
                        VisitGraphs<GraphVisitor_6b8190>(constraints);
                        GraphFunctor5561d0 functor;
                        VisitGraphs_69a5a0(*this, functor);
                    }
                } else {
                    root->MarkCollisionObjectsSyncOnUpdateRecursive(true, false);
                }

                if (severed) {
                    severed->SetMotionType(MotionType::kDynamic, true, true, true);
                    severed->SetLayerAndSync(COL_LAYER::kDeadBip, true);
                }
            }

            if (controller) {
                controller->SetWorld(membership.controller ? world : nullptr);
            }
        }
    }

    UpdateAlpha();
    if (GetSitSleepState() == SIT_SLEEP_STATE::kIsSleeping || GetLifeState() == ACTOR_LIFE_STATE::kUnconcious || IsDead(false)) {
        BSFaceGenAnimationData* const face = GetFaceGenAnimationData();
        if (face) {
            face->Function424410(true, true);
        }
    }
    if (criticalStage) {
        Function693a00();
    }
    UpdateCombatData();
    Function698650();

    if (combatController) {
        Function562620(combatController, a_buf);
        if (lastSeenTime) {
            const unsigned int hours = g_setting20a1700.data.u;
            if (g_calendar21a05d0->GetHoursPassed() > lastSeenTime + hours) {
                StopCombat();
            }
        }
    }

    if (unk1F0.IsValid()) {
        Function304cf0(this, unk1F0, nullptr);
        if (this != g_player3230778) {
            NiAVObject* const object = Get3D2();
            if (object) {
                object->localScale = 1.0f;
            }
        }
    } else if (currentProcess && IsSittingOrSleeping(false) && currentProcess->Function7253c0() == -1) {
        StopInteractingQuick(true);
    }

    for (int i = 0; i < kCastingSources; ++i) {
        if (magicCasters[i]) {
            magicCasters[i]->FinishLoadGame(a_buf);
        }
    }
    ApplyPerksFromBase();
    if (data.objectReference) {
        race = data.objectReference->race;
    }
    if (GetActorValue(ActorValue::kInvisibility) > 0.0f) {
        magicFlags |= kInvisible;
    }
    Function6c5860();

    if (!g_saveLoadGame3223e18->GetUnk1() && !loadedData) {
        actorState1 &= ~kAttackStateMask;
        SetWeaponMagicDrawn(false);
        boolFlags &= ~kUnkFlag14;
    }
    if (extraList.HasType(ExtraDataType::kSceneData)) {
        boolBits |= kUnkBit3;
    } else {
        boolBits &= ~kUnkBit3;
    }
    if (GetUnkState13() && currentProcess) {
        currentProcess->Function7286f0();
    }
    Function6af480(root);

    for (unsigned int i = 0; i < kCastingSources; ++i) {
        if (selectedSpells[i] && root) {
            selectedSpells[i]->Function150b80();
        } else {
            SetSelectedSpell(i, nullptr);
        }
    }
    if (selectedPower) {
        if (root) {
            switch (selectedPower->formType) {
            case FormType::Spell:
                static_cast<MagicItem*>(selectedPower)->Function150b80();
                break;
            case FormType::Shout:
                static_cast<TESShout*>(selectedPower)->Function388040();
                break;
            }
        } else {
            SetSelectedPower(nullptr);
        }
    }
    if (unk27B & kUnkSwitch0) {
        g_taskQueue3242650->Function669550(this);
    }

    if (currentProcess) {
        Movement::TypeData previous;
        currentProcess->Function701250(previous);
        Movement::TypeData current;
        Function6ae5c0(current);
        currentProcess->Function702560(current);
        MovementControllerNPC* const mover = movementController;
        if (mover) {
            mover->SetEntry(MovementMessageMovementTypeChange::GetTypeID());
        }
        HandleMovementTypeChange(MovementMessageMovementTypeChange(previous, current));
    }

    if (GetUnkBit9()) {
        g_processLists219e570->AddActorToTempChangeList(this);
    }
    if (race->IsSpecialRace3e8a20() && this != g_actor31df300) {
        unk27B |= kSpecialRace;
    }
}
