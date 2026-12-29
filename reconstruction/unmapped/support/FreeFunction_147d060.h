// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included SocketJob147f2e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function is the one that HostReply147f2e0 declares.
// SPDX-License-Identifier: CC0-1.0
// Client_147d060, Transport_147d060, ErrorText_147d060, Request_147d060, Link_147d060, DestroyJob_147d060: GUESS(low)
// MakeJob, Set, Append, Clear, target, control, id, link, session, functions, credentials, context, host, request, transport, error: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "InlineReplyText_145df90.h"
#include "SocketJob147f2e0.h"

void DestroyJob_147d060(SocketJob147f2e0* a_job);  // callee at 0x147e150

struct Link_147d060
{
    void Clear();  // callee at 0x1284e80

    void*         target;   // 00
    void*         control;  // 08
    std::uint64_t unk10;    // 10
};

// The handle on the operation that the client waits for.
struct Request_147d060
{
    explicit Request_147d060(bnet::impl::AsyncOperation* a_operation);  // callee at 0x12ed4b0
    ~Request_147d060() { link.Clear(); }

    Request_147d060& operator=(Request_147d060&& a_other);  // callee at 0x129a080

    std::uint64_t unk00;  // 00
    std::uint64_t id;     // 08
    Link_147d060  link;   // 10
};

struct ErrorText_147d060
{
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x13049c0

    void Set(const bnet::InlineReplyText<0x200>& a_text)
    {
        length = 0;
        local[0] = 0;
        heap.clear();
        Append(a_text.heap.capacity() > 0 ? a_text.heap.data() : a_text.local, a_text.length);
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;          // 00
    std::size_t                                       length;        // 18
    char                                              local[0x200];  // 20
};

struct Transport_147d060
{
    std::uint64_t     unk00[18];  // 00
    ErrorText_147d060 error;      // 90
};

class Client_147d060 : public CompositeBase130a390
{
public:
    // Makes the job for a host; it reports to this client and goes to no queue.
    SocketJob147f2e0* MakeJob(const char* a_host)
    {
        return MakeSocketJob147f2e0(session, functions, credentials, context, a_host, nullptr, this);
    }

    std::uint64_t                unkE0[13];    // 0E0
    Session147f2e0*              session;      // 148
    SecurityFunctions147f2e0*    functions;    // 150
    Credentials147f2e0*          credentials;  // 158
    SecurityContext147f2e0*      context;      // 160
    std::uint64_t                unk168;       // 168
    bnet::InlineReplyText<0x80>  host;         // 170
    float                        unk210;       // 210
    Request_147d060              request;      // 218
    Transport_147d060*           transport;    // 240
};
