// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, RenderBatches, SetCurrentAccumulator, ClearBSShaders, firstPerson, batchRenderer, currentPass, currentBucket, currentActive, currentFirstPass, currentLastPass, activePassIndexList, geometryGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexNode, pass, nextNode, StartBatchIteration, SkipBatch, RenderBatch, ClearPasses, unrecovered000, unrecovered068, unrecovered129, unrecovered12A: GUESS(low)
#pragma once

#include <cstddef>

struct BSBatchRenderer;

struct PassIndexNode
{
    unsigned int pass;
    PassIndexNode* nextNode;
};

struct GeometryGroup
{
    BSBatchRenderer* batchRenderer;
    void ClearPasses();
};

struct BSBatchRenderer
{
    unsigned char unrecovered000[0x50];
    unsigned int currentFirstPass;
    unsigned int currentLastPass;
    PassIndexNode activePassIndexList;
    unsigned char unrecovered068[0x8];
    GeometryGroup* geometryGroups[16];

    bool StartBatchIteration(unsigned int* pass, unsigned int* bucket, PassIndexNode** node);
    bool SkipBatch(unsigned int* pass, unsigned int* bucket, PassIndexNode** node);
    bool RenderBatch(unsigned int* pass, unsigned int* bucket, PassIndexNode** node, unsigned int flags);
};
static_assert(offsetof(BSBatchRenderer, currentFirstPass) == 0x50, "currentFirstPass offset");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "activePassIndexList offset");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x128];
    bool firstPerson;
    bool unrecovered129;
    unsigned char unrecovered12A[0x6];
    BSBatchRenderer* batchRenderer;
    unsigned int currentPass;
    unsigned int currentBucket;
    bool currentActive;

    static void SetCurrentAccumulator(BSShaderAccumulator* accumulator);
    void RenderBatches(unsigned int first, unsigned int last, unsigned int flags, int group);
};
static_assert(offsetof(BSShaderAccumulator, firstPerson) == 0x128, "firstPerson offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
static_assert(offsetof(BSShaderAccumulator, currentActive) == 0x140, "currentActive offset");

void ClearBSShaders(bool clearAll);
