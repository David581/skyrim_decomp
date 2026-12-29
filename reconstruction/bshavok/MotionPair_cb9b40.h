// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MotionPair_cb9b40, MotionMatrix_cb9b40, Matrix3_cb9b40, SetMul, col0, col1, col2, linearFromLinear, linearFromAngular, angularFromLinear, angularFromAngular, linear, angular, a_matrix, a_pair: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include "bshavok/hkVector4_1081450.h"

struct Matrix3_cb9b40
{
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(Matrix3_cb9b40) == 0x30, "Matrix3_cb9b40 size");

// Six by six numbers in four blocks. Which half of a pair is which is a guess.
struct MotionMatrix_cb9b40
{
    Matrix3_cb9b40 linearFromLinear;    // 00
    Matrix3_cb9b40 linearFromAngular;   // 30
    Matrix3_cb9b40 angularFromLinear;   // 60
    Matrix3_cb9b40 angularFromAngular;  // 90
};
static_assert(sizeof(MotionMatrix_cb9b40) == 0xC0, "MotionMatrix_cb9b40 size");

// Six numbers in two vectors.
struct MotionPair_cb9b40
{
    // The product of a matrix and another pair.
    void SetMul(const MotionMatrix_cb9b40& a_matrix, const MotionPair_cb9b40& a_pair);

    hkVector4 linear;   // 00
    hkVector4 angular;  // 10
};
static_assert(sizeof(MotionPair_cb9b40) == 0x20, "MotionPair_cb9b40 size");
