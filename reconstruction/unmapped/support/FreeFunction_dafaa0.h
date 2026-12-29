// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondafaa0, Value_dafaa0, Object_dafaa0, ObjectIface_dafaa0, Env_dafaa0, Context_dafaa0, FnCall_dafaa0, Target_dafaa0: GUESS(low)
// PointF_dafaa0, PointD_dafaa0, Matrix_dafaa0, ObjectBase_dafaa0, ObjectPtr_dafaa0, SetPoint_daf960, g_identity_20cce50: GUESS(low); member names too
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Env_dafaa0;
struct Object_dafaa0;

struct Value_dafaa0
{
    explicit Value_dafaa0(std::int32_t a_value) :
        type00(4), int08(a_value)
    {
    }
    Value_dafaa0(const Value_dafaa0& a_other);  // callee at 0xd0b700
    ~Value_dafaa0();                            // callee at 0xd0be30

    Object_dafaa0* ToObject_d0e3b0(Env_dafaa0* a_env) const;  // callee at 0xd0e3b0
    double         ToNumber_d0e090(Env_dafaa0* a_env) const;  // callee at 0xd0e090
    void           SetObject_d0d6d0(Object_dafaa0* a_object);  // callee at 0xd0d6d0

    std::uint8_t  type00;    // 00
    std::uint32_t unk04;     // 04
    std::int32_t  int08;     // 08
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(Value_dafaa0) == 0x20, "Value_dafaa0 size");

struct ObjectIface_dafaa0
{
    virtual void Slot00();                                                                                  // 00
    virtual void Slot01();                                                                                  // 01
    virtual void Slot02();                                                                                  // 02
    virtual void Slot03();                                                                                  // 03
    virtual bool GetMember(Env_dafaa0* a_env, const std::uint64_t& a_name, Value_dafaa0* a_value);  // 04
};

struct ObjectBase_dafaa0
{
    void ReleaseSlow_cf6c80();  // callee at 0xcf6c80

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
    std::uint8_t  unk14[0xC];   // 14
};

struct Object_dafaa0 : ObjectBase_dafaa0
{
    ObjectIface_dafaa0 iface20;  // 20
};

// Holds one reference to an object.
class ObjectPtr_dafaa0
{
public:
    explicit ObjectPtr_dafaa0(Object_dafaa0* a_object) :
        object00(a_object)
    {
    }

    ~ObjectPtr_dafaa0()
    {
        if (object00 && (object00->refCount10 & 0x3FFFFFF) != 0) {
            --object00->refCount10;
            object00->ReleaseSlow_cf6c80();
        }
    }

    Object_dafaa0* Get() const { return object00; }

private:
    Object_dafaa0* object00;  // 00
};

struct PointF_dafaa0
{
    PointF_dafaa0(float a_x, float a_y) :
        x(a_x), y(a_y)
    {
    }

    float x;  // 00
    float y;  // 04
};

struct PointD_dafaa0
{
    PointD_dafaa0(double a_x, double a_y) :
        x(a_x), y(a_y)
    {
    }

    double x;  // 00
    double y;  // 08
};

struct Matrix_dafaa0
{
    Matrix_dafaa0(const Matrix_dafaa0& a_other)
    {
        std::memcpy(linear, a_other.linear, sizeof(linear));
        tx = a_other.tx;
        ty = a_other.ty;
    }

    float linear[4];  // 00
    float tx;         // 10
    float ty;         // 14
};

extern const Matrix_dafaa0 g_identity_20cce50;  // 0x20cce50

struct Target_dafaa0
{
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
    virtual void Slot16();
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
    virtual PointF_dafaa0 ToGlobal(const PointF_dafaa0& a_point, const Matrix_dafaa0& a_matrix);  // 40
};

struct Context_dafaa0
{
    std::uint8_t         unk000[0x80];   // 000
    std::uint64_t        name80;         // 080
    std::uint8_t         unk088[0x390];  // 088
    std::uint64_t        nameX418;       // 418
    std::uint64_t        nameY420;       // 420
    std::uint8_t         unk428[0x100];  // 428
    Object_dafaa0*       proto528;       // 528
};
static_assert(offsetof(Context_dafaa0, proto528) == 0x528, "Context_dafaa0::proto528 offset");

struct Env_dafaa0
{
    Target_dafaa0* GetTarget_d27d70();  // callee at 0xd27d70
    Object_dafaa0* CreateObject_d2c5e0(Object_dafaa0* a_proto, const std::uint64_t& a_name, std::int32_t a_count,
                                       std::int32_t a_index);  // callee at 0xd2c5e0

    std::uint8_t    unk00[0xF0];  // 00
    Context_dafaa0* context_f0;   // F0
};

struct FnCall_dafaa0
{
    Value_dafaa0& Arg_d0c7f0(std::int32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t unk00;     // 00
    Value_dafaa0* result08;  // 08
    std::uint8_t  unk10[0x20];  // 10
    Env_dafaa0*   env30;     // 30
    std::int32_t  argCount38;  // 38
};
static_assert(offsetof(FnCall_dafaa0, argCount38) == 0x38, "FnCall_dafaa0::argCount38 offset");

void SetPoint_daf960(Object_dafaa0* a_object, Env_dafaa0* a_env, const PointD_dafaa0& a_point);  // callee at 0xdaf960

void Functiondafaa0(const FnCall_dafaa0& a_call);  // compared: 0xdafaa0
