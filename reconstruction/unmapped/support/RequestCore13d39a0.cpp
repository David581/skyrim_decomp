// Source exposure: mixed (the pinned image listing and its exception data; CrashLogger PDB function boundaries through the included headers).
// Code origin: the parts and their constructors are those of the merged FreeFunction_13d3800.h, the other constructor of this class; member names follow the merged ReplyRequest.h and ServiceRequestBase_13d41d0.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d39a0 RequestCore13d39a0::RequestCore13d39a0
// Adapted bodies: the constructor, from Object_13d3800::Object_13d3800 in unmapped/support/FreeFunction_13d3800.cpp (this project, CC0-1.0)
#include "RequestCore13d39a0.h"

// Prepares a request to one of the services: the address is that of the service with a_path behind it, and everything else starts empty.
RequestCore13d39a0::RequestCore13d39a0(std::uint32_t a_service, const char* a_path, std::uint32_t a_method, bool a_isSecure, bool a_hidesHeaders) :
    service(a_service),
    port(0),
    services(FindServices13d39a0()),
    method(a_method),
    url(MakeAddress13d6510(FindServices13d39a0(), a_service, a_path)),
    isSecure(a_isSecure),
    hidesHeaders(a_hidesHeaders),
    unk21F98(false),
    playerId(0),
    secondPlayerId(0),
    outputPlayerId(0)
{
}
