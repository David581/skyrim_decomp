// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; declarations adapted from pinned MIT community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformManager, GFxState, StateType, kTranslator, GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, GetStatesAddRef, GFxLoader, CheckTagLoader, loader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTranslator, translatorState, unk00, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxState
{
public:
    enum class StateType : std::uint32_t
    {
        kTranslator = 3,
    };

    virtual ~GFxState() = default;
};

class GFxStateBag
{
protected:
    virtual GFxStateBag* GetStateBagImpl() const;

public:
    virtual ~GFxStateBag();
    virtual void SetState(GFxState::StateType a_stateType, GFxState* a_state);
    virtual GFxState* GetStateAddRef(GFxState::StateType a_stateType) const;
    virtual void GetStatesAddRef(GFxState** a_stateList, const GFxState::StateType* a_stateTypes, std::uint32_t a_count) const;
};

class GFxLoader : public GFxStateBag
{
public:
    GFxStateBag* GetStateBagImpl() const override;
    ~GFxLoader() override;
    virtual bool CheckTagLoader(std::int32_t a_tagType) const;
};

class BSScaleformManager
{
public:
    void SetTranslator(GFxState* a_translator);  // compared: 0x1170310

    std::uint64_t unk00;       // 00
    GFxLoader*    loader;      // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    GFxState*     translatorState;  // 38
};
static_assert(offsetof(BSScaleformManager, loader) == 0x08, "BSScaleformManager::loader offset");
static_assert(offsetof(BSScaleformManager, translatorState) == 0x38, "BSScaleformManager::translatorState offset");
static_assert(sizeof(BSScaleformManager) == 0x40, "BSScaleformManager size");
