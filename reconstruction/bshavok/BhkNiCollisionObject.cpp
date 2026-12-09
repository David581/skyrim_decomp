// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional method names from CrashLogger PDB
// BhkNiCollisionObject: STANDIN GUESS(low)
// bhkNiCollisionObject, bhkNiCollisionObject::LoadBinary, bhkNiCollisionObject::LinkObject, bhkNiCollisionObject::RegisterStreamables, bhkNiCollisionObject::SaveBinary, bhkNiCollisionObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject::IncrementActiveRigidBodyCount, bhkNiCollisionObject::ReplaceCollisionLayerIfMatching, bhkNiCollisionObject::SetRigidBodyRestitution, bhkNiCollisionObject::SetRigidBodyFriction, bhkNiCollisionObject::SetActiveRigidBodyFlag, bhkNiCollisionObject::SetBody, bhkNiCollisionObject::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x104dac0 BhkNiCollisionObject::IncrementActiveRigidBodyCount
// CI hash: 0x104dac0 ?IncrementActiveRigidBodyCount@BhkNiCollisionObject@@QEAAXPEAUActiveRigidBodyCountContext@@@Z
// 0x104db50 BhkNiCollisionObject::ReplaceCollisionLayerIfMatching
// CI hash: 0x104db50 ?ReplaceCollisionLayerIfMatching@BhkNiCollisionObject@@QEAAXPEAUCollisionLayerReplaceContext@@@Z
// 0x104dd70 BhkNiCollisionObject::SetRigidBodyRestitution
// CI hash: 0x104dd70 ?SetRigidBodyRestitution@BhkNiCollisionObject@@QEAAXPEAURigidBodyFloatContext@@@Z
// 0x104ddb0 BhkNiCollisionObject::SetRigidBodyFriction
// CI hash: 0x104ddb0 ?SetRigidBodyFriction@BhkNiCollisionObject@@QEAAXPEAURigidBodyFloatContext@@@Z
// 0x104ddf0 BhkNiCollisionObject::SetActiveRigidBodyFlag
// CI hash: 0x104ddf0 ?SetActiveRigidBodyFlag@BhkNiCollisionObject@@QEAAXPEAURigidBodyFlagContext@@@Z
// 0x106abf0 BhkNiCollisionObject::LoadBinary
// CI hash: 0x106abf0 ?LoadBinary@BhkNiCollisionObject@@UEAAXAEAVNiStream@@@Z
// 0x106ac60 BhkNiCollisionObject::LinkObject
// CI hash: 0x106ac60 ?LinkObject@BhkNiCollisionObject@@UEAAXAEAVNiStream@@@Z
// 0x106acc0 BhkNiCollisionObject::RegisterStreamables
// CI hash: 0x106acc0 ?RegisterStreamables@BhkNiCollisionObject@@UEAA_NAEAVNiStream@@@Z
// 0x106ad00 BhkNiCollisionObject::SaveBinary
// CI hash: 0x106ad00 ?SaveBinary@BhkNiCollisionObject@@UEAAXAEAVNiStream@@@Z
// 0x106ad70 BhkNiCollisionObject::IsEqual
// CI hash: 0x106ad70 ?IsEqual@BhkNiCollisionObject@@UEAA_NPEAVNiObject@@@Z
// 0x106ae50 BhkNiCollisionObject::~BhkNiCollisionObject
// CI hash: 0x106ae50 ??1BhkNiCollisionObject@@UEAA@XZ
// 0x106af20 BhkNiCollisionObject::SetBody
// CI hash: 0x106af20 ?SetBody@BhkNiCollisionObject@@QEAAXPEAVbhkWorldObject@@@Z
// 0x106ba20 BhkNiCollisionObject::dtor_deleting
// CI hash: 0x106ba20 ??_GBhkNiCollisionObject@@UEAAPEAXI@Z
// Cookbook: 0x106ac60 37
// Cookbook: 0x106ad70 34
// Cookbook: 0x106ae50 29
// Cookbook: 0x106ba20 29
// Adapted bodies: none
#include "BhkNiCollisionObject.h"

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

void BhkNiCollisionObject::IncrementActiveRigidBodyCount(ActiveRigidBodyCountContext* a_ctx)
{
    if (!body) {
        return;
    }
    bhkRigidBody* rb = body->AsBhkRigidBody();
    if (!rb) {
        return;
    }
    if (hkpRigidBody* hkBody = static_cast<hkpRigidBody*>(rb->referencedObject)) {
        if (hkBody->IsActive().active) {
            ++a_ctx->count;
        }
    }
    a_ctx->unk08 = false;
}

void BhkNiCollisionObject::ReplaceCollisionLayerIfMatching(CollisionLayerReplaceContext* a_ctx)
{
    bhkWorldObject* worldObj = body.get();
    const std::uint32_t matchLayer = a_ctx->matchLayer;
    const std::uint32_t newLayer = a_ctx->newLayer;
    const CollisionFilterBits filter = worldObj->GetCollisionFilterInfo();
    const std::uint32_t currentLayer = filter.layer;
    if (newLayer != currentLayer && (matchLayer == 0 || matchLayer == currentLayer)) {
        worldObj->SetCollisionFilterInfo(filter.WithLayer(newLayer));
    }
}

void BhkNiCollisionObject::SetRigidBodyRestitution(RigidBodyFloatContext* a_ctx)
{
    if (!body) {
        return;
    }
    if (bhkRigidBody* rb = body->AsBhkRigidBody()) {
        static_cast<hkpRigidBody*>(rb->referencedObject)->material.restitution = a_ctx->value;
    }
}

void BhkNiCollisionObject::SetRigidBodyFriction(RigidBodyFloatContext* a_ctx)
{
    if (!body) {
        return;
    }
    if (bhkRigidBody* rb = body->AsBhkRigidBody()) {
        static_cast<hkpRigidBody*>(rb->referencedObject)->material.friction = a_ctx->value;
    }
}

void BhkNiCollisionObject::SetActiveRigidBodyFlag(RigidBodyFlagContext* a_ctx)
{
    if (!body) {
        return;
    }
    if (bhkRigidBody* rb = body->AsBhkRigidBody()) {
        if (a_ctx->enable) {
            rb->unk20 |= 0x40;
        } else {
            rb->unk20 &= static_cast<std::uint16_t>(~0x40u);
        }
    }
}

void BhkNiCollisionObject::LoadBinary(NiStream& a_stream)
{
    NiCollisionObject::LoadBinary(a_stream);
    a_stream.iStr->ReadUInt16(flags);
    a_stream.AddLinkID();
    flags |= 0x80;
}

void BhkNiCollisionObject::LinkObject(NiStream& a_stream)
{
    NiCollisionObject::LinkObject(a_stream);
    if (NiAVObject* target = sceneObject) {
        target->flags = (target->flags & ~0x10u) | 0x6u;
    }
    SetBody(static_cast<bhkWorldObject*>(a_stream.GetObjectFromLinkID()));
}

bool BhkNiCollisionObject::RegisterStreamables(NiStream& a_stream)
{
    if (body) {
        body->RegisterStreamables(a_stream);
    }
    return NiCollisionObject::RegisterStreamables(a_stream);
}

void BhkNiCollisionObject::SaveBinary(NiStream& a_stream)
{
    NiCollisionObject::SaveBinary(a_stream);
    a_stream.oStr->WriteUInt16(flags);
    a_stream.SaveLinkID(body.get());
}

bool BhkNiCollisionObject::IsEqual(NiObject* a_object)
{
    bool equal = NiCollisionObject::IsEqual(a_object);
    if (equal) {
        auto* other = static_cast<BhkNiCollisionObject*>(a_object);
        const bool bodyEqual = body ? body->IsEqual(other->body.get()) : (other->body.get() == nullptr);
        equal = (other->flags == flags) & bodyEqual;
    }
    return equal;
}

void BhkNiCollisionObject::SetBody(bhkWorldObject* a_body)
{
    if (body.get() != a_body) {
        if (body) {
            body->referencedObject->RemoveProperty(2);
        }
        body = a_body;
        if (body) {
            const hkpPropertyValue value{ this };
            body->referencedObject->StoreProperty(2, value);
        }
    }
}

BhkNiCollisionObject::~BhkNiCollisionObject()
{
    --g_bhkNiCollisionObjectCount;
    if (body) {
        body->RemoveFromCurrentWorld();
    }
    SetBody(nullptr);
}
