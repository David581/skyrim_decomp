// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the merged Object14621c0 of unmapped/support/Object14621c0.h, and the error text comes from Connection146b780.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ConnectJob1466520, ConnectReply1466520, job, MakeConnectJob145f2b0, MakeConnectChild, DeleteJob145d100, Function146a160: GUESS(low) STANDIN; see the comments below for the merged declarations
// Text_1b1cf60, kAbortedError: GUESS(low)
// a_socket, a_host, a_port, a_queue, a_reply, a_job, a_error, a_info: GUESS(low)
// Object14621c0, Shared14621c0, PrimaryBase130a390, ErrorInfo146b780, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <memory>

#include "Connection146b780.h"
#include "Object14621c0.h"

// The text that the job reports when it is aborted before it starts; it is not reproduced.
extern "C" const char Text_1b1cf60[];

// The error that goes with it.
constexpr std::uint64_t kAbortedError = 0x2000000000012;

// The job that connects the socket. The merged ConnectJob145f2b0 has all its members, but on a base of its own, JobBase145f2b0. The
// composite here takes its children as PrimaryBase130a390, which stands for the same class.
class ConnectJob1466520 : public PrimaryBase130a390
{
public:
    ~ConnectJob1466520() override;  // 00, 0x1463680, declared only
    void Slot02() override;         // 02, 0x1466c40
    void Slot04() override;         // 04, 0x1465e00
    bool Slot06() override;         // 06, 0x1465ef0
};

// What the callback of the connect job calls. The merged ConnectReply145f2b0 holds the job as WebSocketJob1463b30.
struct ConnectReply1466520
{
    Object14621c0* job;  // 00
};

// Makes the connect job. The merged declaration in ConnectJob145f2b0.h has the same parameters, but names the class of the socket,
// which Object14621c0 leaves open, and returns the job on its other base.
ConnectJob1466520* MakeConnectJob145f2b0(const std::shared_ptr<Shared14621c0>& a_socket, const wchar_t* const& a_host,
                                         const std::uint16_t& a_port, void* const& a_queue, const ConnectReply1466520& a_reply);  // callee at 0x145f2b0

// Presumably destroys the job and frees it. The merged ConditionalCallAt145d100 takes a stand-in of its own.
void DeleteJob145d100(ConnectJob1466520* a_job);  // callee at 0x145d100

// Presumably ends the job with an error. The merged Function146a160 of FreeFunction_146a160.h stores the error and the text in the callback of the
// job; it has them as a pointer and a buffer of its own, and a view of the job without bases.
void Function146a160(Object14621c0* a_job, std::uint64_t a_error, const ErrorInfo146b780& a_info);  // callee at 0x146a160
