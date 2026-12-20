// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentConditionRadius | VTable: 0x23aa450 (26 virtual slots) | type_info 0x23aa520
// C++ name: ComponentConditionRadius
// Inheritance (RTTI primary bases): ComponentConditionRadius -> ComponentRadiusBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentConditionRadius : public ComponentRadiusBurst {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    float f32_230; // +0x230
    float f32_234; // +0x234
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    uint8_t u8_250; // +0x250

    // vtable[0] @ 0x8aed74 (104 bytes, 26 instructions)
    // strings: ["ComponentConditionRadius"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d78));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572d78) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentConditionRadius", call_1_2, g_data_0x8aeddc);
            sub_8aee1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d78));
        }
        return x0;
        // 0x8aed74..0x8aeddc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8af02c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8af02c..0x8af034: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8afed8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ComponentConditionRadius;
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4((this + 376));
        return ComponentRadiusBurst_vfunc_2_0x77c640(this);
        // 0x8afed8..0x8aff20: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8aff20 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ComponentConditionRadius;
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4((this + 376));
        this->vtable = &vtable_ComponentRadiusBurst;
        sub_77dba4((this + 168));
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        RtWeakPtr_Reset_0x14d9154((this + 80));
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8aff20..0x8affc8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8af5cc (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8af668);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe694, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x8af5cc..0x8af668: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x8af6cc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0x8af6cc..0x8af6e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x8af814 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        return sub_112589c(this, (((TimeMgr*)(x20))->m_curTime + this->f32_234), this->f32_234);
        // 0x8af814..0x8af880: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x8afed4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1125828(this);
        // 0x8afed4..0x8afed8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x8af880 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = 0;
        this->vfunc_17(&local_20) /* ComponentRadiusBurst::vfunc_17 */;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_8af970;
            auto call_2_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_2_1 + (x24 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_8af9cc(this, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_8af970:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x8af880..0x8af9cc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[25] @ 0x8affd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x8affd0..0x8affd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8aee1c (352 bytes, 88 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8aee1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ComponentConditionRadiusProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentConditionRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                x19->vfunc_5(sp, g_data_0x8af034, 224, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("ComponentConditionRadius") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("ComponentConditionRadius");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x8af35c, 600, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x8aee1c..0x8aef7c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8af9cc (956 bytes, 239 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_8af9cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_18 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (x9 != *(int64_t*)((char*)(arg1) + 0x8)) {
            local_10 = (int64_t)((this + 48));
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                local_20 = (int64_t)(x9);
                x21 = (int64_t)(*(int64_t*)(x9));
                if (x21 != 0) {
                    if (((int32_t)(this->u8_250)) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, local_10);
                        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, &local_28, /* sret_x8= */ &local_30);
                        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                        x20 = 624;
                        x22 = (int64_t)(call_4_3);
                        x23 = 0xd20d20d20d20d21;
                        x26 = 0xefc60000;
                        x27 = 0x9d2c5680;
                        x28 = 0x9908b0df;
                        if (((call_4_5) & 1) != 0) goto loc_8afbd0;
                        auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                        x0 = (int64_t)(call_5_2);
                        if (x0 == 0) goto loc_8afbd0;
                        auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                        x22 = (int64_t)(call_6_1);
                        goto loc_8afbd4;
                    }
                    x20 = 0xd20d20d20d20d21;
                    x23 = 0x9908b0df;
                    x24 = 624;
                    x25 = (int64_t)(this->ptr_238);
                    x26 = (int64_t)(this->ptr_240);
                    x27 = 0xefc60000;
                    x28 = 0x9d2c5680;
                    if (x25 != x26) {
                        do {
                            auto call_8_1 = sub_14ceebc();
                            auto v8_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x20)) >> 64));
                            auto v8_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x20)) >> 64));
                            auto v8_4 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * x24)) << 3));
                            auto v8_5 = *(int64_t*)((char*)(call_8_1) + (((*(int64_t*)((char*)(call_8_1) + 0x1380) + 397) - (((uint64_t)(v8_3) >> 1) * x24)) << 3));
                            auto v8_6 = ((v8_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) & 0xffffffff80000000));
                            *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v8_4)) & 1)))) & x23) ^ v8_5) ^ ((uint64_t)(v8_6) >> 1));
                            *(int64_t*)((char*)(call_8_1) + 0x1380) = ((*(int64_t*)((char*)(call_8_1) + 0x1380) + 1) - (((uint64_t)(v8_2) >> 1) * x24));
                            auto v8_7 = (((uint64_t)(*(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                            auto v8_8 = ((x28 & ((v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))) << 7)) ^ (v8_7 ^ *(int64_t*)((char*)(call_8_1) + (*(int64_t*)((char*)(call_8_1) + 0x1380) << 3))));
                            float fv8_9 = ((float)((uint64_t)((((x27 & (v8_8 << 15)) ^ v8_8) ^ ((uint64_t)(((x27 & (v8_8 << 15)) ^ v8_8)) >> 18)))));
                            float fv8_10 = (*(float*)((char*)(x25) + 0x4) + ((*(float*)((char*)(x25) + 0x8) - *(float*)((char*)(x25) + 0x4)) * ((fv8_9 * s8) + s9)));
                            auto call_8_11 = sub_8afd88(this, x21, ((int32_t)(*(int32_t*)(x25))), fv8_10, this->f32_230, ((*(float*)((char*)(x25) + 0x8) - *(float*)((char*)(x25) + 0x4)) * ((fv8_9 * s8) + s9)), ((fv8_9 * s8) + s9));
                            x0 = (int64_t)(call_8_11);
                            x25 = (int64_t)((x25 + 12));
                        } while (x25 != x26);
                    }
                }
                loc_8afd10:
                x9 = (int64_t)((local_20 + 8));
            } while (x9 != local_18);
        }
        return x0;
        loc_8afbd0:
        x22 = 0;
        loc_8afbd4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x22 != 0) {
            auto call_12_1 = sub_126b964();
            auto vcall_12_2 = x22->vfunc_4(call_12_1);
            x22 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (x22 != 0) {
            auto call_14_1 = sub_126f434(x22);
            x0 = (int64_t)(call_14_1);
        } else {
            x0 = 0;
        }
        auto v16_1 = (((uint64_t)((((int64_t)((this->ptr_240 - this->ptr_238)) >> 2) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x0))))) ? ((int32_t)x0) : ((int32_t)((((int32_t)((((int64_t)((this->ptr_240 - this->ptr_238)) >> 2) * 0xaaaaaaaaaaaaaaab))) - 1))));
        auto call_16_2 = sub_14ceebc(x0);
        auto v16_3 = ((int32_t)(*(int32_t*)((this->ptr_238 + ((int64_t)(int32_t)(((int32_t)(v16_1))) * (int64_t)(int32_t)(12))))));
        auto v16_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
        auto v16_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
        auto v16_6 = *(int64_t*)((char*)(call_16_2) + (((*(int64_t*)((char*)(call_16_2) + 0x1380) + 1) - (((uint64_t)(v16_4) >> 1) * x20)) << 3));
        auto v16_7 = *(int64_t*)((char*)(call_16_2) + (((*(int64_t*)((char*)(call_16_2) + 0x1380) + 397) - (((uint64_t)(v16_5) >> 1) * x20)) << 3));
        auto v16_8 = ((v16_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_16_2) + (*(int64_t*)((char*)(call_16_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_16_2) + (*(int64_t*)((char*)(call_16_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v16_6)) & 1)))) & x28) ^ v16_7) ^ ((uint64_t)(v16_8) >> 1));
        *(int64_t*)((char*)(call_16_2) + 0x1380) = ((*(int64_t*)((char*)(call_16_2) + 0x1380) + 1) - (((uint64_t)(v16_4) >> 1) * x20));
        float fv16_9 = *(float*)((char*)((this->ptr_238 + ((int64_t)(int32_t)(((int32_t)(v16_1))) * (int64_t)(int32_t)(12)))) + 0x4);
        float fv16_10 = *(float*)((char*)((this->ptr_238 + ((int64_t)(int32_t)(((int32_t)(v16_1))) * (int64_t)(int32_t)(12)))) + 0x8);
        auto v16_11 = (((uint64_t)(*(int64_t*)((char*)(call_16_2) + (*(int64_t*)((char*)(call_16_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v16_12 = (x27 & ((v16_11 ^ *(int64_t*)((char*)(call_16_2) + (*(int64_t*)((char*)(call_16_2) + 0x1380) << 3))) << 7));
        auto v16_13 = (x26 & ((v16_12 ^ (v16_11 ^ *(int64_t*)((char*)(call_16_2) + (*(int64_t*)((char*)(call_16_2) + 0x1380) << 3)))) << 15));
        auto v16_14 = (v16_13 ^ (v16_12 ^ (v16_11 ^ *(int64_t*)((char*)(call_16_2) + (*(int64_t*)((char*)(call_16_2) + 0x1380) << 3)))));
        float fv16_15 = (fv16_9 + ((fv16_10 - fv16_9) * ((((float)((uint64_t)((v16_14 ^ ((uint64_t)(v16_14) >> 18))))) * s8) + s9)));
        auto call_16_16 = sub_8afd88(this, x21, v16_3, fv16_15, this->f32_230, ((fv16_10 - fv16_9) * ((((float)((uint64_t)((v16_14 ^ ((uint64_t)(v16_14) >> 18))))) * s8) + s9)), ((((float)((uint64_t)((v16_14 ^ ((uint64_t)(v16_14) >> 18))))) * s8) + s9));
        x0 = (int64_t)(call_16_16);
        goto loc_8afd10;
        // 0x8af9cc..0x8afd88: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x8afd88 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8afd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
        if (x20 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto vcall_1_3 = arg0->vfunc_25(&local_8);
                auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_1_4);
                if ((((int32_t)(((int32_t)(vcall_1_3)))) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_6_2 = sub_1271688(x22, ((int32_t)x19), farg0, 0.0f, farg1);
                    x0 = (int64_t)(call_6_2);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        return x0;
        // 0x8afd88..0x8afed4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1123a68 (340 bytes, 85 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentRadiusBurstProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentRadiusBurstProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x1123bc4, 184, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentRadiusBurst";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x112438c, 376, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1123a68..0x1123bbc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112589c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x160) = farg0;
        return;
        // 0x112589c..0x11258a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126f434 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_64be3c(arg0);
        // 0x126f434..0x126f438: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x23aa450) ---
    //   [0] 0x8aed74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8af02c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8afed8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8aff20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8af5cc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x8af6cc  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x8af814  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x1124f08  inherited, implemented by ComponentRadiusBurst; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [17] 0x1124bac  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [18] 0x1124ca0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [19] 0x1124e10  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [20] 0x8afed4  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [21] 0x8af880  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [22] 0x8affc8  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [23] 0x11258b0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [24] 0x77d498  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [25] 0x8affd0  own implementation (rendered above); introduced by ComponentConditionRadius
};
