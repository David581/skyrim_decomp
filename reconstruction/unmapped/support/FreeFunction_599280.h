// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the project unit unmapped/support/FreeFunction_597c20 and the pinned image listing.
// Function599280, Prepare599280, Dispatch599280, item, name, info: GUESS(low); the second call copies a request built from the name.
#pragma once

#include "FreeFunction_597c20.h"

void Prepare599280(std::shared_ptr<Item_597c20> item);  // callee at 0x599040
bool Function599280(std::shared_ptr<Item_597c20> item);
