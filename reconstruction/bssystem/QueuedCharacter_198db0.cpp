// Source exposure: mixed (community headers; sibling and merged headers of this reconstruction; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x198db0 QueuedCharacter::QueueModels
// Adapted bodies: none.
#include "QueuedCharacter_198db0.h"

constexpr std::uint32_t kBipedContext = 0x68;
constexpr std::uint32_t kHeadContext = 0x53;

// Not compared here: this body stands inside the compared one. Every queued actor has the actor's permanent magic preloaded, then queues the models of the reference.
inline void QueuedActor::QueueModels()
{
    const AutoMemContext context(memContext);
    const ObjectRefHandle refHandle = hRef;
    const RefPointer198db0 ref(refHandle);
    if (ref) {
        Actor* const actor = AsActor(ref.get());
        if (actor) {
            actor->PreloadPermanentMagic();
        }
    }
    QueuedReference::QueueModels();
}

// Makes the queued head, starts it and keeps it.
inline void QueuedCharacter::QueueHead(std::uint32_t a_priority, const ObjectRefHandle& a_handle)
{
    const AutoMemContext context(kHeadContext);
    const BSTSmartPointer<QueuedHead> head(new QueuedHead(a_priority, this, a_handle));
    head->BeginProcessing();
    queuedHead = head;
}

// Gives the queued character its biped if it has none, has the parts queued and, for a race with face data, queues
// the head; then does the work of every queued actor.
void QueuedCharacter::QueueModels()
{
    const AutoMemContext context(memContext);
    const ObjectRefHandle refHandle = hRef;
    const RefPointer198db0 ref(refHandle);
    if (ref) {
        TESNPC* const npc = static_cast<TESNPC*>(ref->objectReference);
        BSTSmartPointer<BipedAnim> biped = ref->GetBiped2();
        if (!biped) {
            const AutoMemContext bipedContext(kBipedContext);
            biped = new BipedAnim(ref.get(), false);
            ref->SetBiped(biped);
        }
        if (biped) {
            bool initWorn = false;
            Actor* const actor = AsActor(ref.get());
            // NOTE: original: the actor is not tested here, while QueuedActor::QueueModels tests it.
            if (actor->parentCell && actor->parentCell->HasFlagBit13() && !actor->Get3D2() && actor->UpdateSkyCellSkin()) {
                initWorn = true;
            }
            if (actor->currentProcess && actor->currentProcess->Function724660(0x40)) {
                initWorn = true;
            }
            npc->InitParts(ref.get(), biped, initWorn);
            biped->Function219e20(GetPriority(), &unk2E8, this);
            if (actor->currentProcess && !actor->currentProcess->Function724660(0x20)) {
                actor->currentProcess->Clear3DUpdateFlags();
            }
            if (npc->race->data.UsesFaceGenHead() && !ref->GetFaceNodeSkinned()) {
                QueueHead(GetPriority(), ref->GetHandle());
            }
        }
        QueuedActor::QueueModels();
    }
}
