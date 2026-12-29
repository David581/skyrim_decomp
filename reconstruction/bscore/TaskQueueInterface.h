// Source exposure: mixed (local target analysis, public declarations and permitted sibling; CommonLibSSE-NG declarations; through TESForm_2b68d0.h, community declarations).
// Origin: reconstructed from target and sibling hints.
// names: GUESS(low); signatures and type names are hypotheses.
// TaskQueueInterface::QueueNodeDetach: SIBLING(fo4-private@1b765c70, author-permission); adapted task construction.
// TaskQueueInterface::QueueActorKnockParalyze: SIBLING(fo4-private@1b765c70, author-permission); adapted task construction.
// Sibling source: fo4-private@1b765c70 src/Game/Misc/TaskQueueInterface.cpp:213
// Sibling source: fo4-private@1b765c70 src/Game/Misc/TaskQueueInterface.cpp:432
// NiAVObject, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the reference count is used
// BSPackedTask, PackedTaskData: GUESS(low) STANDIN
// NiRefObject, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted reference-count declarations.
// RipplePoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a minimal stand-in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include "../skyrim_shared/forms/TESForm_2b68d0.h"
#include <cstdint>
class NiRefObject { public: virtual ~NiRefObject(); virtual void DeleteThis(); volatile long refCount; };
class NiAVObject : public NiRefObject {};
class BSHandleRefObject : public NiRefObject {};
class TESObjectREFR : public TESForm, public BSHandleRefObject {};
class Actor : public TESObjectREFR {};
union PackedTaskData { std::uint32_t integer; void* pointer; float f32; std::uint8_t byte; };
struct BSPackedTask { PackedTaskData data[16]; };
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class RipplePoint {
public:
    float x;
    float y;
    float z;
};
class TaskQueueInterface {
public:
    void QueueIfActive(BSPackedTask& task);
    void QueueNodeDetach(NiAVObject* object);
    void QueueActorKnockParalyze(Actor* actor);
    void Function6682b0(TESObjectREFR* ref, float a2, float a3, float a4, float a5);
    void Function668bd0(TESObjectREFR* ref, RipplePoint* pos, float a4, std::uint8_t a5);
};
