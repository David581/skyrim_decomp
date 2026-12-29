// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: adapted from the merged unmapped/support/AnswerHandler_12afd10.h, which handles another reply; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the call operator, after AnswerHandler_12afd10; CallableBase::Invoke, the template of Callback.h.
// 0x12af8a0 AcceptCallable_12af8a0::Invoke
// CI hash: 0x12af8a0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@Z@detail@bnet_std@@UAcceptHandler_12af8a0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@Z
#include "AcceptHandler_12af8a0.h"

// Passes the reply to a request that accepts a legal document on to its handler.
template void AcceptCallable_12af8a0::Invoke(AcceptParams_12af8a0&&);
