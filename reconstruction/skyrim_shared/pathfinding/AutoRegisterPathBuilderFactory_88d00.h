// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: adapted from the merged registration of another path builder, 0x89f20 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_89f20.cpp), with the class name key of the merged 0x88e10; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the definition of the static object, from the merged unit of 0x89f20 (CC0-1.0)
// PathingRequestClosestGoal, PathingRequestClosestGoal::PathBuilder: EXE_RTTI STANDIN; declared again because the merged PathingRequestClosestGoal_4f2b30.h and unmapped/support/IPathBuilderFactoryBase_178ddb0.h bring a factory base of their own, which cannot stand beside that of the merged registration class
// PathBuilder as a class derived from IPathBuilderFactoryBase: GUESS(low); follows the merged registration template of 0x89f20. The merged AutoRegisterPathBuilderFactory_4fa260.h reads the image's records differently, with the builder as a second base of the registration class
// Slot01: GUESS(low)
// g_PathingRequestClosestGoalKey_31ee920, kPathingRequestClosestGoalName_18def90, GetClassNameKey_1c710: from AutoRegisterSmartPtrDerivedPathingType_88e10.h and the header it includes, labelled there
#pragma once

#include "AutoRegisterPathBuilderFactory.h"
#include "AutoRegisterSmartPtrDerivedPathingType_88e10.h"
#include "PathBuilderFactoryManager.h"

// Only scopes its builder here; its own members are not declared.
class PathingRequestClosestGoal
{
public:
    // Presumably finds the path to the closest of several goals.
    struct PathBuilder : public IPathBuilderFactoryBase
    {
        void Slot01() override;
    };
};
