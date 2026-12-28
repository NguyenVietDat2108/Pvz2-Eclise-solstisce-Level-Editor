// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EntityFinder::BoardEntitySorter_Closest_PreferNewTargets | VTable: 0x24441b0 (3 virtual slots) | type_info 0x24853d0
// C++ name: EntityFinder::BoardEntitySorter_Closest_PreferNewTargets
// Inheritance (RTTI primary bases): EntityFinder::BoardEntitySorter_Closest_PreferNewTargets -> EntityFinder::BoardEntitySorter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EntityFinder_BoardEntitySorter_Closest_PreferNewTargets : public EntityFinder_BoardEntitySorter {
public:
    // Member Fields (9 RtClass / accessed offsets):
    float f32_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    float f32_30; // +0x30
    float f32_34; // +0x34
    uint8_t u8_38; // +0x38
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0xff8410 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EntityFinder_BoardEntitySorter_Closest_PreferNewTargets;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_ff8460;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_ff845c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_ff845c:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_ff8460:
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 == x21) goto loc_ff84a0;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_18);
            goto loc_ff84a4;
        }
        return x0;
        loc_ff84a0:
        x0 = (int64_t)(x21);
        loc_ff84a4:
        this->ptr_20 = x21;
        return operator_delete@plt(x0);
        // 0xff8410..0xff84b8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1027150 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EntityFinder_BoardEntitySorter_Closest_PreferNewTargets;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_10271a0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_102719c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_102719c:
        ((auto(*)(...))(x8))(x0);
        loc_10271a0:
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_10271d4;
            }
            x0 = (int64_t)(x21);
            loc_10271d4:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x1027150..0x10271f0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xff867c (524 bytes, 131 instructions)
    // floats: [-200]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0, x23 = 0, x25 = 0;
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(sp);
            if (((vcall_1_1) & 1) != 0) {
                x22 = 0;
            } else {
                x0 = (int64_t)(this->ptr_60);
                if (x0 == 0) goto loc_ff8858;
                auto vcall_4_1 = x0->vfunc_6(sp);
                if (((vcall_4_1) & 1) != 0) {
                    x22 = 1;
                } else {
                    if (arg1 != 0) {
                        auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                        x22 = (int64_t)(((int32_t)(vcall_7_2)));
                        if (arg2 == 0) goto loc_ff8758;
                        loc_ff8724: // loop header
                        auto call_8_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_8_2 = arg2->vfunc_4(call_8_1);
                        x25 = (int64_t)((((int32_t)x22) ^ ((int32_t)(vcall_8_2))));
                        if (((x25) & 1) == 0) goto loc_ff8764;
                        loc_ff8744: // loop header
                        if (((int32_t)(this->u8_38)) != 0) goto loc_ff8828;
                        goto loc_ff8764;
                    }
                    x22 = 0;
                    if (arg2 != 0) goto loc_ff8724;
                    loc_ff8758:
                    x25 = (int64_t)((((int32_t)x22) ^ 0));
                    if (((x25) & 1) != 0) goto loc_ff8744;
                    loc_ff8764:
                    auto call_13_1 = sub_ff85bc(this, arg1);
                    auto call_13_2 = sub_ff85bc(this, arg2);
                    x23 = (int64_t)(((int32_t)(call_13_1)));
                    if ((((int32_t)((((int32_t)(x23)) ^ ((int32_t)(call_13_2))))) & 1) != 0) {
                        x22 = (int64_t)((((int32_t)x23) ^ 1));
                    } else {
                        if ((((int32_t)x25) & 1) == 0) {
                            float fv16_1 = (((*(float*)((char*)(arg1) + 0x18) - this->f32_8) * (*(float*)((char*)(arg1) + 0x18) - this->f32_8)) + ((*(float*)((char*)(arg1) + 0x1c) - this->f32_c) * (*(float*)((char*)(arg1) + 0x1c) - this->f32_c)));
                            float fv16_2 = (((*(float*)((char*)(arg2) + 0x18) - this->f32_8) * (*(float*)((char*)(arg2) + 0x18) - this->f32_8)) + ((*(float*)((char*)(arg2) + 0x1c) - this->f32_c) * (*(float*)((char*)(arg2) + 0x1c) - this->f32_c)));
                            float fv16_3 = ((*(float*)((char*)(arg1) + 0x20) - this->f32_10) * (*(float*)((char*)(arg1) + 0x20) - this->f32_10));
                            float fv16_4 = ((*(float*)((char*)(arg2) + 0x20) - this->f32_10) * (*(float*)((char*)(arg2) + 0x20) - this->f32_10));
                            float fv16_5 = (((*(float*)((char*)(arg1) + 0x18) + -200.0f) * (*(float*)((char*)(arg1) + 0x18) + -200.0f)) * this->f32_34);
                            float fv16_6 = (((*(float*)((char*)(arg2) + 0x18) + -200.0f) * (*(float*)((char*)(arg2) + 0x18) + -200.0f)) * this->f32_34);
                            nzcv = arm64_fcmp_nzcv((((fv16_1 + fv16_3) * this->f32_30) + fv16_5), (fv16_6 + (this->f32_30 * (fv16_2 + fv16_4)))); // 0xff8820
                            x22 = (int64_t)(((((fv16_1 + fv16_3) * this->f32_30) + fv16_5) < (fv16_6 + (this->f32_30 * (fv16_2 + fv16_4)))));
                        }
                    }
                }
            }
            loc_ff8828:
            return (((int32_t)x22) & 1);
        }
        loc_ff8858:
        auto call_19_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_19_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_19_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xff867c..0xff8888: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xff85bc (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff85bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_18);
        x23 = (int64_t)(this->ptr_20);
        loc_ff8608:
        if (x23 != x20) {
            auto call_3_1 = sub_5ab660(x20, sp);
            if (((call_3_1) & 1) == 0) goto loc_ff8604;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x20) != x20));
        return ((int32_t)x19);
        loc_ff8604: // loop header
        x20 = (int64_t)((x20 + 8));
        goto loc_ff8608;
        // 0xff85bc..0xff867c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24441b0) ---
    //   [0] 0xff8410  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_Closest_PreferNewTargets; deleting destructor (calls operator delete)
    //   [1] 0x1027150  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_Closest_PreferNewTargets; deleting destructor (calls operator delete)
    //   [2] 0xff867c  own implementation (rendered above); introduced by EntityFinder::BoardEntitySorter_Closest_PreferNewTargets
};
