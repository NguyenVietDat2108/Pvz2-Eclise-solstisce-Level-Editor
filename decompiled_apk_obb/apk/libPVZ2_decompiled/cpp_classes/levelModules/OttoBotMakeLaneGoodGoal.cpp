// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotMakeLaneGoodGoal | VTable: 0x2495cc0 (25 virtual slots) | type_info 0x2495d90
// C++ name: OttoBotMakeLaneGoodGoal
// Inheritance (RTTI primary bases): OttoBotMakeLaneGoodGoal -> OttoBotGoal -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotMakeLaneGoodGoal : public OttoBotGoal {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_13b0; // +0x13b0
    int64_t ptr_13b8; // +0x13b8
    int64_t ptr_13c0; // +0x13c0
    int64_t ptr_13c8; // +0x13c8
    int64_t ptr_13d0; // +0x13d0
    int64_t ptr_13d8; // +0x13d8
    float f32_13e0; // +0x13e0
    int32_t i32_13e4; // +0x13e4
    int32_t i32_13e8; // +0x13e8
    int64_t ptr_1408; // +0x1408
    int64_t ptr_1410; // +0x1410

    // vtable[2] @ 0x10fa2d0 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotMakeLaneGoodGoal;
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5120))) & 1) != 0) {
            operator_delete@plt(this->ptr_1410);
        }
        sub_10fa58c((this + 5064), this->ptr_13d0);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10fa2d0..0x10fa33c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10fa33c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotMakeLaneGoodGoal;
        if ((((int32_t)(*(uint8_t*)((char*)(this) + 5120))) & 1) != 0) {
            operator_delete@plt(this->ptr_1410);
        }
        sub_10fa58c((this + 5064), this->ptr_13d0);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10fa33c..0x10fa3b0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x10f8188 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10f8188..0x10f8190: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x10f8190 (80 bytes, 20 instructions)
    // floats: [2,-1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_13b0))->vfunc_19();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_13b8))->vfunc_19();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                goto loc_10f81d4;
            }
        }
        loc_10f81d4:
        return x0;
        // 0x10f8190..0x10f81e0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x10f81e0 (360 bytes, 90 instructions)
    // floats: [-1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        this->ptr_13c0 = arg1;
        auto call_0_1 = sub_9c6144(arg1, 0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x10));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) <= 8) {
            this->i32_13e4 = 0;
        } else {
            x20 = 9;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xc), -1.0f); // 0x10f8224
        s0 = (float)(*(float*)((char*)(x0) + 0xc));
        if (s0 > -1.0f) {
            this->i32_13e8 = 0;
            x21 = (int64_t)(((int32_t)(s0)));
        } else {
            x21 = -1;
        }
        auto call_6_1 = sub_9c6144(this->ptr_13c0, 1);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_6_1) + 0x10));
        x22 = 1;
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) < ((int32_t)x20)) {
            this->i32_13e4 = ((int32_t)x22);
            x20 = (int64_t)(((int32_t)x8));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xc), ((float)((int32_t)x21))); // 0x10f8268
        s0 = (float)(*(float*)((char*)(x0) + 0xc));
        if (s0 > ((float)((int32_t)x21))) {
            this->i32_13e8 = 1;
            x21 = (int64_t)(((int32_t)(s0)));
        }
        auto call_10_1 = sub_9c6144(this->ptr_13c0, 2);
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_10_1) + 0x10));
        x22 = 2;
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) < ((int32_t)x20)) {
            this->i32_13e4 = ((int32_t)x22);
            x20 = (int64_t)(((int32_t)x8));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xc), ((float)((int32_t)x21))); // 0x10f82a8
        s0 = (float)(*(float*)((char*)(x0) + 0xc));
        if (s0 > ((float)((int32_t)x21))) {
            this->i32_13e8 = 2;
            x21 = (int64_t)(((int32_t)(s0)));
        }
        auto call_14_1 = sub_9c6144(this->ptr_13c0, 3);
        x0 = (int64_t)(call_14_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_14_1) + 0x10));
        x22 = 3;
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) < ((int32_t)x20)) {
            this->i32_13e4 = ((int32_t)x22);
            x20 = (int64_t)(((int32_t)x8));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xc), ((float)((int32_t)x21))); // 0x10f82e8
        s0 = (float)(*(float*)((char*)(x0) + 0xc));
        if (s0 > ((float)((int32_t)x21))) {
            this->i32_13e8 = 3;
            x21 = (int64_t)(((int32_t)(s0)));
        }
        auto call_18_1 = sub_9c6144(this->ptr_13c0, 4);
        x0 = (int64_t)(call_18_1);
        x22 = 4;
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) < ((int32_t)x20)) {
            this->i32_13e4 = ((int32_t)x22);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xc), ((float)((int32_t)x21))); // 0x10f8324
        if (*(float*)((char*)(x0) + 0xc) > ((float)((int32_t)x21))) {
            this->i32_13e8 = 4;
        }
        return sub_10f8348(this);
        // 0x10f81e0..0x10f8348: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x10f8480 (532 bytes, 133 instructions)
    // strings: ["map::at:  key not found","Saving up for %s"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_10f8694(this);
        auto call_0_2 = OttoBotGoal_vfunc_22_0xa7caf8(this, arg1, arg2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_13d0);
            if (x8 != 0) {
                loc_10f84d0: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) > (uint64_t)(x20)) {
                    x8 = (int64_t)(*(int64_t*)(x8));
                    if (x8 != 0) goto loc_10f84d0;
                    goto loc_10f84f4;
                }
                if ((nzcv & 2u) != 0u) goto loc_10f8534;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x8 != 0) goto loc_10f84d0;
            }
            loc_10f84f4: // loop header
            auto call_7_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_7_1, "map::at:  key not found");
            *(int64_t*)(call_7_1) = (vtable_for_St12out_of_range + 16);
            __cxa_throw@plt(call_7_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        }
        loc_10f8548:
        x8 = (int64_t)((this + 5120));
        x9 = (int64_t)(*(uint8_t*)((this + 5120)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_10f85e8;
            loc_10f8560: // loop header
            if ((((int32_t)x9) & 1) != 0) goto loc_10f85a4;
            goto loc_10f85a8;
        }
        if (this->ptr_1408 != 0) goto loc_10f8560;
        loc_10f85e8:
        x20 = 0;
        loc_10f85ec: // loop header
        return x20;
        loc_10f8534:
        if (x8 == 0) goto loc_10f84f4;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x28), this->f32_13e0); // 0x10f8540
        if (*(float*)((char*)(x8) + 0x28) >= this->f32_13e0) goto loc_10f8578;
        goto loc_10f8548;
        loc_10f8578:
        x0 = (int64_t)((this + 5120));
        x8 = (int64_t)(*(uint8_t*)((this + 5120)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_10f861c;
            loc_10f8590: // loop header
            sub_5afa28(x0, g_data_0x1c7dc30, 0);
            goto loc_10f85ec;
        }
        if (this->ptr_1408 != 0) goto loc_10f8590;
        loc_10f861c:
        auto call_26_1 = sub_ce4d8c();
        auto call_26_2 = LastStandMinigameModule_getRtClass_0x965c54();
        auto call_26_3 = sub_a84a1c(*(int64_t*)((char*)(call_26_1) + 0x3e0), call_26_2);
        if (call_26_3 != 0) goto loc_10f85ec;
        auto call_27_1 = sub_1557fc0((this + 24), 10);
        if (((int32_t)(call_27_1)) < 9) goto loc_10f85ec;
        sub_10f8a6c(this);
        goto loc_10f85ec;
        loc_10f85a4:
        loc_10f85a8:
        sub_14d5764("Saving up for %s", /* sret_x8= */ sp);
        sub_6d0dc0(*(int64_t*)(0x25a4618), 600);
        sub_6d0dc0(*(int64_t*)(0x25a4618), 24);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_10f85e8;
        // 0x10f8480..0x10f8694: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // vtable[23] @ 0x10f8ef0 (520 bytes, 130 instructions)
    // strings: ["laststandletsrock","map::at:  key not found","map::at:  key not found"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 34;
        local_20 = 0;
        *(__int128*)(&local_0) = *(__int128*)("laststandletsrock");
        std::string sso_10 = "laststandletsrock";
        auto call_0_1 = sub_9f6938(arg1, &sso_10);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)x22) & 1) != 0) {
            x0 = 1;
        } else {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 34;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_4_1 = sub_9f6938(arg2, &local_10);
            x22 = (int64_t)(((int32_t)(call_4_1)));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if ((((int32_t)x22) & 1) != 0) {
                x0 = 0;
            } else {
                x8 = (int64_t)(this->ptr_13d0);
                if (x8 != 0) {
                    x9 = (int64_t)(x8);
                    loc_10f8fd0: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) > (uint64_t)(arg1)) {
                        x9 = (int64_t)(*(int64_t*)(x9));
                        if (x9 != 0) goto loc_10f8fd0;
                        goto loc_10f8ff4;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_10f9010;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    if (x9 != 0) goto loc_10f8fd0;
                }
                loc_10f8ff4: // loop header
                auto call_15_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_15_1, "map::at:  key not found");
                x20 = (int64_t)(call_15_1);
                loc_10f9054:
                *(int64_t*)(x20) = (vtable_for_St12out_of_range + 16);
                __cxa_throw@plt(x20, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
            }
        }
        loc_10f908c:
        return x0;
        loc_10f9010:
        if (x9 == 0) goto loc_10f8ff4;
        s0 = (float)(*(float*)((char*)(x9) + 0x28));
        loc_10f9018: // loop header
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) > (uint64_t)(arg2)) {
            x8 = (int64_t)(*(int64_t*)(x8));
            if (x8 != 0) goto loc_10f9018;
            goto loc_10f903c;
        }
        if ((nzcv & 2u) == 0u) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x8 != 0) goto loc_10f9018;
            loc_10f903c: // loop header
            auto call_23_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_23_1, "map::at:  key not found");
            x20 = (int64_t)(call_23_1);
            goto loc_10f9054;
        }
        if (x8 == 0) goto loc_10f903c;
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x8) + 0x28)); // 0x10f9084
        x0 = (int64_t)((s0 > *(float*)((char*)(x8) + 0x28)));
        goto loc_10f908c;
        // 0x10f8ef0..0x10f90f8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[24] @ 0x10f90f8 (1084 bytes, 271 instructions)
    // strings: ["laststandletsrock"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cca0));
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(5144);
            sub_6cc7d4();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xca0));
        }
        auto call_2_1 = sub_6cc834(x8);
        std::string sso_20 = "laststandletsrock";
        auto call_2_2 = sub_9f6938(arg1, &sso_20);
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x22) & 1) != 0) {
            loc_10f91a4: // loop header
            x19 = 1;
        } else {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 10;
            auto call_6_1 = sub_9f6938(arg1, &local_20);
            x22 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if ((((int32_t)x22) & 1) != 0) {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x27 = (int64_t)((arg1 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10f94f0;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_20 | 1));
                        if (x22 != 0) goto loc_10f926c;
                        goto loc_10f927c;
                    }
                    auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_15_1);
                    loc_10f926c:
                    memcpy@plt(x24, x23, x22);
                    loc_10f927c:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_18_1 = sub_12fdb88(x21, &local_20, 0);
                x21 = (int64_t)(((int32_t)(call_18_1)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if ((((int32_t)x21) & 1) == 0) goto loc_10f92e0;
            }
            x19 = 0;
        }
        loc_10f92ac: // loop header
        return ((int32_t)x19);
        loc_10f92e0:
        x8 = (int64_t)(*(uint8_t*)((this + 5120)));
        x24 = (int64_t)((this + 5120));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_10f9304;
            goto loc_10f91a4;
        }
        if (this->ptr_1408 == 0) goto loc_10f91a4;
        loc_10f9304:
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x27);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10f94f0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_10f9378;
                goto loc_10f9388;
            }
            auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_34_1);
            loc_10f9378:
            memcpy@plt(x22, x20, x21);
            loc_10f9388:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x8 = (int64_t)(*(uint8_t*)(x24));
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if ((((int32_t)x8) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x24);
        } else {
            x20 = (int64_t)(this->ptr_1408);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10f94f8;
            x19 = (int64_t)(this->ptr_1410);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_10f9400;
                goto loc_10f9410;
            }
            auto call_43_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_43_1);
            loc_10f9400:
            memcpy@plt(x21, x19, x20);
            loc_10f9410:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x9 = (int64_t)(((uint64_t)(local_20) >> 1));
        x20 = (int64_t)(local_0);
        x21 = (int64_t)((((int32_t)(local_20)) & 1));
        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8)) {
            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10));
            x8 = (int64_t)((&local_20 | 1));
            if (((int32_t)x21) != 0) goto loc_10f94c8;
            if (x2 == 0) goto loc_10f94e0;
            x9 = (int64_t)((-x9));
            loc_10f947c: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_10f947c;
                goto loc_10f94e0;
            }
        }
        x19 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_10f94a8: // loop header
            operator_delete@plt(local_10);
            x21 = (int64_t)((((int32_t)(local_20)) & 1));
        }
        loc_10f94b8: // loop header
        if (((int32_t)x21) == 0) goto loc_10f92ac;
        operator_delete@plt(local_30);
        goto loc_10f92ac;
        loc_10f94c8:
        if (x2 != 0) {
            auto call_58_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_58_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_10f94a8;
            goto loc_10f94b8;
        }
        loc_10f94e0:
        x19 = 1;
        if ((((int32_t)x20) & 1) != 0) goto loc_10f94a8;
        goto loc_10f94b8;
        loc_10f94f0:
        throw_length_error_0x5ac64c(&local_20);
        loc_10f94f8:
        throw_length_error_0x5ac64c(sp);
        // 0x10f90f8..0x10f9534: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x608104 (272 bytes, 68 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_60818c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_60818c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6081f8;
                        goto loc_6081fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6081fc:
                    return x20;
                }
            }
        }
        loc_6081f8:
        x20 = (int64_t)(arg0);
        goto loc_6081fc;
        // 0x608104..0x608214: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x65fe88 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_OttoBotGameSubModule;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x65fe88..0x65fe9c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cc7d4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cca0) = arg0;
        *(int64_t*)(arg0) = &vtable_OttoBotSystem;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_cee9f8((arg0 + 16));
        *(int32_t*)((char*)(arg0) + 0x1410) = 0;
        return call_0_1;
        // 0x6cc7d4..0x6cc82c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6cc834 (724 bytes, 181 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256d6a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6cc864: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256d698);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256d698);
                if (x19 != 0) goto loc_6cc9c8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "O");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_6ccb08(x19, 132, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256d698, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_6cc9c8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256d698);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256d6a0);
        if (((int32_t)(call_16_1)) == 0) goto loc_6cc864;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256d698);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256d698, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256d6a0);
        goto loc_6cc864;
        // 0x6cc834..0x6ccb08: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x6ccb08 (280 bytes, 70 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ccb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x6ccb08..0x6ccc20: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x9c6144 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(56))) + 64);
        // 0x9c6144..0x9c6154: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9c6198 (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(40))) + 6464);
        // 0x9c6198..0x9c61ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9c6514 (76 bytes, 19 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9c6514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_9c6514(arg0, *(int64_t*)(arg1));
            sub_9c6514(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x9c6514..0x9c6560: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f6938 (184 bytes, 46 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_9f69c0;
            if (x2 == 0) {
                loc_9f69e0:
                return 1;
            }
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x10));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_9f69e0;
        }
        return 0;
        loc_9f69c0:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            return (((int32_t)(call_9_1)) == 0);
        }
        goto loc_9f69e0;
        // 0x9f6938..0x9f69f0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9f6b8c (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9f6b8c..0x9f6b90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa7cc5c (536 bytes, 134 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7cc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        sub_8ae3a8(call_0_1);
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_OttoBotBaseSunProductionGoal;
        auto call_0_4 = operator_new@plt(40);
        *(int64_t*)((char*)(call_0_4) + 0x20) = 0;
        *(__int128*)(call_0_4) = 0.0;
        *(__int128*)((char*)(call_0_4) + 0x10) = 0.0;
        sub_8ae3a8(call_0_4);
        *(int64_t*)(call_0_4) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_4 + 0x10));
        *(int64_t*)(call_0_4) = &vtable_OttoBotBaseAttackersGoal;
        auto call_0_7 = operator_new@plt(5152);
        auto call_0_8 = sub_10f80c4(call_0_7, call_0_1, call_0_4);
        x0 = (int64_t)(call_0_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_7);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
        } else {
            auto call_2_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
        } else {
            auto call_5_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            auto call_8_1 = sub_a7dde8(arg0, sp);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xa7cc5c..0xa7ce74: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (9 unwind)
    }

    // helper @ 0xa7ce74 (112 bytes, 28 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7ce74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (x20 != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x20);
        }
        return x0;
        // 0xa7ce74..0xa7cee4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa7dde8 (324 bytes, 81 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7dde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a7df08;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a7de94;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a7de94:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a7dea0: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a7df08:
        x23 = 0;
        goto loc_a7dea0;
        // 0xa7dde8..0xa7df2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcee9f8 (424 bytes, 106 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cee9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_OttoBotGameSystemModule;
        *(int32_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_65fe88((arg0 + 24));
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_OttoBotPreGameModule;
        sub_13f229c((arg0 + 40));
        sub_65fe88((arg0 + 5104));
        *(int64_t*)((arg0 + 5104)) = &vtable_OttoBotPostGameModule;
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_1_1 = operator_new@plt(5144);
            sub_6cc7d4(call_1_1);
        }
        auto call_2_1 = sub_6cc834();
        std::string sso_0 = "GameTickInterval";
        auto call_2_2 = sub_12fd770((call_2_1 + 40), sp, 15.0f);
        *(float*)((char*)(arg0) + 0x8) = call_2_2;
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcee9f8..0xceeba0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0x10f80c4 (196 bytes, 49 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f80c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_OttoBotMakeLaneGoodGoal;
        auto call_0_3 = sub_1557dd4((arg0 + 0x18));
        *(int64_t*)((char*)(arg0) + 0x13b0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x13b8) = arg2;
        *(int64_t*)((char*)(arg0) + 0x13d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x13d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x13e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1410) = 0;
        *(int64_t*)((char*)(arg0) + 0x1408) = 0;
        *(int64_t*)((char*)(arg0) + 0x13c8) = (arg0 + 5072);
        *(int64_t*)((char*)(arg0) + 0x1400) = 0;
        return call_0_3;
        // 0x10f80c4..0x10f8188: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x10f8348 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f8348(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_28 = 0, local_8 = 0;
        x20 = 0;
        x21 = (int64_t)((sp + 32));
        x24 = (int64_t)((this + 5100));
        s8 = (float)(5.0f);
        s9 = (float)(-10.0f);
        s10 = (float)(1.0f);
        s11 = (float)(0.0f);
        s12 = (float)(2.0f);
        do {
            auto call_1_1 = sub_9c6144(this->ptr_13c0, ((int32_t)x20));
            sub_10fa13c(sp, call_1_1);
            auto call_1_3 = OttoBotBoardStateObjectCounterData_vfunc_5_0x9c447c(sp, 4);
            float fv1_4 = ((fminf(((float)((int32_t)(((int32_t)((((int32_t)(call_1_3)) - ((int32_t)(local_8)))))))), s8) + s8) / s9);
            s0 = (float)(((((int32_t)((((int32_t)(call_1_3)) - ((int32_t)(local_8))))) > -5) ? (((fv1_4 + s10) + (fv1_4 + s10)) + s11) : s12)); // 0x10f8400
            *(float*)((char*)(x24) + (x20 << 2)) = s0;
            auto call_1_5 = sub_9c6514(x21, local_28);
            bool cond_1 = ((uint64_t)(x20) < (uint64_t)(4));
            x0 = (int64_t)(call_1_5);
            x20 = (int64_t)((x20 + 1));
        } while (cond_1);
        return x0;
        // 0x10f8348..0x10f8480: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10f8694 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f8694(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_9f6b8c(arg1);
        x0 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)(call_0_1));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(__int128*)(&local_10) = *(__int128*)("laststandletsrock");
            x25 = (int64_t)((&local_20 | 1));
            x26 = (int64_t)((this + 5072));
            x28 = 107;
            s9 = (float)(10.0f);
            do {
                local_20 = 0;
                local_30 = 0;
                local_20 = 34;
                *(uint8_t*)((char*)(x25) + 0x10) = ((int32_t)x28);
                *(__int128*)(x25) = *(__int128*)(&local_10);
                auto call_2_1 = sub_9f6938(*(int64_t*)(x23), &local_20);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(*(int64_t*)(x23));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (((local_20) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_3_1);
                }
                if ((((int32_t)x21) & 1) != 0) {
                    x27 = (int64_t)(*(int64_t*)(x26));
                    if (x27 == 0) goto loc_10f87f8;
                    x22 = (int64_t)(x26);
                    loc_10f8768: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    if ((uint64_t)(x20) < (uint64_t)(x8)) {
                        x8 = (int64_t)(*(int64_t*)(x27));
                        if (x8 != 0) goto loc_10f8760;
                        goto loc_10f884c;
                    }
                    if ((uint64_t)(x8) >= (uint64_t)(x20)) goto loc_10f8850;
                    x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x22 = (int64_t)((x27 + 0x8));
                    if (x8 == 0) goto loc_10f8850;
                    x27 = (int64_t)(x8);
                    goto loc_10f8768;
                }
                auto call_14_1 = sub_10f9534(this, x20);
                x0 = (int64_t)(call_14_1);
                x27 = (int64_t)(this->ptr_13d0);
                d8 = (double)(call_14_1);
                if (x27 != 0) {
                    x22 = (int64_t)(x26);
                    loc_10f87c4: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    if ((uint64_t)(x20) < (uint64_t)(x8)) {
                        x8 = (int64_t)(*(int64_t*)(x27));
                        if (x8 != 0) goto loc_10f87bc;
                        goto loc_10f8894;
                    }
                    if ((uint64_t)(x8) >= (uint64_t)(x20)) goto loc_10f880c;
                    x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x22 = (int64_t)((x27 + 0x8));
                    if (x8 == 0) goto loc_10f880c;
                    x27 = (int64_t)(x8);
                    goto loc_10f87c4;
                }
                x22 = (int64_t)(x26);
                x27 = (int64_t)(x26);
                loc_10f880c:
                x21 = (int64_t)(*(int64_t*)(x22));
                if (x21 == 0) {
                    loc_10f8814: // loop header
                    auto call_26_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_26_1) + 0x20) = x20;
                    *(int32_t*)((char*)(call_26_1) + 0x28) = 0;
                    *(int64_t*)(call_26_1) = 0;
                    *(int64_t*)((char*)(call_26_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_26_1) + 0x10) = x27;
                    *(int64_t*)(x22) = call_26_1;
                    x8 = (int64_t)(*(int64_t*)(this->ptr_13c8));
                    x21 = (int64_t)(call_26_1);
                    if (x8 != 0) {
                        this->ptr_13c8 = x8;
                    } else {
                    }
                    auto call_35_1 = sub_5ad004(this->ptr_13d0);
                    x0 = (int64_t)(call_35_1);
                    x8 = (int64_t)(this->ptr_13d8);
                    loc_10f88cc:
                    this->ptr_13d8 = (x8 + 1);
                }
                loc_10f88d4:
                *(float*)((char*)(x21) + 0x28) = s8;
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
        }
        return x0;
        loc_10f8760: // loop header
        x22 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_10f8768;
        loc_10f87bc: // loop header
        x22 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_10f87c4;
        loc_10f87f8:
        x22 = (int64_t)(x26);
        x27 = (int64_t)(x26);
        loc_10f8850:
        x21 = (int64_t)(*(int64_t*)(x22));
        d8 = (double)(d9);
        if (x21 == 0) {
            auto call_30_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_30_1) + 0x20) = x20;
            *(int32_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = x27;
            *(int64_t*)(x22) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(this->ptr_13c8));
            x21 = (int64_t)(call_30_1);
            if (x8 != 0) {
                this->ptr_13c8 = x8;
            } else {
            }
            auto call_37_1 = sub_5ad004(this->ptr_13d0);
            x0 = (int64_t)(call_37_1);
            x8 = (int64_t)(this->ptr_13d8);
            d8 = (double)(d9);
            goto loc_10f88cc;
        }
        goto loc_10f88d4;
        loc_10f884c:
        x22 = (int64_t)(x27);
        goto loc_10f8850;
        loc_10f8894:
        x21 = (int64_t)(*(int64_t*)(x27));
        x22 = (int64_t)(x27);
        if (x21 == 0) {
            goto loc_10f8814;
        }
        goto loc_10f88d4;
        // 0x10f8694..0x10f893c: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0x10f8a6c (976 bytes, 244 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10f8a6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x27 = -1;
        x28 = (int64_t)(((char*)(&local_50) + 32));
        do {
            auto call_1_1 = sub_9c6198(this->ptr_13c0, (((int32_t)x27) + 1));
            local_50 = (int64_t)(((int32_t)(*(uint8_t*)(call_1_1))));
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(call_1_1));
            x9 = (int64_t)((call_1_1 + 0x8));
            x22 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x9);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10f8d70;
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_58 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_10f8b5c;
                    goto loc_10f8b6c;
                }
                auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_58 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_7_1);
                loc_10f8b5c:
                memcpy@plt(x25, x24, x23);
                loc_10f8b6c:
                *(uint8_t*)((char*)(x25) + x23) = 0;
                x8 = (int64_t)(local_50);
            }
            *(uint8_t*)((char*)(x28) + 0x4) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x24)));
            *(int32_t*)(x28) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x20)));
            if (((int32_t)x8) != 0) {
                local_18 = (int64_t)(((int32_t)(local_70)));
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if (((local_58) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x20);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10f8d78;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_10f8c00;
                        goto loc_10f8c10;
                    }
                    auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_17_1);
                    x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                    loc_10f8c00:
                    memcpy@plt(x24, x23, x22);
                    loc_10f8c10:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                x8 = (int64_t)(local_40);
                if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                    *(int32_t*)(x8) = ((int32_t)(local_18));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x21);
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    local_40 = (int64_t)((local_40 + 32));
                    if (((local_58) & 1) != 0) goto loc_10f8c7c;
                    goto loc_10f8c84;
                }
                sub_10fa5d8(&local_38, &local_18);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            if (((local_58) & 1) != 0) {
                loc_10f8c7c:
                operator_delete@plt(local_68);
            }
            loc_10f8c84:
            x27 = (int64_t)((((int32_t)x27) + 1));
        } while ((uint64_t)(((int32_t)(x27))) < (uint64_t)(8));
        sub_10fa788(local_38, local_40);
        auto v28_2 = ((((int32_t)(((uint64_t)((local_40 - local_38)) >> 5))) < 3) ? ((int32_t)(((uint64_t)((local_40 - local_38)) >> 5))) : 3);
        auto call_28_3 = sub_1557fc0((this + 24), v28_2);
        x0 = (int64_t)((this + 5120));
        x8 = (int64_t)(((x20 + (((int32_t)(call_28_3)) << 5)) + 8));
        x9 = (int64_t)((x20 + (((int32_t)(call_28_3)) << 5)));
        if (x0 != x8) {
            auto v29_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x10)) + 0x18));
            auto v29_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x9) + 0x10));
            auto call_29_3 = sub_5afa28(x0, v29_1, v29_2);
            x0 = (int64_t)(call_29_3);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                do {
                    x19 = (int64_t)((x8 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_10f8d34;
            }
            x0 = (int64_t)(x20);
            loc_10f8d34:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_10f8d70:
        throw_length_error_0x5ac64c(x20);
        loc_10f8d78:
        throw_length_error_0x5ac64c(x21);
        // 0x10f8a6c..0x10f8e3c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0x10f9534 (884 bytes, 221 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f9534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s13 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10f9850;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10f95e8;
                goto loc_10f95f8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10f95e8:
            memcpy@plt(x23, x22, x21);
            loc_10f95f8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_10_1 = operator_new@plt(5144);
            sub_6cc7d4(call_10_1);
        }
        auto call_11_1 = sub_6cc834();
        auto call_11_2 = sub_12fdb88(call_11_1, sp, 0);
        if (((call_11_2) & 1) != 0) {
            x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x40));
            if (*(int64_t*)((char*)(x22) + 0xca0) == 0) {
                auto call_13_1 = operator_new@plt(5144);
                sub_6cc7d4(call_13_1);
            }
            auto call_14_1 = sub_6cc834();
            auto call_14_2 = sub_12fde0c(call_14_1, 0);
            s8 = (float)((*(float*)((char*)(*(int64_t*)((char*)(call_14_2) + 0x18)) + (x23 << 2)) * 0.3f));
            goto loc_10f97a0;
        }
        if (*(int64_t*)((char*)(x22) + 0xca0) == 0) {
            auto call_16_1 = operator_new@plt(5144);
            sub_6cc7d4(call_16_1);
        }
        auto call_17_1 = sub_6cc834();
        auto call_17_2 = sub_12fdb88(call_17_1, sp, 4);
        if (((call_17_2) & 1) != 0) {
            auto call_18_1 = sub_10f9988(arg0, arg1);
            d8 = (double)(call_18_1);
        } else {
            if (*(int64_t*)((char*)(x22) + 0xca0) == 0) {
                auto call_20_1 = operator_new@plt(5144);
                sub_6cc7d4(call_20_1);
            }
            auto call_21_1 = sub_6cc834();
            auto call_21_2 = sub_12fdb88(call_21_1, sp, 3);
            if (((call_21_2) & 1) != 0) {
                x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x40));
                if (*(int64_t*)((char*)(x22) + 0xca0) == 0) {
                    auto call_23_1 = operator_new@plt(5144);
                    sub_6cc7d4(call_23_1);
                }
                auto call_24_1 = sub_6cc834();
                auto call_24_2 = sub_12fde0c(call_24_1, 3);
                x0 = (int64_t)(call_24_2);
                goto loc_10f9790;
            }
            if (*(int64_t*)((char*)(x22) + 0xca0) == 0) {
                auto call_26_1 = operator_new@plt(5144);
                sub_6cc7d4(call_26_1);
            }
            auto call_27_1 = sub_6cc834();
            auto call_27_2 = sub_12fdb88(call_27_1, sp, 2);
            if (((call_27_2) & 1) != 0) {
                x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x40));
                if (*(int64_t*)((char*)(x22) + 0xca0) == 0) {
                    auto call_29_1 = operator_new@plt(5144);
                    sub_6cc7d4(call_29_1);
                }
                auto call_30_1 = sub_6cc834();
                auto call_30_2 = sub_12fde0c(call_30_1, 2);
                x0 = (int64_t)(call_30_2);
                loc_10f9790:
                s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (x23 << 2)));
                goto loc_10f97a0;
            }
            s8 = (float)(1.0f);
        }
        loc_10f97a0:
        s9 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13e4))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))) ? 2.0f : 1.0f)); // 0x10f97bc
        s10 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13e8))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44)))) ? 2.0f : 1.0f)); // 0x10f97c4
        auto call_33_1 = sub_9c6144(*(int64_t*)((char*)(arg0) + 0x13c0), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x44))));
        auto vcall_33_2 = call_33_1->vfunc_5(4);
        s11 = (float)(((((int32_t)(vcall_33_2)) == 0) ? 2.0f : 1.0f)); // 0x10f97f4
        x0 = (int64_t)(vcall_33_2);
        s13 = (float)(*(float*)((char*)((arg0 + (((int32_t)(*(int32_t*)((char*)(arg1) + 0x44))) << 2))) + 0x13ec));
        if (((local_0) & 1) != 0) {
            auto call_34_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_34_1);
        }
        return (s8 * (((s9 * s10) * s11) * s13));
        loc_10f9850:
        throw_length_error_0x5ac64c(sp);
        // 0x10f9534..0x10f98a8: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 50 basic blocks (6 unwind)
    }

    // helper @ 0x10f9988 (700 bytes, 175 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f9988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x19 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10f9bf0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_10f9a2c;
                goto loc_10f9a3c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_10f9a2c:
            memcpy@plt(x22, x21, x20);
            loc_10f9a3c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x19 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x40));
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_10_1 = operator_new@plt(5144);
            sub_6cc7d4(call_10_1);
        }
        auto call_11_1 = sub_6cc834();
        auto call_11_2 = sub_12fde0c(call_11_1, 4);
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_11_2) + 0x18)) + (x19 << 2)));
        if (*(int64_t*)((char*)(x21) + 0xca0) == 0) {
            auto call_12_1 = operator_new@plt(5144);
            sub_6cc7d4(call_12_1);
        }
        auto call_13_1 = sub_6cc834();
        auto call_13_2 = sub_12fdb88(call_13_1, sp, 5);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xca0));
        if ((((int32_t)(((int32_t)(call_13_2)))) & 1) != 0) {
            if (x0 == 0) {
                auto call_15_1 = operator_new@plt(5144);
                sub_6cc7d4(call_15_1);
            }
            auto call_16_1 = sub_6cc834();
            auto call_16_2 = sub_12fde0c(call_16_1, 5);
            x0 = (int64_t)(call_16_2);
            goto loc_10f9ba4;
        }
        if (x0 == 0) {
            auto call_18_1 = operator_new@plt(5144);
            sub_6cc7d4(call_18_1);
        }
        auto call_19_1 = sub_6cc834();
        auto call_19_2 = sub_12fdb88(call_19_1, sp, 6);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xca0));
        if ((((int32_t)(((int32_t)(call_19_2)))) & 1) != 0) {
            if (x0 == 0) {
                auto call_21_1 = operator_new@plt(5144);
                sub_6cc7d4(call_21_1);
            }
            auto call_22_1 = sub_6cc834();
            auto call_22_2 = sub_12fde0c(call_22_1, 6);
            x0 = (int64_t)(call_22_2);
            goto loc_10f9ba4;
        }
        if (x0 == 0) {
            auto call_24_1 = operator_new@plt(5144);
            sub_6cc7d4(call_24_1);
        }
        auto call_25_1 = sub_6cc834();
        auto call_25_2 = sub_12fdb88(call_25_1, sp, 7);
        x0 = (int64_t)(call_25_2);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)((char*)(x21) + 0xca0) == 0) {
                auto call_27_1 = operator_new@plt(5144);
                sub_6cc7d4(call_27_1);
            }
            auto call_28_1 = sub_6cc834();
            auto call_28_2 = sub_12fde0c(call_28_1, 7);
            x0 = (int64_t)(call_28_2);
            loc_10f9ba4:
            s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (x19 << 2)));
        }
        if (((local_0) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
        }
        return d8;
        loc_10f9bf0:
        throw_length_error_0x5ac64c(sp);
        // 0x10f9988..0x10f9c44: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // helper @ 0x10fa13c (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10fa13c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_OttoBotBoardStateObjectCounterData;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(__int128*)((char*)((arg0 + 0x28)) - 0x20) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x8) = (arg0 + 0x28);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)((arg1 + 40));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x26 != x25) {
            x21 = (int64_t)((arg0 - 8));
            loc_10fa1a8: // loop header
            auto call_2_1 = sub_10fa3b0(x21, arg0, &local_10, &local_8, (x26 + 28));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((x26 + 28));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_10fa234;
                goto loc_10fa244;
            }
            auto call_5_1 = operator_new@plt(40);
            *(int64_t*)(call_5_1) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x1c) = *(int64_t*)(x23);
            *(int64_t*)((char*)(call_5_1) + 0x10) = local_10;
            *(int64_t*)(x22) = call_5_1;
            x8 = (int64_t)(call_5_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x9 != 0) {
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x28), x8);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_10fa234: // loop header
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_8);
                if (x26 != 0) goto loc_10fa234;
                goto loc_10fa270;
            }
            loc_10fa244:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                } while (cond_11);
                loc_10fa270:
                if (x26 != x25) goto loc_10fa1a8;
                goto loc_10fa288;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_10fa1a8;
        }
        loc_10fa288:
        return x0;
        // 0x10fa13c..0x10fa2d0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x10fa3b0 (476 bytes, 119 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10fa3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x1c));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_10fa3f8;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_10fa434;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_10fa434:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x1c))) >= ((int32_t)(x9))) goto loc_10fa458;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_10fa3f8:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_10fa4c8;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_10fa4f4;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_10fa458:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_10fa46c:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_10fa510:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_10fa468;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_10fa468;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_10fa570:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_10fa468: // loop header
        x10 = (int64_t)(x8);
        goto loc_10fa46c;
        loc_10fa4c8:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_10fa4f4:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x1c)))) goto loc_10fa520;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_10fa510;
        loc_10fa520:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_10fa534:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x1c));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_10fa510;
                x3 = (int64_t)(x10);
                goto loc_10fa530;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_10fa530;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_10fa570;
        loc_10fa530: // loop header
        x10 = (int64_t)(x8);
        goto loc_10fa534;
        // 0x10fa3b0..0x10fa58c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x10fa58c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10fa58c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_10fa58c(arg0, *(int64_t*)(arg1));
            sub_10fa58c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x10fa58c..0x10fa5d8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10fa5d8 (432 bytes, 108 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10fa5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x22 == 0) goto loc_10fa764;
                if (((uint64_t)(x22) >> 59) == 0) goto loc_10fa67c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x22 = 0x7ffffffffffffff;
            loc_10fa67c:
            auto call_6_1 = operator_new@plt((x22 << 5));
            x0 = (int64_t)(call_6_1);
            loc_10fa684: // loop header
            *(int32_t*)((x0 + (x21 << 5))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x21 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x21 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x22 << 5)));
            x10 = (int64_t)(((x0 + (x21 << 5)) + 32));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x0 + (x21 << 5)));
            if (x11 != x8) {
                x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x11 - 32) - x8)) >> 5)));
                x13 = (int64_t)((x0 + ((x21 - 1) << 5)));
                do {
                    *(int32_t*)(x13) = ((int32_t)(*(int32_t*)((x11 - 0x20))));
                    *(int64_t*)((char*)(x13) + 0x18) = *(int64_t*)((char*)((x11 - 0x20)) + 0x18);
                    *(__int128*)((char*)(x13) + 0x8) = *(__int128*)((char*)((x11 - 0x20)) + 0x8);
                    *(int64_t*)((char*)((x11 - 0x20)) + 0x8) = 0;
                    *(int64_t*)((char*)((x11 - 0x20)) + 0x10) = 0;
                    *(int64_t*)((char*)((x11 - 0x20)) + 0x18) = 0;
                    x11 = (int64_t)((x11 - 0x20));
                    x13 = (int64_t)((x13 - 32));
                } while (x8 != x11);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x12 = (int64_t)((x0 + (x12 << 5)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10fa70c;
            }
            x20 = (int64_t)(x8);
            loc_10fa70c:
            *(int64_t*)(arg0) = x12;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x20) {
                do {
                    x19 = (int64_t)((x8 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x0 = (int64_t)(call_14_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10fa764:
        x0 = 0;
        goto loc_10fa684;
        // 0x10fa5d8..0x10fa788: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x10fa788 (6948 bytes, 1737 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10fa788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_1c0 = 0, local_1c8 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_1f8 = 0, local_200 = 0, local_208 = 0, local_218 = 0, local_220 = 0, local_228 = 0, local_238 = 0, local_240 = 0, local_248 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_278 = 0, local_280 = 0, local_288 = 0, local_298 = 0, local_2a0 = 0, local_2a8 = 0, local_2b8 = 0, local_2c0 = 0, local_2c8 = 0, local_2d8 = 0, local_2e0 = 0, local_2e8 = 0, local_2f8 = 0, local_300 = 0, local_308 = 0, local_318 = 0, local_320 = 0, local_328 = 0, local_338 = 0, local_340 = 0, local_348 = 0, local_358 = 0, local_360 = 0, local_368 = 0, local_378 = 0, local_380 = 0, local_388 = 0, local_398 = 0, local_3a0 = 0, local_3a8 = 0, local_3b8 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_e4 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0, local_mc = 0;
        local_98 = (int64_t)(((char*)(&local_380) + 8));
        local_118 = (int64_t)(((char*)(&local_200) + 9));
        local_110 = (int64_t)(((char*)(&local_1e0) + 9));
        local_150 = (int64_t)(((char*)(&local_1c0) + 8));
        local_158 = (int64_t)(((char*)(&local_1a0) + 8));
        local_108 = (int64_t)(((char*)(&local_1c0) + 9));
        local_40 = (int64_t)(((char*)(&local_340) + 8));
        local_128 = (int64_t)(((char*)(&local_220) + 8));
        local_60 = (int64_t)(((char*)(&local_180) + 8));
        local_48 = (int64_t)(((char*)(&local_160) + 8));
        local_f0 = (int64_t)(((char*)(&local_2c0) + 9));
        local_138 = (int64_t)(((char*)(&local_280) + 8));
        local_130 = (int64_t)(((char*)(&local_260) + 8));
        local_b0 = (int64_t)(((char*)(&local_300) + 8));
        x0 = (int64_t)(&local_160);
        x19 = (int64_t)(((char*)(&local_240) + 8));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(((char*)(&local_360) + 8));
        x24 = (int64_t)(((char*)(&local_200) + 8));
        x26 = (int64_t)(arg1);
        loc_10fa934: // loop header
        local_c8 = (int64_t)((x26 - 32));
        local_a0 = (int64_t)((x26 - 64));
        x28 = (int64_t)(x22);
        loc_10fa960:
        x8 = (int64_t)(((int64_t)((x26 - x28)) >> 5));
        x9 = (int64_t)((x26 - x28));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 223) goto loc_10fba20;
            x22 = (int64_t)((x28 + (((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1) << 5)));
            x25 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
            if (x9 >= 31969) {
                auto call_7_1 = sub_10fd228(x28, (x28 + ((((x8 < 0) ? (x8 + 3) : x8) << 3) & 0xffffffffffffffe0)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 3) & 0xffffffffffffffe0)), local_c8);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_10fc2ac(x28, x22, local_c8);
                x0 = (int64_t)(call_8_1);
            }
            local_e4 = (int64_t)(((int32_t)x0));
            local_380 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = 0;
            *(int64_t*)(local_98) = 0;
            local_140 = (int64_t)((x28 + 0x8));
            x0 = (int64_t)(local_98);
            x9 = (int64_t)((x28 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc124;
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_388 = (int64_t)(((int32_t)((x19 << 1))));
                    if (x19 != 0) goto loc_10faa64;
                    goto loc_10faa74;
                }
                auto call_15_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_388 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_15_1);
                loc_10faa64:
                memcpy@plt(x27, x21, x19);
                loc_10faa74:
                *(uint8_t*)((char*)(x27) + x19) = 0;
            }
            local_360 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            x8 = (int64_t)((x28 + (x25 << 5)));
            x19 = (int64_t)(*(int32_t*)(x22));
            x26 = (int64_t)(((x28 + (x25 << 5)) + 0x8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x8)))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x26);
            } else {
                x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_10fc128;
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                if ((uint64_t)(x28) < (uint64_t)(23)) {
                    local_368 = (int64_t)(((int32_t)((x28 << 1))));
                    if (x28 != 0) goto loc_10faafc;
                    goto loc_10fab0c;
                }
                auto call_24_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                local_368 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_24_1);
                x27 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                loc_10faafc:
                memcpy@plt(x21, x19, x28);
                loc_10fab0c:
                *(uint8_t*)((char*)(x21) + x28) = 0;
                x19 = (int64_t)(local_360);
            }
            x20 = (int64_t)(local_380);
            if (((local_368) & 1) == 0) {
                if (((local_388) & 1) != 0) goto loc_10fab4c;
                loc_10fab2c: // loop header
                if (((int32_t)x20) <= ((int32_t)x19)) goto loc_10fab5c;
                loc_10fab34: // loop header
                goto loc_10fad58;
            }
            operator_delete@plt(local_378);
            if (((local_388) & 1) == 0) goto loc_10fab2c;
            loc_10fab4c:
            operator_delete@plt(local_398);
            if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fab34;
            loc_10fab5c:
            if (x28 != local_a0) {
                local_f8 = (int64_t)(((x28 + (x25 << 5)) + 24));
                x23 = (int64_t)(((x28 + (x25 << 5)) + 16));
                loc_10fab7c: // loop header
                local_240 = (int64_t)(((int32_t)(*(int32_t*)(x25))));
                *(int64_t*)((char*)(local_120) + 0x8) = 0;
                *(int64_t*)((char*)(local_120) + 0x10) = 0;
                *(int64_t*)(local_120) = 0;
                x8 = (int64_t)((x25 + 0x8));
                x10 = (int64_t)(local_120);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x8);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc114;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_248 = (int64_t)(((int32_t)((x19 << 1))));
                        if (x19 != 0) goto loc_10fac00;
                        goto loc_10fac10;
                    }
                    auto call_41_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_248 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_41_1);
                    loc_10fac00:
                    memcpy@plt(x27, x21, x19);
                    loc_10fac10:
                    *(uint8_t*)((char*)(x27) + x19) = 0;
                }
                local_220 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                *(int64_t*)((char*)(local_128) + 0x8) = 0;
                *(int64_t*)((char*)(local_128) + 0x10) = 0;
                *(int64_t*)(local_128) = 0;
                x9 = (int64_t)(local_128);
                x19 = (int64_t)(*(int32_t*)(x22));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                    *(__int128*)(x9) = *(__int128*)(x26);
                } else {
                    x28 = (int64_t)(*(int64_t*)(x23));
                    if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_10fc11c;
                    x19 = (int64_t)(*(int64_t*)(local_f8));
                    if ((uint64_t)(x28) < (uint64_t)(23)) {
                        local_228 = (int64_t)(((int32_t)((x28 << 1))));
                        if (x28 != 0) goto loc_10fac98;
                        goto loc_10faca8;
                    }
                    auto call_50_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                    local_228 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_50_1);
                    x27 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                    loc_10fac98:
                    memcpy@plt(x21, x19, x28);
                    loc_10faca8:
                    *(uint8_t*)((char*)(x21) + x28) = 0;
                    x19 = (int64_t)(local_220);
                }
                x20 = (int64_t)(local_240);
                if (((local_228) & 1) == 0) {
                    if (((local_248) & 1) != 0) goto loc_10face4;
                    loc_10facc8: // loop header
                    if (((int32_t)x20) <= ((int32_t)x19)) goto loc_10facf4;
                    goto loc_10fad04;
                }
                operator_delete@plt(local_238);
                if (((local_248) & 1) == 0) goto loc_10facc8;
                loc_10face4:
                operator_delete@plt(local_258);
                if (((int32_t)x20) <= ((int32_t)x19)) {
                    loc_10facf4:
                    x25 = (int64_t)((x25 - 32));
                    if (x28 != x25) goto loc_10fab7c;
                    goto loc_10fb2dc;
                }
                loc_10fad04:
                *(int32_t*)(x28) = ((int32_t)(*(int32_t*)(x25)));
                *(int32_t*)(x25) = ((int32_t)(*(int32_t*)(x28)));
                local_m20 = (int64_t)(*(int64_t*)((char*)(local_140) + 0x10));
                *(__int128*)(&local_m30) = *(__int128*)(local_140);
                *(int64_t*)((char*)(local_140) + 0x10) = *(int64_t*)((char*)(x25) + 0x18);
                *(__int128*)(local_140) = *(__int128*)((char*)(x25) + 0x8);
                *(int64_t*)((char*)(x25) + 0x18) = *(int64_t*)((char*)(local_140) + 0x10);
                *(__int128*)((char*)(x25) + 0x8) = *(__int128*)(&local_m30);
                local_e4 = (int64_t)(((int32_t)((((int32_t)(local_e4)) + 1))));
                loc_10fad58:
                x28 = (int64_t)((x28 + 32));
                if ((uint64_t)(x28) >= (uint64_t)(x25)) {
                    loc_10fad68: // loop header
                    x0 = (int64_t)(local_60);
                    if (x28 == x22) goto loc_10fb0fc;
                    local_180 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    x23 = (int64_t)((x22 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_10fb108;
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x23);
                    goto loc_10fb168;
                }
                loc_10fae0c:
                x26 = (int64_t)((x22 + 8));
                loc_10fae1c:
                local_200 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                x8 = (int64_t)((x28 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x24) = *(__int128*)(x8);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc0d4;
                    x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_208 = (int64_t)(((int32_t)((x19 << 1))));
                        if (x19 != 0) goto loc_10fae9c;
                        goto loc_10faeac;
                    }
                    auto call_76_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_208 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_76_1);
                    loc_10fae9c:
                    memcpy@plt(x27, x21, x19);
                    loc_10faeac:
                    *(uint8_t*)((char*)(x27) + x19) = 0;
                }
                local_1e0 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                x19 = (int64_t)(*(int32_t*)(x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x26);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc0dc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_1e8 = (int64_t)(((int32_t)((x19 << 1))));
                        if (x19 != 0) goto loc_10faf28;
                        goto loc_10faf38;
                    }
                    auto call_85_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_1e8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_85_1);
                    loc_10faf28:
                    memcpy@plt(x27, x21, x19);
                    loc_10faf38:
                    *(uint8_t*)((char*)(x27) + x19) = 0;
                    x19 = (int64_t)(local_1e0);
                }
                x20 = (int64_t)(local_200);
                if (((local_1e8) & 1) == 0) {
                    if (((local_208) & 1) != 0) goto loc_10faf70;
                    loc_10faf54: // loop header
                    if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fae18;
                    goto loc_10faf80;
                }
                operator_delete@plt(local_1f8);
                if (((local_208) & 1) == 0) goto loc_10faf54;
                loc_10faf70:
                operator_delete@plt(local_218);
                if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fae18;
                loc_10faf80:
                local_140 = (int64_t)((x28 + 8));
                x23 = (int64_t)(x25);
                do {
                    local_1c0 = (int64_t)(((int32_t)(*(int32_t*)((x23 - 0x20)))));
                    *(int64_t*)((char*)(local_150) + 0x8) = 0;
                    *(int64_t*)((char*)(local_150) + 0x10) = 0;
                    *(int64_t*)(local_150) = 0;
                    x8 = (int64_t)((x25 - 0x18));
                    x10 = (int64_t)(local_150);
                    x23 = (int64_t)((x23 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x10) = *(__int128*)(x8);
                    } else {
                        x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                        if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc0e4;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                        if ((uint64_t)(x19) < (uint64_t)(23)) {
                            local_1c8 = (int64_t)(((int32_t)((x19 << 1))));
                            if (x19 != 0) goto loc_10fb018;
                            goto loc_10fb028;
                        }
                        auto call_101_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                        local_1c8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                        x20 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
                        x27 = (int64_t)(call_101_1);
                        loc_10fb018:
                        memcpy@plt(x27, x21, x19);
                        loc_10fb028:
                        *(uint8_t*)((char*)(x27) + x19) = 0;
                    }
                    local_1a0 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    x19 = (int64_t)(*(int32_t*)(x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x26);
                    } else {
                        x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc0ec;
                        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                        if ((uint64_t)(x19) < (uint64_t)(23)) {
                            local_1a8 = (int64_t)(((int32_t)((x19 << 1))));
                            if (x19 != 0) goto loc_10fb0a4;
                            goto loc_10fb0b4;
                        }
                        auto call_110_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                        local_1a8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                        x27 = (int64_t)(call_110_1);
                        loc_10fb0a4:
                        memcpy@plt(x27, x21, x19);
                        loc_10fb0b4:
                        *(uint8_t*)((char*)(x27) + x19) = 0;
                        x19 = (int64_t)(local_1a0);
                    }
                    x20 = (int64_t)(local_1c0);
                    if (((local_1a8) & 1) != 0) {
                        operator_delete@plt(local_1b8);
                    }
                    if (((local_1c8) & 1) != 0) {
                        operator_delete@plt(local_1d8);
                    }
                    x25 = (int64_t)(x23);
                } while (((int32_t)x20) <= ((int32_t)x19));
                if ((uint64_t)(x28) <= (uint64_t)(x23)) goto loc_10fada4;
                goto loc_10fad68;
            }
            loc_10fb2dc:
            local_340 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(int64_t*)((char*)(local_40) + 0x8) = 0;
            *(int64_t*)((char*)(local_40) + 0x10) = 0;
            *(int64_t*)(local_40) = 0;
            x0 = (int64_t)(local_40);
            if ((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(local_140) + 0x10);
                *(__int128*)(x0) = *(__int128*)(local_140);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc124;
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_348 = (int64_t)(((int32_t)((x19 << 1))));
                    if (x19 != 0) goto loc_10fb370;
                    goto loc_10fb380;
                }
                auto call_156_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_348 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_156_1);
                loc_10fb370:
                auto call_157_1 = memcpy@plt(x22, x21, x19);
                x0 = (int64_t)(call_157_1);
                loc_10fb380:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            local_320 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) - 0x20))));
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            x19 = (int64_t)(*(int32_t*)((char*)(x26) - 0x20));
            x25 = (int64_t)((x26 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x25);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fc134;
                x19 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_328 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_10fb404;
                    goto loc_10fb414;
                }
                auto call_165_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_328 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_165_1);
                x27 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                loc_10fb404:
                auto call_166_1 = memcpy@plt(x21, x19, x22);
                x0 = (int64_t)(call_166_1);
                loc_10fb414:
                *(uint8_t*)((char*)(x21) + x22) = 0;
                x19 = (int64_t)(local_320);
            }
            x20 = (int64_t)(local_340);
            if (((local_328) & 1) != 0) {
                auto call_169_1 = operator_delete@plt(local_338);
                x0 = (int64_t)(call_169_1);
            }
            x22 = (int64_t)((x28 + 32));
            if (((local_348) & 1) != 0) {
                auto call_171_1 = operator_delete@plt(local_358);
                x0 = (int64_t)(call_171_1);
            }
            if (((int32_t)x20) <= ((int32_t)x19)) {
                if (x22 == local_c8) goto loc_10fc07c;
                x22 = (int64_t)((x28 + 64));
                loc_10fb45c: // loop header
                local_300 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
                *(int64_t*)((char*)(local_b0) + 0x8) = 0;
                *(int64_t*)((char*)(local_b0) + 0x10) = 0;
                *(int64_t*)(local_b0) = 0;
                x0 = (int64_t)(local_b0);
                if ((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(local_140) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(local_140);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc124;
                    x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_308 = (int64_t)(((int32_t)((x19 << 1))));
                        if (x19 != 0) goto loc_10fb4e8;
                        goto loc_10fb4f8;
                    }
                    auto call_181_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_308 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_181_1);
                    loc_10fb4e8:
                    auto call_182_1 = memcpy@plt(x27, x21, x19);
                    x0 = (int64_t)(call_182_1);
                    loc_10fb4f8:
                    *(uint8_t*)((char*)(x27) + x19) = 0;
                }
                local_2e0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) - 0x20))));
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                x8 = (int64_t)((x22 - 0x18));
                x19 = (int64_t)(*(int32_t*)((char*)(x22) - 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x8);
                } else {
                    x28 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_10fc13c;
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                    if ((uint64_t)(x28) < (uint64_t)(23)) {
                        local_2e8 = (int64_t)(((int32_t)((x28 << 1))));
                        if (x28 != 0) goto loc_10fb57c;
                        goto loc_10fb58c;
                    }
                    auto call_190_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                    local_2e8 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_190_1);
                    x27 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                    loc_10fb57c:
                    auto call_191_1 = memcpy@plt(x21, x19, x28);
                    x0 = (int64_t)(call_191_1);
                    loc_10fb58c:
                    *(uint8_t*)((char*)(x21) + x28) = 0;
                    x19 = (int64_t)(local_2e0);
                }
                x20 = (int64_t)(local_300);
                if (((local_2e8) & 1) == 0) {
                    if (((local_308) & 1) != 0) goto loc_10fb5c8;
                    loc_10fb5ac: // loop header
                    if (((int32_t)x20) <= ((int32_t)x19)) goto loc_10fb5d8;
                    goto loc_10fb5e8;
                }
                auto call_197_1 = operator_delete@plt(local_2f8);
                x0 = (int64_t)(call_197_1);
                if (((local_308) & 1) == 0) goto loc_10fb5ac;
                loc_10fb5c8:
                auto call_198_1 = operator_delete@plt(local_318);
                x0 = (int64_t)(call_198_1);
                if (((int32_t)x20) <= ((int32_t)x19)) {
                    loc_10fb5d8:
                    x22 = (int64_t)((x22 + 32));
                    if (x26 != x22) goto loc_10fb45c;
                    goto loc_10fc07c;
                }
                loc_10fb5e8:
                *(int32_t*)((char*)(x22) - 0x20) = ((int32_t)(*(int32_t*)(local_c8)));
                *(int32_t*)(local_c8) = ((int32_t)(*(int32_t*)((char*)(x22) - 0x20)));
                local_m20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                *(__int128*)(&local_m30) = *(__int128*)((char*)(x22) - 0x18);
                *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)((char*)(x25) + 0x10);
                *(__int128*)((char*)(x22) - 0x18) = *(__int128*)(x25);
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x22) - 0x8);
                *(__int128*)(x25) = *(__int128*)(&local_m30);
            }
            if (x22 == local_c8) goto loc_10fc07c;
            loc_10fb64c: // loop header
            local_2c0 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)(x25) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) {
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(local_140) + 0x10);
                *(__int128*)(x25) = *(__int128*)(local_140);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc0f4;
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_2c8 = (int64_t)(((int32_t)((x19 << 1))));
                    if (x19 != 0) goto loc_10fb6cc;
                    goto loc_10fb6dc;
                }
                auto call_211_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_2c8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_211_1);
                loc_10fb6cc:
                auto call_212_1 = memcpy@plt(x27, x21, x19);
                x0 = (int64_t)(call_212_1);
                loc_10fb6dc:
                *(uint8_t*)((char*)(x27) + x19) = 0;
            }
            local_2a0 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            x8 = (int64_t)((x22 + 0x8));
            x19 = (int64_t)(*(int32_t*)(x22));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_10fc0fc;
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if ((uint64_t)(x28) < (uint64_t)(23)) {
                    local_2a8 = (int64_t)(((int32_t)((x28 << 1))));
                    if (x28 != 0) goto loc_10fb760;
                    goto loc_10fb770;
                }
                auto call_220_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                local_2a8 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_220_1);
                x27 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                loc_10fb760:
                auto call_221_1 = memcpy@plt(x21, x19, x28);
                x0 = (int64_t)(call_221_1);
                loc_10fb770:
                *(uint8_t*)((char*)(x21) + x28) = 0;
                x19 = (int64_t)(local_2a0);
            }
            x20 = (int64_t)(local_2c0);
            if (((local_2a8) & 1) == 0) {
                if (((local_2c8) & 1) != 0) goto loc_10fb7ac;
                loc_10fb790: // loop header
                if (((int32_t)x20) <= ((int32_t)x19)) goto loc_10fb648;
                goto loc_10fb7bc;
            }
            auto call_227_1 = operator_delete@plt(local_2b8);
            x0 = (int64_t)(call_227_1);
            if (((local_2c8) & 1) == 0) goto loc_10fb790;
            loc_10fb7ac:
            auto call_228_1 = operator_delete@plt(local_2d8);
            x0 = (int64_t)(call_228_1);
            if (((int32_t)x20) <= ((int32_t)x19)) goto loc_10fb648;
            loc_10fb7bc:
            x9 = (int64_t)(local_138);
            x23 = (int64_t)((x22 + 8));
            do {
                local_280 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
                *(int64_t*)((char*)(x9) + 0x8) = 0;
                *(int64_t*)((char*)(x9) + 0x10) = 0;
                *(int64_t*)(x9) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(local_140) + 0x10);
                    *(__int128*)(x9) = *(__int128*)(local_140);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc104;
                    x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_288 = (int64_t)(((int32_t)((x19 << 1))));
                        if (x19 != 0) goto loc_10fb844;
                        goto loc_10fb854;
                    }
                    auto call_236_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_288 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_236_1);
                    loc_10fb844:
                    auto call_237_1 = memcpy@plt(x27, x21, x19);
                    x0 = (int64_t)(call_237_1);
                    loc_10fb854:
                    *(uint8_t*)((char*)(x27) + x19) = 0;
                }
                local_260 = (int64_t)(((int32_t)(*(int32_t*)((x26 - 0x20)))));
                *(int64_t*)((char*)(local_130) + 0x8) = 0;
                *(int64_t*)((char*)(local_130) + 0x10) = 0;
                *(int64_t*)(local_130) = 0;
                x8 = (int64_t)((x26 - 0x18));
                x10 = (int64_t)(local_130);
                x19 = (int64_t)(*(int32_t*)((x26 - 0x20)));
                x20 = (int64_t)((x26 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x8);
                } else {
                    x28 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_10fc10c;
                    x19 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                    if ((uint64_t)(x28) < (uint64_t)(23)) {
                        local_268 = (int64_t)(((int32_t)((x28 << 1))));
                        if (x28 != 0) goto loc_10fb8e0;
                        goto loc_10fb8f0;
                    }
                    auto call_245_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                    local_268 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_245_1);
                    x27 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                    loc_10fb8e0:
                    auto call_246_1 = memcpy@plt(x21, x19, x28);
                    x0 = (int64_t)(call_246_1);
                    loc_10fb8f0:
                    *(uint8_t*)((char*)(x21) + x28) = 0;
                    x19 = (int64_t)(local_260);
                }
                x21 = (int64_t)(local_280);
                if (((local_268) & 1) != 0) {
                    auto call_249_1 = operator_delete@plt(local_278);
                    x0 = (int64_t)(call_249_1);
                }
                if (((local_288) & 1) != 0) {
                    auto call_251_1 = operator_delete@plt(local_298);
                    x0 = (int64_t)(call_251_1);
                }
                x9 = (int64_t)(local_138);
                x26 = (int64_t)(x20);
            } while (((int32_t)x21) > ((int32_t)x19));
            if ((uint64_t)(x22) < (uint64_t)(x20)) {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x20)));
                *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x22)));
                local_m20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                *(__int128*)(&local_m30) = *(__int128*)(x23);
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x20 + 8)) + 0x10);
                *(__int128*)(x23) = *(__int128*)((x20 + 8));
                *(int64_t*)((char*)((x20 + 8)) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)((x20 + 8)) = *(__int128*)(&local_m30);
                x22 = (int64_t)((x22 + 0x20));
                x26 = (int64_t)(x20);
                goto loc_10fb64c;
            }
            x8 = 4;
            loc_10fb9b0:
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_10fc07c;
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_10fa934;
            goto loc_10fc07c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c14770) + (x8 << 2)) + g_data_0x1c14770)))))) { // jump table @ 0x1c14770
            case 0: case 1: goto loc_10fc07c;
            case 2: goto loc_10fb9e8;
            case 3: goto loc_10fbed4;
            case 4: goto loc_10fbf04;
            default: goto loc_10fc07c;
        }
        loc_10fc07c: // loop header
        return x0;
        loc_10fa924: // loop header
        auto call_1_1 = sub_10fa788((x28 + 32), x26);
        x0 = (int64_t)(call_1_1);
        x26 = (int64_t)(x28);
        goto loc_10fa934;
        do {
            auto call_3_1 = sub_10fa788(x22, x28);
            x0 = (int64_t)(call_3_1);
            x28 = (int64_t)((x28 + 32));
            goto loc_10fa960;
            loc_10fada4: // loop header
            *(int32_t*)(x28) = ((int32_t)(*(int32_t*)(x23)));
            *(int32_t*)(x23) = ((int32_t)(*(int32_t*)(x28)));
            local_m20 = (int64_t)(*(int64_t*)((char*)(local_140) + 0x10));
            *(__int128*)(&local_m30) = *(__int128*)(local_140);
            *(int64_t*)((char*)(local_140) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
            *(__int128*)(local_140) = *(__int128*)((x23 + 8));
            *(int64_t*)((char*)((x23 + 8)) + 0x10) = *(int64_t*)((char*)(local_140) + 0x10);
            local_e4 = (int64_t)(((int32_t)((((int32_t)(local_e4)) + 1))));
            *(__int128*)((x23 + 8)) = *(__int128*)(&local_m30);
            x22 = (int64_t)(((x22 == x28) ? x23 : x22));
            x25 = (int64_t)(x23);
            x28 = (int64_t)((x28 + 0x20));
            goto loc_10fae0c;
            loc_10fae18: // loop header
            x28 = (int64_t)((x28 + 32));
            goto loc_10fae1c;
            loc_10fb0fc:
            if (((int32_t)(local_e4)) == 0) {
                loc_10fb29c:
                auto call_146_1 = sub_10fd9bc(local_148, x28);
                auto call_146_2 = sub_10fd9bc((x28 + 32), x26);
                x0 = (int64_t)(call_146_2);
                x19 = (int64_t)(((int32_t)(call_146_1)));
                x22 = (int64_t)((x28 + 32));
                if (((x0) & 1) != 0) goto loc_10fb994;
                if ((((int32_t)x19) & 1) != 0) goto loc_10fb9ac;
            }
            loc_10fb2c4:
        } while ((x28 - x22) < (x26 - x28));
        goto loc_10fa924;
        loc_10fb108:
        x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_188 = (int64_t)(((int32_t)((x19 << 1))));
                if (x19 != 0) goto loc_10fb154;
                goto loc_10fb164;
            }
            auto call_126_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_188 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_126_1);
            loc_10fb154:
            memcpy@plt(x27, x21, x19);
            loc_10fb164:
            *(uint8_t*)((char*)(x27) + x19) = 0;
            loc_10fb168:
            local_160 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(int64_t*)((char*)(local_48) + 0x8) = 0;
            *(int64_t*)((char*)(local_48) + 0x10) = 0;
            *(int64_t*)(local_48) = 0;
            x0 = (int64_t)(local_48);
            x19 = (int64_t)(*(int32_t*)(x28));
            x25 = (int64_t)((x28 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x25);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc130;
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_168 = (int64_t)(((int32_t)((x19 << 1))));
                    if (x19 != 0) goto loc_10fb1e8;
                    goto loc_10fb1f8;
                }
                auto call_135_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_168 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_135_1);
                loc_10fb1e8:
                memcpy@plt(x27, x21, x19);
                loc_10fb1f8:
                *(uint8_t*)((char*)(x27) + x19) = 0;
                x19 = (int64_t)(local_160);
            }
            x20 = (int64_t)(local_180);
            if (((local_168) & 1) == 0) {
                if (((local_188) & 1) != 0) goto loc_10fb280;
                loc_10fb214: // loop header
                if (((int32_t)x20) <= ((int32_t)x19)) goto loc_10fb290;
                loc_10fb21c: // loop header
                *(int32_t*)(x28) = ((int32_t)(*(int32_t*)(x22)));
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x28)));
                local_m20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                *(__int128*)(&local_m30) = *(__int128*)(x25);
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)(x25) = *(__int128*)(x23);
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                *(__int128*)(x23) = *(__int128*)(&local_m30);
                if (((int32_t)((((int32_t)(local_e4)) + 1))) != 0) goto loc_10fb2c4;
                goto loc_10fb29c;
            }
            operator_delete@plt(local_178);
            if (((local_188) & 1) == 0) goto loc_10fb214;
            loc_10fb280:
            operator_delete@plt(local_198);
            if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fb21c;
            loc_10fb290:
            if (((int32_t)(local_e4)) != 0) goto loc_10fb2c4;
            goto loc_10fb29c;
        }
        loc_10fc124:
        throw_length_error_0x5ac64c();
        loc_10fb648: // loop header
        x22 = (int64_t)((x22 + 32));
        goto loc_10fb64c;
        loc_10fb994:
        x8 = (int64_t)((((((int32_t)x19) & 1) != 0) ? 1 : (1 + 1)));
        x26 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x26 : x28));
        goto loc_10fb9b0;
        loc_10fb9ac:
        x8 = 2;
        goto loc_10fb9b0;
        loc_10fb9e8:
        local_ma0 = 0;
        local_m98 = 0;
        local_ma8 = 0;
        local_mb0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) - 0x20))));
        x0 = (int64_t)(((char*)(&local_mb0) + 8));
        x24 = (int64_t)((x26 - 0x18));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x24);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc124;
            x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_ma8 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x19 != 0) goto loc_10fbf68;
                goto loc_10fbf78;
            }
            auto call_335_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_ma0 = (int64_t)(x19);
            local_m98 = (int64_t)(call_335_1);
            local_ma8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_335_1);
            loc_10fbf68:
            memcpy@plt(x22, x21, x19);
            loc_10fbf78:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        local_3b8 = 0;
        local_3a8 = 0;
        local_3a0 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
        x0 = (int64_t)(((char*)(&local_3a0) + 8));
        x19 = (int64_t)(*(int32_t*)(x28));
        x20 = (int64_t)((x28 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x20);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10fc160;
            x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_3a8 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x19 != 0) goto loc_10fc008;
                goto loc_10fc018;
            }
            auto call_344_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_3a8 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_344_1);
            loc_10fc008:
            auto call_345_1 = memcpy@plt(x22, x21, x19);
            x0 = (int64_t)(call_345_1);
            loc_10fc018:
            *(uint8_t*)((char*)(x22) + x19) = 0;
            x19 = (int64_t)(local_3a0);
        }
        x21 = (int64_t)(local_mb0);
        if (((local_3a8) & 1) == 0) {
            if (((local_ma8) & 1) != 0) goto loc_10fc0c0;
            loc_10fc034: // loop header
            if (((int32_t)x21) > ((int32_t)x19)) {
                loc_10fc03c: // loop header
                *(int32_t*)(x28) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x20)));
                *(int32_t*)((char*)(x26) - 0x20) = ((int32_t)(*(int32_t*)(x28)));
                local_m20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_m30) = *(__int128*)(x20);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x24);
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                *(__int128*)(x24) = *(__int128*)(&local_m30);
            }
            goto loc_10fc07c;
        }
        auto call_353_1 = operator_delete@plt(local_3b8);
        x0 = (int64_t)(call_353_1);
        if (((local_ma8) & 1) == 0) goto loc_10fc034;
        loc_10fc0c0:
        auto call_354_1 = operator_delete@plt(local_m98);
        x0 = (int64_t)(call_354_1);
        if (((int32_t)x21) > ((int32_t)x19)) goto loc_10fc03c;
        goto loc_10fc07c;
        loc_10fba20:
        auto call_264_1 = sub_10fc2ac(x28, (x28 + 32), (x28 + 64));
        x0 = (int64_t)(call_264_1);
        x8 = (int64_t)((x28 + 96));
        x24 = (int64_t)((x28 + 64));
        if (x8 != x26) {
            local_f8 = (int64_t)(((char*)(&local_m30) + 9));
            local_f0 = (int64_t)(((char*)(&local_m50) + 9));
            local_138 = 0;
            local_140 = (int64_t)(((char*)(&local_m70) + 9));
            local_110 = (int64_t)(((char*)(&local_m90) + 9));
            local_118 = (int64_t)(((char*)(&local_m50) + 8));
            local_108 = (int64_t)(((char*)(&local_m30) + 8));
            x0 = (int64_t)(((char*)(&local_m30) + 8));
            x22 = (int64_t)(((char*)(&local_m70) + 8));
            x23 = (int64_t)(((char*)(&local_m90) + 8));
            x25 = (int64_t)(((char*)(&local_m50) + 8));
            do {
                local_m30 = (int64_t)(((int32_t)(*(int32_t*)(x8))));
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                x9 = (int64_t)(x8);
                x21 = (int64_t)((x8 + 0x8));
                if ((((int32_t)(*(uint8_t*)((x9 + 0x9)))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x21);
                    x27 = (int64_t)(x9);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10fc124;
                    x26 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
                    x27 = (int64_t)(x9);
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_m28 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_10fbb0c;
                        goto loc_10fbb1c;
                    }
                    auto call_272_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_m20 = (int64_t)(x25);
                    local_m18 = (int64_t)(call_272_1);
                    local_m28 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x19 = (int64_t)(call_272_1);
                    loc_10fbb0c:
                    memcpy@plt(x19, x26, x25);
                    loc_10fbb1c:
                    *(uint8_t*)((char*)(x19) + x25) = 0;
                }
                local_m50 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)(x25) = 0;
                x8 = (int64_t)((x24 + 0x8));
                x19 = (int64_t)(*(int32_t*)(x24));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x25) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10fc158;
                    x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_m48 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_10fbba4;
                        goto loc_10fbbb4;
                    }
                    auto call_281_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_m38 = (int64_t)(call_281_1);
                    local_m48 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_281_1);
                    loc_10fbba4:
                    memcpy@plt(x26, x24, x25);
                    loc_10fbbb4:
                    *(uint8_t*)((char*)(x26) + x25) = 0;
                    x19 = (int64_t)(local_m50);
                }
                x20 = (int64_t)(local_m30);
                if (((local_m48) & 1) == 0) {
                    if (((local_m28) & 1) != 0) goto loc_10fbbf4;
                    loc_10fbbd8: // loop header
                    if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fbc04;
                    goto loc_10fbeb0;
                }
                operator_delete@plt(local_m38);
                if (((local_m28) & 1) == 0) goto loc_10fbbd8;
                loc_10fbbf4:
                operator_delete@plt(local_m18);
                if (((int32_t)x20) > ((int32_t)x19)) {
                    loc_10fbc04:
                    local_ma = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x27) + 0xf))));
                    local_158 = (int64_t)(((int32_t)(*(int32_t*)(x27))));
                    local_mc = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x27) + 0xd))));
                    local_m10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x9))));
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    local_150 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    *(int64_t*)(x21) = 0;
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    local_130 = (int64_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)(x27) + 0x10))) << 1))));
                    local_128 = (int64_t)(((*(int64_t*)((char*)(x27) + 0x10) + 16) & 0xfffffffffffffff0));
                    local_120 = (int64_t)((((*(int64_t*)((char*)(x27) + 0x10) + 16) & 0xfffffffffffffff0) | 1));
                    x8 = 0;
                    x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    x26 = (int64_t)(*(uint8_t*)((char*)(x27) + 0x8));
                    loc_10fbc70:
                    *(int32_t*)((char*)((x28 + x21)) + 0x60) = ((int32_t)(*(int32_t*)((char*)((x28 + x21)) + 0x40)));
                    x9 = (int64_t)((x28 + x21));
                    x27 = (int64_t)(((x28 + x21) + 104));
                    if ((((int32_t)x8) & 1) == 0) {
                        *(uint8_t*)((char*)(x9) + 0x69) = 0;
                        *(uint8_t*)(x27) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x9) + 0x78)) = 0;
                        *(int64_t*)((char*)(x9) + 0x70) = 0;
                    }
                    sub_5c4644(x27, 0);
                    *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((x28 + x21)) + 0x58);
                    *(__int128*)(x27) = *(__int128*)((char*)((x28 + x21)) + 0x48);
                    *(int64_t*)((char*)((x28 + x21)) + 0x48) = 0;
                    *(int64_t*)((char*)((x28 + x21)) + 0x50) = 0;
                    *(int64_t*)((char*)((x28 + x21)) + 0x58) = 0;
                    x24 = (int64_t)((x28 + x21));
                    if (x21 != -64) {
                        local_m70 = (int64_t)(((int32_t)(local_158)));
                        *(int64_t*)(x22) = 0;
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        if ((((int32_t)x26) & 1) == 0) {
                            local_m68 = (int64_t)(((int32_t)x26));
                            *(uint8_t*)((char*)(local_140) + 0x6) = ((int32_t)(local_ma));
                            *(uint16_t*)((char*)(local_140) + 0x4) = ((int32_t)(local_mc));
                            *(int32_t*)(local_140) = ((int32_t)(local_m10));
                            local_m60 = (int64_t)(x25);
                            local_m58 = (int64_t)(local_150);
                        } else {
                            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10fc144;
                            if ((uint64_t)(x25) < (uint64_t)(23)) {
                                local_m68 = (int64_t)(((int32_t)(local_130)));
                                if (x25 != 0) goto loc_10fbd48;
                                goto loc_10fbd58;
                            }
                            auto call_302_1 = operator_new@plt(local_128);
                            local_m60 = (int64_t)(x25);
                            local_m58 = (int64_t)(call_302_1);
                            local_m68 = (int64_t)(local_120);
                            x19 = (int64_t)(call_302_1);
                            loc_10fbd48:
                            memcpy@plt(x19, local_150, x25);
                            loc_10fbd58:
                            *(uint8_t*)((char*)(x19) + x25) = 0;
                        }
                        local_m90 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x28 + x21)) + 0x20))));
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        x8 = (int64_t)((x28 + x21));
                        x9 = (int64_t)(((x28 + x21) + 0x28));
                        x19 = (int64_t)(*(int32_t*)((char*)((x28 + x21)) + 0x20));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x9);
                        } else {
                            x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_10fc14c;
                            x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
                            if ((uint64_t)(x27) < (uint64_t)(23)) {
                                local_m88 = (int64_t)(((int32_t)((x27 << 1))));
                                if (x27 != 0) goto loc_10fbddc;
                                goto loc_10fbdec;
                            }
                            auto call_311_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                            local_m78 = (int64_t)(call_311_1);
                            local_m88 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                            x19 = (int64_t)(call_311_1);
                            loc_10fbddc:
                            memcpy@plt(x19, x28, x27);
                            loc_10fbdec:
                            *(uint8_t*)((char*)(x19) + x27) = 0;
                            x19 = (int64_t)(local_m90);
                        }
                        x20 = (int64_t)(local_m70);
                        if (((local_m88) & 1) == 0) {
                            if (((local_m68) & 1) != 0) goto loc_10fbe28;
                            loc_10fbe0c: // loop header
                            if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fbc64;
                            goto loc_10fbe38;
                        }
                        operator_delete@plt(local_m78);
                        if (((local_m68) & 1) == 0) goto loc_10fbe0c;
                        loc_10fbe28:
                        operator_delete@plt(local_m58);
                        if (((int32_t)x20) > ((int32_t)x19)) goto loc_10fbc64;
                        loc_10fbe38:
                        x19 = (int64_t)(((x28 + x21) + 64));
                        goto loc_10fbe48;
                    }
                    x19 = (int64_t)(x28);
                    loc_10fbe48:
                    *(int32_t*)((char*)(x24) + 0x40) = ((int32_t)(local_158));
                    x0 = (int64_t)((x24 + 0x48));
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(uint8_t*)((char*)((x28 + x21)) + 0x49) = 0;
                        *(uint8_t*)((char*)(x24) + 0x48) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x18)) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                    }
                    sub_5c4644(x0, 0);
                    *(uint8_t*)((char*)(x24) + 0x48) = ((int32_t)x26);
                    *(uint8_t*)((char*)(x19) + 0xf) = ((int32_t)(local_ma));
                    *(uint16_t*)((char*)(x19) + 0xd) = ((int32_t)(local_mc));
                    *(int32_t*)((char*)(x19) + 0x9) = ((int32_t)(local_m10));
                    *(int64_t*)((char*)(x19) + 0x10) = x25;
                    *(int64_t*)((char*)(x19) + 0x18) = local_150;
                }
                loc_10fbeb0:
                local_138 = (int64_t)((local_138 + 32));
                x0 = (int64_t)(local_108);
                x8 = (int64_t)((x27 + 32));
                x24 = (int64_t)(x27);
            } while (x8 != x26);
        }
        goto loc_10fc07c;
        loc_10fbc64: // loop header
        x8 = (int64_t)(*(uint8_t*)((x24 + 72)));
        x21 = (int64_t)((x21 - 32));
        goto loc_10fbc70;
        loc_10fbed4:
        auto call_328_1 = sub_10fc2ac(x28, (x28 + 32), local_c8);
        x0 = (int64_t)(call_328_1);
        goto loc_10fc07c;
        loc_10fbf04:
        auto call_330_1 = sub_10fcc38(x28, (x28 + 32), (x28 + 64), local_c8);
        x0 = (int64_t)(call_330_1);
        goto loc_10fc07c;
        loc_10fc0d4:
        throw_length_error_0x5ac64c(x24);
        loc_10fc0dc:
        throw_length_error_0x5ac64c(x23);
        loc_10fc0e4:
        throw_length_error_0x5ac64c(local_150);
        loc_10fc0ec:
        throw_length_error_0x5ac64c(x20);
        loc_10fc0f4:
        throw_length_error_0x5ac64c(x25);
        loc_10fc0fc:
        throw_length_error_0x5ac64c(x23);
        loc_10fc104:
        throw_length_error_0x5ac64c(local_138);
        loc_10fc10c:
        throw_length_error_0x5ac64c(local_130);
        loc_10fc114:
        throw_length_error_0x5ac64c(local_120);
        loc_10fc11c:
        throw_length_error_0x5ac64c(local_128);
        loc_10fc128:
        throw_length_error_0x5ac64c(x23);
        loc_10fc130:
        throw_length_error_0x5ac64c();
        loc_10fc134:
        throw_length_error_0x5ac64c(x23);
        loc_10fc13c:
        throw_length_error_0x5ac64c(x23);
        loc_10fc144:
        throw_length_error_0x5ac64c(x22);
        loc_10fc14c:
        throw_length_error_0x5ac64c(x23);
        loc_10fc158:
        throw_length_error_0x5ac64c(local_118);
        loc_10fc160:
        throw_length_error_0x5ac64c();
        // 0x10fa788..0x10fc2ac: 1737 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 113 stack-frame save/restore/adjust; 418 basic blocks (16 unwind)
    }

    // helper @ 0x10fc2ac (2444 bytes, 611 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10fc2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_140 = 0;
        local_148 = 0;
        local_138 = 0;
        local_130 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        x0 = (int64_t)(((char*)(&local_130) + 8));
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fcbb0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_138 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_10fc370;
                goto loc_10fc380;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_140 = (int64_t)(x22);
            local_148 = (int64_t)(call_6_1);
            local_138 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_10fc370:
            memcpy@plt(x24, x23, x22);
            loc_10fc380:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_120 = 0;
        local_128 = 0;
        local_118 = 0;
        local_110 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
        x0 = (int64_t)(((char*)(&local_110) + 8));
        x20 = (int64_t)(*(int32_t*)(arg0));
        x28 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fcbb8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_118 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_10fc410;
                goto loc_10fc420;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_120 = (int64_t)(x22);
            local_128 = (int64_t)(call_15_1);
            local_118 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_15_1);
            loc_10fc410:
            memcpy@plt(x24, x23, x22);
            loc_10fc420:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x20 = (int64_t)(local_110);
        }
        x22 = (int64_t)(local_130);
        if (((local_118) & 1) == 0) {
            if (((local_138) & 1) != 0) goto loc_10fc48c;
            loc_10fc43c: // loop header
            if (((int32_t)x22) <= ((int32_t)x20)) goto loc_10fc49c;
            loc_10fc444: // loop header
            local_88 = 0;
            local_78 = 0;
            local_70 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
            x0 = (int64_t)(((char*)(&local_70) + 8));
            x20 = (int64_t)((arg2 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_10fc4d4;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x20);
            goto loc_10fc568;
        }
        operator_delete@plt(local_128);
        if (((local_138) & 1) == 0) goto loc_10fc43c;
        loc_10fc48c:
        operator_delete@plt(local_148);
        if (((int32_t)x22) > ((int32_t)x20)) goto loc_10fc444;
        loc_10fc49c:
        local_100 = 0;
        local_108 = 0;
        local_f8 = 0;
        local_f0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        x0 = (int64_t)(((char*)(&local_f0) + 8));
        x20 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x20);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fcbb0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_10fc5f0;
                goto loc_10fc600;
            }
            auto call_44_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_100 = (int64_t)(x22);
            local_108 = (int64_t)(call_44_1);
            local_f8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_44_1);
            x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_10fc5f0:
            memcpy@plt(x24, x23, x22);
            loc_10fc600:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_e8 = 0;
        local_d8 = 0;
        local_d0 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        x0 = (int64_t)(((char*)(&local_d0) + 8));
        x22 = (int64_t)(*(int32_t*)(arg1));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fcbc0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_10fc7b0;
                goto loc_10fc7c0;
            }
            auto call_64_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_64_1);
            x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_10fc7b0:
            memcpy@plt(x24, x23, x22);
            loc_10fc7c0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x22 = (int64_t)(local_d0);
        }
        x23 = (int64_t)(local_f0);
        if (((local_d8) & 1) == 0) {
            if (((local_f8) & 1) != 0) goto loc_10fc868;
            loc_10fc7dc: // loop header
            if (((int32_t)x23) <= ((int32_t)x22)) goto loc_10fc878;
            loc_10fc7e4: // loop header
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg2)));
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg1)));
            local_160 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_150) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x20);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(&local_150);
            local_c8 = 0;
            local_b8 = 0;
            local_b0 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            x0 = (int64_t)(((char*)(&local_b0) + 8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) goto loc_10fc8ac;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
            goto loc_10fc9a0;
        }
        operator_delete@plt(local_e8);
        if (((local_f8) & 1) == 0) goto loc_10fc7dc;
        loc_10fc868:
        operator_delete@plt(local_108);
        if (((int32_t)x23) > ((int32_t)x22)) goto loc_10fc7e4;
        loc_10fc878:
        x8 = 0;
        loc_10fcb7c:
        return ((int32_t)x8);
        loc_10fc4d4:
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_10fc554;
                goto loc_10fc564;
            }
            auto call_35_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_35_1);
            x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
            loc_10fc554:
            memcpy@plt(x24, x23, x22);
            loc_10fc564:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_10fc568:
            local_68 = 0;
            local_58 = 0;
            local_50 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            x0 = (int64_t)(((char*)(&local_50) + 8));
            x22 = (int64_t)(*(int32_t*)(arg1));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fcbbc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_58 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((x0 + 1));
                    if (x22 != 0) goto loc_10fc68c;
                    goto loc_10fc69c;
                }
                auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_58 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_53_1);
                x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                loc_10fc68c:
                memcpy@plt(x24, x23, x22);
                loc_10fc69c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x22 = (int64_t)(local_50);
            }
            x23 = (int64_t)(local_70);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)x23) > ((int32_t)x22)) {
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg2)));
                *(int32_t*)(arg2) = ((int32_t)x8);
                local_160 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                *(__int128*)(&local_150) = *(__int128*)(x28);
                *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                *(__int128*)(x28) = *(__int128*)(x20);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(x20) = *(__int128*)(&local_150);
                x8 = 1;
            } else {
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
                *(int32_t*)(arg1) = ((int32_t)x8);
                local_160 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                *(__int128*)(&local_150) = *(__int128*)(x28);
                *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x28) = *(__int128*)(arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(arg1) = *(__int128*)(&local_150);
                local_48 = 0;
                local_38 = 0;
                local_30 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                x0 = (int64_t)(((char*)(&local_30) + 8));
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x20);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10fcbb0;
                    x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_38 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((x0 + 1));
                        if (x21 != 0) goto loc_10fc8f8;
                        goto loc_10fc908;
                    }
                    auto call_83_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_38 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_83_1);
                    loc_10fc8f8:
                    memcpy@plt(x23, x22, x21);
                    loc_10fc908:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_28 = 0;
                local_18 = 0;
                local_10 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
                x0 = (int64_t)(((char*)(&local_10) + 8));
                x21 = (int64_t)(*(int32_t*)(arg1));
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(arg1);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10fcbc4;
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_18 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((x0 + 1));
                        if (x21 != 0) goto loc_10fca20;
                        goto loc_10fca30;
                    }
                    auto call_101_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_101_1);
                    loc_10fca20:
                    memcpy@plt(x23, x22, x21);
                    loc_10fca30:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                    x21 = (int64_t)(local_10);
                }
                x22 = (int64_t)(local_30);
                if (((local_18) & 1) == 0) {
                    if (((local_38) & 1) != 0) goto loc_10fca68;
                    loc_10fca4c: // loop header
                    if (((int32_t)x22) <= ((int32_t)x21)) goto loc_10fcb78;
                    goto loc_10fca78;
                }
                operator_delete@plt(local_28);
                if (((local_38) & 1) == 0) goto loc_10fca4c;
                loc_10fca68:
                operator_delete@plt(local_48);
                if (((int32_t)x22) > ((int32_t)x21)) {
                    loc_10fca78:
                    *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg2)));
                    *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg1)));
                    local_160 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_150) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)(arg1) = *(__int128*)(x20);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(&local_150);
                    loc_10fcb50:
                    x8 = 2;
                    goto loc_10fcb7c;
                }
                loc_10fcb78:
                x8 = 1;
            }
            goto loc_10fcb7c;
        }
        loc_10fcbb0:
        throw_length_error_0x5ac64c();
        loc_10fc8ac:
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_b8 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_10fc98c;
                goto loc_10fc99c;
            }
            auto call_92_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_b8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_92_1);
            loc_10fc98c:
            memcpy@plt(x23, x22, x20);
            loc_10fc99c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
            loc_10fc9a0:
            local_a8 = 0;
            local_98 = 0;
            local_90 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
            x0 = (int64_t)(((char*)(&local_90) + 8));
            x20 = (int64_t)(*(int32_t*)(arg0));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x28);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10fcbc8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_98 = (int64_t)(((int32_t)((x20 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_10fcadc;
                    goto loc_10fcaec;
                }
                auto call_111_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_98 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_111_1);
                loc_10fcadc:
                memcpy@plt(x23, x22, x20);
                loc_10fcaec:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x20 = (int64_t)(local_90);
            }
            x22 = (int64_t)(local_b0);
            if (((local_98) & 1) == 0) {
                if (((local_b8) & 1) != 0) goto loc_10fcb68;
                loc_10fcb08: // loop header
                if (((int32_t)x22) <= ((int32_t)x20)) goto loc_10fcb78;
                loc_10fcb10: // loop header
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
                *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg0)));
                local_160 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                *(__int128*)(&local_150) = *(__int128*)(x28);
                *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x28) = *(__int128*)(arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(arg1) = *(__int128*)(&local_150);
                goto loc_10fcb50;
            }
            operator_delete@plt(local_a8);
            if (((local_b8) & 1) == 0) goto loc_10fcb08;
            loc_10fcb68:
            operator_delete@plt(local_c8);
            if (((int32_t)x22) > ((int32_t)x20)) goto loc_10fcb10;
            goto loc_10fcb78;
        }
        goto loc_10fcbb0;
        loc_10fcbb8:
        throw_length_error_0x5ac64c();
        loc_10fcbbc:
        throw_length_error_0x5ac64c();
        loc_10fcbc0:
        throw_length_error_0x5ac64c();
        loc_10fcbc4:
        throw_length_error_0x5ac64c();
        loc_10fcbc8:
        throw_length_error_0x5ac64c();
        // 0x10fc2ac..0x10fcc38: 611 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 142 basic blocks (5 unwind)
    }

    // helper @ 0x10fcc38 (1520 bytes, 380 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_10fcc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        local_10 = (int64_t)(arg0);
        auto call_0_1 = sub_10fc2ac(arg0);
        local_d0 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_c0 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
        x0 = (int64_t)(((char*)(&local_c0) + 8));
        x19 = (int64_t)(arg2);
        x23 = (int64_t)((arg3 + 0x8));
        x26 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg3);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10fd1d4;
            x21 = (int64_t)(((int32_t)x26));
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_c8 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_10fcd08;
                goto loc_10fcd18;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_d0 = (int64_t)(x24);
            local_d8 = (int64_t)(call_6_1);
            local_c8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_10fcd08:
            memcpy@plt(x26, x25, x24);
            loc_10fcd18:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x26 = (int64_t)(((int32_t)x21));
        }
        local_b8 = 0;
        local_a8 = 0;
        local_a0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        x0 = (int64_t)(((char*)(&local_a0) + 8));
        x22 = (int64_t)((arg2 + 0x8));
        x24 = (int64_t)(*(int32_t*)(arg2));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x22);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10fd1d8;
            x21 = (int64_t)(((int32_t)x26));
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_a8 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_10fcda8;
                goto loc_10fcdb8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_a8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_15_1);
            loc_10fcda8:
            memcpy@plt(x26, x25, x24);
            loc_10fcdb8:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x24 = (int64_t)(local_a0);
            x26 = (int64_t)(((int32_t)x21));
        }
        x25 = (int64_t)(local_c0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        bool cond_22 = (((int32_t)x25) <= ((int32_t)x24));
        x24 = (int64_t)(((int32_t)x26));
        if (!cond_22) {
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg3)));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg2)));
            local_f0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            *(__int128*)(&local_e0) = *(__int128*)(x22);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
            *(__int128*)(arg3) = *(__int128*)(&local_e0);
            local_98 = 0;
            local_88 = 0;
            local_80 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
            x0 = (int64_t)(((char*)(&local_80) + 8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x22);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10fd1d4;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_88 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((x0 + 1));
                    if (x23 != 0) goto loc_10fcebc;
                    goto loc_10fcecc;
                }
                auto call_29_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_88 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(((int32_t)x26));
                x25 = (int64_t)(call_29_1);
                x26 = (int64_t)(((int32_t)x26));
                loc_10fcebc:
                memcpy@plt(x25, x24, x23);
                loc_10fcecc:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            local_78 = 0;
            local_68 = 0;
            local_60 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            x0 = (int64_t)(((char*)(&local_60) + 8));
            x23 = (int64_t)(*(int32_t*)(arg1));
            x27 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x27);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10fd1dc;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_68 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((x0 + 1));
                    if (x23 != 0) goto loc_10fcf5c;
                    goto loc_10fcf6c;
                }
                auto call_38_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_68 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(((int32_t)x26));
                x25 = (int64_t)(call_38_1);
                x26 = (int64_t)(((int32_t)x26));
                loc_10fcf5c:
                memcpy@plt(x25, x24, x23);
                loc_10fcf6c:
                *(uint8_t*)((char*)(x25) + x23) = 0;
                x23 = (int64_t)(local_60);
            }
            x25 = (int64_t)(local_80);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            x24 = (int64_t)((((int32_t)x26) + 1));
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            if (((int32_t)x25) > ((int32_t)x23)) {
                *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg2)));
                *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg1)));
                local_f0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                *(__int128*)(&local_e0) = *(__int128*)(x27);
                *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x27) = *(__int128*)(x22);
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                *(__int128*)(x22) = *(__int128*)(&local_e0);
                local_58 = 0;
                local_48 = 0;
                local_40 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
                x0 = (int64_t)(((char*)(&local_40) + 8));
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fd1d4;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_48 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((x0 + 1));
                        if (x22 != 0) goto loc_10fd070;
                        goto loc_10fd080;
                    }
                    auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_48 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_52_1);
                    loc_10fd070:
                    memcpy@plt(x24, x23, x22);
                    loc_10fd080:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                local_38 = 0;
                local_28 = 0;
                local_20 = (int64_t)(((int32_t)(*(int32_t*)(x21))));
                x0 = (int64_t)(((char*)(&local_20) + 8));
                x19 = (int64_t)((x21 + 0x8));
                x22 = (int64_t)(*(int32_t*)(x21));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x19);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fd1e0;
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_28 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((x0 + 1));
                        if (x22 != 0) goto loc_10fd108;
                        goto loc_10fd118;
                    }
                    auto call_61_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_28 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_61_1);
                    loc_10fd108:
                    memcpy@plt(x24, x23, x22);
                    loc_10fd118:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                    x22 = (int64_t)(local_20);
                }
                x23 = (int64_t)(local_40);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                x24 = (int64_t)((((int32_t)x26) + 2));
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                if (((int32_t)x23) > ((int32_t)x22)) {
                    *(int32_t*)(local_10) = ((int32_t)(*(int32_t*)(arg1)));
                    *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(local_10)));
                    local_f0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    *(__int128*)(&local_e0) = *(__int128*)(x19);
                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x19) = *(__int128*)(x27);
                    *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                    *(__int128*)(x27) = *(__int128*)(&local_e0);
                    x24 = (int64_t)((((int32_t)x26) + 3));
                }
            }
        }
        return ((int32_t)x24);
        loc_10fd1d4:
        throw_length_error_0x5ac64c();
        loc_10fd1d8:
        throw_length_error_0x5ac64c();
        loc_10fd1dc:
        throw_length_error_0x5ac64c();
        loc_10fd1e0:
        throw_length_error_0x5ac64c();
        // 0x10fcc38..0x10fd228: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 84 basic blocks (3 unwind)
    }

    // helper @ 0x10fd228 (1940 bytes, 485 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_10fd228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_8 = (int64_t)(arg0);
        auto call_0_1 = sub_10fcc38(arg0);
        local_1c = (int64_t)(((int32_t)(call_0_1)));
        local_110 = 0;
        local_118 = 0;
        local_108 = 0;
        local_100 = (int64_t)(((int32_t)(*(int32_t*)(arg4))));
        x0 = (int64_t)(((char*)(&local_100) + 8));
        x19 = (int64_t)(arg4);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)((arg4 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg4);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10fd950;
            x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x18));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_108 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x0 + 1));
                if (x25 != 0) goto loc_10fd2f8;
                goto loc_10fd308;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_110 = (int64_t)(x25);
            local_118 = (int64_t)(call_6_1);
            local_108 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_6_1);
            loc_10fd2f8:
            memcpy@plt(x27, x26, x25);
            loc_10fd308:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        local_f0 = 0;
        local_f8 = 0;
        local_e8 = 0;
        local_e0 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
        x0 = (int64_t)(((char*)(&local_e0) + 8));
        x23 = (int64_t)((arg3 + 0x8));
        x25 = (int64_t)(*(int32_t*)(arg3));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x23);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_10fd954;
            x26 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x0 + 1));
                if (x25 != 0) goto loc_10fd390;
                goto loc_10fd3a0;
            }
            auto call_15_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)(x25);
            local_f8 = (int64_t)(call_15_1);
            local_e8 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_15_1);
            loc_10fd390:
            memcpy@plt(x27, x26, x25);
            loc_10fd3a0:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            x25 = (int64_t)(local_e0);
        }
        x26 = (int64_t)(local_100);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        if (((local_108) & 1) != 0) {
            operator_delete@plt(local_118);
        }
        bool cond_22 = (((int32_t)x26) <= ((int32_t)x25));
        x25 = (int64_t)(local_1c);
        if (!cond_22) {
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg4)));
            *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)(arg3)));
            local_130 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            *(__int128*)(&local_120) = *(__int128*)(x23);
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg4);
            *(int64_t*)((char*)(arg4) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(arg4) = *(__int128*)(&local_120);
            local_d8 = 0;
            local_c8 = 0;
            local_c0 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            x0 = (int64_t)(((char*)(&local_c0) + 8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x23);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10fd950;
                x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_c8 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x0 + 1));
                    if (x24 != 0) goto loc_10fd498;
                    goto loc_10fd4a8;
                }
                auto call_29_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_c8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_29_1);
                loc_10fd498:
                memcpy@plt(x26, x25, x24);
                loc_10fd4a8:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            local_b8 = 0;
            local_a8 = 0;
            local_a0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
            x0 = (int64_t)(((char*)(&local_a0) + 8));
            x19 = (int64_t)(*(int32_t*)(arg2));
            x28 = (int64_t)((arg2 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x28);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_10fd958;
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_a8 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x0 + 1));
                    if (x24 != 0) goto loc_10fd530;
                    goto loc_10fd540;
                }
                auto call_38_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_a8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_38_1);
                loc_10fd530:
                memcpy@plt(x26, x25, x24);
                loc_10fd540:
                *(uint8_t*)((char*)(x26) + x24) = 0;
                x19 = (int64_t)(local_a0);
            }
            x24 = (int64_t)(local_c0);
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            x25 = (int64_t)((((int32_t)(local_1c)) + 1));
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            if (((int32_t)x24) > ((int32_t)x19)) {
                *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg3)));
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg2)));
                local_130 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                *(__int128*)(&local_120) = *(__int128*)(x28);
                *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)(x28) = *(__int128*)(x23);
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                *(__int128*)(x23) = *(__int128*)(&local_120);
                local_98 = 0;
                local_88 = 0;
                local_80 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                x0 = (int64_t)(((char*)(&local_80) + 8));
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x28);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10fd950;
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_88 = (int64_t)(((int32_t)((x23 << 1))));
                        x25 = (int64_t)((x0 + 1));
                        if (x23 != 0) goto loc_10fd63c;
                        goto loc_10fd64c;
                    }
                    auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_88 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_52_1);
                    loc_10fd63c:
                    memcpy@plt(x25, x24, x23);
                    loc_10fd64c:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                local_78 = 0;
                local_68 = 0;
                local_60 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
                x0 = (int64_t)(((char*)(&local_60) + 8));
                x19 = (int64_t)(*(int32_t*)(arg1));
                x27 = (int64_t)((arg1 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x27);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10fd95c;
                    x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_68 = (int64_t)(((int32_t)((x23 << 1))));
                        x25 = (int64_t)((x0 + 1));
                        if (x23 != 0) goto loc_10fd6d4;
                        goto loc_10fd6e4;
                    }
                    auto call_61_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_68 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_61_1);
                    loc_10fd6d4:
                    memcpy@plt(x25, x24, x23);
                    loc_10fd6e4:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                    x19 = (int64_t)(local_60);
                }
                x21 = (int64_t)(local_80);
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                x25 = (int64_t)((((int32_t)(local_1c)) + 2));
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(local_98);
                }
                if (((int32_t)x21) > ((int32_t)x19)) {
                    *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg2)));
                    *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)(arg1)));
                    local_130 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_120) = *(__int128*)(x27);
                    *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                    *(__int128*)(x27) = *(__int128*)(x28);
                    *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x28) = *(__int128*)(&local_120);
                    local_58 = 0;
                    local_48 = 0;
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
                    x0 = (int64_t)(((char*)(&local_40) + 8));
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x27);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fd950;
                        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_48 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)((x0 + 1));
                            if (x22 != 0) goto loc_10fd7e0;
                            goto loc_10fd7f0;
                        }
                        auto call_75_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_48 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_75_1);
                        loc_10fd7e0:
                        memcpy@plt(x24, x23, x22);
                        loc_10fd7f0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                    }
                    local_38 = 0;
                    local_28 = 0;
                    local_20 = (int64_t)(((int32_t)(*(int32_t*)(local_8))));
                    x0 = (int64_t)(((char*)(&local_20) + 8));
                    x10 = (int64_t)(local_8);
                    x19 = (int64_t)((local_8 + 0x8));
                    x21 = (int64_t)(*(int32_t*)(local_8));
                    if ((((int32_t)(*(uint8_t*)((x10 + 0x8)))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x19);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fd960;
                        x23 = (int64_t)(*(int64_t*)((char*)(x10) + 0x18));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_28 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)((x0 + 1));
                            if (x22 != 0) goto loc_10fd87c;
                            goto loc_10fd88c;
                        }
                        auto call_84_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_28 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_84_1);
                        loc_10fd87c:
                        memcpy@plt(x24, x23, x22);
                        loc_10fd88c:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x21 = (int64_t)(local_20);
                    }
                    x22 = (int64_t)(local_40);
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    x25 = (int64_t)((((int32_t)(local_1c)) + 3));
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                    if (((int32_t)x22) > ((int32_t)x21)) {
                        *(int32_t*)(local_8) = ((int32_t)(*(int32_t*)(arg1)));
                        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(local_8)));
                        local_130 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        *(__int128*)(&local_120) = *(__int128*)(x19);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                        *(__int128*)(x19) = *(__int128*)(x27);
                        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x27) = *(__int128*)(&local_120);
                        x25 = (int64_t)((((int32_t)(local_1c)) + 4));
                    }
                }
            }
        }
        return ((int32_t)x25);
        loc_10fd950:
        throw_length_error_0x5ac64c();
        loc_10fd954:
        throw_length_error_0x5ac64c();
        loc_10fd958:
        throw_length_error_0x5ac64c();
        loc_10fd95c:
        throw_length_error_0x5ac64c();
        loc_10fd960:
        throw_length_error_0x5ac64c();
        // 0x10fd228..0x10fd9bc: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 110 basic blocks (4 unwind)
    }

    // helper @ 0x10fd9bc (2108 bytes, 527 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_10fd9bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_154 = 0, local_156 = 0, local_24 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_64 = 0, local_68 = 0, local_74 = 0, local_78 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 5));
        x21 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(arg0);
        x27 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x8 = 1;
            switch (((uint32_t)(1))) { // jump table @ 0x1c14788
                case 0: case 1: goto loc_10fe108;
                case 2: goto loc_10fda18;
                case 3: goto loc_10fda54;
                case 4: goto loc_10fdf7c;
                case 5: goto loc_10fda68;
                default: goto loc_10fda84;
            }
            loc_10fe108:
            return ((int32_t)x8);
        }
        loc_10fda84:
        sub_10fc2ac(arg0, (arg0 + 32), (arg0 + 64));
        x9 = (int64_t)((arg0 + 96));
        x25 = (int64_t)((arg0 + 64));
        if (x9 != arg1) {
            local_78 = (int64_t)(((char*)(&local_b0) + 9));
            local_68 = 0;
            local_24 = 0;
            local_30 = (int64_t)(((char*)(&local_f0) + 8));
            x19 = (int64_t)(((char*)(&local_90) + 8));
            x23 = (int64_t)(((char*)(&local_b0) + 8));
            x26 = (int64_t)(((char*)(&local_d0) + 8));
            do {
                local_f0 = (int64_t)(((int32_t)(*(int32_t*)(x9))));
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = 0;
                *(int64_t*)(local_30) = 0;
                x0 = (int64_t)(local_30);
                x20 = (int64_t)((x9 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x20);
                    x28 = (int64_t)(x9);
                } else {
                    x26 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_10fe174;
                    x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
                    x28 = (int64_t)(x9);
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_f8 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_10fdb84;
                        goto loc_10fdb94;
                    }
                    auto call_14_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_108 = (int64_t)(call_14_1);
                    local_f8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_14_1);
                    x27 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                    loc_10fdb84:
                    memcpy@plt(x22, x21, x26);
                    loc_10fdb94:
                    *(uint8_t*)((char*)(x22) + x26) = 0;
                }
                local_d0 = (int64_t)(((int32_t)(*(int32_t*)(x25))));
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                *(int64_t*)((char*)(x26) + 0x10) = 0;
                *(int64_t*)(x26) = 0;
                x8 = (int64_t)((x25 + 0x8));
                x21 = (int64_t)(*(int32_t*)(x25));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x26) = *(__int128*)(x8);
                } else {
                    x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_10fe178;
                    x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_d8 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_10fdc18;
                        goto loc_10fdc28;
                    }
                    auto call_23_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_d8 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_23_1);
                    loc_10fdc18:
                    memcpy@plt(x21, x25, x26);
                    loc_10fdc28:
                    *(uint8_t*)((char*)(x21) + x26) = 0;
                    x21 = (int64_t)(local_d0);
                }
                x22 = (int64_t)(local_f0);
                if (((local_d8) & 1) == 0) {
                    if (((local_f8) & 1) != 0) goto loc_10fdeb8;
                    loc_10fdc48: // loop header
                    if (((int32_t)x22) <= ((int32_t)x21)) goto loc_10fdec8;
                    loc_10fdc50: // loop header
                    local_156 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0xf))));
                    local_8c = (int64_t)(((int32_t)(*(int32_t*)(x28))));
                    local_154 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x28) + 0xd))));
                    local_150 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x28) + 0x9))));
                    *(int64_t*)(x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    local_64 = (int64_t)(((int32_t)((((int32_t)(*(int64_t*)((char*)(x28) + 0x10))) << 1))));
                    local_58 = (int64_t)(((*(int64_t*)((char*)(x28) + 0x10) + 16) & 0xfffffffffffffff0));
                    local_48 = (int64_t)((((*(int64_t*)((char*)(x28) + 0x10) + 16) & 0xfffffffffffffff0) | 1));
                    local_74 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))));
                    x8 = 0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    x26 = (int64_t)(*(uint8_t*)((char*)(x28) + 0x8));
                    x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    loc_10fdcc8:
                    *(int32_t*)((char*)((x24 + x20)) + 0x60) = ((int32_t)(*(int32_t*)((char*)((x24 + x20)) + 0x40)));
                    x9 = (int64_t)((x24 + x20));
                    x21 = (int64_t)(((x24 + x20) + 104));
                    if ((((int32_t)x8) & 1) == 0) {
                        *(uint8_t*)((char*)(x9) + 0x69) = 0;
                        *(uint8_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x9) + 0x78)) = 0;
                        *(int64_t*)((char*)(x9) + 0x70) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x24 + x20)) + 0x58);
                    *(__int128*)(x21) = *(__int128*)((char*)((x24 + x20)) + 0x48);
                    *(int64_t*)((char*)((x24 + x20)) + 0x48) = 0;
                    *(int64_t*)((char*)((x24 + x20)) + 0x50) = 0;
                    *(int64_t*)((char*)((x24 + x20)) + 0x58) = 0;
                    x25 = (int64_t)((x24 + x20));
                    if (x20 == -64) goto loc_10fded4;
                    local_b0 = (int64_t)(((int32_t)(local_8c)));
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    if ((((int32_t)x26) & 1) == 0) {
                        local_b8 = (int64_t)(((int32_t)x26));
                        *(uint8_t*)((char*)(local_78) + 0x6) = ((int32_t)(local_156));
                        *(uint16_t*)((char*)(local_78) + 0x4) = ((int32_t)(local_154));
                        *(int32_t*)(local_78) = ((int32_t)(local_150));
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_10fe164;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_b8 = (int64_t)(((int32_t)(local_64)));
                            if (x22 != 0) goto loc_10fdd9c;
                            goto loc_10fddac;
                        }
                        auto call_41_1 = operator_new@plt(local_58);
                        local_b8 = (int64_t)(local_48);
                        x21 = (int64_t)(call_41_1);
                        loc_10fdd9c:
                        memcpy@plt(x21, x28, x22);
                        loc_10fddac:
                        *(uint8_t*)((char*)(x21) + x22) = 0;
                    }
                    local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x24 + x20)) + 0x20))));
                    *(int64_t*)((char*)(x19) + 0x8) = 0;
                    *(int64_t*)((char*)(x19) + 0x10) = 0;
                    *(int64_t*)(x19) = 0;
                    x8 = (int64_t)((x24 + x20));
                    x9 = (int64_t)(((x24 + x20) + 0x28));
                    x21 = (int64_t)(*(int32_t*)((char*)((x24 + x20)) + 0x20));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                        *(__int128*)(x19) = *(__int128*)(x9);
                    } else {
                        x26 = (int64_t)(x28);
                        x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                        if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_10fe16c;
                        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
                        if ((uint64_t)(x28) < (uint64_t)(23)) {
                            local_98 = (int64_t)(((int32_t)((x28 << 1))));
                            if (x28 != 0) goto loc_10fde38;
                            goto loc_10fde48;
                        }
                        auto call_50_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                        local_98 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_50_1);
                        x27 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                        loc_10fde38:
                        memcpy@plt(x22, x21, x28);
                        loc_10fde48:
                        *(uint8_t*)((char*)(x22) + x28) = 0;
                        x21 = (int64_t)(local_90);
                        int64_t prev_x26_52 = x26;
                        x26 = (int64_t)(local_74);
                        x28 = (int64_t)(prev_x26_52);
                    }
                    x22 = (int64_t)(local_b0);
                    if (((local_98) & 1) == 0) {
                        if (((local_b8) & 1) != 0) goto loc_10fde88;
                        loc_10fde6c: // loop header
                        if (((int32_t)x22) > ((int32_t)x21)) goto loc_10fdcb8;
                        goto loc_10fde98;
                    }
                    operator_delete@plt(local_a8);
                    if (((local_b8) & 1) == 0) goto loc_10fde6c;
                    loc_10fde88:
                    operator_delete@plt(local_c8);
                    if (((int32_t)x22) > ((int32_t)x21)) goto loc_10fdcb8;
                    loc_10fde98:
                    x21 = (int64_t)(((x24 + x20) + 64));
                    goto loc_10fded8;
                }
                operator_delete@plt(local_e8);
                if (((local_f8) & 1) == 0) goto loc_10fdc48;
                loc_10fdeb8:
                operator_delete@plt(local_108);
                if (((int32_t)x22) > ((int32_t)x21)) goto loc_10fdc50;
                loc_10fdec8:
                x25 = (int64_t)(x28);
                loc_10fdf5c:
                local_68 = (int64_t)((local_68 + 32));
                x8 = 1;
                x9 = (int64_t)((x25 + 32));
            } while (x9 != x27);
            goto loc_10fe108;
        }
        loc_10fdf90:
        x8 = 1;
        goto loc_10fe108;
        loc_10fda18:
        local_140 = 0;
        local_148 = 0;
        local_138 = 0;
        local_130 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) - 0x20))));
        x0 = (int64_t)(((char*)(&local_130) + 8));
        x20 = (int64_t)((arg1 - 0x18));
        x26 = (int64_t)(x21);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10fe174;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_138 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10fdfec;
                goto loc_10fdffc;
            }
            auto call_76_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_140 = (int64_t)(x21);
            local_148 = (int64_t)(call_76_1);
            local_138 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_76_1);
            x24 = (int64_t)(arg0);
            loc_10fdfec:
            memcpy@plt(x23, x22, x21);
            loc_10fdffc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_120 = 0;
        local_128 = 0;
        local_118 = 0;
        local_110 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
        x0 = (int64_t)(((char*)(&local_110) + 8));
        x21 = (int64_t)(*(int32_t*)(x24));
        x25 = (int64_t)((x24 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x25);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10fe180;
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_118 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_10fe08c;
                goto loc_10fe09c;
            }
            auto call_85_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_120 = (int64_t)(x21);
            local_128 = (int64_t)(call_85_1);
            local_118 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_85_1);
            loc_10fe08c:
            memcpy@plt(x23, x22, x21);
            loc_10fe09c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x21 = (int64_t)(local_110);
        }
        x22 = (int64_t)(local_130);
        if (((local_118) & 1) == 0) {
            if (((local_138) & 1) != 0) goto loc_10fe14c;
            loc_10fe0b8: // loop header
            if (((int32_t)x22) > ((int32_t)x21)) {
                loc_10fe0c0: // loop header
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x20)));
                *(int32_t*)((char*)(arg1) - 0x20) = ((int32_t)(*(int32_t*)(x24)));
                *(__int128*)(&local_150) = *(__int128*)(x25);
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                *(__int128*)(x25) = *(__int128*)(x20);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                *(__int128*)(x20) = *(__int128*)(&local_150);
            }
            loc_10fe100: // loop header
            x8 = 1;
            x21 = (int64_t)(x26);
            goto loc_10fe108;
        }
        operator_delete@plt(local_128);
        if (((local_138) & 1) == 0) goto loc_10fe0b8;
        loc_10fe14c:
        operator_delete@plt(local_148);
        if (((int32_t)x22) > ((int32_t)x21)) goto loc_10fe0c0;
        goto loc_10fe100;
        loc_10fda54:
        sub_10fc2ac(arg0, (arg0 + 32), (arg1 - 32));
        goto loc_10fdf90;
        loc_10fda68:
        sub_10fd228(arg0, (arg0 + 32), (arg0 + 64), (arg0 + 96), (arg1 - 32));
        goto loc_10fdf90;
        loc_10fdcb8: // loop header
        x8 = (int64_t)(*(uint8_t*)((x25 + 72)));
        x20 = (int64_t)((x20 - 32));
        goto loc_10fdcc8;
        loc_10fded4:
        x21 = (int64_t)(x24);
        loc_10fded8:
        *(int32_t*)((char*)(x25) + 0x40) = ((int32_t)(local_8c));
        x0 = (int64_t)((x25 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(uint8_t*)((char*)((x24 + x20)) + 0x49) = 0;
            *(uint8_t*)((char*)(x25) + 0x48) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
        }
        sub_5c4644(x0, 0);
        *(uint8_t*)((char*)(x25) + 0x48) = ((int32_t)x26);
        *(uint8_t*)((char*)(x21) + 0xf) = ((int32_t)(local_156));
        local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 1))));
        *(uint16_t*)((char*)(x21) + 0xd) = ((int32_t)(local_154));
        *(int64_t*)((char*)(x21) + 0x10) = x22;
        *(int64_t*)((char*)(x21) + 0x18) = x28;
        *(int32_t*)((char*)(x21) + 0x9) = ((int32_t)(local_150));
        x8 = (int64_t)(((x25 + 32) == x27));
        if (((int32_t)((((int32_t)(local_24)) + 1))) == 8) goto loc_10fe108;
        goto loc_10fdf5c;
        loc_10fdf7c:
        sub_10fcc38(arg0, (arg0 + 32), (arg0 + 64), (arg1 - 32));
        goto loc_10fdf90;
        loc_10fe164:
        throw_length_error_0x5ac64c(x23);
        loc_10fe16c:
        throw_length_error_0x5ac64c(x19);
        loc_10fe174:
        throw_length_error_0x5ac64c();
        loc_10fe178:
        throw_length_error_0x5ac64c(local_40);
        loc_10fe180:
        throw_length_error_0x5ac64c();
        // 0x10fd9bc..0x10fe1f8: 527 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 39 stack-frame save/restore/adjust; 119 basic blocks (5 unwind)
    }

    // helper @ 0x12fd770 (64 bytes, 16 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fd770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_608104(arg0);
        x0 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if ((arg0 + 8) != x0) {
            s8 = (float)(*(float*)((char*)(x0) + 0x38));
        }
        return d8;
        // 0x12fd770..0x12fd7b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12fdb88 (644 bytes, 161 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fdb88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
            if (x27 != x21) goto loc_12fdc58;
            goto loc_12fdd5c;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_12fdc3c;
                goto loc_12fdc4c;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_12fdc3c:
            memcpy@plt(x24, x23, x22);
            loc_12fdc4c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (x27 != x21) {
                loc_12fdc58:
                x22 = (int64_t)((&local_18 | 1));
                x23 = (int64_t)((sp | 1));
                do {
                    sub_12ffa9c(&local_18, x21);
                    x2 = (int64_t)(((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                    x8 = (int64_t)(((uint64_t)(local_18) >> 1));
                    x9 = (int64_t)(local_0);
                    x24 = (int64_t)((((int32_t)(local_18)) & 1));
                    if (x2 == ((((x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : local_8)) {
                        x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? x23 : local_10));
                        if (((int32_t)x24) != 0) goto loc_12fdd30;
                        if (x2 == 0) goto loc_12fdd4c;
                        x8 = (int64_t)((-x8));
                        x9 = (int64_t)(x22);
                        loc_12fdcd0: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_12fdcd0;
                            goto loc_12fdd4c;
                        }
                    }
                    x0 = (int64_t)(local_30);
                    x25 = 0;
                    if (x0 != 0) {
                        loc_12fdd00: // loop header
                        operator_delete@plt(x0);
                        x24 = (int64_t)((((int32_t)(local_18)) & 1));
                    }
                    loc_12fdd10: // loop header
                    if (((int32_t)x24) != 0) {
                        operator_delete@plt(local_28);
                    }
                    if ((((int32_t)x25) & 1) != 0) goto loc_12fdd60;
                    x21 = (int64_t)((x21 + 48));
                } while (x21 != x27);
            }
            loc_12fdd5c:
            x21 = (int64_t)(x27);
            loc_12fdd60:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (x21 != *(int64_t*)((char*)(arg0) + 0x60)) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                if (x9 != x8) {
                    loc_12fdd88: // loop header
                    if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x19)) {
                        x8 = (int64_t)((x8 + 4));
                        if (x9 != x8) goto loc_12fdd88;
                    }
                }
                if (x9 != x8) {
                    x0 = 1;
                    goto loc_12fddb4;
                }
            }
            x0 = 0;
            loc_12fddb4:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_12fdd30:
        if (x2 != 0) {
            auto call_26_1 = memcmp@plt();
            x0 = (int64_t)(local_30);
            x25 = (int64_t)((((int32_t)(call_26_1)) == 0));
            if (x0 != 0) goto loc_12fdd00;
            goto loc_12fdd10;
        }
        loc_12fdd4c:
        x0 = (int64_t)(local_30);
        x25 = 1;
        if (x0 != 0) goto loc_12fdd00;
        goto loc_12fdd10;
        // 0x12fdb88..0x12fde0c: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0x12fde0c (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12fde0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x88) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(48)));
        // 0x12fde0c..0x12fde1c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ffa9c (352 bytes, 88 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ffa9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ffbb4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_12ffb28;
                goto loc_12ffb38;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12ffb28:
            memcpy@plt(x23, x22, x21);
            loc_12ffb38:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
        x21 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x23) >> 62) != 0) goto loc_12ffbac;
            auto call_11_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x18) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x20) = call_11_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (call_11_1 + (x23 << 2));
            x0 = (int64_t)(call_11_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x20) - *(int64_t*)((char*)(arg1) + 0x18)));
            x22 = (int64_t)(call_11_1);
            if ((*(int64_t*)((char*)(arg1) + 0x20) - x1) >= 1) {
                auto call_12_1 = memcpy@plt(x22, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x20) = (x22 + x20);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        loc_12ffbac:
        throw_length_error_0x5ac8b8(x21);
        loc_12ffbb4:
        throw_length_error_0x5ac64c(arg0);
        // 0x12ffa9c..0x12ffbfc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13f229c (496 bytes, 124 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f229c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_65fe88(arg0);
        *(int64_t*)(arg0) = &vtable_OttoBotInGameModule;
        sub_1557dd4((arg0 + 0x10));
        sub_a7cc5c((arg0 + 5040));
        local_20 = (int64_t)(&vtable_UUIDCreator);
        UUIDCreator_vfunc_2_0xd29390(&local_20, /* sret_x8= */ &local_28);
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_0_5 = sub_128e824(&local_40, &local_28, &local_8, 1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(((int32_t)(call_0_5)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_1557d84(arg0, ((int32_t)x22));
        if (*(int64_t*)(&g_data_0x256cca0) == 0) {
            auto call_5_1 = operator_new@plt(5144);
            sub_6cc7d4(call_5_1);
        }
        auto call_6_1 = sub_6cc834();
        std::string sso_28 = "TopChoices";
        auto call_6_2 = sub_12fd770((call_6_1 + 40), &sso_28, 3.0f);
        *(int32_t*)((char*)(arg0) + 0x13a8) = ((int32_t)(((int32_t)(call_6_2))));
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x13f229c..0x13f248c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x2495cc0) ---
    //   [0] 0x10b8d34  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [1] 0x10b8ecc  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [2] 0x10fa2d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10fa33c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x10f8188  own implementation (rendered above); introduced by OttoBotGoal
    //   [20] 0x10f8190  own implementation (rendered above); introduced by OttoBotGoal
    //   [21] 0x10f81e0  own implementation (rendered above); introduced by OttoBotGoal
    //   [22] 0x10f8480  own implementation (rendered above); introduced by OttoBotGoal
    //   [23] 0x10f8ef0  own implementation (rendered above); introduced by OttoBotGoal
    //   [24] 0x10f90f8  own implementation (rendered above); introduced by OttoBotGoal
};
