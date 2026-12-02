// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ButtonEvent, device, userEvent, idCode, value, heldDownSecs, BSFixedString, Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// ClassTypeLeaf17eed0, QClassType, Functioncfb060, data, unk00, unk0C, unk10, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString {
    const char* data;

    void Copy(const BSFixedString& a_rhs);
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class ClassTypeLeaf17eed0 {
public:
    static const BSFixedString& QClassType();
};

class ButtonEvent {
public:
    std::uint64_t unk00;
    std::int32_t device;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    BSFixedString userEvent;
    std::uint32_t idCode;
    std::uint32_t unk24;
    float value;
    float heldDownSecs;

    void Functioncfb060(
        std::int32_t a_device,
        std::uint32_t a_idCode,
        float a_value,
        float a_heldDownSecs);
};

static_assert(offsetof(ButtonEvent, device) == 0x08, "ButtonEvent::device offset");
static_assert(offsetof(ButtonEvent, userEvent) == 0x18, "ButtonEvent::userEvent offset");
static_assert(offsetof(ButtonEvent, idCode) == 0x20, "ButtonEvent::idCode offset");
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");
