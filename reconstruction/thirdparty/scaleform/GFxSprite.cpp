// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd5d550 GFxSprite::Functiond5d550
// 0xd5d6d0 GFxSprite::Functiond5d6d0
// 0xd5de50 GFxSprite::Functiond5de50
// 0xd5f910 GFxSprite::Functiond5f910
// 0xd5f9b0 GFxSprite::Functiond5f9b0
// 0xd60f20 GFxSprite::Functiond60f20
// 0xd623e0 GFxSprite::Functiond623e0
// 0xd62c30 GFxSprite::Functiond62c30
// 0xd62e30 GFxSprite::Functiond62e30
// 0xd63c50 GFxSprite::Functiond63c50
// 0xd63cf0 GFxSprite::OnGettingKeyboardFocus
// 0xd63f70 GFxSprite::OnLosingKeyboardFocus
// 0xd64690 GFxSprite::Functiond64690
// 0xd64780 GFxSprite::Functiond64780
// 0xd64890 GFxSprite::Functiond64890
// 0xd656a0 GFxArray::Functiond656a0
// 0xd66180 GFxSprite::Functiond66180
// 0xd66700 GFxSprite::GASObjectInterface_Func10
// 0xd66970 GFxSprite::Functiond66970
// 0xd66a20 GFxSprite::Functiond66a20
// 0xd66b00 GFxSprite::Functiond66b00
// 0xd61eb0 GFxSprite::GetRelativeTarget
// 0xd64fa0 GFxSprite::ReplaceChildCharacter
// Adapted bodies: none
#include "GFxSprite.h"
#include "../../bsscaleform/GMemoryHeap_3275ae0.h"

#include <cstring>

bool Functiond5b700(void* a_object);
void Functiond31610(GFxSprite* a_sprite);
GFxLocalRef* Functiond14810(void* a_object);
void* Functiond14840(GASObjectInterface* a_object);
GFxEventState* Functiond61be0(GFxSprite* a_sprite);
std::uint8_t Functiond32800(GFxSprite* a_sprite);
void Functioncf3270(void* a_object);
GFxQueryObject* Functiond0c7f0(GFxSprite* a_sprite, int a_zero);
GFxQueryObject* Functiond0e5f0(GFxQueryObject* a_object, GFxAux* a_aux);
bool Functiond0dde0(GASValue* a_value, GASEnvironment* a_environment);
void Functiond0be30(GASValue* a_value);
void Functiond0df40(GFxQueryObject* a_object, GASValue* a_value, GFxAux* a_aux);
void Functiond38650(GFxLocalRef* a_ref, void* a_value);
void Functioncf6c80(void* a_object);
bool Functiond359f0(GFxSprite* a_sprite);
void Functiond27890(void* a_event, GASString* a_string, GASStringContext* a_context);
void Functiond0a7e0(void* a_object);
void Functiond3b160(void* a_children, void* a_first, void* a_second);
void Functiond7f720(void* a_context, GFxFactoryResult* a_result, std::uint32_t* a_cid);
void Functiond63420(void* a_log, const char* a_format, const char* a_name, int a_cid);
void Functiond634e0(void* a_log, const char* a_format, const char* a_name, const void* a_extra);
LogContext* Functiond31c90(GFxSprite* a_sprite);
bool Functiond36040(void* a_self, int a_zero);
int Functiond35390(GFxSprite* a_sprite, void* a_arg);
void Functiond652c0(GFxSprite* a_sprite, GFxDisplayObject* a_display, GFxReplacementObject* a_object, void* a_extra);
void Functiond659a0(GFxSprite* a_sprite, int a_zero);
void Functiond3a740(void* a_children);
void Functiond36330(GFxSprite* a_sprite);
void Functiond36b00(GFxChild* a_child, GFxMovieRoot* a_movie);
void Functiond310b0(GFxChild* a_child, GFxMovieRoot* a_movie);
void Functiond3aec0(void* a_children, int a_zero);
void Functiond3bd30(void* a_children);
void Functiond66070(GFxSprite* a_sprite, void* a_zero);
void Functiond599d0(GFxSprite* a_sprite, GFxMovieRoot* a_movie);
void Functione08350(void* a_value, GFxChild* a_child);
void Functiond65440(GFxArray* a_array, void* a_data, std::uint64_t a_capacity);

GFxSprite* Functiond3ab60(void* a_displayList, void* a_stringContext, const GASString* a_name);
std::uint32_t Functiond35710(void* a_sprite);
void Functiond0aa20(GFxStringNode* a_node);
std::int32_t Functiond4c9c0(const char* a_text, char** a_end, bool a_caseSensitive);
void* Functiond48630(GFxMovieRoot* a_movie, std::int32_t a_level);
std::uint64_t Functiond3ada0(void* a_displayList, std::int32_t a_depth);
void Functiond3b6c0(void* a_displayList, std::uint64_t a_index, void* a_character);
void Functiond31c00(void* a_character, const void* a_other);
void Functiond361d0(void* a_character, const void* a_other);
void Functiond46b60(GFxMovieRoot* a_movie);
ItemValue* Functiond301c0(ItemValue* a_out, const void* a_list);
void Functiond36ed0(void* a_list, std::uint64_t a_count);


std::uint32_t GFxSprite::Functiond5d550(std::uint8_t b)
{
    std::uint32_t result = 0;
    std::uint8_t value = b;
    bool blocked;
    std::uint8_t bits = static_cast<std::uint8_t>(flags96);
    if ((flagsE8 & 0x0Cu) == 0 && ((static_cast<std::uint8_t>(~(bits >> 6)) & 1u) != 0)) {
        blocked = false;
        if (unk148 == 0 || movie->field24E0 == this) {
            return static_cast<std::uint32_t>(value ^ 1u);
        }
    } else {
        blocked = true;
    }
    if (value != 0) {
        if (!blocked) {
            GASEvent event = {2u, 0u, 0xFF000000u, {0, 0}};
            if (Functiond62d50(&event) != 0) {
                goto done;
            }
        }
        return 0xFFFFFFFFu;
    }
    if (!blocked) {
        GASEvent event = {2u, 0u, 0xFF000000u, {0, 0}};
        if (Functiond62d50(&event) != 0) {
            result = 1;
        }
    }
done:
    return result;
}

void GFxSprite::Functiond5d6d0(GFxObjectContainer* other)
{
    Functiond31610(this);
    if (other->objectInterface.GetObjectType() == 2) {
        void* value = Functiond14840(&other->objectInterface);
        if (Functiond5b700(value)) {
            GFxEventState* state = Functiond61be0(this);
            if (state != nullptr) {
                state->flag72 = 1;
            }
        }
    }
    movie->flags25E0 |= 0x400u;
}

std::uint8_t GFxSprite::Functiond5de50(int* event)
{
    if (static_cast<bool>((flags96 >> 4) & 1u)) {
        return 0;
    }
    ++refCount;
    std::uint8_t result;
    if (*event == 1) {
        flags96 &= 0xFFDFu;
        if (((static_cast<std::uint8_t>(flagsE8 >> 0xC)) & 1u) == 0 && static_cast<std::int8_t>(flags348) >= 0) {
            result = 0;
            goto done;
        }
    }
    result = Functiond32800(this);
    if (*event == 4) {
        flags96 |= 0x10u;
        linkC0 = movie->link2B70;
        movie->link2B70 = this;
        ++refCount;
    }
done:
    Functioncf3270(this);
    return result;
}

void GFxSprite::Functiond5f910()
{
    GFxLocalRef* ref = Functiond14810(unk10);
    if (ref != nullptr) {
        ++ref->refCount08;
    }
    GFxQueryObject* object = Functiond0e5f0(Functiond0c7f0(this, 0), aux30);
    GFxLocalFrame frame;
    frame.vptr = Vtable_d5b570;
    frame.aux = aux30;
    frame.ref = ref;
    object->Slot08(&aux30->stringContext, &frame, 0, nullptr);
    frame.vptr = Vtable_cf3620;
    if (ref != nullptr) {
        Functioncf3270(ref);
    }
}

void GFxSprite::Functiond5f9b0()
{
    GFxLocalRef* ref = Functiond14810(unk10);
    if (ref != nullptr) {
        ++ref->refCount08;
    }
    GASValue value;
    Functiond0df40(Functiond0c7f0(this, 0), &value, aux30);
    {
        GFxStringNode* first = value.object00;
        void* field = first != nullptr ? &first->field20 : nullptr;
        Functiond38650(ref, field);
    }
    if ((value.flags10 & 2) == 0) {
        GFxStringNode* first = value.object00;
        if (first != nullptr && (first->count10 & 0x3FFFFFFu) != 0) {
            --first->count10;
            Functioncf6c80(first);
        }
    }
    value.object00 = nullptr;
    if ((value.flags10 & 1) == 0) {
        GFxStringNode* second = value.object08;
        if (second != nullptr && (second->count10 & 0x3FFFFFFu) != 0) {
            --second->count10;
            Functioncf6c80(second);
        }
    }
    value.object08 = nullptr;
    if (ref != nullptr) {
        Functioncf3270(ref);
    }
}

std::uint32_t GFxSprite::Functiond60f20()
{
    if (Functiond5b700(this)) {
        GASEnvironment* env = Slot1B();
        GASValue value;
        value.firstByte = 0;
        GASStringContext* context = &env->stringContext;
        bool found = objectInterface.GASObjectInterface_0B(context, context->globalContext->string410, &value);
        std::uint32_t result;
        if (found && (value.firstByte == 0 || value.firstByte == '\n' || !Functiond0dde0(&value, env))) {
            result = 0;
        } else {
            result = 1;
        }
        Functiond0be30(&value);
        return result;
    }
    return 0;
}

void GFxSprite::Functiond623e0(void* value)
{
    std::uint64_t count = childCount;
    for (std::uint64_t i = 0; i < count; ++i) {
        GFxChild* child = children[i];
        if (child != nullptr) {
            GFxAuxObj* object = child->Slot16();
            std::uint32_t type = object->Slot02();
            if ((type & 0xFF00u) == 0x8200u) {
                Functione08350(value, child);
            }
        }
    }
}

void GFxSprite::Functiond62e30()
{
    ++currentFrame;
    GFxFontSize* label = label310;
    std::uint32_t first;
    if (label == nullptr || label->flag28 != 0) {
        first = spriteDef->Slot0A();
    } else {
        first = label->value20;
    }
    std::uint32_t second = spriteDef->Slot0A();
    if (first < second && currentFrame >= first) {
        int next = first != 0 ? static_cast<int>(first) - 1 : 0;
        currentFrame = static_cast<std::uint32_t>(next);
        return;
    }
    if (currentFrame >= second) {
        flags348 |= 2u;
        currentFrame = 0;
        if (second > 1) {
            Functiond3aec0(&children, 0);
            movie->flags25E0 |= 0x400u;
            return;
        }
        Slot52(1);
    }
}

void GFxSprite::Functiond63c50()
{
    flags96 |= 0x100u;
    if (unk330 != nullptr) {
        Functiond659a0(this, 0);
    }
    movie->flags25E0 |= 0x400u;
    Functiond3a740(&children);
    Functiond36330(this);
    objectInterface.Set__proto__(&environment.stringContext, nullptr);
}

void GFxSprite::OnGettingKeyboardFocus(std::uint32_t key)
{
    (void)key;
    if (Functiond5b700(this)) {
        GFxMovieRoot* root = Slot15();
        std::uint32_t mode = (root->flags25E0 >> 0x1C) & 3u;
        mode = (mode == 3u) ? 0xFFFFFFFFu : mode;
        if (mode != 1u) {
            GASEvent event = {0x2000u, 0u, 0xFF000000u, {0, 0}};
            Slot42(&event);
        }
    }
}

bool GFxSprite::OnLosingKeyboardFocus(void* event, std::uint32_t key)
{
    (void)event;
    if (Functiond5b700(this)) {
        GFxMovieRoot* root = Slot15();
        std::uint8_t index = root->inputToLayer[key];
        if (root->layers[index].flag00 != 0) {
            GFxMovieRoot* root2 = Slot15();
            std::uint32_t mode = (root2->flags25E0 >> 0x1C) & 3u;
            mode = (mode == 3u) ? 0xFFFFFFFFu : mode;
            if (mode != 1u) {
                GASEvent event2 = {0x4000u, 0u, 0xFF000000u, {0, 0}};
                Slot42(&event2);
            }
        }
    }
    return true;
}

void GFxSprite::Functiond64690(GFxSprite* self, void* a, void* b)
{
    if (self != nullptr) {
        ++self->refCount;
    }
    if (self->Slot04()) {
        Functiond3b160(&self->children, a, b);
        self->Slot25(a, b);
    }
    Functioncf3270(self);
}


void GFxArray::Functiond656a0(std::uint64_t newSize)
{
    std::uint64_t capacity = capacity10;
    void* data = data18;
    if (newSize < size08) {
        if (newSize < (capacity >> 1)) {
            Functiond65440(this, data, newSize);
            size08 = newSize;
            return;
        }
    } else if (newSize >= capacity) {
        Functiond65440(this, data, (newSize >> 2) + newSize);
        size08 = newSize;
        return;
    }
    size08 = newSize;
}


void GFxSprite::Functiond66180(void* object)
{
    if (unk328 != nullptr) {
        if (!Slot2D() && unk328 != nullptr) {
            Functiond66070(this, nullptr);
        }
    }
    unk328 = object;
    std::uint32_t clearFlags = flagsE8 & ~0x8000u;
    std::uint32_t setFlags = flagsE8 | 0x8000u;
    flagsE8 = object == nullptr ? clearFlags : setFlags;
}

void GFxSprite::Functiond66970(float value)
{
    auto ensureBlock = [this]() -> GFxMovieClipData* {
        GFxMovieClipData* block = clipData340;
        if (block == nullptr) {
            GFxMovieClipData* created = static_cast<GFxMovieClipData*>(movie->allocator38->Slot0A(0x70, nullptr));
            if (created != nullptr) {
                block = created;
                GFxRefCounted* ref = Functiond09c80(environment.stringContext.globalContext->source4F8, 0);
                block->target00 = ref;
                ++ref->refCount10;
                block->value08 = 0.0f;
                block->field50 = nullptr;
                block->field58 = nullptr;
                block->field60 = nullptr;
                block->count68 = 0;
                block->flags6C = 0;
                goto store;
            }
            block = created;
        store:
            clipData340 = block;
        }
        return block;
    };
    GFxMovieClipData* block = ensureBlock();
    block->value08 = value;
    clipData340->flags6C |= 2u;
    clipData340->field58 = &clipData340->value08;
}

void GFxSprite::Functiond66a20(void* data, std::uint32_t count)
{
    auto ensureBlock = [this]() -> GFxMovieClipData* {
        GFxMovieClipData* block = clipData340;
        if (block == nullptr) {
            GFxMovieClipData* created = static_cast<GFxMovieClipData*>(movie->allocator38->Slot0A(0x70, nullptr));
            if (created != nullptr) {
                block = created;
                GFxRefCounted* ref = Functiond09c80(environment.stringContext.globalContext->source4F8, 0);
                block->target00 = ref;
                ++ref->refCount10;
                block->value08 = 0.0f;
                block->field50 = nullptr;
                block->field58 = nullptr;
                block->field60 = nullptr;
                block->count68 = 0;
                block->flags6C = 0;
                goto store;
            }
            block = created;
        store:
            clipData340 = block;
        }
        return block;
    };
    GFxMovieClipData* block = ensureBlock();
    clipData340->flags6C |= 3u;
    std::memcpy(clipData340->items, data, static_cast<std::size_t>(count) << 2);
    clipData340->field60 = &clipData340->items[0];
    clipData340->count68 = count;
}

void GFxSprite::Functiond66b00(GFxRefCounted** source)
{
    auto ensureBlock = [this]() -> GFxMovieClipData* {
        GFxMovieClipData* block = clipData340;
        if (block == nullptr) {
            GFxMovieClipData* created = static_cast<GFxMovieClipData*>(movie->allocator38->Slot0A(0x70, nullptr));
            if (created != nullptr) {
                block = created;
                GFxRefCounted* ref = Functiond09c80(environment.stringContext.globalContext->source4F8, 0);
                block->target00 = ref;
                ++ref->refCount10;
                block->value08 = 0.0f;
                block->field50 = nullptr;
                block->field58 = nullptr;
                block->field60 = nullptr;
                block->count68 = 0;
                block->flags6C = 0;
                goto store;
            }
            block = created;
        store:
            clipData340 = block;
        }
        return block;
    };
    GFxMovieClipData* block = ensureBlock();
    GFxRefCounted* incoming = *source;
    ++incoming->refCount10;
    GFxRefCounted* previous = block->target00;
    --previous->refCount10;
    if (previous->refCount10 == 0) {
        Functiond0a7e0(previous);
    }
    block->target00 = incoming;
    clipData340->flags6C |= 1u;
    clipData340->field50 = clipData340->target00->data00;
    GFxRefCounted* current = *source;
    --current->refCount10;
    if (current->refCount10 == 0) {
        Functiond0a7e0(current);
    }
}


void GFxSprite::Functiond64780()
{
    std::uint32_t oldFlags = flagsE8;
    std::uint64_t i = 0;
    std::uint64_t count = childCount;
    bool state = static_cast<bool>((oldFlags >> 3) & 1u);
    if (count != 0) {
        do {
            GFxChild* childPtr = children[i];
            GFxChild* child = static_cast<bool>((childPtr->flags96 >> 7) & 1u) ? childPtr : nullptr;
            if (child != nullptr) {
                bool set = static_cast<bool>((flagsE8 >> 3) & 1u) || state;
                std::uint32_t childFlags = child->flagsE8;
                child->flagsE8 = set ? (childFlags | 8u) : (childFlags & ~8u);
                child->Slot4A();
                GFxMovieRoot* movie = this->movie;
                bool input = static_cast<bool>((child->flagsE8 >> 0x13) & 1u);
                int kind = child->Slot49(input);
                switch (kind) {
                case -1: Functiond36b00(child, movie); break;
                case 1: Functiond310b0(child, movie); break;
                }
            }
            ++i;
        } while (i < count);
    }
}

void GFxSprite::Functiond64890()
{
    std::uint32_t oldFlags = flagsE8;
    std::uint64_t i = 0;
    std::uint64_t count = childCount;
    bool state = static_cast<bool>((oldFlags >> 2) & 1u);
    if (count != 0) {
        do {
            GFxChild* childPtr = children[i];
            GFxChild* child = static_cast<bool>((childPtr->flags96 >> 7) & 1u) ? childPtr : nullptr;
            if (child != nullptr) {
                bool set = static_cast<bool>((flagsE8 >> 2) & 1u) || state;
                std::uint32_t childFlags = child->flagsE8;
                child->flagsE8 = set ? (childFlags | 4u) : (childFlags & ~4u);
                child->Slot4B();
                GFxMovieRoot* movie = this->movie;
                bool input = static_cast<bool>((child->flagsE8 >> 0x13) & 1u);
                int kind = child->Slot49(input);
                switch (kind) {
                case -1: Functiond36b00(child, movie); break;
                case 1: Functiond310b0(child, movie); break;
                }
            }
            ++i;
        } while (i < count);
    }
}

bool GFxSprite::Functiond62c30(const void* name, int frameOffset)
{
    int frame = -1;
    if (spriteDef->Slot0D(name, &frame, 0)) {
        Slot51(frame + frameOffset);
        return true;
    }
    LogContext* log = logD0;
    if (log == nullptr) {
        log = Functiond31c90(this);
    }
    Functiond634e0(unk18, gLogGotoLabelErrorFmt, *log->field18, name);
    return false;
}

bool GFxSprite::GASObjectInterface_Func10(GASObjectInterface* a_self, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5)
{
    if (Functiond36040(a_arg3, 0)) {
        int code = Functiond35390(reinterpret_cast<GFxSprite*>(reinterpret_cast<std::uint8_t*>(a_self) - 0x98), a_arg3);
        if ((reinterpret_cast<GFxSprite*>(reinterpret_cast<std::uint8_t*>(a_self) - 0x98))->Slot47(code, a_arg4, 0)) {
            return true;
        }
    }
    if ((reinterpret_cast<GFxSprite*>(reinterpret_cast<std::uint8_t*>(a_self) - 0x98))->movieClip318 == nullptr
        && Functiond61be0(reinterpret_cast<GFxSprite*>(reinterpret_cast<std::uint8_t*>(a_self) - 0x98)) == nullptr) {
        return false;
    }
    return (reinterpret_cast<GFxSprite*>(reinterpret_cast<std::uint8_t*>(a_self) - 0x98))->movieClip318->objectInterface.Slot0A(a_arg2, a_arg3, a_arg4, a_arg5);
}


// Resolves a relative or built-in target name from this sprite's prototype and display list.
void* GFxSprite::GetRelativeTarget(const GASString& a_name, bool a_allowLevel)
{
    GFxSprite* self = this;
    const std::uint32_t version = Functiond35710(self);
    const bool version7 = version > 6;
    if (TestBit(a_name.node00->field14, 31)) {
        if (version7) {
            if (self->environment.stringContext.globalContext->builtins[49].node00 == a_name.node00
                || self->environment.stringContext.globalContext->builtins[61].node00 == a_name.node00) {
                return self;
            }
            if (self->environment.stringContext.globalContext->builtins[50].node00 == a_name.node00
                || self->environment.stringContext.globalContext->builtins[65].node00 == a_name.node00) {
                return self->aux30;
            }
            if (self->environment.stringContext.globalContext->builtins[64].node00 == a_name.node00) {
                return self->Slot1A(0);
            }
        } else {
            if (a_name.node00->lowercase == nullptr) {
                Functiond0aa20(a_name.node00);
            }
            if (self->environment.stringContext.globalContext->builtins[49].node00 == a_name.node00
                || self->environment.stringContext.globalContext->builtins[61].node00->lowercase == a_name.node00->lowercase) {
                return self;
            }
            if (self->environment.stringContext.globalContext->builtins[50].node00 == a_name.node00
                || self->environment.stringContext.globalContext->builtins[65].node00->lowercase == a_name.node00->lowercase) {
                return self->aux30;
            }
            if (self->environment.stringContext.globalContext->builtins[64].node00->lowercase == a_name.node00->lowercase) {
                return self->Slot1A(0);
            }
        }
    }
    const char* text = a_name.node00->chars;
    if (text[0] == '_' && a_allowLevel) {
        char* end = nullptr;
        const std::int32_t level = Functiond4c9c0(text, &end, version7);
        if (level != -1 && *end == 0) {
            return Functiond48630(self->movie, level);
        }
    }
    return Functiond3ab60(&children, &self->environment.stringContext, &a_name);
}

// Swaps a character in the display list and hands the old child's state and item list to the replacement.
bool GFxSprite::ReplaceChildCharacter(GFxSprite* a_old, GFxSprite* a_new)
{
    if (Functiond3ada0(&children, a_old->depth) == static_cast<std::uint64_t>(-1)) {
        return false;
    }
    Functiond31c00(a_new, a_old);
    if (a_new->objectInterface.GetObjectType() == 2) {
        if (a_old->objectInterface.GetObjectType() == 2) {
            GFxSprite* oldOwner = reinterpret_cast<GFxSprite*>(Functiond14810(&a_old->objectInterface));
            const std::uint8_t oldFlags = oldOwner->flags348;
            GFxSprite* newOwner = reinterpret_cast<GFxSprite*>(Functiond14810(&a_new->objectInterface));
            std::uint32_t flags = newOwner->flags348;
            std::uint32_t& newFlags = flags;
            if (oldFlags & 0x20) {
                newFlags |= 0x20u;
            } else {
                newFlags &= 0xFFFFFFDFu;
            }
            newOwner->flags348 = static_cast<std::uint8_t>(flags);
            oldOwner = reinterpret_cast<GFxSprite*>(Functiond14810(&a_old->objectInterface));
            if (oldOwner->itemList != nullptr) {
                if (oldOwner->itemList->trimmable != 0) {
                    ItemValue copy;
                    Functiond301c0(&copy, oldOwner->itemList);
                    Functiond36ed0(&copy, copy.count - 1);
                    ItemValue value;
                    a_new->Slot0C(Functiond301c0(&value, &copy));
                    g_globalHeap3275ae0->Free(copy.data);
                } else {
                    ItemValue value;
                    a_new->Slot0C(Functiond301c0(&value, oldOwner->itemList));
                }
            }
        }
    }
    a_old->Slot23();
    a_old->flags96 |= 0x100u;
    Functiond46b60(Slot15());
    Functiond361d0(a_new, a_old);
    const std::uint64_t index = Functiond3ada0(&children, a_old->depth);
    if (index == static_cast<std::uint64_t>(-1)) {
        return false;
    }
    Functiond3b6c0(&children, index, a_new);
    movie->flags25E0 |= 0x400u;
    return true;
}
