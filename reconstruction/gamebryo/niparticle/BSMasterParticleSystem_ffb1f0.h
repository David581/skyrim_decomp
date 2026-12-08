// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// BSMasterParticleSystem, NiNode: EXE_RTTI
// NiNode::LoadBinary, NiStream, NiStream::iStr, NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMasterParticleSystem::LoadBinary, BSMasterParticleSystem::maxEmitterObj: CRASHLOGGER_PDB(59818@2026.10.24)
// maxParticlesPerFrame, destroyWhenNotInUse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// absoluteCurrentPos, readFn, vslot_NN, unknown00, nodeBytes, unknown128, unk167, FinishNodeLoadee51a0: GUESS(low)
// Reader: GUESS(low)
// ReadShort, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using Reader = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();

    std::uint32_t absoluteCurrentPos;
    std::uint32_t unk0C;
    Reader* readFn;
};

class NiStream
{
public:
    std::uint8_t unknown00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(NiStream, iStr) == 0x298, "input stream offset");

class NiNode
{
public:
    virtual ~NiNode();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void vslot_06();
    virtual void vslot_07();
    virtual void vslot_08();
    virtual void vslot_09();
    virtual void vslot_0A();
    virtual void vslot_0B();
    virtual void vslot_0C();
    virtual void vslot_0D();
    virtual void vslot_0E();
    virtual void vslot_0F();
    virtual void vslot_10();
    virtual void vslot_11();
    virtual void vslot_12();
    virtual void vslot_13();
    virtual void vslot_14();
    virtual void vslot_15();
    virtual void vslot_16();
    virtual void vslot_17();
    virtual void LoadBinary(NiStream& stream);  // 18

protected:
    std::uint8_t nodeBytes[0x120];
};
static_assert(sizeof(NiNode) == 0x128, "node size");

class BSMasterParticleSystem : public NiNode
{
public:
    void LoadBinary(NiStream& stream) override;

private:
    std::uint8_t unknown128[0x3A];
    std::uint16_t maxEmitterObj;
    std::uint16_t maxParticlesPerFrame;
    bool destroyWhenNotInUse;
    std::uint8_t unk167;
};
static_assert(0x168 == sizeof(BSMasterParticleSystem), "particle system master object size");

// guess: a follow-up routine the loader calls last with the stream.
void FinishNodeLoadee51a0(NiStream& stream);
