// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutTutorial | VTable: 0x239b9e0 (15 virtual slots) | type_info 0x239ba60 | sizeof: 0x28 (40 bytes)
// C++ name: SproutTutorial
// Inheritance (RTTI primary bases): SproutTutorial -> DynamicTutorialBase -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SproutTutorial : public DynamicTutorialBase {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrow; // +0x10 (DynamicTutorialBase :: RtWeakPtr<RtObject>)
    uint64_t m_collectable; // +0x18 (SproutTutorial :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x20 (SproutTutorial :: long, default=0)
    int32_t i32_24; // +0x24

    // vtable[0] @ 0x7c4620 (104 bytes, 26 instructions)
    // strings: ["SproutTutorial"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570a18) = call_1_1;
            auto call_1_2 = DynamicTutorialBase_getRtClass_0x9a17d4();
            call_1_1->vfunc_8("SproutTutorial", call_1_2, &SproutTutorial_construct_0x7c4688);
            SproutTutorial_registerClass_0x7c4734();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a18));
        }
        return x0;
        // 0x7c4620..0x7c4688: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7c47f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7c47f8..0x7c4800: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7c56e4 (76 bytes, 19 instructions)
    // strings: [" F|"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SproutTutorial;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_DynamicTutorialBase;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7c56e4..0x7c5730: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7c5730 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // strings: [" F|"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SproutTutorial;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_DynamicTutorialBase;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7c5730..0x7c5784: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7c4bb4 (416 bytes, 104 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x7c4d54);
        local_90 = (int64_t)(g_data_0x7c5788);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x7c4e8c);
        local_90 = (int64_t)(g_data_0x7c57a4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x14328e8, &local_68);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x7c50fc);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 11, sp, &local_8);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x7c4bb4..0x7c4d54: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x7c527c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x7c527c..0x7c529c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x7c529c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_24 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        return x0;
        // 0x7c529c..0x7c5300: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64f86c (256 bytes, 64 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x64f8a4
        auto call_0_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x64f8bc
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        d8 = (double)(call_0_1);
        d9 = (double)(call_0_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)x8) <= ((int32_t)(x12))) {
            x13 = (int64_t)(((int32_t)(s8)));
            if (((int32_t)x9) <= ((int32_t)(x13))) {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) > ((int32_t)x13)) {
                    x0 = (int64_t)((((int32_t)((((int32_t)x8) + ((int32_t)x11)))) > ((int32_t)x12)));
                }
            }
        }
        return x0;
        // 0x64f86c..0x64f96c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x65026c (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 64))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & 0xffffffbf))));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(v0_1));
        return;
        // 0x65026c..0x650288: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7c45b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto SproutTutorial_getRtClass_0x7c45b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570a18) = call_1_1;
            auto call_1_2 = DynamicTutorialBase_getRtClass_0x9a17d4();
            call_1_1->vfunc_8("SproutTutorial", call_1_2, &SproutTutorial_construct_0x7c4688);
            SproutTutorial_registerClass_0x7c4734();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a18));
        }
        return x0;
        // 0x7c45b8..0x7c4620: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c4688 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto SproutTutorial_construct_0x7c4688(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_DynamicTutorialBase;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_SproutTutorial;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x18));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x7c4688..0x7c4734: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x7c4734 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto SproutTutorial_registerClass_0x7c4734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SproutTutorial";
                auto vcall_2_1 = x0->vfunc_5(sp, &SproutTutorial_buildSymbols_0x7c4800, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7c4734..0x7c47f8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7c4800 (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto SproutTutorial_buildSymbols_0x7c4800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        std::string sso_30 = "DynamicTutorialBase";
        auto vcall_0_1 = arg0->vfunc_11(&sso_30);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a18));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa18) = call_3_1;
            auto call_3_2 = DynamicTutorialBase_getRtClass_0x9a17d4();
            call_3_1->vfunc_8("SproutTutorial", call_3_2, &SproutTutorial_construct_0x7c4688);
            SproutTutorial_registerClass_0x7c4734();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa18) = call_5_1;
            auto call_5_2 = DynamicTutorialBase_getRtClass_0x9a17d4();
            call_5_1->vfunc_8("SproutTutorial", call_5_2, &SproutTutorial_construct_0x7c4688);
            SproutTutorial_registerClass_0x7c4734();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_18 = "m_collectable";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_2 = sub_161b22c(arg0, &local_30);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        local_30 = 0;
        local_40 = 0;
        local_30 = 14;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &local_30, 32, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_30) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x7c4800..0x7c4b24: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x7c4d54 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c4d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 24));
        x20 = (int64_t)((arg0 + 24));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x20);
            }
        }
        auto call_11_1 = sub_9a1ce0(arg0);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x7c4d54..0x7c4e8c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x7c4e8c (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c4e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_7c4f08;
            }
        }
        x22 = 0;
        loc_7c4f08:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 == arg1) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_65026c(x21, 0);
            sub_9a21a4(arg0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 21);
            sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 6, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
            auto call_15_2 = sub_9a1cf4(arg0, sp, -45);
            *(int32_t*)((char*)(arg0) + 0x20) = 2;
            x0 = (int64_t)(call_15_2);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        return x0;
        // 0x7c4e8c..0x7c50fc: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x7c50fc (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c50fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0x18) - *(float*)((char*)(arg0) + 0x24)), 0.25f); // 0x7c5170
        if ((*(float*)((char*)(x21) + 0x18) - *(float*)((char*)(arg0) + 0x24)) < 0.25f) {
            loc_7c5178: // loop header
            x0 = 0;
        } else {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_7c51b4;
            loc_7c5188: // loop header
            x0 = 1;
        }
        return x0;
        loc_7c51b4:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
        if (((int32_t)(x8)) == 4) goto loc_7c5178;
        if (((int32_t)x8) != 3) {
            if (((int32_t)x8) != 2) goto loc_7c5188;
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        auto call_16_2 = sub_64f86c(x21, arg1);
        if (((call_16_2) & 1) == 0) goto loc_7c5188;
        sub_7c54d8(arg0);
        goto loc_7c5188;
        // 0x7c50fc..0x7c527c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x7c54d8 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c54d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7c5548;
            }
        }
        x20 = 0;
        loc_7c5548:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20->vfunc_51();
        sub_9a2078(arg0);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 6, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "nar_sprout_tutorial";
        sub_91eba4(sp);
        auto call_8_1 = sub_9a1cb8(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 3;
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        return x0;
        // 0x7c54d8..0x7c56ac: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7c5788 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c5788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7c5788..0x7c57a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c57a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c57a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7c57a4..0x7c57c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c57c0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c57c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7c57c0..0x7c57dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91eba4 (108 bytes, 27 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91eba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        return sub_1245e5c(vcall_2_1, arg0);
        // 0x91eba4..0x91ec10: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9a1cb8 (40 bytes, 10 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a1cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1be0();
        return sub_7dec74(call_0_2, arg0);
        // 0x9a1cb8..0x9a1ce0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a1ce0 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a1ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c();
        return sub_aabe7c();
        // 0x9a1ce0..0x9a1cf4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a1cf4 (900 bytes, 225 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a1cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = Effect_BouncingArrow_getRtClass_0x1040f64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 16), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)((arg0 + 16));
        x22 = (int64_t)(call_0_9);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2575438, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1041710(x22, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_1041718(x22, 5.0f, 25.0f);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4cb8(x22, 0);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_20_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_20_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) + ((float)((int32_t)x19))), ((float)((int32_t)x19)));
        *(float*)(&local_10) = call_20_2;
        *(float*)(&local_14) = call_20_3;
        auto call_20_4 = sub_ac46c4(x21, &local_10, 0xf4240);
        x0 = (int64_t)(call_20_4);
        return x0;
        // 0x9a1cf4..0x9a2078: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x9a2078 (300 bytes, 75 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a2078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x9a2078..0x9a21a4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x9a21a4 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a21a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1be0();
        return sub_7deb04(call_0_2, arg0);
        // 0x9a21a4..0x9a21cc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1be0 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x6c8);
        // 0xaa1be0..0xaa1be8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaabd54 (292 bytes, 73 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        auto call_0_1 = sub_8aeb28(arg1);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
        x9 = (int64_t)((arg0 + 1208));
        if (x9 != x8) {
            x20 = (int64_t)(x8);
            loc_aabd88: // loop header
            x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (*(int64_t*)((char*)(x20) + 0x28) == arg1) goto loc_aabe00;
            if (x10 != 0) {
                do {
                    int64_t prev_x10_4 = x10;
                    x10 = (int64_t)(*(int64_t*)(x10));
                    x20 = (int64_t)(prev_x10_4);
                } while (x20 != 0);
                goto loc_aabdd8;
            }
            x10 = (int64_t)((x20 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x10)) != x20) {
                do {
                    bool cond_7 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                    int64_t prev_x10_7 = x10;
                    x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
                    x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x10_7) + 0x10)));
                } while (cond_7);
                loc_aabdd8:
                if (x9 != x20) goto loc_aabd88;
                goto loc_aabdf0;
            }
            x20 = (int64_t)(x11);
            if (x9 != x20) goto loc_aabd88;
        }
        loc_aabdf0:
        return x0;
        loc_aabe00:
        if (x10 != 0) {
            do {
                x9 = (int64_t)(x10);
                x10 = (int64_t)(*(int64_t*)(x10));
            } while (*(int64_t*)(x9) != 0);
            goto loc_aabe40;
        }
        x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
        x10 = (int64_t)((x20 + 0x10));
        if (*(int64_t*)(x9) != x20) {
            do {
                bool cond_16 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x10) + 0x10))) != *(int64_t*)(x10));
                x9 = (int64_t)(*(int64_t*)((*(int64_t*)(x10) + 0x10)));
                x10 = (int64_t)((*(int64_t*)(x10) + 0x10));
            } while (cond_16);
        }
        loc_aabe40:
        if (x20 == x8) {
            *(int64_t*)((char*)(arg0) + 0x4b0) = x9;
        }
        *(int64_t*)((char*)(arg0) + 0x4c0) = (*(int64_t*)((char*)(arg0) + 0x4c0) - 1);
        sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x4b8), x20);
        return operator_delete@plt(x20);
        // 0xaabd54..0xaabe78: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xaabe7c (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabe7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = DynamicTutorialBase_getRtClass_0x9a17d4(arg0);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) != 13) {
            x21 = (int64_t)((arg0 + 1208));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
            if (x22 != x21) {
                loc_aabeb4: // loop header
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x20)))->vfunc_7(x20);
                if (((vcall_2_1) & 1) != 0) goto loc_aabf40;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_4 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x22 = (int64_t)(prev_x8_4);
                    } while (x22 != 0);
                    goto loc_aabf10;
                }
                x8 = (int64_t)((x22 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                    do {
                        bool cond_7 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_7 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_7) + 0x10)));
                    } while (cond_7);
                    loc_aabf10:
                    if (x22 != x21) goto loc_aabeb4;
                    goto loc_aabf28;
                }
                x22 = (int64_t)(x9);
                if (x22 != x21) goto loc_aabeb4;
            }
        }
        loc_aabf28:
        loc_aabf2c: // loop header
        return sub_aabd54(arg0);
        loc_aabf40:
        goto loc_aabf2c;
        // 0xaabe7c..0xaabf48: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14328e8 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14328e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14328e8..0x14328ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x239b9e0) ---
    //   [0] 0x7c4620  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7c47f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c56e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x7c5730  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7c4bb4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x7c527c  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x7c529c  own implementation (rendered above); introduced by GameObject
    //   [12] 0x9a1c90  inherited, implemented by DynamicTutorialBase; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
