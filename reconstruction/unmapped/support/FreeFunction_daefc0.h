// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReadCoordinates, Read, CoordinatePair_daefc0, PointSource_daf2a0, Set, ToNumber_daefc0, env, result, source, value, values, context, x, y, a_x, a_y: GUESS(low) STANDIN
// Base_dae9e0, Env_dae9e0, Value_dae9e0: from FreeFunction_dae9e0.h, labelled there
#pragma once

#include "FreeFunction_dae9e0.h"

struct CoordinatePair_daefc0
{
    double x;
    double y;

    // Keep both coordinates together when assigning a converted point.
    void Set(double a_x, double a_y)
    {
        x = a_x;
        y = a_y;
    }
};

double ToNumber_daefc0(const Value_dae9e0& value, Env_dae9e0* env);  // callee at 0xd0e090

struct PointSource_daf2a0 : Base_dae9e0
{
    void Read(Env_dae9e0* env, CoordinatePair_daefc0& result);
};

void ReadCoordinates(Env_dae9e0* env, Base_dae9e0& source, CoordinatePair_daefc0& result);
