// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18f310 ExtraGroupConstraint::dtor_deleting
// CI hash: 0x18f310 ??_GExtraGroupConstraint@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ExtraGroupConstraint_18f310.h"

// Not compared: defining the constructor makes the compiler emit the vtable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
ExtraGroupConstraint::ExtraGroupConstraint() = default;
