// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutPlantingWaveAction | VTable: 0x24c37c8 (18 virtual slots) | type_info 0x24c3860
// C++ name: SproutPlantingWaveAction
// Inheritance (RTTI primary bases): SproutPlantingWaveAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SproutPlantingWaveAction : public WaveAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x1322e2c (104 bytes, 26 instructions)
    // strings: ["SproutPlantingWaveAction"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591128) = call_1_1;
            auto call_1_2 = sub_8cd1d8();
            call_1_1->vfunc_8("SproutPlantingWaveAction", call_1_2, g_data_0x1322e94);
            sub_1322f14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        }
        return x0;
        // 0x1322e2c..0x1322e94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1322ff4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1322ff4..0x1322ffc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1324648 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingWaveAction;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1324648..0x13246a0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13246a0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingWaveAction;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13246a0..0x1324700: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13233c4 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1323588);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1323da8);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 6, sp, &local_38);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1323dac);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x1324738);
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x288);
        auto v0_5 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x290);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        x10 = (int64_t)(v0_4);
        if (x10 != v0_5) {
            *(int64_t*)(x10) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x10) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x10) = x9;
            *(__int128*)((char*)(x10) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x10) + 0x28) = local_30;
            *(int64_t*)((char*)(x8) + 0x288) = (*(int64_t*)((char*)(x8) + 0x288) + 48);
        } else {
            auto call_2_1 = sub_681de8((x8 + 640), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x13233c4..0x1323588: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1324100 (216 bytes, 54 instructions)
    // strings: ["L"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1324044(this);
        this->i32_1c = 0x7f7fffff;
        this->u8_20 = 0;
        this->i32_18 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x58)));
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "L", 20);
        sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 26, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_8cd6a0(this);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x1324100..0x13241d8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x13241d8 (360 bytes, 90 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1324044(this);
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_3 = sub_761118();
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(call_0_1);
        x22 = 0x2593760;
        if (x0 == 0) {
            if (((int32_t)(this->u8_20)) == 0) {
                nzcv = arm64_fcmp_nzcv(this->f32_1c, 3.4028235e+38f); // 0x1324240
                s8 = (float)(this->f32_1c);
                if (s8 != 3.4028235e+38f) {
                    x21 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, (s8 + *(float*)((char*)(x20) + 0x5c))); // 0x132428c
                    if (((TimeMgr*)(x21))->m_curTime > (s8 + *(float*)((char*)(x20) + 0x5c))) {
                        this->u8_20 = 1;
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x500) = 0;
                    }
                }
                sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x440));
                sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x444))));
                sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x448))));
                sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x44c))));
                auto call_7_5 = std_to_string@plt(this->i32_18, /* sret_x8= */ sp);
                x0 = (int64_t)(call_7_5);
                if (((local_0) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0x13241d8..0x1324340: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1324340 (296 bytes, 74 instructions)
    // strings: ["PlantSprout"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "PlantSprout";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) != 0) {
            loc_13243bc: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_13243b4;
        goto loc_13243bc;
        // 0x1324340..0x1324468: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x8e1ae0 (196 bytes, 49 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e1ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupManager";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8e1bac, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8e1ae0..0x8e1ba4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1322f14 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1322f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SproutPlantingWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SproutPlantingWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1322ffc, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1322f14..0x1322ff4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1324044 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1324044(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_13240b4;
            }
        }
        x19 = 0;
        loc_13240b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x1324044..0x1324100: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x142ef78 (1100 bytes, 275 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ef78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_b0 = 0;
        local_b0 = 0;
        local_54 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - 1));
        x19 = 0;
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(27)) {
            auto call_1_1 = sub_78dc64(*(int64_t*)(*(int64_t*)((char*)(0x2575978) + (((int64_t)(int32_t)(((int32_t)x8))) << 3))));
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = wcslen@plt((arg0 + 8));
        x0 = (int64_t)(call_2_1);
        x8 = 0;
        x20 = (int64_t)(call_2_1);
        x22 = 0;
        x23 = 0;
        x24 = (int64_t)(&local_b0);
        x25 = (int64_t)(&local_54);
        s8 = (float)(0.0f);
        loc_142f00c: // loop header
        if (x20 != x22) {
            if (((int32_t)(*(int32_t*)((char*)((arg0 + (x22 << 2))) + 0x8))) != 10) goto loc_142f0d8;
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, ((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 2)) + 8), ((int32_t)((((int32_t)x22) - ((int32_t)x8)))));
        local_30 = 0;
        local_40 = 0;
        if (((local_88) & 1) == 0) {
            local_40 = (int64_t)(local_98);
            *(__int128*)(&local_30) = *(__int128*)(&local_88);
        } else {
            sub_5b5b84(&local_30, local_98, local_90);
        }
        auto call_8_1 = sub_16b5150(x19, &local_30);
        *(float*)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2))) = ((float)((int32_t)(((int32_t)(call_8_1)))));
        x0 = (int64_t)(call_8_1);
        x22 = (int64_t)((x22 + 1));
        x26 = (int64_t)((x24 + (((int64_t)(int32_t)(((int32_t)x23))) << 2)));
        s9 = (float)(((float)((int32_t)(((int32_t)(call_8_1))))));
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x142f0a0
        local_54 = (int64_t)(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25)))));
        x23 = (int64_t)((((int32_t)x23) + 1));
        s8 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)(((s8 < s9) ? x26 : x25))))));
        if (((local_88) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_98);
            x0 = (int64_t)(call_11_1);
        }
        x8 = (int64_t)(((int32_t)x22));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        loc_142f0e4:
        if (x20 != 0) {
            x21 = (int64_t)((&local_18 | 1));
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((arg0 + 8));
            x27 = (int64_t)((arg0 + 536));
            s8 = (float)(0.0f);
            s9 = (float)((*(float*)(&local_b0) * -0.5f));
            s11 = (float)(-0.5f);
            do {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x2594820, /* sret_x8= */ &local_18);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_18, /* sret_x8= */ &local_88);
                auto call_17_4 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                x22 = (int64_t)(call_17_1);
                if (((call_17_4) & 1) == 0) {
                    auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                    auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
                    x0 = (int64_t)(call_18_2);
                    if (x0 != 0) {
                        auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                        x22 = (int64_t)(call_19_1);
                        goto loc_142f180;
                    }
                }
                x22 = 0;
                loc_142f180:
                RtWeakPtr_Reset_0x14d9154(&local_88);
                if (x22 != 0) {
                    auto call_22_1 = sub_154076c();
                    auto vcall_22_2 = x22->vfunc_4(call_22_1);
                    x22 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_23_2 = sub_9d8dac();
                auto call_23_3 = sub_9da30c(x22, call_23_2);
                *(int64_t*)(x27) = call_23_3;
                sub_14cd32c(&local_88);
                sub_14cd340(&local_88);
                auto call_23_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), d9);
                auto call_23_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), d8);
                *(float*)(&local_90) = (call_23_6 + *(float*)(&local_90));
                *(float*)(&local_9c) = (call_23_7 + *(float*)(&local_9c));
                sub_9dcc44(*(int64_t*)(x27), &local_88, (call_23_7 + *(float*)(&local_9c)), *(float*)(&local_9c));
                local_18 = 0;
                local_18 = 18;
                local_28 = 0;
                *(uint8_t*)((char*)(x21) + 0x8) = 110;
                *(int64_t*)(x21) = *(int64_t*)("animation");
                *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x142f3f0);
                sub_9dbce4(*(int64_t*)(x27), &local_18, 0, &local_58);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_25_1 = sub_16b5628(x19, *(int32_t*)((char*)(x26) + (x24 << 2)));
                x0 = (int64_t)(call_25_1);
                if (((int32_t)(*(int32_t*)((char*)(x26) + (x24 << 2)))) == 10) {
                    auto call_26_1 = sub_16b5470(x19, *(float*)((char*)(&local_b0) + ((((int32_t)(x25)) + 1) << 2)), /* sret_x8= */ &local_b0);
                    x0 = (int64_t)(call_26_1);
                    int64_t prev_x25_26 = x25;
                    x25 = (int64_t)((((int32_t)(x25)) + 1));
                    s8 = (float)((s8 + call_26_1));
                    s9 = (float)((*(float*)((char*)(&local_b0) + ((((int32_t)(prev_x25_26)) + 1) << 2)) * s11));
                } else {
                    s9 = (float)((s9 + ((float)((int32_t)x0))));
                }
                x24 = (int64_t)((x24 + 1));
                x27 = (int64_t)((x27 + 8));
            } while ((uint64_t)(x20) > (uint64_t)(x24));
        }
        return x0;
        loc_142f0d8:
        x22 = (int64_t)((x22 + 1));
        if ((uint64_t)(x20) >= (uint64_t)(x22)) goto loc_142f00c;
        goto loc_142f0e4;
        // 0x142ef78..0x142f3c4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c37c8) ---
    //   [0] 0x1322e2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1322ff4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1324648  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13246a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13233c4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1324100  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x13241d8  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x1324340  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x7c05d4  inherited, implemented by WaveAction; introduced by WaveAction
};
