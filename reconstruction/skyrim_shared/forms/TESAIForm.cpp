// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x1dee90 TESAIForm::Function1dee90
// 0x1dee20 TESAIForm::Function1dee20
// 0x1dea40 TESAIForm::Function1dea40
// CI hash: 0x1dea40 ?Function1dea40@TESAIForm@@SAMM@Z
// Adapted bodies: none
#include "TESAIForm.h"
#include <cstring>

void TESAIForm::ClearDataComponent()
{
    aiPackages.Clear();
}

void TESAIForm::InitializeDataComponent()
{
    aiData.aggression1 = 0;
    aiData.aggression2 = 0;
    aiData.confidence1 = 0;
    aiData.confidence2 = 0;
    aiData.confidence3 = 1;
    aiData.energyLevel1 = 0;
    aiData.energyLevel2 = 0;
    aiData.energyLevel3 = 0;
    aiData.energyLevel4 = 0;
    aiData.energyLevel5 = 0;
    aiData.energyLevel6 = 0;
    aiData.energyLevel7 = 0;
    aiData.energyLevel8 = 0;
    aiData.morality1 = 1;
    aiData.morality2 = 1;
    aiData.mood1 = 0;
    aiData.mood2 = 0;
    aiData.mood3 = 0;
    aiData.assistance1 = 0;
    aiData.assistance2 = 0;
    aiData.aggroRadiusBehaviour = 0;
    aiData.aggroRadius[0] = 0;
    aiData.aggroRadius[1] = 0;
    aiData.aggroRadius[2] = 0;
}

void TESAIForm::CopyComponent(BaseFormComponent* a_rhs)
{
    TESAIForm* rhs = dynamic_cast<TESAIForm*>(a_rhs);
    if (!rhs) {
        return;
    }
    memcpy_s(&aiData, sizeof(aiData), &rhs->aiData, sizeof(aiData));
    aiPackages.CopyPackages(rhs->aiPackages);
}

// Not compared: defined so the unit emits the class vftable and, beside it, the deleting destructor
// compared at 0x1df010.
TESAIForm::TESAIForm()
{
}

TESAIForm::~TESAIForm()
{
    aiPackages.Clear();
}

std::uint16_t TESAIForm::Function1dee20(std::uint32_t a_index) const
{
    return aiData.aggroRadius[a_index];
}

void TESAIForm::Function1dee90()
{
    aiPackages.Function4a2670();
}

float TESAIForm::Function1dea40(float a_value)
{
    float value = a_value > 0.0f ? a_value : 0.0f;
    if (!(value < gBlendTableMax)) {
        value = gBlendTableMax;
    }
    const float truncated = static_cast<float>(static_cast<int>(value));
    float lower = truncated;
    if (!(value - truncated >= 0.0f)) {
        lower = truncated - unknownLocationConstant1b5be28;
    }
    const std::uint32_t lowerIndex = static_cast<std::uint32_t>(lower);
    float upper = static_cast<float>(static_cast<int>(value));
    if (!(upper - value >= 0.0f)) {
        upper += unknownLocationConstant1b5be28;
    }
    const std::uint32_t upperIndex = static_cast<std::uint32_t>(upper);
    const float base = gBlendTable[lowerIndex]->value08;
    return (gBlendTable[upperIndex]->value08 - base) * (value - static_cast<float>(lowerIndex)) + base;
}
