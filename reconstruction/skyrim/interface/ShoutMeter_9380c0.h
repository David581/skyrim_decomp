// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x9380c0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for HUDMeter.
// ShoutMeter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutMeter::ProcessMessage: CRASHLOGGER_PDB(59818@2026.10.24); ShoutMeter::ProcessMessage_140881B80
// GFxValue::ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDMeter, GFxObjectInterface, UIMessageData, UIMessage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxObjectInterface
{
    bool Invoke(
        void* a_data,
        void* a_result,
        const char* a_name,
        const void* a_args,
        std::uint64_t a_numArgs,
        bool a_isDisplayObj);  // external
};

struct UIMessageData
{
    std::uint8_t unknown00[0x10];  // 00
    std::uint32_t code;            // 10
};
static_assert(offsetof(UIMessageData, code) == 0x10, "code offset");

struct UIMessage
{
    std::uint8_t unknown00[0x8];   // 00
    std::uint32_t type;            // 08
    std::uint32_t pad0C;           // 0C
    UIMessageData* data;           // 10
};
static_assert(offsetof(UIMessage, type) == 0x08, "type offset");
static_assert(offsetof(UIMessage, data) == 0x10, "data offset");

struct GFxValue
{
    enum ValueType : std::uint32_t
    {
        kTypeMask = 0x8F,
        kDisplayObject = 0x08
    };

    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    bool Invoke(const char* a_name)
    {
        return objIface->Invoke(objData, nullptr, a_name, nullptr, 0, IsDisplayObject());
    }

    GFxObjectInterface* objIface;  // 00
    std::uint32_t type;            // 08
    std::uint32_t pad0C;           // 0C
    void* objData;                 // 10
};
static_assert(offsetof(GFxValue, type) == 0x08, "type offset");
static_assert(offsetof(GFxValue, objData) == 0x10, "objData offset");

class HUDMeter
{
public:
    virtual ~HUDMeter();  // 00

    void* root;                  // 08
    GFxValue movieObj;           // 10
    std::uint8_t unknown28[0x8]; // 28
    const char* callbackName;    // 30
};
static_assert(offsetof(HUDMeter, root) == 0x08, "root offset");
static_assert(offsetof(HUDMeter, movieObj) == 0x10, "movieObj offset");
static_assert(offsetof(HUDMeter, callbackName) == 0x30, "callbackName offset");

class ShoutMeter : public HUDMeter
{
public:
    bool ProcessMessage(UIMessage* a_message);  // compared: 0x9380c0
};
