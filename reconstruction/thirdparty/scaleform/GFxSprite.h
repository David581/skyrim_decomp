// Source exposure: mixed (community declarations; the pinned image listing; f3 and f4 sibling source citations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxSprite: EXE_RTTI
// GFxSprite::OnGettingKeyboardFocus, GFxSprite::OnLosingKeyboardFocus: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::Functiond5d550, GFxSprite::Functiond5d6d0, GFxSprite::Functiond5de50, GFxSprite::Functiond5f910, GFxSprite::Functiond5f9b0, GFxSprite::Functiond60f20, GFxSprite::Functiond623e0, GFxSprite::Functiond62e30, GFxSprite::Functiond63c50, GFxSprite::Functiond64690, GFxSprite::Functiond64780, GFxSprite::Functiond64890, GFxSprite::Functiond66180, GFxSprite::Functiond66970, GFxSprite::Functiond66a20, GFxSprite::Functiond66b00, GFxArray::Functiond656a0, GFxSprite::Functiond62d50, GFxMovieRoot, GFxSpriteDef, GFxLayerEntry, GFxFontSize, GFxAux, LogContext, GFxMovieClipData, GFxRefCounted, GFxAllocator, GFxChild, GFxAuxObj, GFxReplacementObject, GFxArray, GFxDisplayObject, GFxObjectContainer, GFxStringNode, GFxLocalRef, GFxLocalFrame, GFxQueryObject, GFxDisplayFactory, GFxFactoryResult, GFxEventState, GFxMovieClipObject, GFxSource, GASEvent, GASValue, GASObject, GASGlobalContext::builtins, TestBit, ItemList, ItemValue, Functiond09c80, gLogGotoLabelErrorFmt: GUESS(low)
// GFxSprite::Functiond62c30: GUESS(low); community placeholder name, x64 index carries shape signatures only
// GFxSprite::GetRelativeTarget, GFxSprite::ReplaceChildCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::GASObjectInterface_Func10: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASEnvironment, GASStringContext, GASGlobalContext, GASString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// Reports whether a bit of a flag word is set, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

extern const std::uint8_t Vtable_d5b570[];
extern const std::uint8_t Vtable_cf3620[];
extern const char gLogGotoLabelErrorFmt[];

class GFxSprite;
struct GFxAux;
class GFxMovieRoot;
class GFxSpriteDef;
class GFxChild;
class GFxMovieClipData;
class GFxAllocator;
class GFxStringNode;
class GASGlobalContext;
class GASObject;
struct GASString;
class GASValue;

class GASStringContext
{
public:
    GASGlobalContext* globalContext;
    std::uint8_t      version;
    std::uint8_t      unk09[7];
    std::uint64_t     unk10;
    std::uint64_t     unk18;
    std::uint64_t     unk20;
    std::uint64_t     unk28;
};
static_assert(sizeof(GASStringContext) == 0x30, "GASStringContext size");

class GASEnvironment
{
public:
    std::uint8_t      unk000[0xE8];
    GFxSprite*        sprite;
    GASStringContext  stringContext;
    std::uint64_t     unk120[16];
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment stringContext offset");
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot01();
    virtual int GetObjectType() const;
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool Slot0A(void* a, void* b, void* c, void* d);
    virtual bool GASObjectInterface_0B(GASStringContext* a_stringContext, const GASString& a_name, GASValue* a_value);
    virtual void Slot0C();
    virtual void Set__proto__(GASStringContext* a_stringContext, GASObject* a_object);
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();

    std::uint64_t unk08;
    GASObject*    __proto__;
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

class GASObject
{
public:
    std::uint8_t       gap00[0x20];
    GASObjectInterface objectInterface;
};
static_assert(offsetof(GASObject, objectInterface) == 0x20, "GASObject interface offset");

class GFxStringNode
{
public:
    const char*    chars;      // 00
    GFxStringNode* lowercase;  // 08
    std::uint32_t count10;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint8_t  gap1C[4];
    std::uint8_t  field20;
};

struct GASString
{
    GFxStringNode* node00;
};

class GASValue
{
public:
    union
    {
        std::uint8_t   firstByte;
        GFxStringNode* object00;
    };
    GFxStringNode* object08;
    std::uint8_t   flags10;
    std::uint8_t   unk11[0x07];
};
static_assert(sizeof(GASValue) == 0x18, "GASValue size");

#pragma pack(push, 2)
struct GASEvent
{
    std::uint32_t id;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint8_t  unk0C[2];
};
#pragma pack(pop)
static_assert(sizeof(GASEvent) == 0x0E, "GASEvent size");

class GFxAllocator
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Slot0A(std::uint32_t size, void* extra);
};

class GFxSpriteDef
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual std::uint32_t Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual bool Slot0D(const void* name, int* frame, int flags);
};

class GFxAuxObj
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual std::uint32_t Slot02();
};

class GFxChild
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual GFxAuxObj* Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual int Slot49(bool input);
    virtual void Slot4A();
    virtual void Slot4B();
    std::uint8_t unk08[0x8E];
    union { std::uint16_t flags96; struct { std::uint8_t flags96Low; std::uint8_t flags96High; }; };
    std::uint8_t unk98[0x50];
    std::uint32_t flagsE8;
};
static_assert(offsetof(GFxChild, flags96) == 0x96, "GFxChild flags96 offset");
static_assert(offsetof(GFxChild, flagsE8) == 0xE8, "GFxChild flagsE8 offset");

class GFxLayerEntry
{
public:
    std::uint8_t flag00;
    std::uint8_t unk01[0x4F];
};
static_assert(sizeof(GFxLayerEntry) == 0x50, "GFxLayerEntry size");

struct GFxFontSize
{
    std::uint8_t  gap00[0x20];
    std::uint32_t value20;
    std::uint8_t  unk24[4];
    std::uint8_t  flag28;
};

struct ItemList
{
    std::uint64_t data;       // 00
    std::uint64_t count;      // 08
    std::uint64_t capacity;   // 10
    std::uint8_t  unk18;      // 18
    std::uint8_t  trimmable;  // 19
};
static_assert(offsetof(ItemList, trimmable) == 0x19, "ItemList trimmable offset");

struct ItemValue
{
    void*         data;      // 00
    std::uint64_t count;     // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(ItemValue) == 0x18, "ItemValue size");

class GFxMovieRoot
{
public:
    std::uint8_t   unk0000[0x38];
    GFxAllocator*  allocator38;
    std::uint8_t   unk0040[0x24A0];
    GFxSprite*     field24E0;
    std::uint8_t   unk24E8[0xF8];
    std::uint32_t  flags25E0;
    std::uint8_t   unk25E4[0xB0];
    GFxLayerEntry  layers[15];
    std::uint8_t   unk2B44[8];
    std::uint8_t   inputToLayer[0x24];
    GFxSprite*     link2B70;
};
static_assert(offsetof(GFxMovieRoot, field24E0) == 0x24E0, "GFxMovieRoot field24E0 offset");
static_assert(offsetof(GFxMovieRoot, flags25E0) == 0x25E0, "GFxMovieRoot flags25E0 offset");
static_assert(offsetof(GFxMovieRoot, layers) == 0x2694, "GFxMovieRoot layers offset");
static_assert(offsetof(GFxMovieRoot, inputToLayer) == 0x2B4C, "GFxMovieRoot inputToLayer offset");
static_assert(offsetof(GFxMovieRoot, link2B70) == 0x2B70, "GFxMovieRoot link2B70 offset");

struct GFxAux
{
    std::uint8_t     gap000[0xE8];
    std::uint32_t    flagsE8;
    std::uint8_t     unkEC[4];
    GASStringContext stringContext;
};
static_assert(offsetof(GFxAux, flagsE8) == 0xE8, "GFxAux flagsE8 offset");
static_assert(offsetof(GFxAux, stringContext) == 0xF0, "GFxAux stringContext offset");

class LogContext
{
public:
    std::uint8_t  unk00[0x18];
    const char**  field18;
};


class GFxLocalRef
{
public:
    std::uint8_t            gap00[8];
    volatile std::uint32_t  refCount08; // volatile: GRefCountImplCore::_refCount is volatile in CommonLibSSE-NG (label above)
};

struct GFxLocalFrame
{
    const std::uint8_t* vptr;
    GFxAux*             aux;
    GFxLocalRef*        ref;
};

class GFxQueryObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08(void* context, void* local, int zero, void* zero2);
};

class GFxDisplayObject
{
public:
    std::uint8_t  gap00[0x58];
    std::uint32_t cid58;
};

class GFxObjectContainer
{
public:
    std::uint8_t gap00[0x98];
    GASObjectInterface objectInterface;
};

class GFxRefCounted
{
public:
    void*         data00;
    std::uint8_t  unk08[8];
    std::uint32_t refCount10;
};

class GFxSource
{
public:
    std::uint8_t unk00[0x100];
};

class GASGlobalContext
{
public:
    std::uint8_t  unk000[0x10];
    GASString     builtins[128];
    GASString     string410;
    std::uint8_t  unk418[0xE0];
    GFxSource*    source4F8;
};
static_assert(offsetof(GASGlobalContext, builtins) == 0x10, "GASGlobalContext builtins offset");
static_assert(offsetof(GASGlobalContext, string410) == 0x410, "GASGlobalContext string410 offset");
static_assert(offsetof(GASGlobalContext, source4F8) == 0x4F8, "GASGlobalContext source4F8 offset");

class GFxMovieClipData
{
public:
    GFxRefCounted* target00;
    float          value08;
    std::uint32_t items[0x11];
    void*          field50;
    void*          field58;
    void*          field60;
    std::uint32_t  count68;
    std::uint8_t   flags6C;
    std::uint8_t   unk6D[3];
};
static_assert(sizeof(GFxMovieClipData) == 0x70, "GFxMovieClipData size");
static_assert(offsetof(GFxMovieClipData, items) == 0x0C, "GFxMovieClipData items offset");
static_assert(offsetof(GFxMovieClipData, flags6C) == 0x6C, "GFxMovieClipData flags6C offset");

class GFxReplacementObject
{
public:
    std::uint8_t gap00[0x28];
    std::uint32_t field28;
};

class GFxArray
{
public:
    std::uint64_t unk00;
    std::uint64_t size08;
    std::uint64_t capacity10;
    void*         data18;

    void Functiond656a0(std::uint64_t newSize);
};

class GFxDisplayFactory
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual GFxReplacementObject* Slot09(void* sprite, std::uint32_t* cid, void* extra);
};

struct GFxFactoryResult
{
    GFxDisplayFactory* factory;
    void*              extra;
};

class GFxEventState
{
public:
    std::uint8_t gap00[0x72];
    std::uint8_t flag72;
};

class GFxMovieClipObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A(void* a, void* b, void* c);
};

GFxRefCounted* Functiond09c80(GFxSource* a_source, int a_zero);

class GFxSprite
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C(void* value);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual GFxMovieRoot* Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void* Slot1A(int a_level);
    virtual GASEnvironment* Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25(void* a, void* b);
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual bool Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42(void* event);
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual bool Slot47(int a_code, void* a_object, int a_zero);
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51(int frame);
    virtual void Slot52(int mode);

    volatile std::uint32_t   refCount; // volatile: GRefCountImplCore::_refCount is volatile in CommonLibSSE-NG (label above)
    std::uint32_t            unk0C;
    void*                    unk10;
    std::uint8_t             unk18[0x0C];
    std::int32_t             depth;
    std::uint8_t             unk28[8];
    GFxAux*                  aux30;
    std::uint8_t             unk38[0x5E];
    std::uint16_t            flags96;
    GASObjectInterface       objectInterface;
    std::uint8_t             unk0B0[0x10];
    GFxSprite*               linkC0;
    void*                    unkC8;
    LogContext*              logD0;
    std::uint8_t             unk0D8[0x10];
    std::uint32_t            flagsE8;
    std::uint8_t             unk0EC[5];
    std::uint8_t             unk0F1;
    std::uint8_t             unk0F2[6];
    ItemList*                itemList;
    std::uint8_t             unk100[0x10];
    GFxSpriteDef*            spriteDef;
    GFxMovieRoot*            movie;
    std::uint64_t            unk120;
    GFxChild**               children;
    std::uint64_t            childCount;
    std::uint8_t             unk138[0x10];
    std::int32_t             unk148;
    std::uint32_t            currentFrame;
    std::uint8_t             unk150[0x18];
    GASEnvironment           environment;
    std::uint64_t            unk308;
    GFxFontSize*             label310;
    GASObject*               movieClip318;
    std::uint8_t             unk320[8];
    void*                    unk328;
    void*                    unk330;
    std::uint8_t             unk338[8];
    GFxMovieClipData*        clipData340;
    std::uint8_t             flags348;
    std::uint8_t             unk349[3];
    std::uint32_t            unk34C;

    std::uint32_t Functiond5d550(std::uint8_t b);
    void          Functiond5d6d0(GFxObjectContainer* other);
    std::uint8_t  Functiond5de50(int* event);
    void          Functiond5f910();
    void          Functiond5f9b0();
    std::uint32_t Functiond60f20();
    void          Functiond623e0(void* value);
    bool          Functiond62c30(const void* name, int frameOffset);
    std::uint8_t  Functiond62d50(GASEvent* event);
    void          Functiond62e30();
    void          Functiond63c50();
    static void   Functiond64690(GFxSprite* self, void* a, void* b);
    void          Functiond66180(void* object);
    void          Functiond66970(float value);
    void          Functiond66a20(void* data, std::uint32_t count);
    void          Functiond66b00(GFxRefCounted** source);
    void          Functiond64780();
    void          Functiond64890();
    static bool   GASObjectInterface_Func10(GASObjectInterface* a_self, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5);
    void          OnGettingKeyboardFocus(std::uint32_t key);
    bool          OnLosingKeyboardFocus(void* event, std::uint32_t key);

    void* GetRelativeTarget(const GASString& a_name, bool a_allowLevel);
    bool  ReplaceChildCharacter(GFxSprite* a_old, GFxSprite* a_new);
};

static_assert(offsetof(GFxSprite, flags96) == 0x96, "GFxSprite flags96 offset");
static_assert(offsetof(GFxSprite, objectInterface) == 0x98, "GFxSprite interface offset");
static_assert(offsetof(GFxSprite, linkC0) == 0xC0, "GFxSprite linkC0 offset");
static_assert(offsetof(GFxSprite, logD0) == 0xD0, "GFxSprite logD0 offset");
static_assert(offsetof(GFxSprite, flagsE8) == 0xE8, "GFxSprite flagsE8 offset");
static_assert(offsetof(GFxSprite, unk0F1) == 0xF1, "GFxSprite unk0F1 offset");
static_assert(offsetof(GFxSprite, spriteDef) == 0x110, "GFxSprite spriteDef offset");
static_assert(offsetof(GFxSprite, movie) == 0x118, "GFxSprite movie offset");
static_assert(offsetof(GFxSprite, children) == 0x128, "GFxSprite children offset");
static_assert(offsetof(GFxSprite, childCount) == 0x130, "GFxSprite childCount offset");
static_assert(offsetof(GFxSprite, unk148) == 0x148, "GFxSprite unk148 offset");
static_assert(offsetof(GFxSprite, environment) == 0x168, "GFxSprite environment offset");
static_assert(offsetof(GFxSprite, label310) == 0x310, "GFxSprite label310 offset");
static_assert(offsetof(GFxSprite, movieClip318) == 0x318, "GFxSprite movieClip318 offset");
static_assert(offsetof(GFxSprite, clipData340) == 0x340, "GFxSprite clipData340 offset");
static_assert(offsetof(GFxSprite, flags348) == 0x348, "GFxSprite flags348 offset");
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");
