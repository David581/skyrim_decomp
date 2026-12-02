// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSStoryManagerNodeBase, ClearData, BGSStoryManagerBranchNode, BGSStoryManagerEventNode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class BGSStoryManagerNodeBase {
public:
    virtual ~BGSStoryManagerNodeBase();
    void ClearData();
};

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase {
public:
    ~BGSStoryManagerBranchNode() override;
};

class BGSStoryManagerEventNode : public BGSStoryManagerBranchNode {
public:
    ~BGSStoryManagerEventNode() override;
};
