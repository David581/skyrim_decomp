// Source exposure: mixed (the pinned image listing; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/Allocator3356368.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// EmptySessionCall12f1380, Submit, MakePlainOperation, Service, noSession, Argument137c5d0, Argument13c3f20, Argument13acdd0, Argument13c4f90, Argument13beb60, Argument13be580, Operation137c5d0, Operation13c3f20, Operation13acdd0, Operation13c4f90, Operation13beb60, Operation13be580, Service33565b0, Service3358f98: GUESS(low) STANDIN; original names are unknown
// Args, Argument, Operation, Response, a_argument, a_args, a_factory, a_response, a_session, a_sessionId, memory, response, session, service: GUESS(low)
// 0x23040, 0x23048: OBSERVED; the sizes of the requests, as the calls allocate them
// acquire, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// WebRequest, WebRequestBase: from bssystem/WebRequest_1353b50.h, labelled there
// Create, CreateForSession13115a0, Destroy12ede90, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, kNoSession, kNotReady, PostRequest13485b0, queue, Response12f11d0, Response131f370, Response131f4d0, Response131f580, Response131f6e0, Response131f840, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "../../bssystem/WebRequest_1353b50.h"
#include "Allocator3356368.h"
#include "ServiceQueue_13485b0.h"

// The part of the library whose empty session is at 0x33565b0.
struct Service33565b0
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x33565b0
};

// The part of the library whose empty session is at 0x3358f98.
struct Service3358f98
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3358f98
};

// What each request is asked to do; passed on unread.
struct Argument137c5d0;
struct Argument13c3f20;
struct Argument13acdd0;
struct Argument13c4f90;
struct Argument13beb60;
struct Argument13be580;

// The requests that the calls queue. What each one does is a guess from the path and the values that it sends. Each constructor is
// compared in a unit of its own, where the session and the response have types of their own; here they have the types of the queue.

// guess: a request whose path another function makes.
class Operation137c5d0 : public WebRequest<Response12f11d0>
{
public:
    using Service = Service33565b0;

    Operation137c5d0(std::shared_ptr<ServiceSession> a_session, const Argument137c5d0& a_argument, ServiceHolder<Response12f11d0>&& a_response);  // 0x137c5d0
};
static_assert(sizeof(Operation137c5d0) == 0x23040, "Operation137c5d0 size");

// guess: asks for a session with the values of an account.
class Operation13c3f20 : public WebRequest<Response131f6e0>
{
public:
    using Service = Service3358f98;

    Operation13c3f20(std::shared_ptr<ServiceSession> a_session, const Argument13c3f20& a_argument, ServiceHolder<Response131f6e0>&& a_response);  // 0x13c3f20
};
static_assert(sizeof(Operation13c3f20) == 0x23040, "Operation13c3f20 size");

// guess: links an outside account.
class Operation13acdd0 : public WebRequest<Response131f4d0>
{
public:
    using Service = Service3358f98;

    Operation13acdd0(std::shared_ptr<ServiceSession> a_session, const Argument13acdd0& a_argument, ServiceHolder<Response131f4d0>&& a_response);  // 0x13acdd0
};
static_assert(sizeof(Operation13acdd0) == 0x23040, "Operation13acdd0 size");

// guess: sends the age group and the region of the player.
class Operation13c4f90 : public WebRequest<Response131f580>
{
public:
    using Service = Service3358f98;

    Operation13c4f90(std::shared_ptr<ServiceSession> a_session, const Argument13c4f90& a_argument, ServiceHolder<Response131f580>&& a_response);  // 0x13c4f90
};
static_assert(sizeof(Operation13c4f90) == 0x23040, "Operation13c4f90 size");

// guess: changes the link to an outside account.
class Operation13beb60 : public WebRequest<Response131f370>
{
public:
    using Service = Service3358f98;

    Operation13beb60(std::shared_ptr<ServiceSession> a_session, const Argument13beb60& a_argument, ServiceHolder<Response131f370>&& a_response);  // 0x13beb60
};
static_assert(sizeof(Operation13beb60) == 0x23040, "Operation13beb60 size");

// guess: asks for the account that belongs to an outside service.
class Operation13be580 : public WebRequest<Response131f840>
{
public:
    using Service = Service3358f98;

    Operation13be580(std::shared_ptr<ServiceSession> a_session, const Argument13be580& a_argument, ServiceHolder<Response131f840>&& a_response);  // 0x13be580

    std::uint32_t service;  // 23040, guess: the number of the outside service
};
static_assert(sizeof(Operation13be580) == 0x23048, "Operation13be580 size");

// Makes a request in memory from the host's allocator. The queue's common function destroys all requests that are made here.
template <class Operation, class... Args>
inline ServiceHolder<WebRequestBase> MakePlainOperation(Args&&... a_args)
{
    void* memory = g_allocator3356368.acquire(sizeof(Operation));
    return ServiceHolder<WebRequestBase>(new (memory) Operation(std::forward<Args>(a_args)...), &ServiceOperation::Destroy12ede90);
}

// Service calls that compare the session with the empty one of their part of the library.
class EmptySessionCall12f1380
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
        if (Operation::Service::noSession == session)
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakePlainOperation<Operation>(session, a_argument, std::move(response)));
    }
};
