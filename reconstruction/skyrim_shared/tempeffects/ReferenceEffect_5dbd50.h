// Source exposure: mixed (pinned image listing; private decompiler hint for control flow).
// Code origin: original, from the pinned image listing; control flow checked against the private hint.
// ReferenceEffect, ~ReferenceEffect, ITempEffectFactory, Function4a97c0: GUESS(low)
#pragma once

#include <cstdint>

void Function4a97c0(std::uint8_t a_flag);

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}
};

class ReferenceEffect : public ITempEffectFactory
{
public:
    ~ReferenceEffect() override;
};
