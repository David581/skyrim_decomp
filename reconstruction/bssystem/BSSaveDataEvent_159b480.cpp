// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x159b480 BSSaveDataEvent::BSSaveDataEvent
// CI hash: 0x159b480 ??0BSSaveDataEvent@@QEAA@AEBURequest@0@GG$$QEAV?$unique_ptr@VBSSaveDataSystemUtilityFile@@U?$default_delete@VBSSaveDataSystemUtilityFile@@@std@@@std@@@Z
// Adapted bodies: none
#include "BSSaveDataEvent_159b480.h"

#include <utility>

// Takes the file over from the caller.
BSSaveDataEvent::BSSaveDataEvent(const Request& a_request, std::uint16_t a_unk20, std::uint16_t a_unk22, std::unique_ptr<BSSaveDataSystemUtilityFile>&& a_file) :
    file(std::move(a_file)),
    request(a_request),
    unk20(a_unk20),
    unk22(a_unk22)
{
}
