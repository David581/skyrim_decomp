// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FormFactoryBase5e2e80, FormFactory5e2e80, UnregisterFormFactory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void UnregisterFormFactory(std::uint8_t a_formType);

class FormFactoryBase5e2e80
{
public:
    virtual ~FormFactoryBase5e2e80() {}
};

static_assert(sizeof(FormFactoryBase5e2e80) == 0x08, "FormFactoryBase5e2e80 size");

class FormFactory5e2e80 : public FormFactoryBase5e2e80
{
public:
    FormFactory5e2e80();
    ~FormFactory5e2e80() override;  // compared: 0x5e2e80
};

static_assert(sizeof(FormFactory5e2e80) == 0x08, "FormFactory5e2e80 size");
