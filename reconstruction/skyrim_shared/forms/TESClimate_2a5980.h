// Source exposure: mixed (community declarations and sibling citations through the included header; the pinned image listing).
// Code origin: the class is the one of the merged unit of its deleting destructor, 0x2a5e70, which this header includes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClimate, TESClimate::nightSky, TESClimate::weatherList, TESClimate::skyObjects, TESModel, BSSimpleList, TESTexture, TESForm: from the included header, labelled there
// TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a virtual function of the community class (slot 05), which the destructor calls by its qualified name
#pragma once

#include <cstddef>

#include "skyrim_shared/forms/TESClimate_2a5e70.h"

// The offsets at which this destructor destroys the members of TESClimate.
static_assert(offsetof(TESClimate, nightSky) == 0x20, "nightSky offset");
static_assert(offsetof(TESClimate, weatherList) == 0x48, "weatherList offset");
static_assert(offsetof(TESClimate, skyObjects) == 0x58, "skyObjects offset");
