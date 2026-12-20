// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeldStateHandler, AttackBlockHandler, AttackBlockHandler::SetHeldStateActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttackBlockHandler::SetHeldStateActive: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEvent, ButtonEvent, PlayerControlsData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// heldStateActive, unkBA, unkBB, unkBC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InputEvent;
class ButtonEvent;
class PlayerControlsData;

class HeldStateHandler
{
public:
    virtual ~HeldStateHandler();  // 00
    virtual bool CanProcess(InputEvent* a_event);  // 01
    virtual void ProcessThumbstick(void* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessMouseMove(void* a_event, PlayerControlsData* a_data);  // 03
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);  // 04
    virtual void UpdateHeldStateActive(const ButtonEvent* a_event);  // 05
    virtual void SetHeldStateActive(bool a_flag);  // 06

    std::uint8_t pad08[0x08];  // 08
    bool heldStateActive;      // 10
    std::uint8_t pad11[0x07];  // 11
};
static_assert(offsetof(HeldStateHandler, heldStateActive) == 0x10, "HeldStateHandler::heldStateActive offset");
static_assert(sizeof(HeldStateHandler) == 0x18, "HeldStateHandler size");

class AttackBlockHandler : public HeldStateHandler
{
public:
    ~AttackBlockHandler() override;  // 00
    bool CanProcess(InputEvent* a_event) override;  // 01
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 04
    void UpdateHeldStateActive(const ButtonEvent* a_event) override;  // 05
    void SetHeldStateActive(bool a_flag) override;  // compared: 0x7b4e20  // slot 06

    std::uint8_t pad18[0xA2];  // 18
    bool unkBA;                // BA
    bool unkBB;                // BB
    std::uint32_t unkBC;       // BC
};
static_assert(offsetof(AttackBlockHandler, unkBA) == 0xBA, "AttackBlockHandler::unkBA offset");
static_assert(offsetof(AttackBlockHandler, unkBC) == 0xBC, "AttackBlockHandler::unkBC offset");
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
