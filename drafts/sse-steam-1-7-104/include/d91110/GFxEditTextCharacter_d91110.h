// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, EditTextBase, EditTextListener, ViewState, OnViewStateChanged, ApplyViewState, RefreshLayout, state, stateBytes, baseBody: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value block of view settings handed from the text view to its owner.
struct ViewState
{
    float stateValues[0x24];
};

// The character's primary base; only its size matters here.
class EditTextBase
{
public:
    virtual ~EditTextBase();

    std::uint8_t baseBody[0x178];
};
static_assert(0x180 == sizeof(EditTextBase), "primary base size");

// Notification interface the edit text character implements for its text view.
class EditTextListener
{
public:
    virtual void OnViewStateChanged(const ViewState& state);
};

class GFxEditTextCharacter : public EditTextBase, public EditTextListener
{
public:
    void OnViewStateChanged(const ViewState& state) override;

    void ApplyViewState(ViewState state);
    void RefreshLayout();
};
