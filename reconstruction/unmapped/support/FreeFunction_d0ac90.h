// Source exposure: mixed (pinned image and project headers with community and CrashLogger names).
// Code origin: original from the pinned image. CaseString follows FreeFunction_cff7e0.h at d662e1e948a1.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CaseString: GUESS(low) STANDIN
// ToUpper, MakeUppercase, a_source, a_result, a_text, manager, upper: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GASStringNode_d0aa20.h"

// The uppercase conversion is absent from the shared declaration.
class CaseString : public GString
{
public:
    explicit CaseString(const char* a_text);  // 0xcfc860
    GString ToUpper() const;                  // 0xcff7e0
};

// Constructs the returned script string in the caller's storage.
GASString* MakeUppercase(const GASString* a_source, GASString* a_result);
