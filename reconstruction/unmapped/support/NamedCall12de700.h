// Source exposure: mixed (the pinned image listing and its strings; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/ModsRequest.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// NamedCall12de700, Submit, SubmitQuiet, IdOf, Argument13627d0, Argument13629a0, Argument13635b0, Argument1364560, Argument1352c20, Argument1357780, Argument135b3f0, Argument1362350, Argument1362ed0, Argument1366b00, Argument1365fc0, Argument136bbb0, Argument136dc50, Argument136d690, Argument13633d0, Argument1364350, Argument13540a0, Argument1356220, Argument1366650, Operation12d7540, Operation12d7580, Operation12d75c0, Operation12d70c0, Operation12d7200, Operation12d72c0, Operation12d74c0, Operation12d7500, Operation12d7700, Operation12d7740, Operation12d78c0, Operation12d7a00, Operation12d79c0, Operation12d7100, Operation12d7180, Operation12d76c0, Operation12d6fc0, Operation12d7000, Operation12d7240, Operation12d7600, Operation12d7640, Operation12d7900, Operation12d7940: GUESS(low) STANDIN; original names are unknown
// Argument, Destroy, Operation, Response, id, kMissingText, a_argument, a_collectionId, a_contentId, a_factory, a_operation, a_response, a_session, a_sessionId, createResponse, response, result, session: GUESS(low)
// Text_1ae3b68, Text_1ae3c10, Text_1ae3c38: GUESS(low); texts of the image, named by address as in FreeFunction_12e0090.h and FreeFunction_12e7fd0.h, and not defined in this repository
// 0x23040: OBSERVED; the size of a request, as the calls allocate it
// WebRequest: from bssystem/WebRequest_1353b50.h, labelled there
// Function1305bc0: from unmapped/support/FreeFunction_1305bc0.h, labelled there
// IsEmpty, LogError, gText_1ae3b40: from unmapped/support/ModsRequest.h, labelled there
// Create, data, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, kMissingArgument, kNoSession, kNotReady, MakeOperation, PostRequest13485b0, queue, Response12da290, Response12da3f0, Response12da4a0, Response12da550, Response12da600, Response12da810, Response12da970, Response12db310, Response12db3c0, ResponseFactory, ServiceError, ServiceHolder, ServiceResult, ServiceSession, sessionId: from unmapped/support/ServiceQueue_13485b0.h, labelled there
#pragma once

#include <cstdint>
#include <memory>
#include <utility>

#include "../../bssystem/WebRequest_1353b50.h"
#include "FreeFunction_1305bc0.h"
#include "ModsRequest.h"
#include "ServiceQueue_13485b0.h"

// Messages for the log, one for each kind of id that can be missing; the texts are not reproduced.
extern const char Text_1ae3b68[];  // 0x1ae3b68; the message about a missing content id
extern const char Text_1ae3c10[];  // 0x1ae3c10; the message about a missing collection id
extern const char Text_1ae3c38[];  // 0x1ae3c38; the message about a missing media id in the block

// What each request is asked to do. Partial view: the calls check the id and pass the rest on unread.
struct Argument13627d0
{
    const char* id;  // 00
};

struct Argument13629a0
{
    const char* id;  // 00
};

struct Argument13635b0
{
    const char* id;  // 00
};

struct Argument1364560
{
    const char* id;  // 00
};

struct Argument1352c20
{
    const char* id;  // 00
};

struct Argument1357780
{
    const char* id;  // 00
};

struct Argument135b3f0
{
    const char* id;  // 00
};

struct Argument1362350
{
    const char* id;  // 00
};

struct Argument1362ed0
{
    const char* id;  // 00
};

struct Argument1366b00
{
    const char* id;  // 00
};

struct Argument1365fc0
{
    const char* id;  // 00
};

struct Argument136bbb0
{
    const char* id;  // 00
};

struct Argument136dc50
{
    const char* id;  // 00
};

struct Argument136d690
{
    const char* id;  // 00
};

struct Argument13633d0
{
    const char* id;  // 00
};

struct Argument1364350
{
    const char* id;  // 00
};

struct Argument13540a0
{
    const char* id;  // 00
};

struct Argument1356220
{
    const char* id;  // 00
};

struct Argument1366650
{
    const char* id;  // 00
};

// The requests that the calls queue. What each one does is a guess from the path and the values that it sends. Each constructor is
// compared in a unit of its own, where the session and the response have types of their own; here they have the types of the queue.

// guess: sets the order of the media of a collection or, with the second constructor, of a content item.
class Operation12d7540 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d7540(std::shared_ptr<ServiceSession> a_session, const Argument13627d0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x13627d0
    Operation12d7540(std::shared_ptr<ServiceSession> a_session, const Argument13629a0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x13629a0

    static void Destroy(void* a_operation);  // 0x12d7540
};
static_assert(sizeof(Operation12d7540) == 0x23040, "Operation12d7540 size");

// guess: adds an uploaded file to the media of a content item or, with the second constructor, of a collection.
class Operation12d7580 : public WebRequest<Response12db310>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d7580(std::shared_ptr<ServiceSession> a_session, const Argument13635b0& a_argument, ServiceHolder<Response12db310>&& a_response);  // 0x13635b0
    Operation12d7580(std::shared_ptr<ServiceSession> a_session, const Argument13633d0& a_argument, ServiceHolder<Response12db310>&& a_response);  // 0x13633d0

    static void Destroy(void* a_operation);  // 0x12d7580
};
static_assert(sizeof(Operation12d7580) == 0x23040, "Operation12d7580 size");

// guess: announces an upload for the media of a content item or, with the second constructor, of a collection.
class Operation12d75c0 : public WebRequest<Response12db3c0>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d75c0(std::shared_ptr<ServiceSession> a_session, const Argument1364560& a_argument, ServiceHolder<Response12db3c0>&& a_response);  // 0x1364560
    Operation12d75c0(std::shared_ptr<ServiceSession> a_session, const Argument1364350& a_argument, ServiceHolder<Response12db3c0>&& a_response);  // 0x1364350

    static void Destroy(void* a_operation);  // 0x12d75c0
};
static_assert(sizeof(Operation12d75c0) == 0x23040, "Operation12d75c0 size");

// guess: asks for the counts of a content item over time.
class Operation12d70c0 : public WebRequest<Response12da3f0>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d70c0(std::shared_ptr<ServiceSession> a_session, const Argument1352c20& a_argument, ServiceHolder<Response12da3f0>&& a_response);  // 0x1352c20

    static void Destroy(void* a_operation);  // 0x12d70c0
};
static_assert(sizeof(Operation12d70c0) == 0x23040, "Operation12d70c0 size");

// guess: asks for a content item.
class Operation12d7200 : public WebRequest<Response12da600>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d7200(std::shared_ptr<ServiceSession> a_session, const Argument1357780& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x1357780

    static void Destroy(void* a_operation);  // 0x12d7200
};
static_assert(sizeof(Operation12d7200) == 0x23040, "Operation12d7200 size");

// guess: asks for the release notes of a content item.
class Operation12d72c0 : public WebRequest<Response12da970>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d72c0(std::shared_ptr<ServiceSession> a_session, const Argument135b3f0& a_argument, ServiceHolder<Response12da970>&& a_response);  // 0x135b3f0

    static void Destroy(void* a_operation);  // 0x12d72c0
};
static_assert(sizeof(Operation12d72c0) == 0x23040, "Operation12d72c0 size");

// guess: deletes one of the media.
class Operation12d74c0 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = Text_1ae3c38;

    Operation12d74c0(std::shared_ptr<ServiceSession> a_session, const Argument1362350& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1362350

    static void Destroy(void* a_operation);  // 0x12d74c0
};
static_assert(sizeof(Operation12d74c0) == 0x23040, "Operation12d74c0 size");

// guess: sets or clears the mark that says the draft of a media was deleted.
class Operation12d7500 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = Text_1ae3c38;

    Operation12d7500(std::shared_ptr<ServiceSession> a_session, const Argument1362ed0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1362ed0

    static void Destroy(void* a_operation);  // 0x12d7500
};
static_assert(sizeof(Operation12d7500) == 0x23040, "Operation12d7500 size");

// guess: reports a content item.
class Operation12d7700 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d7700(std::shared_ptr<ServiceSession> a_session, const Argument1366b00& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1366b00

    static void Destroy(void* a_operation);  // 0x12d7700
};
static_assert(sizeof(Operation12d7700) == 0x23040, "Operation12d7700 size");

// guess: throws the draft of a content item away.
class Operation12d7740 : public WebRequest<Response12da600>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d7740(std::shared_ptr<ServiceSession> a_session, const Argument1365fc0& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x1365fc0

    static void Destroy(void* a_operation);  // 0x12d7740
};
static_assert(sizeof(Operation12d7740) == 0x23040, "Operation12d7740 size");

// guess: hands a content item in for review.
class Operation12d78c0 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d78c0(std::shared_ptr<ServiceSession> a_session, const Argument136bbb0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x136bbb0

    static void Destroy(void* a_operation);  // 0x12d78c0
};
static_assert(sizeof(Operation12d78c0) == 0x23040, "Operation12d78c0 size");

// guess: changes a content item.
class Operation12d7a00 : public WebRequest<Response12da600>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d7a00(std::shared_ptr<ServiceSession> a_session, const Argument136dc50& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x136dc50

    static void Destroy(void* a_operation);  // 0x12d7a00
};
static_assert(sizeof(Operation12d7a00) == 0x23040, "Operation12d7a00 size");

// guess: changes the texts of a content item in one language.
class Operation12d79c0 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = gText_1ae3b40;

    Operation12d79c0(std::shared_ptr<ServiceSession> a_session, const Argument136d690& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x136d690

    static void Destroy(void* a_operation);  // 0x12d79c0
};
static_assert(sizeof(Operation12d79c0) == 0x23040, "Operation12d79c0 size");

// guess: asks for a bundle.
class Operation12d7100 : public WebRequest<Response12da4a0>
{
public:
    Operation12d7100(std::shared_ptr<ServiceSession> a_session, const Argument13540a0& a_argument, ServiceHolder<Response12da4a0>&& a_response);  // 0x13540a0

    static void Destroy(void* a_operation);  // 0x12d7100
};
static_assert(sizeof(Operation12d7100) == 0x23040, "Operation12d7100 size");

// guess: asks for a collection.
class Operation12d7180 : public WebRequest<Response12da550>
{
public:
    Operation12d7180(std::shared_ptr<ServiceSession> a_session, const Argument1356220& a_argument, ServiceHolder<Response12da550>&& a_response);  // 0x1356220

    static void Destroy(void* a_operation);  // 0x12d7180
};
static_assert(sizeof(Operation12d7180) == 0x23040, "Operation12d7180 size");

// guess: reports a collection.
class Operation12d76c0 : public WebRequest<Response12da290>
{
public:
    Operation12d76c0(std::shared_ptr<ServiceSession> a_session, const Argument1366650& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1366650

    static void Destroy(void* a_operation);  // 0x12d76c0
};
static_assert(sizeof(Operation12d76c0) == 0x23040, "Operation12d76c0 size");

// guess: deletes a collection.
class Operation12d6fc0 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = Text_1ae3c10;

    Operation12d6fc0(std::shared_ptr<ServiceSession> a_session, const char* a_collectionId, ServiceHolder<Response12da290>&& a_response);  // 0x1351f00

    static void Destroy(void* a_operation);  // 0x12d6fc0
};
static_assert(sizeof(Operation12d6fc0) == 0x23040, "Operation12d6fc0 size");

// guess: deletes a content item.
class Operation12d7000 : public WebRequest<Response12da290>
{
public:
    static constexpr const char* kMissingText = Text_1ae3b68;

    Operation12d7000(std::shared_ptr<ServiceSession> a_session, const char* a_contentId, ServiceHolder<Response12da290>&& a_response);  // 0x13522b0

    static void Destroy(void* a_operation);  // 0x12d7000
};
static_assert(sizeof(Operation12d7000) == 0x23040, "Operation12d7000 size");

// guess: asks for a short description of a content item.
class Operation12d7240 : public WebRequest<Response12da810>
{
public:
    static constexpr const char* kMissingText = Text_1ae3b68;

    Operation12d7240(std::shared_ptr<ServiceSession> a_session, const char* a_contentId, ServiceHolder<Response12da810>&& a_response);  // 0x1357fe0

    static void Destroy(void* a_operation);  // 0x12d7240
};
static_assert(sizeof(Operation12d7240) == 0x23040, "Operation12d7240 size");

// guess: publishes a collection.
class Operation12d7600 : public WebRequest<Response12da550>
{
public:
    static constexpr const char* kMissingText = Text_1ae3c10;

    Operation12d7600(std::shared_ptr<ServiceSession> a_session, const char* a_collectionId, ServiceHolder<Response12da550>&& a_response);  // 0x1365320

    static void Destroy(void* a_operation);  // 0x12d7600
};
static_assert(sizeof(Operation12d7600) == 0x23040, "Operation12d7600 size");

// guess: publishes a content item.
class Operation12d7640 : public WebRequest<Response12da600>
{
public:
    static constexpr const char* kMissingText = Text_1ae3b68;

    Operation12d7640(std::shared_ptr<ServiceSession> a_session, const char* a_contentId, ServiceHolder<Response12da600>&& a_response);  // 0x1365940

    static void Destroy(void* a_operation);  // 0x12d7640
};
static_assert(sizeof(Operation12d7640) == 0x23040, "Operation12d7640 size");

// guess: takes the publication of a collection back.
class Operation12d7900 : public WebRequest<Response12da550>
{
public:
    static constexpr const char* kMissingText = Text_1ae3c10;

    Operation12d7900(std::shared_ptr<ServiceSession> a_session, const char* a_collectionId, ServiceHolder<Response12da550>&& a_response);  // 0x136bf70

    static void Destroy(void* a_operation);  // 0x12d7900
};
static_assert(sizeof(Operation12d7900) == 0x23040, "Operation12d7900 size");

// guess: takes the publication of a content item back.
class Operation12d7940 : public WebRequest<Response12da600>
{
public:
    static constexpr const char* kMissingText = Text_1ae3b68;

    Operation12d7940(std::shared_ptr<ServiceSession> a_session, const char* a_contentId, ServiceHolder<Response12da600>&& a_response);  // 0x136c550

    static void Destroy(void* a_operation);  // 0x12d7940
};
static_assert(sizeof(Operation12d7940) == 0x23040, "Operation12d7940 size");

// Returns the id in an argument block.
template <class Argument>
inline const char* IdOf(const Argument& a_argument)
{
    return a_argument.id;
}

// Returns an argument that is the id itself.
inline const char* IdOf(const char* a_argument)
{
    return a_argument;
}

// Service calls that cannot do without an id.
class NamedCall12de700
{
public:
    // Queues the request. The response gets an error instead when the service is not ready, the session is not known or the id is
    // missing; a missing id is also logged.
    template <class Operation, class Argument, class Response>
    static ServiceResult Submit(std::uint64_t a_sessionId, Argument a_argument, ResponseFactory<Response>& a_factory)
    {
        if (!IsServiceReady12fce70())
        {
            return Response::Fail(ServiceError::kNotReady, a_factory.Create());
        }
        // Asks the caller for a response and ties it to the session, as CreateForSession13115a0 does. guess: the original has a lambda here.
        const auto createResponse = [&]
        {
            ServiceHolder<Response> result = a_factory.Create();
            result.data->sessionId = a_sessionId;
            return result;
        };
        ServiceHolder<Response> response = createResponse();
        const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
        if (!Function1305bc0(session))
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        if (IsEmpty(IdOf(a_argument)))
        {
            LogError(Operation::kMissingText);
            return Response::Fail(ServiceError::kMissingArgument, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
    }

    // Does the same without the log entry.
    template <class Operation, class Argument, class Response>
    static ServiceResult SubmitQuiet(std::uint64_t a_sessionId, Argument a_argument, ResponseFactory<Response>& a_factory)
    {
        if (!IsServiceReady12fce70())
        {
            return Response::Fail(ServiceError::kNotReady, a_factory.Create());
        }
        // Asks the caller for a response and ties it to the session, as CreateForSession13115a0 does. guess: the original has a lambda here.
        const auto createResponse = [&]
        {
            ServiceHolder<Response> result = a_factory.Create();
            result.data->sessionId = a_sessionId;
            return result;
        };
        ServiceHolder<Response> response = createResponse();
        const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
        if (!Function1305bc0(session))
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        if (IsEmpty(IdOf(a_argument)))
        {
            return Response::Fail(ServiceError::kMissingArgument, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->PostRequest13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
    }
};
