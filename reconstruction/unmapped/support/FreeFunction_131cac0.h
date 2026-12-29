// Source exposure: mixed (the pinned image listing, its strings and its RTTI through FreeFunction_13203c0.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_131c540.h at 9e081124d906 (CC0-1.0) using the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// Function131cac0: GUESS(low) STANDIN; unnamed factory for the operation constructed here
// a_session, a_input, a_client, a_settings, a_callback, memory, operation: GUESS(low); roles inferred from the constructor and ownership transfer
// Operation_13cadd0, DeleteOperation_131d8f0, Session, Input13203c0, Client13126d0, ClientPart8, SettingsRef, Response13203c0, UniquePtr13126d0, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13203c0.h"

UniquePtr13126d0<Operation_13cadd0> Function131cac0(
    const std::shared_ptr<Session>&       a_session,
    const Input13203c0* const&            a_input,
    Client13126d0* const&                 a_client,
    const SettingsRef&                    a_settings,
    UniquePtr13126d0<Response13203c0>&&   a_callback);  // compared: 0x131cac0
