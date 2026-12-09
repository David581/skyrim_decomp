// Source exposure: mixed (community declarations; sibling-build symbol names; permitted sibling game code; CrashLogger symbol lookup; pinned-image observations).
// Code origin: declarations only; TESAIForm and BaseFormComponent are unit-local partial copies of the community layout; AIDATA_GAME and ACTOR_AGGRO_RADIUS follow the community declarations in full; the CopyAIData body in the .cpp is adapted from the permitted sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAIForm::aiData, AIDATA_GAME, ACTOR_AGGRO_RADIUS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAIForm::CopyAIData: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission)
// TESAIForm::CopyAIData::source: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy declaring only the destructor
// BaseFormComponent::~BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BaseFormComponent {
public:
    // Destroys the component.
    virtual ~BaseFormComponent();
};

// ACTOR_AGGRO_RADIUS, kWarn, kWarnAndAttack, kAttack, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct ACTOR_AGGRO_RADIUS {
    enum {
        kWarn,
        kWarnAndAttack,
        kAttack,

        kTotal
    };
};

// AIDATA_GAME: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community padding members are left unnamed
// AIDATA_GAME::aggression1, ::aggression2, ::confidence1, ::confidence2, ::confidence3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIDATA_GAME::energyLevel1, ::energyLevel2, ::energyLevel3, ::energyLevel4, ::energyLevel5, ::energyLevel6, ::energyLevel7, ::energyLevel8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIDATA_GAME::morality1, ::morality2, ::mood1, ::mood2, ::mood3, ::assistance1, ::assistance2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIDATA_GAME::aggroRadiusBehaviour, ::aggroRadius, ::noSlowApproach: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct AIDATA_GAME {
public:
    bool          aggression1: 1;                           // 0 - 0
    bool          aggression2: 1;                           // 0 - 1
    bool          confidence1: 1;                           // 0 - 2
    bool          confidence2: 1;                           // 0 - 3
    bool          confidence3: 1;                           // 0 - 4
    bool          energyLevel1: 1;                          // 0 - 5
    bool          energyLevel2: 1;                          // 0 - 6
    bool          energyLevel3: 1;                          // 0 - 7
    bool          energyLevel4: 1;                          // 1 - 0
    bool          energyLevel5: 1;                          // 1 - 1
    bool          energyLevel6: 1;                          // 1 - 2
    bool          energyLevel7: 1;                          // 1 - 3
    bool          energyLevel8: 1;                          // 1 - 4
    bool          morality1: 1;                             // 1 - 5
    bool          morality2: 1;                             // 1 - 6
    bool          mood1: 1;                                 // 1 - 7
    bool          mood2: 1;                                 // 2 - 0
    bool          mood3: 1;                                 // 2 - 1
    bool          assistance1: 1;                           // 2 - 2
    bool          assistance2: 1;                           // 2 - 3
    bool          aggroRadiusBehaviour: 1;                  // 2 - 4
    bool          : 3;                                      // 2 - 5
    std::uint8_t  : 8;                                      // 3
    std::uint16_t aggroRadius[ACTOR_AGGRO_RADIUS::kTotal];  // 4
    bool          noSlowApproach: 1;                        // A - 0
    bool          : 7;                                      // A - 1
    std::uint8_t  : 8;                                      // B
};
static_assert(offsetof(AIDATA_GAME, aggroRadius) == 0x4, "AIDATA_GAME aggro radius offset");
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME size");

// TESAIForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy, the package list at 0x18 is not declared
class TESAIForm : public BaseFormComponent {
public:
    // TESAIForm::CopyAIData: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); CrashLogger lists only a placeholder name for this address
    void CopyAIData(TESAIForm* source);

    AIDATA_GAME aiData;  // 08 - AIDT
};
static_assert(offsetof(TESAIForm, aiData) == 0x8, "TESAIForm AI data offset");
