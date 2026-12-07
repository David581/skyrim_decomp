// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDNotifications, HUDObject: EXE_RTTI
// HUDNotifications::RegisterHUDComponent, HUDObject::view, HUDObject::root, HUDNotifications::objectives, FxDelegateArgs, GFxValue, GFxValue::ObjectInterface, GFxValue::IsDisplayObject, ValueType, kDisplayObject, kTypeMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface::GetMember, GFxValue::ObjectInterface::SetArraySize: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::ReadMember, GFxValue::ResizeArray, GFxValue::owner, GFxValue::kind, GFxValue::spare0C, GFxValue::object, FxDelegateArgs::reply, FxDelegateArgs::target, FxDelegateArgs::movieView, FxDelegateArgs::values, FxDelegateArgs::valueCount, FxDelegateArgs::spare34, HUDNotifications::updateRoot, HUDNotifications::unk28, g_objectivesMember1976d20: GUESS(low)
// Adapted bodies: none known. The origin check reports the header's FxDelegateArgs::operator[] at similarity 0.83 to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 (MIT); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28, for FxDelegateArgs::operator[] (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h, for GFxValue::ReadMember, ResizeArray and IsDisplayObject (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstdint>

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_object, const char* a_member, GFxValue* a_out, bool a_displayObject) const;
        bool SetArraySize(void* a_object, std::uint32_t a_length);
    };

    enum ValueType : std::uint32_t
    {
        kDisplayObject = 0x08,
        kTypeMask = 0x8F,
    };

    GFxValue& operator=(const GFxValue& a_from);

    bool IsDisplayObject() const { return (kind & kTypeMask) == kDisplayObject; }

    // Reads a named member of this object into a_out.
    bool ReadMember(const char* a_member, GFxValue* a_out) const
    {
        return owner->GetMember(object, a_member, a_out, IsDisplayObject());
    }

    // Sets the length of this array object.
    bool ResizeArray(std::uint32_t a_length)
    {
        return owner->SetArraySize(object, a_length);
    }

    ObjectInterface* owner;
    std::uint32_t kind;
    std::uint32_t spare0C;
    void* object;
};
static_assert(sizeof(GFxValue) == 0x18, "scaleform value size");

class FxDelegateArgs
{
public:
    const GFxValue& operator[](std::uint32_t a_index) const { return values[a_index]; }

    GFxValue reply;
    void* target;
    void* movieView;
    const GFxValue* values;
    std::uint32_t valueCount;
    std::uint32_t spare34;
};

// the member name the quest notification movie keeps its objective list under
extern const char g_objectivesMember1976d20[];

class HUDObject
{
public:
    virtual ~HUDObject();

    void* view;
    GFxValue root;
};

class HUDNotifications : public HUDObject
{
public:
    // Takes the movie objects from the registration call and sizes the objective list.
    void RegisterHUDComponent(FxDelegateArgs& a_params);  // compared: 0x936a80

    std::uint8_t unk28[0x18];
    GFxValue updateRoot;
    GFxValue objectives;
};
