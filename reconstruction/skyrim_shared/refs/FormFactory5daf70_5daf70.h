// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FormFactoryBase5daf70, FormFactory5daf70, UnregisterFormFactory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void UnregisterFormFactory(std::uint8_t a_formType);

class FormFactoryBase5daf70
{
public:
    virtual ~FormFactoryBase5daf70() {}
};

static_assert(sizeof(FormFactoryBase5daf70) == 0x08, "FormFactoryBase5daf70 size");

class FormFactory5daf70 : public FormFactoryBase5daf70
{
public:
    FormFactory5daf70();
    ~FormFactory5daf70() override;  // compared: 0x5daf70
};

static_assert(sizeof(FormFactory5daf70) == 0x08, "FormFactory5daf70 size");
