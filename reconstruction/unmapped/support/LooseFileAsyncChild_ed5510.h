// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileAsyncChild_ed5510, BSResource::LooseFileAsyncBase_ed5510: EXE_RTTI; there the classes are named without the suffix, the first one in an unnamed namespace
// DoOpen, DoClose, Unk_0A: declared and labelled in the included merged AsyncArchiveStream_eca6c0.h
// functor, unk08, source: GUESS(low)
// unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "LooseFileAsyncStream_ed5580.h"

namespace BSResource
{
    // The merged LooseFileAsyncBase is one word longer than what the child holds.
    struct LooseFileAsyncBase_ed5510
    {
        LooseFileAsyncBase::FunctorType functor;  // 00
        std::uint64_t                   unk08;    // 08
        std::uint64_t                   unk10;    // 10
        std::uint64_t                   unk18;    // 18
        std::uint64_t                   unk20;    // 20
        std::uint64_t                   unk28;    // 28
        std::uint64_t                   unk30;    // 30
        std::uint64_t                   unk38;    // 38
    };
    static_assert(sizeof(LooseFileAsyncBase_ed5510) == 0x40, "LooseFileAsyncBase_ed5510 size");

    // A second reader of a loose file; it uses the file that another stream has open.
    class LooseFileAsyncChild_ed5510 : public LooseFileAsyncBase_ed5510, public AsyncStream
    {
    public:
        ~LooseFileAsyncChild_ed5510() override;  // 00, compared: 0xed5510; 0xed5730 is its deleting form
        ErrorCode DoOpen() override;             // 01
        void      DoClose() override;            // 02
        ErrorCode Unk_0A() override;             // 0A

        BSTSmartPointer<LooseFileAsyncStream> source;  // 60
    };
    static_assert(sizeof(LooseFileAsyncChild_ed5510) == 0x68, "LooseFileAsyncChild_ed5510 size");
}
