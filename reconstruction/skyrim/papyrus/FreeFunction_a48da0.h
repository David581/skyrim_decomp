// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// SetAnimationVariableInt: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::ObjectReference::SetAnimationVariableInt
// BSFixedString: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::_data, BSFixedString::c_str, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetGraphVariableImpl1, IAnimationGraphManagerHolder::GetGraphVariableImpl2, IAnimationGraphManagerHolder::GetGraphVariableImpl3, IAnimationGraphManagerHolder::SetGraphVariableBool, IAnimationGraphManagerHolder::SetGraphVariableInt, IAnimationGraphManagerHolder::SetGraphVariableFloat, TESObjectREFR::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: :ReleaseEntry, CharT, other, IAnimationGraphManagerHolder::Slot02, IAnimationGraphManagerHolder::Slot03, IAnimationGraphManagerHolder::Slot04, IAnimationGraphManagerHolder::Slot05, IAnimationGraphManagerHolder::Slot06, IAnimationGraphManagerHolder::Slot07, IAnimationGraphManagerHolder::Slot08, IAnimationGraphManagerHolder::Slot09, IAnimationGraphManagerHolder::Slot0A, IAnimationGraphManagerHolder::Slot0B, IAnimationGraphManagerHolder::Slot0C, IAnimationGraphManagerHolder::Slot0D, IAnimationGraphManagerHolder::Slot0E, IAnimationGraphManagerHolder::Slot0F, TESObjectREFR::animHolder, eventName, variableName, out, value, unk00, unk1B, FormatBuffer, LogObjectError, vm, stackId, self, varName, ok, buf, size, fmt, message, severity, g_msg19aba70: GUESS(low)
// Adapted bodies: none
// Origin note: BSFixedString::~BSFixedString resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:58 (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once
#include <cstddef>
#include <cstdint>

// The pooled string handle, under its PDB spelling BSFixedString<char>. The destructor is inline: the
// function releases the entry directly on the normal path, and the cleanup on the exception path goes
// through the destructor's own out-of-line copy.
template <class CharT>
class BSFixedString {
public:
    BSFixedString(const BSFixedString& other);  // external
    ~BSFixedString() { ReleaseEntry(); }

    void         ReleaseEntry() noexcept;  // external
    const CharT* c_str() const { return _data; }

    const CharT* _data;
};
static_assert(sizeof(BSFixedString<char>) == 0x08, "BSFixedString size is 0x08");

// The animation graph interface of a reference. Only the members this family calls are named.
class IAnimationGraphManagerHolder {
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool NotifyAnimationGraph(const BSFixedString<char>& eventName);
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual bool GetGraphVariableImpl1(const BSFixedString<char>& variableName, float& out) const;
    virtual bool GetGraphVariableImpl2(const BSFixedString<char>& variableName, std::int32_t& out) const;
    virtual bool GetGraphVariableImpl3(const BSFixedString<char>& variableName, bool& out) const;

    bool SetGraphVariableBool(const BSFixedString<char>& variableName, bool value);            // external
    bool SetGraphVariableInt(const BSFixedString<char>& variableName, std::int32_t value);     // external
    bool SetGraphVariableFloat(const BSFixedString<char>& variableName, float value);          // external
};

struct TESObjectREFR {
    std::uint8_t                 unk00[0x1A];
    std::uint8_t                 formType;
    std::uint8_t                 unk1B[0x1D];
    IAnimationGraphManagerHolder animHolder;
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(TESObjectREFR, animHolder) == 0x38, "animHolder sits at 0x38");

// Formats a message into the provided fixed-size buffer. It is declared noexcept because the callers'
// unwind tables record no state change at its call.
int FormatBuffer(char* buf, std::size_t size, const char* fmt, ...) noexcept;  // external

// Logs a script diagnostic associated with a reference object.
void LogObjectError(TESObjectREFR* self, const char* message, void* vm, std::uint32_t stackId, std::uint32_t severity);  // external

extern const char g_msg19aba70[];

// Sets an integer animation variable on the reference, logging an error on failure.
void SetAnimationVariableInt(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& varName, std::int32_t value);  // compared: 0xa48da0
