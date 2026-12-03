// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UnitTest_BSStreamParserData, BSStreamParserData: EXE_RTTI
// UnitTest_BSStreamParserData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// OwnedObject1572180, owned: GUESS(low)
#pragma once

class OwnedObject1572180
{
public:
    virtual ~OwnedObject1572180();
};

class BSStreamParserData
{
public:
    virtual ~BSStreamParserData() {}
};

class UnitTest_BSStreamParserData : public BSStreamParserData
{
public:
    ~UnitTest_BSStreamParserData() override;  // compared: 0x1572180 (scalar deleting destructor)

    OwnedObject1572180* owned;  // 08
};
