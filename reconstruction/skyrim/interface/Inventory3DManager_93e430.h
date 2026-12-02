// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Inventory3DManager, ModelNode, LoadedModel, SmallModelArray, Function93e430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModelNode {
    std::uint64_t unk00[15];
    float scale;
};
static_assert(offsetof(ModelNode, scale) == 0x78, "ModelNode::scale offset");

struct LoadedModel {
    std::uint64_t unk00;
    std::uint64_t unk08;
    ModelNode* model;
    std::uint64_t unk18;
};
static_assert(sizeof(LoadedModel) == 0x20, "LoadedModel size");
static_assert(offsetof(LoadedModel, model) == 0x10, "LoadedModel::model offset");

struct SmallModelArray {
    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t pad04;
    union {
        LoadedModel* heap;
        LoadedModel localData[7];
    } data;
    std::uint32_t size;

    const LoadedModel* GetData() const {
        return local ? data.localData : data.heap;
    }
    bool Empty() const {
        return size == 0;
    }
    const LoadedModel& Back() const {
        return GetData()[size - 1];
    }
};
static_assert(offsetof(SmallModelArray, data) == 0x08, "SmallModelArray::data offset");
static_assert(offsetof(SmallModelArray, size) == 0xE8, "SmallModelArray::size offset");

class Inventory3DManager {
public:
    float Function93e430() const;

    std::uint64_t unk00[12];
    SmallModelArray loadedModels;
    std::uint64_t unk150;
    void* loadTask;
};
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loadedModels offset");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "loadTask offset");
