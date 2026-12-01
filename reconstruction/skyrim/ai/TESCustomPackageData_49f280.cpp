// Source exposure: mixed (pinned image listing; CrashLogger PDB layout and names).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// 0x49f280 TESCustomPackageData::GetProcedureTree
// CI hash: 0x49f280 ?GetProcedureTree@TESCustomPackageData@@QEAAPEAUIProcedureTreeItem@@XZ
// Adapted bodies: none
#include "TESCustomPackageData_49f280.h"

// Returns the procedure tree, following the template parent chain while one is set.
IProcedureTreeItem* TESCustomPackageData::GetProcedureTree()
{
    IProcedureTreeItem* tree = procedureTree;
    if (TESPackage* parent = templateParent) {
        tree = parent->GetCustomPackageData()->GetProcedureTree();
    }
    return tree;
}
