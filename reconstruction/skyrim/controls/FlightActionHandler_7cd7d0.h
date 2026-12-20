// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// FlightActionHandler, FlightActor, FlightTaskQueue, g_flightTaskQueue, IsAsyncTaskMode: GUESS(low) STANDIN
// FlightActionHandler::Handle_140721B50: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlightActor
{
    void SetActionA(bool a_flag);         // external
    void SetActionB(std::uint32_t a_val); // external
};

struct FlightTaskQueue
{
    void QueueActionA(FlightActor* a_actor, bool a_flag);         // external
    void QueueActionB(FlightActor* a_actor, std::uint32_t a_val); // external
};

extern FlightTaskQueue* g_flightTaskQueue;
bool IsAsyncTaskMode();  // external

class FlightActionHandler
{
public:
    bool Handle_140721B50(FlightActor* a_actor);  // compared: 0x7cd7d0
};
