// Source exposure: mixed (the pinned image listing, its strings and its RTTI through FreeFunction_13203c0.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_131c540.cpp at 9e081124d906 (CC0-1.0) using the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131cac0 Function131cac0
// Adapted bodies: Function131c540 from reconstruction/unmapped/support/FreeFunction_131c540.cpp at 9e081124d906 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_131cac0.h"

// Creates a session operation and returns it with its deleter.
UniquePtr13126d0<Operation_13cadd0> Function131cac0(
    const std::shared_ptr<Session>&       a_session,
    const Input13203c0* const&            a_input,
    Client13126d0* const&                 a_client,
    const SettingsRef&                    a_settings,
    UniquePtr13126d0<Response13203c0>&&   a_callback)
{
    void* memory = gGlobalAllocFn(sizeof(Operation_13cadd0));
    Operation_13cadd0* operation = ::new (memory) Operation_13cadd0(
        a_session,
        a_input,
        static_cast<ClientPart8*>(a_client),
        a_settings,
        std::move(a_callback));
    return UniquePtr13126d0<Operation_13cadd0>(operation, &DeleteOperation_131d8f0);
}
