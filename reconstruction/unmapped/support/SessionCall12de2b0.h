// Source exposure: mixed (the pinned image listing; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/FreeFunction_1305bc0.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// SessionCall12de2b0, Submit, Argument134a090, Argument134c460, Argument134dc00, Argument134f820, Argument135c2e0, Argument135d370, Argument135e3f0, Argument135f330, Argument1361ca0, Argument13671e0, Argument13684e0, Argument1368f70, Argument1371210, Operation12d6e00, Operation12d6e80, Operation12d6f00, Operation12d6f40, Operation12d7300, Operation12d7340, Operation12d7380, Operation12d73c0, Operation12d7480, Operation12d7780, Operation12d77c0, Operation12d7800, Operation12d7c00: GUESS(low) STANDIN; original names are unknown
// Argument, Destroy, Operation, Response, a_argument, a_factory, a_operation, a_response, a_session, a_sessionId, response, session: GUESS(low)
// 0x23040: OBSERVED; the size of a request, as the calls allocate it
// WebRequest: from bssystem/WebRequest_1353b50.h, labelled there
// Function1305bc0: from unmapped/support/FreeFunction_1305bc0.h, labelled there
// Create, CreateForSession13115a0, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, kNoSession, kNotReady, MakeOperation, PostRequest13485b0, queue, Response12da290, Response12da550, Response12da600, Response12daa20, Response12dac30, Response12dace0, Response12dae40, Response12db520, ResponseFactory, ServiceError, ServiceHolder, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstdint>
#include <memory>
#include <utility>

#include "../../bssystem/WebRequest_1353b50.h"
#include "FreeFunction_1305bc0.h"
#include "ServiceQueue_13485b0.h"

// What each request is asked to do; passed on unread.
struct Argument134a090;
struct Argument134c460;
struct Argument134dc00;
struct Argument134f820;
struct Argument135c2e0;
struct Argument135d370;
struct Argument135e3f0;
struct Argument135f330;
struct Argument1361ca0;
struct Argument13671e0;
struct Argument13684e0;
struct Argument1368f70;
struct Argument1371210;

// The requests that the calls queue. What each one does is a guess from the path and the values that it sends. Each constructor is
// compared in a unit of its own, where the session and the response have types of their own; here they have the types of the queue.

// guess: cancels an upload.
class Operation12d6e00 : public WebRequest<Response12da290>
{
public:
    Operation12d6e00(std::shared_ptr<ServiceSession> a_session, const Argument134a090& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x134a090

    static void Destroy(void* a_operation);  // 0x12d6e00
};
static_assert(sizeof(Operation12d6e00) == 0x23040, "Operation12d6e00 size");

// guess: says that an upload is complete.
class Operation12d6e80 : public WebRequest<Response12da290>
{
public:
    Operation12d6e80(std::shared_ptr<ServiceSession> a_session, const Argument134c460& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x134c460

    static void Destroy(void* a_operation);  // 0x12d6e80
};
static_assert(sizeof(Operation12d6e80) == 0x23040, "Operation12d6e80 size");

// guess: makes a new collection.
class Operation12d6f00 : public WebRequest<Response12da550>
{
public:
    Operation12d6f00(std::shared_ptr<ServiceSession> a_session, const Argument134dc00& a_argument, ServiceHolder<Response12da550>&& a_response);  // 0x134dc00

    static void Destroy(void* a_operation);  // 0x12d6f00
};
static_assert(sizeof(Operation12d6f00) == 0x23040, "Operation12d6f00 size");

// guess: makes a new content item.
class Operation12d6f40 : public WebRequest<Response12da600>
{
public:
    Operation12d6f40(std::shared_ptr<ServiceSession> a_session, const Argument134f820& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x134f820

    static void Destroy(void* a_operation);  // 0x12d6f40
};
static_assert(sizeof(Operation12d6f40) == 0x23040, "Operation12d6f40 size");

// guess: asks about an upload.
class Operation12d7300 : public WebRequest<Response12dae40>
{
public:
    Operation12d7300(std::shared_ptr<ServiceSession> a_session, const Argument135c2e0& a_argument, ServiceHolder<Response12dae40>&& a_response);  // 0x135c2e0

    static void Destroy(void* a_operation);  // 0x12d7300
};
static_assert(sizeof(Operation12d7300) == 0x23040, "Operation12d7300 size");

// guess: asks for the collections of the player.
class Operation12d7340 : public WebRequest<Response12dac30>
{
public:
    Operation12d7340(std::shared_ptr<ServiceSession> a_session, const Argument135d370& a_argument, ServiceHolder<Response12dac30>&& a_response);  // 0x135d370

    static void Destroy(void* a_operation);  // 0x12d7340
};
static_assert(sizeof(Operation12d7340) == 0x23040, "Operation12d7340 size");

// guess: asks for a list of content items.
class Operation12d7380 : public WebRequest<Response12dace0>
{
public:
    Operation12d7380(std::shared_ptr<ServiceSession> a_session, const Argument135e3f0& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x135e3f0

    static void Destroy(void* a_operation);  // 0x12d7380
};
static_assert(sizeof(Operation12d7380) == 0x23040, "Operation12d7380 size");

// guess: asks for the content items that the player has marked.
class Operation12d73c0 : public WebRequest<Response12dace0>
{
public:
    Operation12d73c0(std::shared_ptr<ServiceSession> a_session, const Argument135f330& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x135f330

    static void Destroy(void* a_operation);  // 0x12d73c0
};
static_assert(sizeof(Operation12d73c0) == 0x23040, "Operation12d73c0 size");

// guess: asks for the content items that the player is subscribed to.
class Operation12d7480 : public WebRequest<Response12dace0>
{
public:
    Operation12d7480(std::shared_ptr<ServiceSession> a_session, const Argument1361ca0& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x1361ca0

    static void Destroy(void* a_operation);  // 0x12d7480
};
static_assert(sizeof(Operation12d7480) == 0x23040, "Operation12d7480 size");

// guess: asks for a list of bundles.
class Operation12d7780 : public WebRequest<Response12daa20>
{
public:
    Operation12d7780(std::shared_ptr<ServiceSession> a_session, const Argument13671e0& a_argument, ServiceHolder<Response12daa20>&& a_response);  // 0x13671e0

    static void Destroy(void* a_operation);  // 0x12d7780
};
static_assert(sizeof(Operation12d7780) == 0x23040, "Operation12d7780 size");

// guess: asks for a list of collections.
class Operation12d77c0 : public WebRequest<Response12dac30>
{
public:
    Operation12d77c0(std::shared_ptr<ServiceSession> a_session, const Argument13684e0& a_argument, ServiceHolder<Response12dac30>&& a_response);  // 0x13684e0

    static void Destroy(void* a_operation);  // 0x12d77c0
};
static_assert(sizeof(Operation12d77c0) == 0x23040, "Operation12d77c0 size");

// guess: asks for a list of content.
class Operation12d7800 : public WebRequest<Response12dace0>
{
public:
    Operation12d7800(std::shared_ptr<ServiceSession> a_session, const Argument1368f70& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x1368f70

    static void Destroy(void* a_operation);  // 0x12d7800
};
static_assert(sizeof(Operation12d7800) == 0x23040, "Operation12d7800 size");

// guess: asks to become a verified creator.
class Operation12d7c00 : public WebRequest<Response12db520>
{
public:
    Operation12d7c00(std::shared_ptr<ServiceSession> a_session, const Argument1371210& a_argument, ServiceHolder<Response12db520>&& a_response);  // 0x1371210

    static void Destroy(void* a_operation);  // 0x12d7c00
};
static_assert(sizeof(Operation12d7c00) == 0x23040, "Operation12d7c00 size");

// Service calls that need nothing but a session.
class SessionCall12de2b0
{
public:
    // Queues the request. The response gets an error instead when the service is not ready or the session is not known.
    template <class Operation, class Response, class Argument>
    static ServiceResult Submit(std::uint64_t a_sessionId, const Argument& a_argument, ResponseFactory<Response>& a_factory)
    {
        if (!IsServiceReady12fce70())
        {
            return Response::Fail(ServiceError::kNotReady, a_factory.Create());
        }
        ServiceHolder<Response> response = CreateForSession13115a0(a_factory, a_sessionId);
        const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
        if (!Function1305bc0(session))
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
    }
};
