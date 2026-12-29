// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe27e20 Functione27e20
// Adapted bodies: none
#include "FreeFunction_e27e20.h"

// Gives the current edge of the path and moves the pen and the reader past it.
void Functione27e20(ShapeReader_e27e20* a_reader, Edge_e27e20* a_edge, bool a_wantControl)
{
    ShapeState_e27e20*& state = a_reader->state;
    switch (state->code) {
    case 0x84:
        a_edge->anchorX = static_cast<float>(state->controlDx + state->x);
        a_edge->anchorY = static_cast<float>(state->controlDy + state->y);
        if (a_wantControl) {
            a_edge->controlX = static_cast<float>(state->controlDx) * 0.5f + static_cast<float>(state->x);
            a_edge->controlY = static_cast<float>(state->controlDy) * 0.5f + static_cast<float>(state->y);
            if (state->flags < 0) {
                a_edge->controlX *= state->scale;
                a_edge->controlY *= state->scale;
                a_edge->anchorX *= state->scale;
                a_edge->anchorY *= state->scale;
            }
            a_edge->curve = true;
        } else {
            if (state->flags < 0) {
                a_edge->anchorX *= state->scale;
                a_edge->anchorY *= state->scale;
            }
            a_edge->curve = false;
        }
        state->x += state->controlDx;
        state->y += state->controlDy;
        break;
    case 0x85:
        a_edge->controlX = static_cast<float>(state->firstDx + state->x);
        a_edge->controlY = static_cast<float>(state->firstDy + state->y);
        state->x += state->firstDx + state->anchorDx;
        state->y += state->firstDy + state->anchorDy;
        a_edge->anchorX = static_cast<float>(state->x);
        a_edge->anchorY = static_cast<float>(state->y);
        if (state->flags < 0) {
            a_edge->controlX *= state->scale;
            a_edge->controlY *= state->scale;
            a_edge->anchorX *= state->scale;
            a_edge->anchorY *= state->scale;
        }
        a_edge->curve = true;
        break;
    }
    ++a_reader->count;
    state->Advance();
}
