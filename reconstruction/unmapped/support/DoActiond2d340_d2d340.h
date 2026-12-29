// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, and through the included headers names from the sibling momusdigital/f4_decomp@ac7151ed and locations there that were not opened).
// Code origin: adapted (ActionDatad2d340::Read) from the merged unmapped/support/FreeFunction_d2d260, whose function is inlined here, and checked against the pinned image listing.
// Adapted bodies: ActionDatad2d340::Read follows Functiond2d260 of the merged unmapped/support/FreeFunction_d2d260.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DoActiond2d340, Read, SetActions, actions, a_process, a_actions, stream, end, size: GUESS(low) STANDIN; the tag that the merged FreeFunction_d270d0.h calls DoAction_d270d0, declared again because its process has no reader of the file
// ActionDatad2d340, unk1C, unk20, data, a_stream, a_size, kExtraDataBit, nextPc, pc, action, code, length, log: GUESS(low) STANDIN; a counted view of ActionBufferd2d260 in FreeFunction_d2d260.h, which has no virtual table
// ActionStreamd2d340, Get, Functiond782b0, LogActiond2b8f0, Readd78110, GetPosition, a_format: GUESS(low) STANDIN; the reader of FreeFunction_e0b8d0.h with four more functions
// GetTagEndPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// kDisassemblyMessage, g_text1a2935c: GUESS(low); a kind of message and a text of the image, declared by address
// GFxStream, GFxLoadProcess, GASExecuteTag, GRefCountImpl, GPtr, GMemoryHeap, g_globalHeap, Loggerd2b7d0, Sinkd2b7d0, g_text1a29650: from FreeFunction_e0b8d0.h, thirdparty/scaleform/GRefCountImplCore.h and Objd2b850.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImplCore.h"
#include "FreeFunction_e0b8d0.h"
#include "Objd2b850.h"

extern const char g_text1a2935c[];  // data at 0x1a2935c

// The reader of a movie file, with the functions that the script data needs.
class ActionStreamd2d340 : public GFxStream
{
public:
    std::uint32_t GetTagEndPosition() const;                 // callee at 0xd78120
    std::uint8_t  Functiond782b0() const;                    // callee at 0xd782b0; whether the script code is to be logged, by its use here
    void          LogActiond2b8f0(const char* a_format, ...);  // callee at 0xd2b8f0; takes a message, this build writes nothing
    Sinkd2b7d0*   Readd78110();                              // callee at 0xd78110; the log of the reader, by its use here, so it has that type and not the untyped pointer of the merged FieldLeafd78110

    // The reader that is at work: the other one if one is set, else the one of the file. GFxLoadProcess::GetStream does the
    // same, but it gives the reader without the functions above.
    static ActionStreamd2d340* Get(GFxLoadProcess* a_process)
    {
        return static_cast<ActionStreamd2d340*>(!a_process->streamEx ? &a_process->stream : a_process->streamEx);
    }

    // The place in the file of the next byte that is read.
    std::uint32_t GetPosition() const { return filePosition - bufferedSize + bufferPosition; }
};

// The script code of one tag, as it stands in the file.
class ActionDatad2d340 : public GRefCountImpl
{
public:
    // The bit of an action that has more bytes behind it; two bytes with their number come first.
    static constexpr std::uint8_t kExtraDataBit = 0x80;

    // guess: the kind of message that shows script code.
    static constexpr std::int32_t kDisassemblyMessage = 0x33;

    ActionDatad2d340() : data(nullptr), size(0), unk1C(0), unk20(0) {}
    ~ActionDatad2d340() override;

    // Reads the script code and, when the reader asks for it, logs a line for each action.
    void Read(ActionStreamd2d340* a_stream, std::uint32_t a_size)
    {
        size = a_size;
        data = static_cast<std::uint8_t*>(g_globalHeap->AllocAutoHeap(this, size, nullptr));
        a_stream->Functiond798a0(data, size);

        if (a_stream->Functiond782b0() != 0) {
            std::size_t               nextPc = 0;
            std::size_t               pc = 0;
            std::uint8_t              action;
            const std::uint8_t* const code = data;
            do {
                action = code[nextPc];
                nextPc = pc + 1;
                if ((action & kExtraDataBit) != 0) {
                    const std::size_t length = static_cast<std::size_t>(code[nextPc]) | (static_cast<std::size_t>(code[pc + 2]) << 8);
                    nextPc = pc + 3 + length;
                }
                a_stream->LogActiond2b8f0(g_text1a2935c, static_cast<std::uint32_t>(pc));
                Loggerd2b7d0 log{ a_stream->Readd78110(), kDisassemblyMessage };
                Functiond2b7d0(&log, g_text1a29650);
                pc = nextPc;
            } while (action != 0);
        }
    }

    std::uint8_t* data;   // 10
    std::uint32_t size;   // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(ActionDatad2d340, size) == 0x18, "ActionDatad2d340::size offset");
static_assert(sizeof(ActionDatad2d340) == 0x28, "ActionDatad2d340 size");

// A tag that runs script code.
class DoActiond2d340 : public GASExecuteTag
{
public:
    // Reads the rest of the tag as script code.
    void Read(GFxLoadProcess* a_process);  // compared: 0xd2d340

    // Takes over the first reference of a new object and gives the old one back.
    void SetActions(ActionDatad2d340* a_actions)
    {
        if (actions._ptr) {
            actions._ptr->Release();
        }
        actions._ptr = a_actions;
    }

    GPtr<ActionDatad2d340> actions;  // 08
};
static_assert(offsetof(DoActiond2d340, actions) == 0x08, "DoActiond2d340::actions offset");
