// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original polymorphic table-reset wrapper template.
// TableTailCleanups, PolymorphicObject, methods and targets: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// 0x31b890 TableTailCleanups::Cleanup31b890
// 0x159f070 TableTailCleanups::Cleanup159f070
#include "TableTailCleanups.h"

void TableTailCleanups::Cleanup31b890(PolymorphicObject* object)
{
    object->table = &TableTarget1830808;
    CleanupTarget1e3350(object);
}

void TableTailCleanups::Cleanup159f070(PolymorphicObject* object)
{
    object->table = &TableTarget1b52720;
    CleanupTarget1599a60(object);
}
