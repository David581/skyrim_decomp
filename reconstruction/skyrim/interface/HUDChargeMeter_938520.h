// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDChargeMeter, HUDObject, IUIMessageData, HUDData: EXE_RTTI
// HUDObject::view, HUDObject::root, GFxValue, GFxValue::ObjectInterface, GFxValue::IsDisplayObject, ValueType, kDisplayObject, kTypeMask, UIMessage, UIMessage::type, UIMessage::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDChargeMeter::ProcessMessage, HUDObject::ProcessMessage, GFxValue::ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::CallMethod, GFxValue::owner, GFxValue::kind, GFxValue::spare0C, GFxValue::object, UIMessage::unk00, UIMessage::spare0C, HUDData::kind, HUDData::kChargeMeterFadeOut, IUIMessageData::messageHeader08, HUDChargeMeter::leftCharge, HUDChargeMeter::rightCharge, g_fadeOutChargeMetersMethod1976bf0, g_lastLeftCharge20bac28, g_lastRightCharge20bac2c, g_leftMeterShown32566a0, g_rightMeterShown32566a1, kUpdate, Kind, Type: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h, for GFxValue::IsDisplayObject and CallMethod (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool Invoke(void* object, GFxValue* result, const char* method, const GFxValue* args, std::uint64_t argCount, bool displayObject);
    };

    enum ValueType : std::uint32_t
    {
        kDisplayObject = 0x08,
        kTypeMask = 0x8F,
    };

    bool IsDisplayObject() const { return (kind & kTypeMask) == kDisplayObject; }

    // Calls a method of this object with no arguments, ignoring the result.
    bool CallMethod(const char* method)
    {
        return owner->Invoke(object, nullptr, method, nullptr, 0, IsDisplayObject());
    }

    ObjectInterface* owner;
    std::uint32_t kind;
    std::uint32_t spare0C;
    void* object;
};
static_assert(sizeof(GFxValue) == 0x18, "scaleform value size");

class IUIMessageData
{
public:
    virtual ~IUIMessageData();

    std::uint64_t messageHeader08;
};

class HUDData : public IUIMessageData
{
public:
    enum Kind : std::uint32_t
    {
        kChargeMeterFadeOut = 0x19,
    };

    // 10
    Kind kind;
};

struct UIMessage
{
    enum Type : std::uint32_t
    {
        kUpdate = 0,
    };

    std::uint64_t unk00;
    // 08
    Type type;
    std::uint32_t spare0C;
    // 10
    IUIMessageData* data;
};

// the movie method that fades both charge meters out
extern const char g_fadeOutChargeMetersMethod1976bf0[];

extern float g_lastLeftCharge20bac28;
extern float g_lastRightCharge20bac2c;
extern bool g_leftMeterShown32566a0;
extern bool g_rightMeterShown32566a1;

class HUDObject
{
public:
    virtual ~HUDObject();
    // slot order in the vtable not established here
    virtual bool ProcessMessage(UIMessage* message);

    void* view;
    GFxValue root;
};

class HUDChargeMeter : public HUDObject
{
public:
    // Fades the meters out on the matching HUD update and forgets the last shown charges.
    bool ProcessMessage(UIMessage* message) override;

    float leftCharge;
    float rightCharge;
};
static_assert(sizeof(HUDChargeMeter) == 0x30, "charge meter size");
