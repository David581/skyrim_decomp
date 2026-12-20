// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB label below).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf9d8e0 (reconstruction/gamebryo/niparticle/BSPSysHavokUpdateModifier_f9d8e0.cpp). Stamped as a twin of matched 0xfa9b90 (gamebryo/niparticle/NiPSysColliderManager_fa9ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysCollider: EXE_RTTI
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_dest: GUESS(low)
// a_stream, a_cloning: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// Owner899dd0, NiPSysModifier, LinkObject, m_spColliders: GUESS(low) STANDIN
#pragma once
#include "NiPSysColliderManager_fa9ae0.h"

class Owner899dd0 : public NiPSysModifier
{
public:
    void CopyMembers(Owner899dd0* a_dest, NiCloningProcess& a_cloning);
    void LinkObject(NiStream& a_stream) override;

    NiPointer<NiPSysCollider> m_spColliders;  // 30
};
static_assert(offsetof(Owner899dd0, m_spColliders) == 0x30, "Owner899dd0 m_spColliders offset");
