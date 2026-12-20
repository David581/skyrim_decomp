// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// MotionDrivenHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MotionDrivenHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlerTlsGuard, MotionInterface, GetMotionInterface, g_handlerTlsFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern thread_local std::int32_t g_handlerTlsFlag;

class MotionInterface
{
public:
    virtual ~MotionInterface();  // 00
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02
    virtual void Slot03();       // 03
    virtual void EnableMotion(); // 04 (offset 0x20)
};

class HandlerTlsGuard
{
public:
    std::int32_t saved;

    explicit HandlerTlsGuard(std::int32_t a_value) :
        saved(g_handlerTlsFlag)
    {
        g_handlerTlsFlag = a_value;
    }

    ~HandlerTlsGuard()
    {
        g_handlerTlsFlag = saved;
    }
};

class MotionDrivenHandler
{
public:
    static MotionInterface* GetMotionInterface(void* a_target);  // external
    bool Handle(void* a_target, const void* a_event);              // compared: 0x7ce770
};
