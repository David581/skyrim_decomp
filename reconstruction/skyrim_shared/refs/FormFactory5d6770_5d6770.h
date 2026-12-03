// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FormFactoryBase5d6770, FormFactory5d6770, UnregisterFormFactory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void UnregisterFormFactory(std::uint8_t a_formType);

class FormFactoryBase5d6770
{
public:
    virtual ~FormFactoryBase5d6770() {}
};

static_assert(sizeof(FormFactoryBase5d6770) == 0x08, "FormFactoryBase5d6770 size");

class FormFactory5d6770 : public FormFactoryBase5d6770
{
public:
    FormFactory5d6770();
    ~FormFactory5d6770() override;  // compared: 0x5d6770
};

static_assert(sizeof(FormFactory5d6770) == 0x08, "FormFactory5d6770 size");
