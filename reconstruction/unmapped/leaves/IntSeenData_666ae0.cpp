// Source exposure: mixed (the pinned image listing; sibling decompilation code).
// Code origin: body adapted from the permitted sibling and checked against the pinned image listing
// Sibling source: fo4-private@1b765c70 src/Game/Misc/SeenData.cpp:249
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/seendata.cpp:495
// 0x666ae0 IntSeenData::`scalar deleting destructor'
// CI hash: 0x666ae0 ??_GIntSeenData@@UEAAPEAXI@Z
// Adapted bodies: IntSeenData::~IntSeenData from the sibling sources named above
#include "IntSeenData_666ae0.h"

IntSeenData::~IntSeenData()
{
    delete pNextSection;
}
