// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ec920 CopyResponseData
// CI hash: 0x3ec920 ?CopyResponseData@@YAXAEAUResponseData@TESTopicInfo@@AEBU12@@Z
// Adapted bodies: none
#include "FreeFunction_3ec920.h"

// Copies everything but the link to the next response.
void CopyResponseData(TESTopicInfo::ResponseData& a_target, const TESTopicInfo::ResponseData& a_source)
{
    a_target.record = a_source.record;
    a_target.responseText = a_source.responseText;
    a_target.speakerIdle = a_source.speakerIdle;
    a_target.listenerIdle = a_source.listenerIdle;
}
