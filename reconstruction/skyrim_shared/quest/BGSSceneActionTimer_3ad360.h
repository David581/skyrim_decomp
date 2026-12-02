// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSceneActionTimer, TableStoreLeaf2fe9d0, Function2feb00, target: GUESS(low)
#pragma once

class TableStoreLeaf2fe9d0
{
public:
    virtual ~TableStoreLeaf2fe9d0();
};

class BGSSceneActionTimer : public TableStoreLeaf2fe9d0
{
public:
    ~BGSSceneActionTimer() override;
};

void Function2feb00(BGSSceneActionTimer* target);
