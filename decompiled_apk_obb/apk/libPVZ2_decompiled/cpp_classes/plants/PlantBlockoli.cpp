// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBlockoli | VTable: 0x2486a48 (121 virtual slots) | type_info 0x2486e10
// C++ name: PlantBlockoli
// Inheritance (RTTI primary bases): PlantBlockoli -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBlockoli : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x100a834 (104 bytes, 26 instructions)
    // strings: ["PlantBlockoli"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25882b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25882b0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantBlockoli", call_1_2, g_data_0x100a89c);
            sub_100a904();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25882b0));
        }
        return x0;
        // 0x100a834..0x100a89c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x100a9cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x100a9cc..0x100a9d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1027c24 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantBlockoli;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1027c24..0x1027c58: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1027c58 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantBlockoli;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1027c58..0x1027c94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x100acf8 (948 bytes, 237 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        this->i32_10 = 0x7f7fffff;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 10;
        auto call_0_1 = sub_143a874(this);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_0_2 + 8));
        sub_14d90fc(&local_20, &local_18);
        sub_14d91c8((this + 24), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)(call_0_9);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb7fa0((x22 + 176), 4, /* sret_x8= */ &local_10);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
        auto call_12_2 = sub_13bb7c8();
        auto vcall_12_3 = x22->vfunc_4(call_12_2);
        s0 = (float)(simd_scvtf(*(float*)((char*)(((((vcall_12_3) & 1) != 0) ? x22 : 0)) + 0x40))); // 0x100aedc
        *(float*)(&local_18) = s0;
        sub_143b094(x21, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        PlantAnimRig* props_16_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (props_16_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        sub_143b0a0(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        PlantAnimRig* props_16_10 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_16_10);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        auto call_18_1 = sub_100b0ac(this, 11);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0x100acf8..0x100b0ac: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (12 unwind)
    }

    // vtable[36] @ 0x100b780 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        x24 = (int64_t)(&vtable_TimeMgr);
        do {
            if (((int32_t)x22) != 17) {
                if (((int32_t)x22) != 13) {
                    if (((int32_t)x22) != 11) goto loc_100b8a0;
                    this->vfunc_75(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_75 */;
                    *(__int128*)(&local_0) = *(__int128*)(&local_10);
                    auto call_4_2 = sub_100b950(this, sp);
                    x0 = (int64_t)(call_4_2);
                    if (((x0) & 1) != 0) goto loc_100b874;
                    goto loc_100b8a0;
                }
            }
            this->vfunc_75(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_75 */;
            *(__int128*)(&local_0) = *(__int128*)(&local_10);
            auto call_6_2 = sub_100b950(this, sp);
            x0 = (int64_t)(call_6_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    auto call_8_2 = memset@plt(call_8_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_8_1;
                    *(int64_t*)(call_8_1) = x24;
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)(call_8_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->f32_10); // 0x100b86c
                if (*(float*)((char*)(x20) + 0x24) < this->f32_10) goto loc_100b8a0;
                loc_100b874:
                goto loc_100b898;
            }
            if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 13) {
            } else {
            }
            loc_100b898:
            auto call_14_1 = sub_100b0ac(this);
            x0 = (int64_t)(call_14_1);
            loc_100b8a0:
            bool cond_15 = (((int32_t)x22) != ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
            x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
        } while (cond_15);
        return x0;
        // 0x100b780..0x100b8e0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x100bffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x100bffc..0x100c004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x100c004 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((this + 24));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_100c078;
            }
        }
        x21 = 0;
        loc_100c078:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b414(x21);
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x20->vfunc_13();
        }
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 15;
        auto call_10_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x100c004..0x100c14c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[42] @ 0x100c14c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_100b0ac(this, 16);
        // 0x100c14c..0x100c174: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x100cb4c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_100cbbc;
            }
        }
        x19 = 0;
        loc_100cbbc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b36c(x19);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0x100cb4c..0x100cc10: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[50] @ 0x100cc10 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((this + 24));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_100cc90;
            }
        }
        x22 = 0;
        loc_100cc90:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)(arg1) = ((int32_t)(((int32_t)(*(float*)((char*)(x22) + 0x18)))));
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90(*(float*)((char*)(x22) + 0x18));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x21, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_4_2);
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_100ccf0;
            }
        }
        x20 = 0;
        loc_100ccf0:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)(arg2) = ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1c)))));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x100cc10..0x100cd50: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[62] @ 0x100d67c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_ac61d8();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    x0 = 0;
                    goto loc_100d6d4;
                }
            }
        }
        x0 = 1;
        loc_100d6d4:
        return x0;
        // 0x100d67c..0x100d6e0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x100c99c (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_100ca18;
            }
        }
        x21 = 0;
        loc_100ca18:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b230(x21, arg1, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x100c99c..0x100ca74: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[81] @ 0x100ca74 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_100cae8;
            }
        }
        x21 = 0;
        loc_100cae8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b3ac(x21, arg1);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) == 0) {
            auto call_5_1 = PlantFramework_vfunc_81_0x7c8e18(this, arg1);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x100ca74..0x100cb4c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[86] @ 0x100cd50 (1284 bytes, 321 instructions)
    // strings: ["use_action","POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX","animation"]
    // floats: [1,-281475180429312]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_4 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(this);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_100cde0;
        }
        loc_100cdb4: // loop header
        x0 = 0;
        loc_100cdb8: // loop header
        return x0;
        loc_100cde0:
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(x8)) != 16) {
            if (((int32_t)x8) == 15) goto loc_100cef8;
            if (((int32_t)x8) != 12) goto loc_100cdb4;
        }
        sub_100bac8(this, /* sret_x8= */ &local_28);
        sub_100d254(this, 0, /* sret_x8= */ &local_48);
        if (x20 != x21) {
            do {
                ((RtObject*)(*(int64_t*)(x20)))->vfunc_35(&local_48);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = sub_1230edc();
        sub_aa1efc(call_10_1, call_10_2);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_10_4) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX") + 0x1d);
        *(__int128*)(call_10_4) = *(__int128*)("POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX");
        *(__int128*)((char*)(call_10_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX") + 0x10);
        *(uint8_t*)((char*)(call_10_4) + 0x25) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_10_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "animation";
        sub_1232824(x20, sp, 0);
        auto vcall_27_1 = this->vfunc_12() /* PlantFramework::vfunc_12 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_27_1)) + 1)));
        x20->vfunc_14(1.0f);
        local_8 = 0;
        double fv27_3 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + -50.0f), (*(float*)((char*)(this->m_plant) + 0x1c) + -120.0f));
        *(float*)(&local_0) = (*(float*)((char*)(this->m_plant) + 0x18) + -50.0f);
        *(float*)(&local_4) = (*(float*)((char*)(this->m_plant) + 0x1c) + -120.0f);
        sub_ac46dc(x20, sp, -1, fv27_3, *(double*)((char*)(this->m_plant) + 0x18));
        if (this != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                loc_100d080:
                x0 = (int64_t)(local_a8);
                goto loc_100d08c;
            }
            loc_100d088:
            x0 = (int64_t)(x19);
            loc_100d08c:
            operator_delete@plt(x0);
        }
        loc_100d094:
        x0 = (int64_t)(local_90);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = 1;
        goto loc_100cdb8;
        loc_100cef8:
        sub_100bcd8(this, /* sret_x8= */ &local_28);
        sub_100d254(this, 1, /* sret_x8= */ &local_48);
        if (this != x20) {
            do {
                ((RtObject*)(*(int64_t*)(x19)))->vfunc_35(&local_48);
                x19 = (int64_t)((x19 + 8));
            } while (x20 != x19);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                goto loc_100d080;
            }
            goto loc_100d088;
        }
        goto loc_100d094;
        // 0x100cd50..0x100d254: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 87 basic blocks (9 unwind)
    }

    // vtable[110] @ 0x100bee8 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
        x20 = (int64_t)(this);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_100bf30;
        }
        x21 = 0;
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_100bf30:
                auto call_4_1 = sub_c3e204(arg1);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_c3e258(arg1);
                    if (((call_5_1) & 1) == 0) goto loc_100bf50;
                }
                x21 = 0;
            }
        }
        loc_100bfa4:
        return (((int32_t)x21) & 1);
        loc_100bf50:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto vcall_7_5 = arg1->vfunc_93(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(((int32_t)(vcall_7_5)));
        goto loc_100bfa4;
        // 0x100bee8..0x100bffc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac61d8 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac61d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578260) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieBeachFisherman", call_1_2, g_data_0xac62a8);
            sub_ac6320();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        }
        return x0;
        // 0xac61d8..0xac6240: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac6320 (1708 bytes, 427 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac6320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_8 = "ZombieBeachFisherman";
                x0->vfunc_5(&sso_8, g_data_0xac69d4, 1120, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        if (*(int64_t*)(&g_data_0x2578260) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x260) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieBeachFisherman", call_7_2, g_data_0xac62a8);
            sub_ac6320();
        }
        auto call_8_1 = sub_ac745c(x19);
        auto call_8_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanIntro") + 0xb);
        local_8 = 16;
        *(__int128*)(call_8_2) = *(__int128*)("ZS_FISHERMAN_FishermanIntro");
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_8_2, 27);
        sub_ac7638(call_8_1, 16, &local_8);
        x19 = (int64_t)(call_8_1);
        x20 = (int64_t)(call_8_2);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_10_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_10_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanIdle") + 0xa);
        local_8 = 17;
        *(__int128*)(call_10_2) = *(__int128*)("ZS_FISHERMAN_FishermanIdle");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_10_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 17, &local_8);
        x20 = (int64_t)(call_10_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_12_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_12_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanCast") + 0xa);
        local_8 = 18;
        *(__int128*)(call_12_2) = *(__int128*)("ZS_FISHERMAN_FishermanCast");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_12_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 18, &local_8);
        x20 = (int64_t)(call_12_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_14_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_14_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanWait") + 0xa);
        local_8 = 19;
        *(__int128*)(call_14_2) = *(__int128*)("ZS_FISHERMAN_FishermanWait");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_14_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 19, &local_8);
        x20 = (int64_t)(call_14_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_16_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_16_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanReel") + 0xa);
        local_8 = 20;
        *(__int128*)(call_16_2) = *(__int128*)("ZS_FISHERMAN_FishermanReel");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_16_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 20, &local_8);
        x20 = (int64_t)(call_16_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_18_2) + 0x20) = 0x746e6563;
        *(__int128*)(call_18_2) = *(__int128*)("ZS_FISHERMAN_FishermanAttackAdjacent");
        *(__int128*)((char*)(call_18_2) + 0x10) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanAttackAdjacent") + 0x10);
        local_8 = 21;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_18_2) + 0x24) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_18_2, 36);
        sub_ac7638(x19, 21, &local_8);
        x20 = (int64_t)(call_18_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_20_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xac6320..0xac69cc: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0x100a480 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100a480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BlockoliProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x100a550, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x100a480..0x100a548: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x100a904 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100a904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBlockoli";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x100a9d4, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x100a904..0x100a9cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x100b0ac (1748 bytes, 437 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100b0ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((((int32_t)(arg1)) - 11));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x23 = (int64_t)(&local_88);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf89a0) + (x8 << 2)) + g_data_0x1bf89a0)))))) { // jump table @ 0x1bf89a0
                case 0: goto loc_100b108;
                case 1: goto loc_100b2cc;
                case 2: goto loc_100b4a8;
                case 3: goto loc_100b534;
                case 4: goto loc_100b724;
                case 5: goto loc_100b600;
                case 6: goto loc_100b204;
                case 7: goto loc_100b3bc;
                default: goto loc_100b724;
            }
            loc_100b108:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            x0 = (int64_t)(props_2_1);
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_4_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x20));
            }
            auto vcall_8_1 = this->vfunc_49() /* PlantBlockoli::vfunc_49 */;
            if (((vcall_8_1) & 1) != 0) {
                local_10 = 0;
                local_18 = 0;
                local_10 = 32;
                local_20 = 0;
                local_90 = 0;
                local_98 = 0;
                local_a0 = 0;
                local_a8 = 0;
                std::string sso_10 = "IDLE_WITH_SHIELD";
                local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_9_1 = sub_9dbedc(x20, &sso_10, 0, &local_88);
                x0 = (int64_t)(call_9_1);
                loc_100b700:
                if (((local_10) & 1) == 0) goto loc_100b724;
                auto call_45_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_45_1);
                goto loc_100b724;
            }
            auto vcall_46_1 = x20->vfunc_33();
            x0 = (int64_t)(vcall_46_1);
        }
        loc_100b724:
        return x0;
        loc_100b204:
        PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_10_1);
        x19 = (int64_t)(props_10_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x19));
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 42;
        local_20 = 0;
        local_90 = 0;
        local_98 = 0;
        sso_10 = "PLANTFOOD_SHIELD_LOOP";
        local_a0 = 0;
        local_a8 = 0;
        local_88 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_14_1 = sub_9dbedc(x0, &sso_10, 0, &local_88);
        x0 = (int64_t)(call_14_1);
        goto loc_100b700;
        loc_100b2cc:
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_15_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_17_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x20));
        }
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x100c370);
        local_58 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_21_1 = this->vfunc_49() /* PlantBlockoli::vfunc_49 */;
        auto call_21_2 = sub_100c264(x20, &local_58, (((int32_t)(vcall_21_1)) & 1));
        x0 = (int64_t)(call_21_2);
        goto loc_100b724;
        loc_100b3bc:
        PlantAnimRig* props_22_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_22_1);
        x20 = (int64_t)(props_22_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x20));
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 40;
        local_20 = 0;
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x100c370);
        local_a8 = 1;
        local_88 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sso_10 = "PLANTFOOD_SHIELD_END";
        local_b0 = (int64_t)(g_data_0x103ed3c);
        auto call_26_1 = sub_9dbce4(x0, &sso_10, 0, &local_88);
        x0 = (int64_t)(call_26_1);
        goto loc_100b700;
        loc_100b4a8:
        PlantAnimRig* props_27_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_27_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x20));
        }
        auto vcall_31_1 = this->vfunc_49() /* PlantBlockoli::vfunc_49 */;
        auto call_31_2 = sub_100c52c(x20, (((int32_t)(vcall_31_1)) & 1));
        x0 = (int64_t)(call_31_2);
        goto loc_100b724;
        loc_100b534:
        PlantAnimRig* props_32_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_32_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x20));
        }
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x100c370);
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_36_1 = this->vfunc_49() /* PlantBlockoli::vfunc_49 */;
        auto call_36_2 = sub_100c61c(x20, &local_28, (((int32_t)(vcall_36_1)) & 1));
        x0 = (int64_t)(call_36_2);
        goto loc_100b724;
        loc_100b600:
        PlantAnimRig* props_37_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_37_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        PlantAnimRig* props_39_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_39_1);
        x20 = (int64_t)(props_39_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Blockoli>((void*)(x20));
        }
        local_10 = 44;
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x100c370);
        local_a8 = 1;
        local_88 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sso_10 = "PLANTFOOD_SHIELD_START";
        local_b0 = (int64_t)(g_data_0x103ed3c);
        auto call_43_1 = sub_9dbce4(x0, &sso_10, 0, &local_88);
        x0 = (int64_t)(call_43_1);
        goto loc_100b700;
        // 0x100b0ac..0x100b780: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 55 basic blocks (2 unwind)
    }

    // helper @ 0x100b950 (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100b950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        sub_86f340(sp, 6, arg1, -1, -1);
        x20 = (int64_t)(arg0);
        if (x24 != x19) {
            if (x19 != x24) {
                do {
                    x21 = (int64_t)(*(int64_t*)(x19));
                    if (x21 != 0) {
                        auto call_3_1 = sub_8051ec();
                        auto vcall_3_2 = x21->vfunc_4(call_3_1);
                        auto call_3_3 = sub_c36fe4();
                        auto vcall_3_4 = x21->vfunc_4(call_3_3);
                        bool cond_3 = (((((vcall_3_2) & 1) != 0) ? x21 : 0) == 0);
                        int64_t prev_x21_3 = x21;
                        x21 = (int64_t)(((((vcall_3_4) & 1) != 0) ? x21 : 0));
                        x22 = (int64_t)(((((vcall_3_2) & 1) != 0) ? prev_x21_3 : 0));
                        if (!cond_3) {
                            auto vcall_4_1 = x22->vfunc_52();
                            if (((vcall_4_1) & 1) != 0) goto loc_100ba90;
                        }
                        if (x21 != 0) {
                            auto vcall_6_1 = arg0->vfunc_110(x21);
                            if (((vcall_6_1) & 1) != 0) goto loc_100ba90;
                        }
                    }
                    x19 = (int64_t)((x19 + 8));
                } while (x24 != x19);
                x20 = 0;
                if (x19 != 0) goto loc_100ba54;
                goto loc_100ba60;
            }
        }
        x20 = 0;
        if (x19 != 0) {
            loc_100ba54: // loop header
            operator_delete@plt(x19);
        }
        loc_100ba60: // loop header
        return ((int32_t)x20);
        loc_100ba90:
        x20 = 1;
        if (x19 != 0) goto loc_100ba54;
        goto loc_100ba60;
        // 0x100b950..0x100bac8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x100bac8 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100bac8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        this->vfunc_75(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_75 */;
        auto call_0_2 = sub_86f340(&local_20, 6, &local_10, -1, -1);
        x0 = (int64_t)(call_0_2);
        if (x25 != x21) {
            if (x21 != x25) {
                do {
                    x22 = (int64_t)(*(int64_t*)(x21));
                    if (x22 != 0) {
                        auto call_3_1 = sub_8051ec();
                        auto vcall_3_2 = x22->vfunc_4(call_3_1);
                        x0 = (int64_t)(vcall_3_2);
                        x23 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x22 : 0));
                        if (x22 != 0) goto loc_100bb8c;
                        loc_100bb7c: // loop header
                        if (x23 != 0) goto loc_100bbb0;
                        goto loc_100bbf8;
                    }
                    x23 = 0;
                    if (x22 == 0) goto loc_100bb7c;
                    loc_100bb8c:
                    auto call_7_1 = sub_c36fe4();
                    auto vcall_7_2 = x22->vfunc_4(call_7_1);
                    x0 = (int64_t)(vcall_7_2);
                    x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
                    if (x23 != 0) {
                        loc_100bbb0:
                        auto vcall_8_1 = x23->vfunc_52();
                        x0 = (int64_t)(vcall_8_1);
                        if (((x0) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                if (x22 != 0) goto loc_100bbfc;
                                goto loc_100bc44;
                            }
                            auto call_12_1 = sub_87262c(sret_x8, &local_8);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    loc_100bbf8:
                    if (x22 != 0) {
                        loc_100bbfc:
                        auto vcall_14_1 = this->vfunc_110(x22) /* PlantBlockoli::vfunc_110 */;
                        x0 = (int64_t)(vcall_14_1);
                        if (((x0) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            } else {
                                auto call_17_1 = sub_87262c(sret_x8, &local_8);
                                x0 = (int64_t)(call_17_1);
                            }
                        }
                    }
                    loc_100bc44:
                    x21 = (int64_t)((x21 + 8));
                } while (x25 != x21);
            }
        }
        if (x21 != 0) {
            auto call_21_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x100bac8..0x100bcd8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x100bcd8 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100bcd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        this->vfunc_75(1, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_75 */;
        auto call_0_2 = sub_86f340(&local_20, 6, &local_10, -1, -1);
        x0 = (int64_t)(call_0_2);
        if (x25 != x21) {
            if (x21 != x25) {
                do {
                    x22 = (int64_t)(*(int64_t*)(x21));
                    if (x22 != 0) {
                        auto call_3_1 = sub_8051ec();
                        auto vcall_3_2 = x22->vfunc_4(call_3_1);
                        x0 = (int64_t)(vcall_3_2);
                        x23 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x22 : 0));
                        if (x22 != 0) goto loc_100bd9c;
                        loc_100bd8c: // loop header
                        if (x23 != 0) goto loc_100bdc0;
                        goto loc_100be08;
                    }
                    x23 = 0;
                    if (x22 == 0) goto loc_100bd8c;
                    loc_100bd9c:
                    auto call_7_1 = sub_c36fe4();
                    auto vcall_7_2 = x22->vfunc_4(call_7_1);
                    x0 = (int64_t)(vcall_7_2);
                    x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
                    if (x23 != 0) {
                        loc_100bdc0:
                        auto vcall_8_1 = x23->vfunc_52();
                        x0 = (int64_t)(vcall_8_1);
                        if (((x0) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                if (x22 != 0) goto loc_100be0c;
                                goto loc_100be54;
                            }
                            auto call_12_1 = sub_87262c(sret_x8, &local_8);
                            x0 = (int64_t)(call_12_1);
                        }
                    }
                    loc_100be08:
                    if (x22 != 0) {
                        loc_100be0c:
                        auto vcall_14_1 = this->vfunc_110(x22) /* PlantBlockoli::vfunc_110 */;
                        x0 = (int64_t)(vcall_14_1);
                        if (((x0) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            } else {
                                auto call_17_1 = sub_87262c(sret_x8, &local_8);
                                x0 = (int64_t)(call_17_1);
                            }
                        }
                    }
                    loc_100be54:
                    x21 = (int64_t)((x21 + 8));
                } while (x25 != x21);
            }
        }
        if (x21 != 0) {
            auto call_21_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x100bcd8..0x100bee8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x100c264 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100c264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "ATTACK_START";
        x19 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            sub_5afa28(sp, "ATTACK_SHIELD_START", 19);
        }
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_2_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_2_1)));
        return ((int32_t)x19);
        // 0x100c264..0x100c370: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x100c52c (240 bytes, 60 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100c52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "ATTACK_LOOP";
        x19 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            sub_5afa28(sp, "ATTACK_SHIELD_LOOP", 18);
        }
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_2_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_2_1)));
        return ((int32_t)x19);
        // 0x100c52c..0x100c61c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x100c61c (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100c61c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "ATTACK_END";
        x19 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            sub_5afa28(sp, "ATTACK_SHIELD_END", 17);
        }
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_2_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_2_1)));
        return ((int32_t)x19);
        // 0x100c61c..0x100c724: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x100d254 (716 bytes, 179 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100d254(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        x22 = (int64_t)(call_0_3);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        float fv4_3 = *(float*)((char*)((*(int64_t*)((char*)(x22) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(120)))) + 0x2c);
        s0 = (float)(simd_scvtf(fv4_3)); // 0x100d318
        *(float*)((char*)(sret_x8) + 0x8) = s0;
        memset@plt((sret_x8 + 24), 0, 100);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0x400000000;
        *(int64_t*)(sret_x8) = this->m_plant;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this->m_plant + 272));
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        x0 = (int64_t)((sret_x8 + 96));
        if (x0 != (x22 + 120)) {
            sub_644574(x0, *(int64_t*)((char*)(x22) + 0x78), *(int64_t*)((char*)(x22) + 0x80));
        }
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_1);
        if (((int32_t)x21) == 0) {
            auto call_11_1 = sub_100d520(this);
            sub_764498(sret_x8, 2, *(float*)((char*)(call_11_1) + 0x1c4), 0.0f);
            auto call_11_3 = sub_100d520(this);
            auto call_11_4 = sub_764498(sret_x8, 67, *(float*)((char*)(call_11_3) + 0x1c4), 0.0f);
            x0 = (int64_t)(call_11_4);
        }
        return x0;
        // 0x100d254..0x100d520: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x100d520 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100d520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BlockoliProps>((void*)(x19));
        }
        return x19;
        // 0x100d520..0x100d67c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x100d808 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100d808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Blockoli";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x100d8d8, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x100d808..0x100d8d0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13ac0fc (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ac0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593310));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593310) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Shielded", call_1_2, g_data_0x13ac1cc);
            sub_13ac1d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593310));
        }
        return x0;
        // 0x13ac0fc..0x13ac164: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ac1d4 (200 bytes, 50 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ac1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Shielded";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13ac2a4, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13ac1d4..0x13ac29c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13bb7c8 (176 bytes, 44 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bb7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937c0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, g_data_0x13ba1dc);
                sub_13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsShield", x2, g_data_0x13bb87c);
            sub_13bb8dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937c0));
        }
        return x0;
        // 0x13bb7c8..0x13bb878: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bb8dc (192 bytes, 48 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bb8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsShield";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bb9a4, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bb8dc..0x13bb99c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143a874 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594a18) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("Shield", call_1_2, g_data_0x143a944);
            sub_143a9b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a18));
        }
        return x0;
        // 0x143a874..0x143a8dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143a9b8 (304 bytes, 76 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143a9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShieldProps";
                x0->vfunc_5(sp, g_data_0x143aaf0, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                local_0 = 12;
                local_10 = 0;
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x143abc4, 40, 0);
                x0 = (int64_t)(vcall_6_1);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x143a9b8..0x143aae8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x143b094 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1c) = *(int64_t*)(arg1);
        return;
        // 0x143b094..0x143b0a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b0a0 (40 bytes, 10 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        return sub_143b0c8(arg0);
        // 0x143b0a0..0x143b0c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b0c8 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_143b13c;
            }
        }
        x21 = 0;
        loc_143b13c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x21->vfunc_68(*(int32_t*)((char*)(arg0) + 0x20));
        float fv4_3 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x18)) / *(float*)((char*)(arg0) + 0x1c));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)(((int32_t)((fv4_3 * ((float)((int32_t)(((int32_t)(vcall_4_2)))))))));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) != ((int32_t)(((int32_t)((fv4_3 * ((float)((int32_t)(((int32_t)(x0))))))))))) {
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_9_2 = x20->vfunc_69(*(int32_t*)((char*)(arg0) + 0x24), *(int32_t*)((char*)(arg0) + 0x20));
            x0 = (int64_t)(vcall_9_2);
        }
        return x0;
        // 0x143b0c8..0x143b230: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x143b230 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s1 = 0.0f;
        sub_7ca164(sret_x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x18)), 0.0f); // 0x143b25c
        x22 = (int64_t)((arg0 + 0x18));
        s1 = (float)(*(float*)((arg0 + 0x18)));
        if (*(float*)(x22) > 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), s1); // 0x143b268
            if (*(float*)((char*)(arg1) + 0x8) <= s1) goto loc_143b2a8;
            auto vcall_2_1 = arg0->vfunc_16();
            *(float*)((char*)(sret_x8) + 0x8) = (*(float*)(arg0) + *(float*)((char*)(sret_x8) + 0x8));
            x0 = (int64_t)(vcall_2_1);
            goto loc_143b2bc;
        }
        auto vcall_3_1 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_3_1);
        loc_143b2c0:
        return x0;
        loc_143b2a8:
        auto vcall_4_1 = arg0->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        x22 = (int64_t)((sret_x8 + 8));
        loc_143b2bc:
        *(int32_t*)(x22) = 0;
        goto loc_143b2c0;
        // 0x143b230..0x143b36c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x143b36c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b370
        return (*(float*)((char*)(arg0) + 0x18) > 0.0f);
        // 0x143b36c..0x143b37c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b3ac (52 bytes, 13 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b3b0
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x18) > 0.0f) {
            x0->vfunc_14();
            return 1;
        }
        return 0;
        // 0x143b3ac..0x143b3e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143b414 (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c)); // 0x143b418
        return (*(float*)((char*)(arg0) + 0x18) != *(float*)((char*)(arg0) + 0x1c));
        // 0x143b414..0x143b424: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2486a48) ---
    //   [0] 0x100a834  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x100a9cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1027c24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1027c58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x100acf8  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x100b780  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x100bffc  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x100c004  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x100c14c  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x100cb4c  own implementation (rendered above); introduced by PlantFramework
    //   [50] 0x100cc10  own implementation (rendered above); introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x100d67c  own implementation (rendered above); introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x100c99c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x100ca74  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x100cd50  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x100bee8  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
