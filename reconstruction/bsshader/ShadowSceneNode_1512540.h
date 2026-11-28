// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the declarations come from ShadowSceneNode_R5D.h
// ShadowSceneNode_1512540: GUESS(low); the unit name only, the classes live in ShadowSceneNode_R5D.h
// BSParabolicCullingProcess, BSPortalGraphEntry, BSPortalGraphEx, NiCameraObject, BSMultiBoundRoomEx, WorldTransformView, BoundView: STANDIN GUESS(low); the members and slots the light accumulation reads, the names after CRASHLOGGER_PDB(59818@2026.10.24) where it has one
// PushGeometryListFence, RemoveStaleGeometry, AttachObjectToLight, AttachCulledChildren, AddLightRoom, RemoveLightRoom, AttachOrAppend: CRASHLOGGER_PDB(59818@2026.10.24); the light and list helpers the accumulation calls, declared as free functions
#pragma once

class ShadowSceneNode_1512540
{
};

#include "ShadowSceneNode_R5D.h"

// BSPortalGraphEx: a portal graph with the always-render object list and the version stamp read past the declared part
struct BSPortalGraphEx : public BSPortalGraph
{
    std::uint8_t unknown78[0xA8 - sizeof(BSPortalGraph)];
    NiAVObject** alwaysRender;  // A8
    std::uint8_t unknownB0[0xB8 - 0xB0];
    std::uint32_t alwaysRenderCount;  // B8
    std::uint32_t pad_BC;
    std::uint32_t version;  // C0
    std::uint8_t unknownC4[0xC8 - 0xC4];
};

// BSPortalGraphEntry: the per-light record of the rooms a light reaches; the first part of the cache the culling process holds
class BSPortalGraphEntry
{
public:
    BSPortalGraphEntry();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    void ClearRoomAccumList();
    void ClearVisibility();
    void SetPortalGraph(BSPortalGraph* a_graph);
    void SetRoomRoot(BSMultiBoundRoom* a_room);
    void* FindVisibility(const void* a_key);
    void AddVisibilityToMap(const void* a_key, BSMultiBoundRoom* a_room);

    std::uint8_t unknown00[0x10];
    BSPortalGraphEx* portalGraph;  // 10
    BSTArray<BSMultiBoundRoom*> rooms;  // 18
    BSMultiBoundRoom* root;  // 30
    std::uint8_t unknown38[0x130 - 0x38];
    bool openAllowed;  // 130
    std::uint8_t unknown131[7];
    std::uint32_t version;  // 138
    std::uint8_t unknown13C[4];
};
static_assert(sizeof(BSPortalGraphEntry) == 0x140, "BSPortalGraphEntry size");

// NiCameraObject: a whole camera object with the constructor the engine runs on it
class NiCameraObject : public NiCamera
{
public:
    NiCameraObject();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    std::uint8_t unknown170[0x188 - sizeof(NiCamera)];
};
static_assert(sizeof(NiCameraObject) == 0x188, "NiCameraObject size");

// BSParabolicCullingProcess: the culling process of one light; the plane block sits at 3C, the record of reached rooms at 30190
class BSParabolicCullingProcess : public BSCullingProcess
{
public:
    explicit BSParabolicCullingProcess(std::uint32_t a_mode);
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    void UpdateLightPlanes(NiCamera* a_camera, float a_radius, bool a_reset);

    std::uint8_t unknown301A8[0x30230 - sizeof(BSCullingProcess)];
};
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");

// g_parabolicCullingRTTI: GUESS(low); the type record of the light culling process
extern NiRTTIView g_parabolicCullingRTTI;

// GetProcessRTTI: slot 0 of the culling process is the type record accessor, declared void in the stand-in
struct CullingProcessVTable
{
    const NiRTTIView* (*getRTTI)(BSCullingProcess* a_process);
};

inline const NiRTTIView* GetProcessRTTI(BSCullingProcess* a_process)
{
    return (*reinterpret_cast<CullingProcessVTable* const*>(a_process))->getRTTI(a_process);
}

inline BSPortalGraphEntry* GetProcessEntry(BSCullingProcess* a_process) { return reinterpret_cast<BSPortalGraphEntry*>(a_process->unk30190); }

inline void SetProcessEntry(BSCullingProcess* a_process, BSPortalGraphEntry* a_entry) { a_process->unk30190 = reinterpret_cast<BSCompoundFrustumCache*>(a_entry); }

inline NiFrustumPlanes* GetProcessPlanes(BSCullingProcess* a_process)
{
    return reinterpret_cast<NiFrustumPlanes*>(reinterpret_cast<std::uint8_t*>(a_process) + 0x3C);
}

// WorldTransformView: the world transform every scene object keeps at 7C (rotation, translation, scale)
struct WorldTransformView
{
    std::uint8_t unknown00[0x7C];
    NiMatrix3 rotate;  // 7C
    NiPoint3 translate;  // A0
    float scale;  // AC
};

inline WorldTransformView* WorldTransformOf(void* a_object) { return static_cast<WorldTransformView*>(a_object); }

// BoundView: a sphere as the room query takes it
struct BoundView
{
    NiPoint3 center;
    float radius;
};

// NiLight radius: GUESS(low); the first float of the three-float radius at 128
inline float LightRadiusOf(NiLight* a_light) { return reinterpret_cast<LightRadiusView*>(a_light)->radius.x; }

// BSMultiBoundRoomEx: a room with the two queries the light accumulation makes at slots 3F and 41
class BSMultiBoundRoomEx : public BSMultiBoundRoom
{
public:
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual bool ContainsPoint(const NiPoint3* a_point);  // 3F
    virtual void Unk_40();
    virtual std::int32_t IntersectsBound(const BoundView* a_bound);  // 41
};

void PushGeometryListFence(BSLight* a_light);
void RemoveStaleGeometry(BSLight* a_light);
void AttachObjectToLight(BSLight* a_light, NiAVObject* a_object, BSCullingProcess* a_process, bool a_flag);
void AttachCulledChildren(BSLight* a_light, NiAVObject* a_object, BSCullingProcess* a_process, bool a_flag);
void AddLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room, bool a_flag);
void RemoveLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room);
void AttachOrAppend(ShadowObjectArray* a_list, NiAVObject* a_object, BSLight* a_light, BSCullingProcess* a_process, bool a_flag);
void AppendRoomToAccumList(ShadowObjectArray* a_list, BSMultiBoundRoom* a_room);
void AppendSharedNode(ShadowObjectArray* a_list, BSPortalSharedNode* a_node);
void AppendLightRoom(BSTArray<BSMultiBoundRoom*>* a_rooms, BSMultiBoundRoom* a_room);
void AppendLightSharedNode(BSTArray<BSPortalSharedNode*>* a_nodes, BSPortalSharedNode* a_node);
BSMultiBoundRoom* FindPortalRoom(ShadowSceneNode* a_scene, BSCullingProcess* a_process, BSPortal* a_portal);
bool PortalGraphIsCompatibleEntry(BSPortalGraph* a_graph, BSPortalGraphEntry* a_entry);
extern ShadowSceneNode* g_mainShadowSceneNode;

// ObjectOf: the room and shared-node stand-ins derive from the counted base only; the engine's are scene objects
inline NiAVObject* ObjectOf(CullableObject* a_object) { return reinterpret_cast<NiAVObject*>(a_object); }

// FindArrayIndex: the engine's linear search with the found index kept in a variable
template <class T>
inline std::uint32_t FindArrayIndex(BSTArray<T>& a_array, T a_item)
{
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < a_array.iSize && index == 0xFFFFFFFF; ++i) {
        if (a_array[i] == a_item) {
            index = i;
        }
    }
    return index;
}
