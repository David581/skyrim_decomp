// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, GRefCountImpl::Release, GFxMovieRoot, GFxState: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStateBag, GFxStateBag::GetStateAddRef, GFxStateBag::GetStateBagImpl, GFxStateBag::SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::DropTextFocusState, GFxEditTextCharacter::OwningRoot, GFxEditTextCharacter::RefreshAfterStateChange, FocusState, FocusState::IsHeldBy, FocusState::Cancel, HeldState, kFocusStateType, kRootTextDirty, states, rootFlags, held, character, stateType, state, unk*, Slot*, refCount: GUESS(low)
#pragma once

#include <cstdint>

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();

    void Release();

    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile; the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps it
    volatile std::int32_t refCount;
};

class GFxState : public GRefCountImpl
{
};

class GFxEditTextCharacter;

// The state that tracks which text field holds the input focus.
class FocusState : public GFxState
{
public:
    bool IsHeldBy(GFxEditTextCharacter* character);
    void Cancel();
};

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;
    virtual ~GFxStateBag();
    virtual void SetState(std::uint32_t stateType, GFxState* state);
    virtual GFxState* GetStateAddRef(std::uint32_t stateType) const;
};

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x10];
    // 10
    GFxStateBag states;
    std::uint8_t unk18[0x25C8];
    // 25E0
    std::uint32_t rootFlags;
};

// Owns one reference that the state bag handed out.
class HeldState
{
public:
    explicit HeldState(FocusState* state) : held(state) {}
    ~HeldState()
    {
        if (held) {
            held->Release();
        }
    }

    FocusState* held;
};

class GFxEditTextCharacter
{
public:
    // The state bag slot of the focus state.
    static constexpr std::uint32_t kFocusStateType = 0x1B;
    // The root flag that asks for the text to be laid out again.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual void Slot00();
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // slot 0x15
    virtual GFxMovieRoot* OwningRoot();

    // Cancels the focus state if this field holds it, then lays the text out again.
    void DropTextFocusState();

    void RefreshAfterStateChange();
};
