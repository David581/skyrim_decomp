// Source exposure: mixed (the pinned image, CrashLogger layouts, community declarations through hkpBoxBoxAgent_c79c20.h).
// Code origin: declarations inferred from the pinned image and the labelled layouts.
// SPDX-License-Identifier: CC0-1.0
// hkpAgent3ProcessInput, m_bodyA, m_bodyB, m_overrideBodyA, m_input, m_contactMgr, m_aTb, m_distAtT1: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkpAgentEntry, hkpProcessCollisionOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// BoxAgentData, contactPoints, numContactPoints, unk20, unk22: GUESS(medium) STANDIN; the same contact array and count as in hkpBoxBoxAgent
// ProcessBoxPair, a_input, a_entry, a_data, a_out, g_timerBoxPair: GUESS(medium); a box collision callback with the agent processing signature
#pragma once

#include "hkpBoxBoxAgent_c79c20.h"
#include "generated/crashlogger_pdb/types/hkpAgentEntry.h"

extern const char g_timerBoxPair[];  // rva: 0x1a11b98

struct hkpProcessCollisionOutput;

struct hkpAgent3ProcessInput
{
    const hkpCdBody*      m_bodyA;
    const hkpCdBody*      m_bodyB;
    const hkpCdBody*      m_overrideBodyA;
    const CollisionInput* m_input;
    hkpContactMgr*        m_contactMgr;
    hkTransform           m_aTb;
    float                 m_distAtT1;
};
static_assert(offsetof(hkpAgent3ProcessInput, m_aTb) == 0x30, "relative transform offset");
static_assert(sizeof(hkpAgent3ProcessInput) == 0x80, "agent input size");

struct BoxAgentData
{
    BoxBoxContactPoint contactPoints[8];
    std::uint8_t       unk20;
    std::uint8_t       numContactPoints;
    std::uint8_t       unk22[0x1E];
};
static_assert(offsetof(BoxAgentData, numContactPoints) == 0x21, "contact count offset");
static_assert(sizeof(BoxAgentData) == 0x40, "agent data stride");

void* ProcessBoxPair(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, BoxAgentData* a_data, void*, hkpProcessCollisionOutput* a_out);
