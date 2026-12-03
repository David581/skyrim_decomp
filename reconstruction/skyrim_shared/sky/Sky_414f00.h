// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// Sky, Sky::currentClimate, Sky::flags, Sky::ResetWeather, TESClimate, TESForm, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky, TESClimate, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::SetClimate_1403B4460: CRASHLOGGER_PDB(59818@2026.10.24)
// g_threadMarker_tls_0x768, ThreadContextScope: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadMarker_tls_0x768;

class ThreadContextScope {
public:
    explicit ThreadContextScope(std::uint32_t a_value) : saved(g_threadMarker_tls_0x768) {
        g_threadMarker_tls_0x768 = a_value;
    }
    ~ThreadContextScope() {
        g_threadMarker_tls_0x768 = saved;
    }
private:
    std::uint32_t saved;
};

class TESForm {
public:
    virtual ~TESForm();
    static TESForm* LookupByID(std::uint32_t a_formID);
};

class TESClimate : public TESForm {
public:
    ~TESClimate() override;
};

class Sky
{
public:
    void SetClimate_1403B4460(TESClimate* a_climate, bool a_force);  // compared: 0x414f00
    void ResetWeather();

    std::uint8_t unk000[0x40];          // 000
    TESClimate* currentClimate;         // 040
    std::uint8_t unk048[0x1DC - 0x48];  // 048
    std::uint32_t flags;                // 1DC
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "currentClimate offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "flags offset");
