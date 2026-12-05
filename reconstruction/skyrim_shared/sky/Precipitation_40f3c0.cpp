// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x40f3c0 Precipitation::DetachGeometry
// Cookbook: 0x40f3c0 30
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "Precipitation_40f3c0.h"

void Precipitation::DetachGeometry()
{
    if (currentGeometry._ptr) {
        if (g_geometryHost3230760) {
            g_geometryHost3230760->ForgetGeometry(currentGeometry._ptr);
        }
        currentGeometry = nullptr;
    }
    if (lastGeometry._ptr) {
        if (g_geometryHost3230760) {
            g_geometryHost3230760->ForgetGeometry(lastGeometry._ptr);
        }
        lastGeometry = nullptr;
    }
}
