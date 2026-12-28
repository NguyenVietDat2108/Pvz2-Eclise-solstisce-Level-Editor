// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossRiftPointOfLossModule | VTable: 0x23bcf10 (32 virtual slots) | type_info 0x23bd010 | sizeof: 0x28 (40 bytes)
// C++ name: ZombossRiftPointOfLossModule
// Inheritance (RTTI primary bases): ZombossRiftPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossRiftPointOfLossModule : public PointOfLossModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_18; // +0x18
    int32_t m_purchaseCount; // +0x20 (PointOfLossModule :: long, default=0)
    int32_t m_numAdUses; // +0x24 (PointOfLossModule :: long, default=0)

    // vtable[0] @ 0x9d4be0 (104 bytes, 26 instructions)
    // strings: ["ZombossRiftPointOfLossModule"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fb0) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("ZombossRiftPointOfLossModule", call_1_2, &ZombossRiftPointOfLossModule_construct_0x9d4c48);
            ZombossRiftPointOfLossModule_registerClass_0x9d4c98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        }
        return x0;
        // 0x9d4be0..0x9d4c48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d4d78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9d4d78..0x9d4d80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d5388 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PointOfLossModule_vfunc_2_0x733678(this);
        return operator_delete@plt(this);
        // 0x9d5388..0x9d53ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x9d4f08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x9d4f08..0x9d4f10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x9d5294 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        auto call_0_1 = PointOfLossModule_vfunc_22_0x734000(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            x20 = (int64_t)(call_1_3);
            if (x20 != 0) {
                auto call_2_1 = sub_137dd7c();
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_1) + 0x84))); // 0x9d52dc
                sub_7ec9d8(x20, s0);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)(call_4_1) = &vtable_RiftStatus;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x2b0) = call_4_1;
                *(int32_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int32_t*)((char*)(call_4_1) + 0x28) = 0;
                sub_5afa28((call_4_1 + 0x10), g_data_0x1c7dc30, 0);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b0));
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)(this->m_purchaseCount));
            x0 = 1;
            goto loc_9d5350;
        }
        x0 = 0;
        loc_9d5350:
        return x0;
        // 0x9d5294..0x9d5388: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x9d5260 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_137dd7c();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x9d5260..0x9d5278: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x9d4f10 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1c0);
        auto call_0_2 = sub_a2cbcc();
        this->ptr_18 = call_0_1;
        return call_0_2;
        // 0x9d4f10..0x9d4f54: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[29] @ 0x9d4f54 (780 bytes, 195 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_90 = 0;
        auto vcall_0_1 = this->vfunc_26() /* ZombossRiftPointOfLossModule::vfunc_26 */;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_124050c();
        auto v2_3 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_0_std_allocator_ZombossRiftPointOfLossModule_createDialog_0_void;
        local_70 = (int64_t)((v2_3 + 16));
        local_90 = (int64_t)(&local_70);
        auto v2_4 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_1_std_allocator_ZombossRiftPointOfLossModule_createDialog_1_void;
        local_40 = (int64_t)((v2_4 + 16));
        local_60 = (int64_t)(&local_40);
        auto v2_5 = &vtable_std_function_func_ZombossRiftPointOfLossModule_createDialog_2_std_allocator_ZombossRiftPointOfLossModule_createDialog_2_void;
        local_10 = (int64_t)((v2_5 + 16));
        local_30 = (int64_t)(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp, /* sret_x8= */ &local_10);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_propertySheetPtr);
        x22 = (int64_t)(this->m_purchaseCount);
        x23 = (int64_t)(((int32_t)(call_2_2)));
        x24 = (int64_t)(call_2_8);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_6_2 = PointOfLossModuleProperties_getRtClass_0x732b00();
        x24->vfunc_4(call_6_2);
        sub_a2cf58(x21, ((int32_t)x20), ((int32_t)x23), &local_70, &local_40, &local_10, ((int32_t)x22));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_9d5100;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_9d50fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_9d50fc:
        ((auto(*)(...))(x8))(x0);
        loc_9d5100:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_9d512c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_9d5128;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_9d5128:
        ((auto(*)(...))(x8))(x0);
        loc_9d512c:
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_9d5158;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_9d5154;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_9d5154:
        ((auto(*)(...))(x8))(x0);
        loc_9d5158:
        auto call_21_1 = sub_81c4fc(this->ptr_18);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x9d4f54..0x9d5260: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x733618 (96 bytes, 24 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_733618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_PointOfLossModule;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_2;
        // 0x733618..0x733678: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x76006c (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76006c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        double fv0_1 = simd_pack_f32x2((farg0 + *(float*)((char*)(arg0) + 0x34)), (farg0 + *(float*)((char*)(arg0) + 0x38)));
        *(float*)((char*)(arg0) + 0x34) = (farg0 + *(float*)((char*)(arg0) + 0x34));
        *(float*)((char*)(arg0) + 0x38) = (farg0 + *(float*)((char*)(arg0) + 0x38));
        x0 = (int64_t)(arg0);
        d0 = (double)(fv0_1);
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x18) = 0x41200000;
            x8 = -1;
            x9 = (int64_t)((g_data_0x256fb58 + 24));
            loc_760098: // loop header
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x76009c
            x8 = (int64_t)((((int32_t)x8) + 1));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)((x9 + 0x20));
            s1 = (float)(*(float*)(prev_x9_2));
            if (s0 > 0.0f) {
                s1 = (float)(simd_scvtf(s1)); // 0x7600a8
                nzcv = arm64_fcmp_nzcv(s0, s1); // 0x7600ac
                if (s0 <= s1) goto loc_760098;
            }
            *(int32_t*)((char*)(x0) + 0x1c) = ((int32_t)x8);
        }
        return x0;
        // 0x76006c..0x7600bc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7ec9d8 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = BoardTimer_getRtClass_0x75f3d4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        sub_76006c(call_0_3, 1, farg0);
        auto call_0_5 = sub_ce4d8c();
        auto call_0_6 = SecurityGourdModule_getRtClass_0xa4ac18();
        auto call_0_7 = sub_a84a1c(*(int64_t*)((char*)(call_0_5) + 0x3e0), call_0_6);
        x0 = (int64_t)(call_0_7);
        if (x0 != 0) {
            return sub_a4bebc();
        }
        return x0;
        // 0x7ec9d8..0x7eca4c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d4b78 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ZombossRiftPointOfLossModule_getRtClass_0x9d4b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fb0) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("ZombossRiftPointOfLossModule", call_1_2, &ZombossRiftPointOfLossModule_construct_0x9d4c48);
            ZombossRiftPointOfLossModule_registerClass_0x9d4c98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        }
        return x0;
        // 0x9d4b78..0x9d4be0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d4c48 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto ZombossRiftPointOfLossModule_construct_0x9d4c48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_733618();
        *(int64_t*)(call_0_1) = &vtable_ZombossRiftPointOfLossModule;
        return call_0_1;
        // 0x9d4c48..0x9d4c98: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9d4c98 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ZombossRiftPointOfLossModule_registerClass_0x9d4c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombossRiftPointOfLossModule") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossRiftPointOfLossModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossRiftPointOfLossModule_buildSymbols_0x9d4d80, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9d4c98..0x9d4d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9d4d80 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ZombossRiftPointOfLossModule_buildSymbols_0x9d4d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fb0) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("ZombossRiftPointOfLossModule", call_1_2, &ZombossRiftPointOfLossModule_construct_0x9d4c48);
            ZombossRiftPointOfLossModule_registerClass_0x9d4c98();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fb0) = call_3_1;
            auto call_3_2 = PointOfLossModule_getRtClass_0x733190();
            call_3_1->vfunc_8("ZombossRiftPointOfLossModule", call_3_2, &ZombossRiftPointOfLossModule_construct_0x9d4c48);
            ZombossRiftPointOfLossModule_registerClass_0x9d4c98();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575fb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PointOfLossModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x9d4d80..0x9d4f08: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa2cbcc (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2cbcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZombossRiftPointOfLossDialog + 840)), 1, (&vtable_AdaptorZombossRiftPointOfLossDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorZombossRiftPointOfLossDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return call_0_1;
        // 0xa2cbcc..0xa2cc1c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2cf58 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2cf58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(arg2));
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg7)));
        x21 = (int64_t)(((int32_t)(arg6)));
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            if (x3 == x0) goto loc_a2cfcc;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a2cfe4;
        }
        local_20 = 0;
        loc_a2cfe4:
        sub_6dc0c8(sp, x24);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a2d01c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2d018;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2d018:
        ((auto(*)(...))(x8))(x0);
        loc_a2d01c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x24 = (int64_t)((arg0 + 336));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_a2d04c;
            auto vcall_12_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_12_1);
            goto loc_a2d064;
        }
        local_20 = 0;
        loc_a2d064:
        sub_6dc0c8(sp, x24);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a2d09c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2d098;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2d098:
        ((auto(*)(...))(x8))(x0);
        loc_a2d09c:
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        x23 = (int64_t)((arg0 + 384));
        if (x0 != 0) {
            if (arg5 == x0) goto loc_a2d0cc;
            auto vcall_22_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_22_1);
            goto loc_a2d0e4;
        }
        local_20 = 0;
        loc_a2d0e4:
        sub_6dc0c8(sp, x23);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a2d11c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a2d118;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a2d118:
        ((auto(*)(...))(x8))(x0);
        loc_a2d11c:
        *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x1b4) = ((int32_t)x20);
        local_20 = 1;
        *(__int128*)(&local_8) = simd_insert_u64(0.0, 0, g_data_0xa2d1b8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cbc, sp);
        auto call_30_2 = sub_a2d1d0(arg0);
        x0 = (int64_t)(call_30_2);
        return x0;
        loc_a2cfcc:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a2cfe4;
        loc_a2d04c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a2d064;
        loc_a2d0cc:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a2d0e4;
        // 0xa2cf58..0xa2d1b8: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0xa2d1b8 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2d1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x114) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x114))) + ((int32_t)x1))));
        return sub_a2d1d0(x0);
        // 0xa2d1b8..0xa2d1d0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2d1d0 (1464 bytes, 366 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2d1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_80 = "DeclineButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_80);
            x22 = (int64_t)(call_1_1);
            x24 = (int64_t)(&sso_80);
            sub_a3b324(x22, 1, (arg0 + 184));
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 24;
            *(int32_t*)((char*)(x24) + 0x9) = 0x6e6f7474;
            sso_80 = "AcceptButton";
            auto call_3_2 = sub_125bf1c(x20, &sso_80);
            x21 = (int64_t)((arg0 + 184));
            x22 = (int64_t)(call_3_2);
            sub_a3b324(x22, 2, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_80);
            sub_113f5fc(x22, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "AddMoreCurrencyButton";
            *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("AddMoreCurrencyButton") + 0xd);
            auto call_7_1 = sub_125bf1c(x20, &sso_80);
            x20 = (int64_t)(call_7_1);
            sub_a3b324(x20, 3, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_68);
            sub_a3b33c(x20, &local_68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 23);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x1b0), /* sret_x8= */ &local_38);
            sub_14a4c04(&local_80, "{", &local_38, /* sret_x8= */ &local_50);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x1b4), /* sret_x8= */ &local_20);
            sub_14a4c04(&local_50, "{", &local_20, /* sret_x8= */ &local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            std::string sso_20 = "UsageLabel";
            sub_81c924(arg0, &sso_20, &local_38);
            auto call_17_1 = sub_a2d960();
            if (((call_17_1) & 1) != 0) {
                sso_20 = "DialogTitle";
                sub_14a2f54("[", /* sret_x8= */ &local_8);
                sub_81c924(arg0, &sso_20, &local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                sso_20 = "DialogContentsLabel";
                sub_14a2f54("[", /* sret_x8= */ &local_8);
                auto call_22_2 = sub_81c924(arg0, &sso_20, &local_8);
                x0 = (int64_t)(call_22_2);
                goto loc_a2d5dc;
            }
            sso_20 = "DialogTitle";
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            sub_81c924(arg0, &sso_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sso_20 = "DialogContentsLabel";
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            auto call_27_2 = sub_81c924(arg0, &sso_20, &local_8);
            x0 = (int64_t)(call_27_2);
            loc_a2d5dc:
            if (((local_8) & 1) != 0) goto loc_a2d634;
            if (((local_20) & 1) != 0) goto loc_a2d644;
            loc_a2d5ec: // loop header
            if (((local_38) & 1) != 0) goto loc_a2d654;
            loc_a2d5f4: // loop header
            if (((local_50) & 1) != 0) goto loc_a2d664;
            loc_a2d5fc: // loop header
            if (((local_80) & 1) != 0) {
                loc_a2d604: // loop header
                auto call_33_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_33_1);
            }
        }
        loc_a2d60c: // loop header
        return x0;
        loc_a2d634:
        auto call_36_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_36_1);
        if (((local_20) & 1) == 0) goto loc_a2d5ec;
        loc_a2d644:
        auto call_37_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_37_1);
        if (((local_38) & 1) == 0) goto loc_a2d5f4;
        loc_a2d654:
        auto call_38_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_38_1);
        if (((local_50) & 1) == 0) goto loc_a2d5fc;
        loc_a2d664:
        auto call_39_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_39_1);
        if (((local_80) & 1) != 0) goto loc_a2d604;
        goto loc_a2d60c;
        // 0xa2d1d0..0xa2d788: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 80 basic blocks (15 unwind)
    }

    // helper @ 0xa2d960 (552 bytes, 138 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2d960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        loc_a2da10: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_8_2 = sub_c4cea8(x19);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_8_2)))) & 1) != 0) goto loc_a2dae4;
            sub_14ea3b0(&local_18);
            goto loc_a2da10;
        }
        x19 = 0;
        loc_a2dae8:
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_a2dae4:
        x19 = 1;
        goto loc_a2dae8;
        // 0xa2d960..0xa2db88: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xa2db88 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2db88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, x1, (((int32_t)x2) & 1));
        // 0xa2db88..0xa2dba8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4bebc (292 bytes, 73 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4bebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        sub_a4bfe0(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 24));
        x21 = (int64_t)((arg0 + 24));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x21, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_a4bf44;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_a4bf44;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_a4bf48;
        }
        x20 = 4;
        loc_a4bf5c:
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = ((int32_t)x20);
        arg0->vfunc_19(((int32_t)x20), 1);
        sub_ce4d8c();
        auto call_9_3 = sub_ab8648();
        x0 = (int64_t)(call_9_3);
        return x0;
        loc_a4bf44:
        x20 = 0;
        loc_a4bf48:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(((x20 == 0) ? 4 : (0 + 1)));
        goto loc_a4bf5c;
        // 0xa4bebc..0xa4bfe0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa4bfe0 (624 bytes, 156 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4bfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_14d90e4(&local_18, 0);
        sub_14d91c8((arg0 + 24), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)((arg0 + 24));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_18);
        loc_a4c0b8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_8_2 = sub_c4cea8(x20);
            if (((call_8_2) & 1) == 0) {
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14ea3b0(&local_18);
                goto loc_a4c0b8;
            }
            RtWeakPtr_CopyAssign_0x14d920c(x19, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_11_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xa4bfe0..0xa4c250: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xab8648 (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab8648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa955c(arg0);
        return sub_a9b244(arg0, 9);
        // 0xab8648..0xab8670: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cea8 (12 bytes, 3 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170)))) >> 7);
        // 0xc4cea8..0xc4ceb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113f5fc (400 bytes, 100 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        auto call_0_2 = sub_6b0520(arg0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x388));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x38c));
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x390));
        x24 = (int64_t)(call_0_5);
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(x24, &local_20);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
        if (((int32_t)x24) > ((int32_t)(call_5_1))) {
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
            x24 = (int64_t)(((int32_t)(call_6_1)));
        }
        local_10 = (int64_t)(((int32_t)x21));
        sub_12bb13c(*(int64_t*)((char*)(arg0) + 0x248), arg1, &local_10, 0);
        sub_155dfc8(sp);
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x21)))) + ((int32_t)(local_0))))));
        auto call_7_3 = sub_a3a9b4(arg0, sp);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x113f5fc..0x113f78c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23bcf10) ---
    //   [0] 0x9d4be0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9d4d78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x733678  inherited, implemented by PointOfLossModule; introduced by Sexy::RtObject
    //   [3] 0x9d5388  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x733850  inherited, implemented by PointOfLossModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x7336e8  inherited, implemented by PointOfLossModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x733928  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [20] 0x733990  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [21] 0x9d4f08  own implementation (rendered above); introduced by PointOfLossModule
    //   [22] 0x9d5294  own implementation (rendered above); introduced by PointOfLossModule
    //   [23] 0x73431c  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [24] 0x734408  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [25] 0x7344b8  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [26] 0x9d5260  own implementation (rendered above); introduced by PointOfLossModule
    //   [27] 0x7339bc  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [28] 0x9d4f10  own implementation (rendered above); introduced by PointOfLossModule
    //   [29] 0x9d4f54  own implementation (rendered above); introduced by PointOfLossModule
    //   [30] 0x734650  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [31] 0x7343e8  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
};
