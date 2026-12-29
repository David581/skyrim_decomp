// Source exposure: mixed (the pinned image listing; run-time type information; community declarations and one community body; sibling-build symbol names and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the other stream classes and their labels are in the included LooseFileAsyncStream_ed5a00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileAsyncChild_ed5190: EXE_RTTI STANDIN; the merged bssystem/LooseFileAsyncChild_ed5730.h has neither constructors nor slot 05
// parent, a_parent, a_rhs, a_out: GUESS(low)
#pragma once

#include "unmapped/support/LooseFileAsyncStream_ed5a00.h"

namespace BSResource
{
    // A further stream over the file of a loose file stream, which it keeps alive.
    class LooseFileAsyncChild_ed5190 : public LooseFileAsyncBase_ed5a00, public AsyncStream_ed5a00
    {
    public:
        explicit LooseFileAsyncChild_ed5190(LooseFileAsyncStream_ed5a00& a_parent) : AsyncStream_ed5a00(a_parent), parent(&a_parent) {}

        // The copy has an operation of its own.
        LooseFileAsyncChild_ed5190(const LooseFileAsyncChild_ed5190& a_rhs) : LooseFileAsyncBase_ed5a00(), AsyncStream_ed5a00(a_rhs), parent(a_rhs.parent) {}

        ~LooseFileAsyncChild_ed5190() override;
        ErrorCode DoOpen() override;                                              // 01
        void DoClose() override;                                                  // 02
        void DoClone(BSTSmartPointer<AsyncStream_ed5a00>& a_out) override;  // 05, compared: 0xed5190

        StreamPointer_ed5a00<LooseFileAsyncStream_ed5a00> parent;  // 60
    };
    static_assert(sizeof(LooseFileAsyncChild_ed5190) == 0x68, "LooseFileAsyncChild size");
}
