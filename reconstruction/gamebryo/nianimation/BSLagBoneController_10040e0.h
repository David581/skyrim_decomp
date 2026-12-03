// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declaration names).
// Code origin: original, from the pinned image listing; names also from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLagBoneController: GUESS(low)
// NiTimeController, NiTimeController::LinkObject, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::Function10040e0, Function1003a70: GUESS(low)
#pragma once

class NiStream;

class BSLagBoneController
{
};

class NiTimeController
{
public:
    void LinkObject(NiStream& a_stream);       // callee at 0xef7f80
    void Function10040e0(NiStream& a_stream);  // 0x10040e0
};

// Function1003a70: GUESS(low); callee at 0x1004a70
void Function1003a70(NiTimeController* a_this);
