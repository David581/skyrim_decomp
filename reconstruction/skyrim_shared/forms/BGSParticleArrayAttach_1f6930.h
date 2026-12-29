// Source exposure: mixed (names of the Fallout 4 sibling decompilation; class names and bases from the image's RTTI; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSParticleArrayAttach, BGSParticleArrayAttach::EmitterPolicy, BGSParticleArrayAttach::ClearEmitterPolicy, BSAttachTechniques::BSAttachTechnique, BSAttachTechniques::AttachTechniqueInput, NiNode: EXE_RTTI
// AttachTechniqueInput::current3DRoot, AttachTechniqueInput::attachedArt, AttachTechniqueInput::attachPoint, BGSParticleArrayAttach::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// EmitterPolicy::Visit, EmitterPolicy::Complete, EmitterPolicyScope, EmitterPolicyScope::policy, ForEachEmitter1f7720, TechniqueSlot01, inputUnk1C, input, root, scope, emitter: GUESS(low)
// BSAttachTechnique::Init, BGSParticleArrayAttach::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140170000_1_f4.cpp
#pragma once

#include <cstdint>

class NiNode;

namespace BSAttachTechniques
{
    struct AttachTechniqueInput
    {
        virtual ~AttachTechniqueInput();

        NiNode*       current3DRoot;
        // 0x10
        NiNode*       attachedArt;
        std::uint32_t attachPoint;
        std::uint32_t inputUnk1C;
    };

    class BSAttachTechnique
    {
    public:
        virtual ~BSAttachTechnique();
        virtual bool TechniqueSlot01(AttachTechniqueInput& input);
        virtual bool Func2(AttachTechniqueInput& input);
        // Prepares the technique once.
        virtual void Init();
    };
}

class BGSParticleArrayAttach : public BSAttachTechniques::BSAttachTechnique
{
public:
    // A per-emitter action applied over an attached model; Complete runs once after the walk.
    class EmitterPolicy
    {
    public:
        virtual ~EmitterPolicy() {}
        virtual void Visit(void* emitter) = 0;
        virtual void Complete() = 0;
    };

    class ClearEmitterPolicy : public EmitterPolicy
    {
    public:
        ~ClearEmitterPolicy() override {}
        void Visit(void* emitter) override;
        void Complete() override;
    };

    bool Func2(BSAttachTechniques::AttachTechniqueInput& input) override;  // compared: 0x1f6930
    void Init() override;                                                  // compared: 0x1f6980
};

// Holds the policy for the walk and lets it finish when the walk is over.
struct EmitterPolicyScope
{
    explicit EmitterPolicyScope(BGSParticleArrayAttach::EmitterPolicy* held) :
        policy(held)
    {
    }

    ~EmitterPolicyScope()
    {
        policy->Complete();
    }

    BGSParticleArrayAttach::EmitterPolicy* policy;
};

// Applies the scoped policy to every particle emitter under the root.
void ForEachEmitter1f7720(NiNode* root, EmitterPolicyScope& scope);
