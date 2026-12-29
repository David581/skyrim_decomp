// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearch, CombatNavmeshSearchT, CombatPathingSearchPolicyStandard, CombatPathingRequest, CombatPathBuilder: EXE_RTTI
// CombatNavmeshSearch::CombatNavmeshSearch, CombatPathingRequest::SetupSearch, CombatNavmeshSearch::request, CombatNavmeshSearch::builder, CombatPathingSearchPolicyStandard::Setup, CombatPathBuilder::solution: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// CombatNavmeshSearch::searchState, CombatNavmeshSearch::kFailed, CombatPathingRequest::unk10, CombatPathingRequest::unk58, CombatPathSolution, CombatPathSolution::unkA9: GUESS(low)
// CombatPathingSearchPolicyStandard::unk00, CombatPathingSearchPolicyStandard::unk08, CombatPathingSearchPolicyStandard::unk09, CombatPathingSearchPolicyStandard::unk0A, CombatPathingSearchPolicyStandard::unk0B: GUESS(low)
// CombatPathingRequestPtr, PathPoint: GUESS(low); the request pointer is only passed on
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_a_f2.cpp:14
// Resembles the sibling source above, for PathPoint::operator= (its NiPoint3 has the same operator; the author had opened that file for another unit before drafting and cannot tell whether the operator was taken from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_8_f2.cpp:34
// Resembles the last sibling source above, for PathPoint::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearch;
class CombatPathingRequestPtr;

// Three coordinates that start as zero.
struct PathPoint
{
    PathPoint& operator=(const PathPoint& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct CombatPathSolution
{
    std::uint8_t unk00[0xA9];  // 00
    bool         unkA9;        // A9
};

class CombatPathBuilder
{
public:
    std::uint8_t        unk00[0x10];  // 00
    CombatPathSolution* solution;     // 10
};

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();                           // 00
    virtual void Slot01();                                     // 01
    virtual void Slot02();                                     // 02
    virtual void Slot03();                                     // 03
    virtual void Slot04();                                     // 04
    virtual void Slot05();                                     // 05
    virtual void Slot06();                                     // 06
    virtual bool SetupSearch(CombatNavmeshSearch* a_search);  // 07

    std::uint64_t unk08;        // 08
    PathPoint     unk10;        // 10
    std::uint8_t  unk1C[0x3C];  // 1C
    PathPoint     unk58;        // 58
};
static_assert(offsetof(CombatPathingRequest, unk58) == 0x58, "CombatPathingRequest::unk58 offset");

class CombatNavmeshSearch
{
public:
    enum State : std::uint32_t
    {
        kFailed = 2
    };

    CombatNavmeshSearch(CombatPathBuilder* a_builder, const CombatPathingRequestPtr& a_request);  // callee at 0x8e1d60, declared only
    virtual ~CombatNavmeshSearch();                                                               // callee at 0x860940, declared only

    std::uint8_t          unk008[0x158];  // 008
    CombatPathBuilder*    builder;        // 160
    CombatPathingRequest* request;        // 168
    std::uint8_t          unk170[0x70];   // 170
    State                 searchState;    // 1E0
};
static_assert(offsetof(CombatNavmeshSearch, request) == 0x168, "CombatNavmeshSearch::request offset");
static_assert(sizeof(CombatNavmeshSearch) == 0x1E8, "CombatNavmeshSearch size");

class CombatPathingSearchPolicyStandard
{
public:
    CombatPathingSearchPolicyStandard() : unk00(0), unk08(false), unk09(false), unk0B(false) {}

    void Setup(CombatNavmeshSearch* a_search);  // callee at 0x8e4420, declared only

    std::uint64_t unk00;  // 00
    bool          unk08;  // 08
    bool          unk09;  // 09
    bool          unk0A;  // 0A
    bool          unk0B;  // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard) == 0x10, "CombatPathingSearchPolicyStandard size");

// A navigation mesh search made of the policy that picks the goal and the policy that picks the way.
template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT : public CombatNavmeshSearch, public GoalPolicy, public SearchPolicy
{
public:
    CombatNavmeshSearchT(CombatPathBuilder* a_builder, const CombatPathingRequestPtr& a_request);
    virtual ~CombatNavmeshSearchT();
};
