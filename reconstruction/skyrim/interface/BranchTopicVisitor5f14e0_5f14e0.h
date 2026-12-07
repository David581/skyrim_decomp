// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::rumorTopicAdded, MenuTopicManager::StartGreeting: CRASHLOGGER_PDB(59818@2026.10.24); observed: called with three arguments, more than the PDB prototype lists
// BGSDialogueBranch, BGSDialogueBranch::startingTopic, TESTopic, TESTopic::data, DIALOGUE_DATA, DIALOGUE_DATA::topicFlags, DIALOGUE_DATA::subtype, kRumors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BranchTopicVisitor5f14e0, BranchTopicVisitor5f14e0::Visit, VisitResult, kStop, kContinue, g_menuTopicManager31df408, greetingTarget, branch, topic, manager, target, fromVisitor, unk00, unk20, unk30, unk34, unk38, gapB5, topicType: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

struct DIALOGUE_DATA
{
    enum Subtype : std::uint16_t
    {
        kRumors = 2,
    };

    std::uint8_t topicFlags;
    std::uint8_t topicType;
    Subtype      subtype;
};

class TESTopic
{
public:
    std::uint8_t  unk00[0x30];
    // 30
    DIALOGUE_DATA data;
};
static_assert(offsetof(TESTopic, data) == 0x30, "the topic data sits at 0x30");

class BGSDialogueBranch
{
public:
    std::uint8_t unk00[0x30];
    // 30
    TESTopic*    startingTopic;
};
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "the starting topic sits at 0x30");

class MenuTopicManager
{
public:
    void* StartGreeting(TESTopic* topic, TESObjectREFR* target, bool fromVisitor);

    std::uint8_t unk00[0xB4];
    // B4
    bool         rumorTopicAdded;
    std::uint8_t gapB5[0x3];
};
static_assert(offsetof(MenuTopicManager, rumorTopicAdded) == 0xB4, "the rumor flag sits at 0xB4");

extern MenuTopicManager* g_menuTopicManager31df408;

enum class VisitResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1,
};

// Offers each dialogue branch's starting topic to the topic manager; at most one rumor topic is added.
class BranchTopicVisitor5f14e0
{
public:
    VisitResult Visit(BGSDialogueBranch* branch);  // compared: 0x5f14e0

    std::uint8_t   unk00[0x18];
    // 18
    TESObjectREFR* greetingTarget;
};
static_assert(offsetof(BranchTopicVisitor5f14e0, greetingTarget) == 0x18, "the greeting target sits at 0x18");
