// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController, NiTimeController: EXE_RTTI
// NiLookAtController, NiTimeController, NiStream, NiObject, SaveBinary, SaveLinkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiLookAtController::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BinarySink, writeBytes, bytesWritten, lookAt, unk00, unk08, unk10, lookAtFlags: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, WriteLookAtFlags, output, unk0C, unk4A, unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void SaveBinary(NiStream& a_stream);
};

// Byte sink behind the stream; the write callback returns the number of bytes it wrote.
struct BinarySink
{
    std::uint64_t unk00;
    std::uint32_t bytesWritten;  // 08
    std::uint32_t unk0C;
    std::uint64_t unk10;
    std::uint32_t (*writeBytes)(BinarySink*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);  // 18
};
static_assert(offsetof(BinarySink, writeBytes) == 0x18, "write callback offset");

class NiStream
{
public:
    virtual ~NiStream();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void SaveLinkID(const NiObject* a_object);  // 0C

    std::uint8_t unk08[0x298];
    BinarySink*  output;  // 2A0
};
static_assert(offsetof(NiStream, output) == 0x2A0, "output offset");

class NiTimeController : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t unk08[0x40];
};

class NiLookAtController : public NiTimeController
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint16_t lookAtFlags;  // 48
    std::uint16_t unk4A;
    std::uint32_t unk4C;
    NiObject*     lookAt;       // 50
};
static_assert(offsetof(NiLookAtController, lookAtFlags) == 0x48, "flags offset");
static_assert(offsetof(NiLookAtController, lookAt) == 0x50, "lookAt offset");
