// Source exposure: mixed. Drafted by claude-sonnet-5-5 from local instruction listings of the
// pinned image, with names from the community header; a byte match does not verify names.
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ApplyCollisionLayer, ApplyCollisionLayerAndGroup, FindCollisionObject: GUESS; unnamed callees, see the header
// EnableRigidConstraints, DisableRigidConstraints: GUESS; unnamed callees, see the header
// IsInvalid, FindBone, FindFlattenedBone: GUESS; unnamed callees, see the header
// NiAVObject::GetCollisionObject (non-const): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares it const, the const overload above is the already compared one
// Adapted bodies: none
// NiUpdateData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); time and the flag byte the compared code tests
// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x27 and the next link at 0x40
// UpdateTransformAndBounds, UpdateControllers: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
// Start, Stop, Update, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerformOpFunc: GUESS(low); the visitor the image forwards the object to, slot 1 is its call operator
// PostAttachParent: GUESS(low); file-local view carrying the NiAVObject update virtuals 2B to 30
// 0xee0e50 NiAVObject::UpdateTransformAndBounds
// 0xee09b0 NiAVObject::UpdateControllers
#include "NiAVObject_ee09b0.h"

class NiUpdateData
{
public:
    float time;                // 00
    std::uint8_t updateFlags;  // 04
    std::uint8_t unk05[3];     // 05
};

class NiTimeController : public NiObject
{
public:
    virtual void Start(float a_time);          // 25
    virtual void Stop();                       // 26
    virtual void Update(NiUpdateData& a_data);  // 27

    std::uint8_t unk10[0x30];  // 10
    NiTimeController* next;    // 40
};

// PostAttachParent: GUESS(low); a file-local view of NiAVObject that carries its update virtuals
// 2B to 30. They must not live on the shared NiAVObject stand-in, whose slot list stops earlier,
// or every class deriving from it would have its vtable shifted.
// NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the four uncalled slots omit their parameters
class PostAttachParent : public NiAVObject
{
public:
    virtual void SetSelectiveUpdateFlags();     // 2B
    virtual void UpdateDownwardPass();          // 2C
    virtual void UpdateSelectedDownwardPass();  // 2D
    virtual void UpdateRigidDownwardPass();     // 2E
    virtual void UpdateWorldBound();            // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
};

void NiAVObject::UpdateTransformAndBounds(NiUpdateData& a_data)
{
    if (TestBit(flags, 2)) {
        PostAttachParent* self = static_cast<PostAttachParent*>(this);
        self->UpdateWorldData(&a_data);
        self->UpdateWorldBound();
    }
}

void NiAVObject::UpdateControllers(NiUpdateData& a_data)
{
    if (a_data.updateFlags & 1) {
        for (NiTimeController* controller = controllers; controller; controller = controller->next) {
            controller->Update(a_data);
        }
    }
}
