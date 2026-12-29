// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b4240 BGSLoadGameBuffer::Function4b4240
// Adapted bodies: none.
// HandleOf, a_ref: GUESS(low)
#include "BGSLoadGameBuffer_4b4240.h"

// The handle of the reference; a reference that nothing holds gets the null handle.
inline BSPointerHandle<TESObjectREFR> HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return BSPointerHandle<TESObjectREFR>();
    }
    return BSPointerHandleManagerInterface<TESObjectREFR>::GetHandle(a_ref);
}

// Reads the description of a decal and finds the objects it names.
void BGSLoadGameBuffer::Function4b4240(DECAL_CREATION_DATA& a_decalData)
{
    a_decalData.unkBE = true;
    a_decalData.unkBB = true;
    a_decalData.unkB6 = false;

    bool inTerrain = false;
    std::uint32_t quad = 0;
    LoadDataEndian(&inTerrain, sizeof(inTerrain), sizeof(inTerrain));
    if (inTerrain) {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        a_decalData.parentCell = dynamic_cast<TESObjectCELL*>(TESForm::LookupByID(formID));
        LoadDataEndian(&quad, sizeof(quad), sizeof(quad));
        if (a_decalData.parentCell) {
            NiAVObject* geometry = a_decalData.parentCell->GetLand()->GetGeometry(quad);
            if (geometry) {
                a_decalData.avObj = geometry->m_pkParent;
            }
        }
    } else {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        TESObjectREFR* ref = dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID));
        a_decalData.objRef = HandleOf(ref);
        ObjectRefPtr refPtr(a_decalData.objRef);
        if (refPtr && refPtr->Get3D2()) {
            a_decalData.avObj = refPtr->Get3D2();
        }
    }

    std::uint32_t textureID = 0;
    ReadFormID(textureID);
    a_decalData.texSet = dynamic_cast<BGSTextureSet*>(TESForm::LookupByID(textureID));
    std::uint32_t textureID2 = 0;
    ReadFormID(textureID2);
    a_decalData.texSet2 = dynamic_cast<BGSTextureSet*>(TESForm::LookupByID(textureID2));

    LoadDataEndian(&a_decalData.origin, sizeof(a_decalData.origin), sizeof(float));
    LoadDataEndian(&a_decalData.direction, sizeof(a_decalData.direction), sizeof(float));
    LoadDataEndian(&a_decalData.width, sizeof(a_decalData.width), sizeof(a_decalData.width));
    LoadDataEndian(&a_decalData.height, sizeof(a_decalData.height), sizeof(a_decalData.height));
    LoadDataEndian(&a_decalData.depth, sizeof(a_decalData.depth), sizeof(a_decalData.depth));
    ReadBlock16(&a_decalData.rotation, sizeof(a_decalData.rotation));
    LoadDataEndian(&a_decalData.unkB4, sizeof(a_decalData.unkB4), sizeof(a_decalData.unkB4));
    LoadDataEndian(&a_decalData.alphaBlending, sizeof(a_decalData.alphaBlending), sizeof(a_decalData.alphaBlending));
    LoadDataEndian(&a_decalData.alphaTesting, sizeof(a_decalData.alphaTesting), sizeof(a_decalData.alphaTesting));
    LoadDataEndian(&a_decalData.parallax, sizeof(a_decalData.parallax), sizeof(a_decalData.parallax));
    LoadDataEndian(&a_decalData.parallaxScale, sizeof(a_decalData.parallaxScale), sizeof(a_decalData.parallaxScale));
    LoadDataEndian(&a_decalData.parallaxPasses, sizeof(a_decalData.parallaxPasses), sizeof(a_decalData.parallaxPasses));
    LoadDataEndian(&a_decalData.shininess, sizeof(a_decalData.shininess), sizeof(a_decalData.shininess));
    LoadDataEndian(&a_decalData.angleThreshold, sizeof(a_decalData.angleThreshold), sizeof(a_decalData.angleThreshold));
    LoadDataEndian(&a_decalData.colorR, sizeof(a_decalData.colorR), sizeof(a_decalData.colorR));
    LoadDataEndian(&a_decalData.colorG, sizeof(a_decalData.colorG), sizeof(a_decalData.colorG));
    LoadDataEndian(&a_decalData.colorB, sizeof(a_decalData.colorB), sizeof(a_decalData.colorB));
    LoadDataEndian(&a_decalData.unkB5, sizeof(a_decalData.unkB5), sizeof(a_decalData.unkB5));
    LoadDataEndian(&a_decalData.unkBF, sizeof(a_decalData.unkBF), sizeof(a_decalData.unkBF));
    if (GetVersion() >= 0x24) {
        LoadDataEndian(&a_decalData.unkC0, sizeof(a_decalData.unkC0),
                       sizeof(a_decalData.unkC0));
    }
}
