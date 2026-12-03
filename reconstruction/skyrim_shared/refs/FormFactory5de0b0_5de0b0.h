// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FormFactoryBase5de0b0, FormFactory5de0b0, UnregisterFormFactory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void UnregisterFormFactory(std::uint8_t a_formType);

class FormFactoryBase5de0b0
{
public:
    virtual ~FormFactoryBase5de0b0() {}
};

static_assert(sizeof(FormFactoryBase5de0b0) == 0x08, "FormFactoryBase5de0b0 size");

class FormFactory5de0b0 : public FormFactoryBase5de0b0
{
public:
    FormFactory5de0b0();
    ~FormFactory5de0b0() override;  // compared: 0x5de0b0
};

static_assert(sizeof(FormFactory5de0b0) == 0x08, "FormFactory5de0b0 size");
