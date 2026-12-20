// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// TableTailCleanups, PolymorphicObject, methods and targets: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
#pragma once

struct PolymorphicObject
{
    const void* table;
};

extern "C" const unsigned char TableTarget1830808;
extern "C" const unsigned char TableTarget1b52720;
extern "C" void CleanupTarget1e3350(PolymorphicObject* object);
extern "C" void CleanupTarget1599a60(PolymorphicObject* object);

struct TableTailCleanups
{
    static void Cleanup31b890(PolymorphicObject* object);
    static void Cleanup159f070(PolymorphicObject* object);
};
