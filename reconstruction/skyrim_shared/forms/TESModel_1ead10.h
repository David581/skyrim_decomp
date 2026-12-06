// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModel, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Function1ead10, Function0eb1120, g_tlsTag768, TagScope768, saved, a_contextTag, unk00, modelName: GUESS(low)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag768;

// Sets the thread's tag for the length of a scope and restores it on every exit.
class TagScope768
{
public:
    explicit TagScope768(std::uint32_t a_contextTag) :
        saved(g_tlsTag768)
    {
        g_tlsTag768 = a_contextTag;
    }

    ~TagScope768()
    {
        g_tlsTag768 = saved;
    }

private:
    std::uint32_t saved;
};

class BSFixedString
{
public:
    void Function0eb1120(void* a_extra);

    // 00
    const char* data;
};

class TESModel
{
public:
    virtual ~TESModel();  // 00

    void Function1ead10(void* a_extra);

    // 08
    BSFixedString modelName;
};
