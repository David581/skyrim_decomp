// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// FormFactoryBase4b4b70, FormFactory4b4b70, UnregisterFormFactory: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void UnregisterFormFactory(std::uint8_t a_formType);

class FormFactoryBase4b4b70
{
public:
    virtual ~FormFactoryBase4b4b70() {}
};

static_assert(sizeof(FormFactoryBase4b4b70) == 0x08, "FormFactoryBase4b4b70 size");

class FormFactory4b4b70 : public FormFactoryBase4b4b70
{
public:
    FormFactory4b4b70();
    ~FormFactory4b4b70() override;  // compared: 0x4b4b70
};

static_assert(sizeof(FormFactory4b4b70) == 0x08, "FormFactory4b4b70 size");
