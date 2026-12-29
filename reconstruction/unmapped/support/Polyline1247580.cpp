// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; names and declarations of the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array, the point, the circle and its segment come from the included headers, and the loop over the lines and its note follow the merged unmapped/support/Polyline12478d0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1247580 Polyline1247580::AppendCircleContacts
// CI hash: 0x1247580 ?AppendCircleContacts@Polyline1247580@@QEBAHAEBUFlatCircle@@AEAV?$BSTArray@UNavXY@@VBSScrapArrayAllocator@@@@@Z
// 0x1248150 Polyline1248150::AppendCircleContacts
// CI hash: 0x1248150 ?AppendCircleContacts@Polyline1248150@@QEBAHAEBUFlatCircle@@AEAV?$BSTArray@UNavXY@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: the loop over the lines, from Polyline12478d0::Draw in unmapped/support/Polyline12478d0.cpp (CC0-1.0, merged unit of this project)
#include "Polyline1247580.h"

// Tests each line between two neighbouring points against the circle. For two crossings the second one is appended first.
// BUG: original does not test for a list without points; the limit is then the highest unsigned number.
int Polyline1247580::AppendCircleContacts(const FlatCircle& a_circle, ContactList1247580& a_contacts) const
{
    int added = 0;
    for (std::uint32_t i = 0; i < points.QSize() - 1; i++) {
        CircleIntersections hits;
        if (Owner11fc6c0::Function11fc6c0(a_circle, CircleSegment(points.QItems()[i], points.QItems()[i + 1]), hits)) {
            switch (hits.kind) {
            case TwoCrossings:
                a_contacts.Add(hits.contacts[1].point);
                ++added;
                // fall through
            case SecondOnly:
            case FirstOnly:
            case Tangent:
                a_contacts.Add(hits.contacts[0].point);
                ++added;
                break;
            }
        }
    }
    return added;
}

// Tests each line between two neighbouring points against the circle. For two crossings the second one is appended first.
// BUG: original does not test for a list without points; the limit is then the highest unsigned number.
int Polyline1248150::AppendCircleContacts(const FlatCircle& a_circle, ContactList1247580& a_contacts) const
{
    int added = 0;
    for (std::uint32_t i = 0; i < points.QSize() - 1; i++) {
        CircleIntersections hits;
        if (Owner11fc6c0::Function11fc6c0(a_circle, CircleSegment(points.QItems()[i], points.QItems()[i + 1]), hits)) {
            switch (hits.kind) {
            case TwoCrossings:
                a_contacts.Add(hits.contacts[1].point);
                ++added;
                // fall through
            case SecondOnly:
            case FirstOnly:
            case Tangent:
                a_contacts.Add(hits.contacts[0].point);
                ++added;
                break;
            }
        }
    }
    return added;
}
