// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shadow classes come from ShadowSceneNode_R5B.h
// SPDX-License-Identifier: CC0-1.0
// DrawWorld_RenderShadowCasters, JobList::QueueJob, JobList::Submit, JobList::Finish, SubmitJobDesc, DoSceneListAccumRegisterJob: CRASHLOGGER_PDB(59818@2026.10.24)
// SceneListAccumJob, ListAccumContext, WorldSceneGraph, JobScope, g_*: GUESS(low); shapes measured from the listing
#pragma once

#include "bsshader/ShadowSceneNode_R5BActive.h"

struct ListAccumContext;

class JobList;

// The job record the accumulate job reads: the accumulator it drives and the list slot it fills.
struct SceneListAccumJob
{
    SceneListAccumJob();

    NiPointer<BSShaderAccumulator> accumulator;  // 00
    ListAccumContext* context;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t listIndex;  // 14
};

class JobList
{
public:
    void QueueJob(void (*a_job)(SceneListAccumJob*), SceneListAccumJob* a_argument, bool a_flag);
    void Submit(bool a_wait, bool a_flag);
    void Finish();
};

// SubmitJobDesc: the batch guard; both its constructor and its destructor are empty out-of-line functions
class JobScope
{
public:
    explicit JobScope(JobList* a_list);
    ~JobScope();
};

struct WorldSceneGraph
{
    std::uint8_t unknown00[0x128];
    NiCamera* camera;  // 128
};

void DoSceneListAccumRegisterJob(SceneListAccumJob* a_job);

extern BSShaderAccumulator* g_worldAccumulator;
extern NiPointer<BSShaderAccumulator> g_depthAccumulator;
extern WorldSceneGraph* g_worldSceneGraph;
extern JobList* g_jobList;
extern ListAccumContext g_listAccumContext;
extern std::uint32_t g_listAccumUnk10;
extern bool g_viewCameraSync;
extern ShadowSceneNode* g_shadowSceneNode;

void DrawWorld_RenderShadowCasters();
