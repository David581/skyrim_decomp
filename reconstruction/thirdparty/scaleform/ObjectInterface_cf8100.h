// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectInterface::SetElement: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface::Functioncf8100, ObjectInterface::movie, MovieHostCf8100, MovieHostCf8100::ConvertToScript, ValueArgCf8100, ScriptValueCf8100, ScriptValueCf8100::kind, ScriptValueCf8100::unk01, ObjectHeaderCf8100, ObjectHeaderCf8100::unk00, ObjectPartCf8100, ObjectPartCf8100::unk00, ScaleformObjectCf8100, ScaleformObjectCf8100::PutElement, a_object, a_index, a_input: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ValueArgCf8100;

struct ScriptValueCf8100
{
    ScriptValueCf8100() : kind(0) {}
    ~ScriptValueCf8100();

    std::uint8_t kind;
    std::uint8_t unk01[0x17];
};

// The Scaleform entry points used here are built without exceptions, so they are declared noexcept.
class MovieHostCf8100
{
public:
    void ConvertToScript(const ValueArgCf8100* a_input, ScriptValueCf8100* a_out) noexcept;
};

struct ObjectHeaderCf8100
{
    std::uint8_t unk00[0x20];
};

struct ObjectPartCf8100
{
    std::uint64_t unk00;
};

class ScaleformObjectCf8100 : public ObjectHeaderCf8100, public ObjectPartCf8100
{
public:
    void PutElement(std::uint32_t a_index, const ScriptValueCf8100* a_input) noexcept;
};

class ObjectInterface
{
public:
    // Converts the value, stores it at the index of the object and reports success.
    bool Functioncf8100(ObjectPartCf8100* a_object, std::uint32_t a_index, const ValueArgCf8100* a_input);

    MovieHostCf8100* movie;
};
