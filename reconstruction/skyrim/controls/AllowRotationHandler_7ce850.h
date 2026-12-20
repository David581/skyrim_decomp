// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// AllowRotationHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// AllowRotationHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlerTlsGuard, RotationInterface, GetRotationInterface, g_handlerTlsFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern thread_local std::int32_t g_handlerTlsFlag;

class RotationInterface
{
public:
    virtual ~RotationInterface();   // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual void Slot04();          // 04
    virtual void AllowRotation();   // 05 (offset 0x28)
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

class AllowRotationHandler
{
public:
    static RotationInterface* GetRotationInterface(void* a_target);  // external
    bool Handle(void* a_target, const void* a_event);                // compared: 0x7ce850
};
