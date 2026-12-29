// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: adapted from the merged registration of another path builder, 0x89f20 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_89f20.cpp), with the class name key of the merged 0x88e10; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_object31ee918: GUESS(low); the name the merged unit of its teardown (0x178ddb0) uses
// 0x88d00 g_object31ee918 (initialiser)
// CI hash: 0x88d00 ??__Eg_object31ee918@@YAXXZ
// Adapted bodies: the definition of the static object, from the merged unit of 0x89f20 (CC0-1.0)
#include "AutoRegisterPathBuilderFactory_88d00.h"

// Registers the path builder that serves PathingRequestClosestGoal, under a key made from the class name.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestClosestGoal, PathingRequestClosestGoal::PathBuilder> g_object31ee918(
    GetClassNameKey_1c710(g_PathingRequestClosestGoalKey_31ee920, kPathingRequestClosestGoalName_18def90));
