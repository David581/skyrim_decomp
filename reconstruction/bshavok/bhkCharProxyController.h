// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling names; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers; one inline body adapted, below.
// Adapted bodies: CFilter::GetLayer resembles hkpCollidable::GetCollisionLayer in include/RE/H/hkpCollidable.h of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), here reading CFilter::filter.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:80351 resembles CFilter::GetGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharProxyController, bhkCharProxyController::ContactPointRemovedCallback, hkpCharacterProxy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterProxyListener, hkpRootCdPoint, hkpCollidable, hkpTypedBroadPhaseHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// COL_LAYER: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only kCharController is declared
// kCharController, broadPhaseHandle, collisionFilterInfo, rootCollidableB, a_proxy, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// GetLayer, GetGroup: SYMBOLS(tesv-2013-map); f3_decomp also declares CFilter and CFilter::GetGroup in a staging file, which the label checker does not resolve
// hkpCharacterProxyListener::~hkpCharacterProxyListener, hkpCharacterProxyListener::ContactPointRemovedCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterProxyListener::ProcessConstraintsCallback, hkpCharacterProxyListener::ContactPointAddedCallback, a_manifold, a_input, hkArray, hkpSimplexSolverInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkCharacterController.h"

class hkpCharacterProxy;
class hkpSimplexSolverInput;
template <class T>
class hkArray;

enum class COL_LAYER
{
    kCharController = 30
};

class CFilter
{
public:
    // Returns the low seven bits of filter as a COL_LAYER.
    COL_LAYER GetLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }

    // Returns the high 16 bits of filter.
    std::uint32_t GetGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

struct hkpTypedBroadPhaseHandle
{
    std::uint8_t  unk00[0x8];           // 0
    std::uint32_t collisionFilterInfo;  // 8
};

class hkpCollidable
{
public:
    std::uint8_t             unk00[0x24];       // 00
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "broadPhaseHandle offset");

struct hkpRootCdPoint
{
    std::uint8_t         unk00[0x30];      // 00
    const hkpCollidable* rootCollidableB;  // 30
};
static_assert(offsetof(hkpRootCdPoint, rootCollidableB) == 0x30, "rootCollidableB offset");

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();  // 00
    virtual void ProcessConstraintsCallback(const hkpCharacterProxy* a_proxy, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input);  // 01
    virtual void ContactPointAddedCallback(const hkpCharacterProxy* a_proxy, const hkpRootCdPoint& a_point);  // 02
    virtual void ContactPointRemovedCallback(const hkpCharacterProxy* a_proxy, const hkpRootCdPoint& a_point);  // 03
};

class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    void ContactPointRemovedCallback(const hkpCharacterProxy* a_proxy, const hkpRootCdPoint& a_point) override;  // 03
};
static_assert(offsetof(bhkCharProxyController, contactPointsCount) == 0x324, "contactPointsCount offset");
