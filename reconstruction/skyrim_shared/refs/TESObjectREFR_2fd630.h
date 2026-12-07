// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, RefrPrimaryBase, RefrEventSink, RefrEvent, RefrEventSource, Function2fd630, unk08, unk10, unk18, unk20, unk28, unk30, handle: GUESS(low)
// QueueNotify54a420, PostRefr54a2a0, ResolveTarget2f60c0, DispatchTarget5504b0, g_refrNotifier31df418, g_refrDispatcher31df410, RefrNotifier, RefrDispatcher, RefrTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

struct RefrNotifier;
struct RefrDispatcher;
struct RefrTarget;

struct RefrEvent
{
    std::uint64_t handle;
};

struct RefrEventSource;

class RefrPrimaryBase
{
public:
    virtual ~RefrPrimaryBase();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};

class RefrEventSink
{
public:
    virtual ~RefrEventSink();
    virtual std::int32_t Function2fd630(const RefrEvent* evt, RefrEventSource* source) = 0;
};

class TESObjectREFR : public RefrPrimaryBase, public RefrEventSink
{
public:
    std::int32_t Function2fd630(const RefrEvent* evt, RefrEventSource* source) override;
};
static_assert(sizeof(RefrPrimaryBase) == 0x38, "primary base spans 0x38 bytes");

void QueueNotify54a420(RefrNotifier* notifier, RefrEventSource* source);
std::int32_t PostRefr54a2a0(RefrNotifier* notifier, TESObjectREFR* refr);
RefrTarget* ResolveTarget2f60c0(TESObjectREFR* refr, std::uint64_t* outSlot);
std::int32_t DispatchTarget5504b0(RefrDispatcher* dispatcher, RefrTarget* target);
extern RefrNotifier* g_refrNotifier31df418;
extern RefrDispatcher* g_refrDispatcher31df410;
