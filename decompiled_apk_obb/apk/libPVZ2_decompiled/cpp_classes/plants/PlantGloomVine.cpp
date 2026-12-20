// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGloomVine | VTable: 0x2481018 (121 virtual slots) | type_info 0x24813e0
// C++ name: PlantGloomVine
// Inheritance (RTTI primary bases): PlantGloomVine -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGloomVine : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float f32_10; // +0x10

    // vtable[0] @ 0xfd4dc0 (104 bytes, 26 instructions)
    // strings: ["PlantGloomVine"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588018));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588018) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantGloomVine", call_1_2, g_data_0xfd4e28);
            sub_fd4e68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588018));
        }
        return x0;
        // 0xfd4dc0..0xfd4e28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfd4fd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfd4fd8..0xfd4fe0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025404 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGloomVine;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1025404..0x1025458: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1025458 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGloomVine;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1025458..0x10254b4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfd5618 (2488 bytes, 622 instructions)
    // strings: ["BeetsRadius","BeetsRadiusPlantfood","BoostRadius","MoonFlowerPoweredTilesSubsystem"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_48);
        std::string sso_30 = "BeetsRadius";
        auto call_0_6 = sub_e22fa4(call_0_1, &local_50, &sso_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_0_6 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((this + 24), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x21 = (int64_t)((this + 24));
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_2_3 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
        sso_30 = "BeetsRadiusPlantfood";
        auto call_2_8 = sub_e22fa4(call_2_3, &local_28, &sso_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_2_8 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((this + 32), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x20 = (int64_t)((this + 32));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb8138((x22 + 176), 5, 0, /* sret_x8= */ &local_20);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_20);
        if (x22 != 0) {
            auto call_17_1 = sub_13bc0bc();
            auto vcall_17_2 = x22->vfunc_4(call_17_1);
            x8 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x22 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x21, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb8138((x21 + 176), 5, 1, /* sret_x8= */ &local_10);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        if (x21 != 0) {
            auto call_32_1 = sub_13bc0bc();
            auto vcall_32_2 = x21->vfunc_4(call_32_1);
            x8 = (int64_t)(((((vcall_32_2) & 1) != 0) ? x21 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x20, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_34_4 = sub_fd604c(this);
        x20 = (int64_t)(call_34_4);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_10 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        sub_fd65a0(this, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28)), *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        auto call_36_2 = sub_fd604c(this);
        auto call_36_3 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_48);
        sso_30 = "BoostRadius";
        auto call_36_8 = sub_e8ac6c(call_36_3, sp, &sso_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_36_8 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((this + 48), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x20 = (int64_t)(call_36_2);
        x21 = (int64_t)((this + 48));
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_8af6e8(x21, (x20 + 456));
        auto call_42_3 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_42_3);
        if (((x0) & 1) != 0) {
            auto call_43_1 = sub_ce4d8c();
            x20 = (int64_t)(call_43_1);
            if (*(int64_t*)(&g_data_0x2586ac0) == 0) {
                auto call_44_1 = sub_163a068();
                *(int64_t*)((char*)(x22) + 0xac0) = call_44_1;
                auto call_44_2 = sub_d84eec();
                call_44_1->vfunc_8("MoonFlowerPoweredTilesSubsystem", call_44_2, g_data_0xe886e4);
                sub_e88724();
            }
            auto call_45_1 = sub_aab864(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (call_45_1 + 8));
            sub_14d90fc(&local_30, &local_60);
            sub_14d91c8((this + 40), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 40));
            auto call_49_2 = sub_e88f48(x20, this->m_plant);
            x0 = (int64_t)(call_49_2);
        }
        return x0;
        // 0xfd5618..0xfd5fd0: 622 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 117 basic blocks (33 unwind)
    }

    // vtable[36] @ 0xfd6a60 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)((this + 32));
            x23 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x24 = 12;
            do {
                if (((int32_t)x23) != 11) {
                    if (((int32_t)x23) != 10) {
                        if (((int32_t)x23) != 4) goto loc_fd6b48;
                        auto call_5_1 = sub_fd6ba0(this);
                        x0 = (int64_t)(call_5_1);
                        if (((x0) & 1) == 0) goto loc_fd6b48;
                        auto call_6_1 = sub_fd6874(this, 10);
                        x0 = (int64_t)(call_6_1);
                        goto loc_fd6b48;
                    }
                    auto call_7_1 = sub_fd6df4(this);
                    x0 = (int64_t)(call_7_1);
                    goto loc_fd6b48;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_12_2 = sub_cfb430(x21);
                *(int32_t*)((char*)(this->m_plant) + 0x9c) = ((int32_t)x24);
                x0 = (int64_t)(call_12_2);
                loc_fd6b48:
                bool cond_13 = (((int32_t)x23) != ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
                x23 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
            } while (cond_13);
        }
        return x0;
        // 0xfd6a60..0xfd6ba0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[40] @ 0x10254b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10254b4..0x10254bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfd6848 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 11;
        return call_0_1;
        // 0xfd6848..0xfd6874: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xfd6a00 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return props_0_2->vfunc_33();
        // 0xfd6a00..0xfd6a38: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xfd61a8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_fd604c();
        return call_0_1;
        // 0xfd61a8..0xfd61c0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0xfd67cc (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        auto call_0_1 = sub_fd604c(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_10 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        return sub_fd65a0(this, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28)), *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        // 0xfd67cc..0xfd6848: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xfd63d4 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_fd6444;
            }
        }
        x19 = 0;
        loc_fd6444:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_e88cdc(x19, 0);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xfd63d4..0xfd6498: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[93] @ 0xfd6498 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 40));
            auto call_5_2 = sub_e88f48(x20, this->m_plant);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xfd6498..0xfd6568: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[96] @ 0xfd6a38 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return props_0_1->vfunc_33();
        // 0xfd6a38..0xfd6a60: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xfd61c0 (260 bytes, 65 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fd6230;
            }
        }
        x20 = 0;
        loc_fd6230:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_12718f0(this->m_plant);
        x19 = (int64_t)(this->m_plant);
        if (((call_4_2) & 1) == 0) {
            auto call_5_1 = sub_5d8abc((x19 + 8));
            if (((call_5_1) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0xa4), 0.1f); // 0xfd6260
                if (*(float*)((char*)(x19) + 0xa4) > 0.1f) {
                    auto call_7_1 = sub_e88f48(x20, x19);
                    x0 = (int64_t)(call_7_1);
                    goto loc_fd6284;
                }
            }
        }
        auto call_8_1 = sub_e88cdc(x20, x19);
        x0 = (int64_t)(call_8_1);
        loc_fd6284:
        return x0;
        // 0xfd61c0..0xfd62c4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[103] @ 0xfd62c4 (272 bytes, 68 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_aab660();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 40));
            auto call_5_2 = sub_12718f0(this->m_plant);
            x19 = (int64_t)(this->m_plant);
            if (((call_5_2) & 1) == 0) {
                auto call_6_1 = sub_5d8abc((x19 + 8));
                if (((call_6_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0xa4), 0.1f); // 0xfd6370
                    if (*(float*)((char*)(x19) + 0xa4) > 0.1f) {
                        auto call_8_1 = sub_e88f48(x20, x19);
                        x0 = (int64_t)(call_8_1);
                        goto loc_fd6394;
                    }
                }
            }
            auto call_9_1 = sub_e88cdc(x20, x19);
            x0 = (int64_t)(call_9_1);
        }
        loc_fd6394:
        return x0;
        // 0xfd62c4..0xfd63d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[116] @ 0xfd6568 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_fd65a0(this);
        }
        return x0;
        // 0xfd6568..0xfd65a0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8aed0c (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8aed0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x8aed0c..0x8aed74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8aee1c (352 bytes, 88 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x8af6e8 (44 bytes, 11 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_8af714((arg0 + 376), arg1);
        // 0x8af6e8..0x8af714: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8af714 (256 bytes, 64 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0xb8);
        if (arg0 != arg1) {
            sub_8b0560((arg0 + 192), *(int64_t*)((char*)(arg1) + 0xc0), *(int64_t*)((char*)(arg1) + 0xc8));
        }
        *(uint8_t*)((char*)(arg0) + 0xd8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8)));
        return arg0;
        // 0x8af714..0x8af814: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8b0560 (436 bytes, 109 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b0560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_8b070c;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_8b06f0:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_8b06ec;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_8b06f0;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_8b06ec;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_8b06ec:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_8b06f0;
        loc_8b070c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8b0560..0x8b0714: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xcb8138 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb8138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb813c(arg0);
        // 0xcb8138..0xcb813c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb813c (416 bytes, 104 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb813c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x26) {
            x19 = (int64_t)(((char*)(&local_8) + 32));
            do {
                sub_6226a4(&local_8, x23);
                x24 = 0;
                if (((int32_t)(local_8)) == ((int32_t)x22)) {
                    if (((int32_t)(local_c)) == ((int32_t)x21)) {
                        auto call_4_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(x19);
                            x0 = (int64_t)(call_9_1);
                            if (x24 != 0) goto loc_cb821c;
                        }
                        sub_cb82dc(x0, &local_8);
                        loc_cb821c:
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x19);
                        x24 = 1;
                    }
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_12_1);
                if (((local_10) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_13_1);
                }
                if (((int32_t)x24) != 0) goto loc_cb8264;
                x23 = (int64_t)((x23 + 40));
            } while (x26 != x23);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_cb8264:
        return x0;
        // 0xcb813c..0xcb82dc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xcfab64 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfab64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583568) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentDamageRadius", call_1_2, g_data_0xcfac34);
            sub_cfacf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        }
        return x0;
        // 0xcfab64..0xcfabcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcfacf4 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfacf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentDamageRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0xcfae4c, 336, 0);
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
                std::string sso_0 = "ComponentDamageRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xcfb1c0, 712, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xcfacf4..0xcfae44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcfb430 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1125828(arg0);
        // 0xcfb430..0xcfb434: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_cfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe88724 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("MoonFlowerPoweredTilesSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("MoonFlowerPoweredTilesSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe8880c, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe88724..0xe88804: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe88cdc (228 bytes, 57 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_e89124(arg0, arg1, sp, 1);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x21 << 3)));
                if (x19 != 0) {
                    auto call_3_1 = sub_1102b54();
                    auto vcall_3_2 = x19->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        sub_11038e8(x19);
                        sub_8aeb28(x19);
                    }
                }
                x0 = (int64_t)(local_0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe88cdc..0xe88dc0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe88dc0 (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if (x20 != 0) {
                PlantMoonFlower* cast_vcall_4_1 = rt_dynamic_cast<PlantMoonFlower>((void*)(x20));
                if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) == 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                    if (x20 == 0) goto loc_e88f2c;
                    PlantGloomVine* cast_vcall_8_1 = rt_dynamic_cast<PlantGloomVine>((void*)(x20));
                    if ((((int32_t)((cast_vcall_8_1 != nullptr))) & 1) == 0) goto loc_e88eb0;
                }
                x0 = 1;
                goto loc_e88f30;
            }
        }
        loc_e88f2c:
        x0 = 0;
        loc_e88f30:
        return x0;
        loc_e88eb0:
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        if (x19 != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            if (*(int64_t*)(&g_data_0x2588200) == 0) {
                local_8 = (int64_t)(x2);
                auto call_12_1 = sub_163a068();
                *(int64_t*)((char*)(x21) + 0x200) = call_12_1;
                auto call_12_2 = sub_7c6f38();
                call_12_1->vfunc_8("PlantNoctarineCloud", call_12_2, g_data_0xff2698);
                sub_ff272c();
                x2 = (int64_t)(local_8);
            }
            return ((auto(*)(...))(x2))(x19);
        }
        goto loc_e88f2c;
        // 0xe88dc0..0xe88f48: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xe88f48 (476 bytes, 119 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d12 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_e88dc0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_12718f0(arg1);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                local_10 = 0;
                local_18 = 0;
                sub_e89124(arg0, arg1, &local_10, 0);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xb8))); // 0xe88fd0
                nzcv = arm64_fcmp_nzcv((s2 - (vcall_2_2 + -0.5f)), ((vcall_2_2 + -0.5f) + s2)); // 0xe88fdc
                s0 = (float)(vcall_2_2);
                s1 = (float)((vcall_2_2 + -0.5f));
                s8 = (float)((s2 - (vcall_2_2 + -0.5f)));
                s9 = (float)(((vcall_2_2 + -0.5f) + s2));
                if ((s2 - (s0 + -0.5f)) <= ((s0 + -0.5f) + s2)) goto loc_e8902c;
                loc_e88fe4: // loop header
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    auto call_4_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        loc_e8902c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xbc))); // 0xe8903c
        x19 = (int64_t)(((int32_t)((s0 + s0))));
        x20 = 0;
        s10 = (float)(5.0f);
        s11 = (float)(9.0f);
        s12 = (float)((s0 - s1));
        s13 = (float)((s1 + s0));
        s14 = (float)(1.0f);
        do {
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xe89054
            if (s8 >= 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, s10); // 0xe8905c
                if (s8 < s10) {
                    nzcv = arm64_fcmp_nzcv(s12, s13); // 0xe89064
                    if (s12 > s13) goto loc_e890e4;
                    x22 = (int64_t)(((int32_t)(s8)));
                    x23 = (int64_t)((((int64_t)((uint64_t)(x20) << 32)) >> 29));
                    d15 = (double)(d12);
                    do {
                        nzcv = arm64_fcmp_nzcv(s15, 0.0f); // 0xe89078
                        if (s15 >= 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s15, s11); // 0xe89080
                            if (s15 < s11) {
                                if (*(int64_t*)((char*)(local_10) + x23) == 0) {
                                    auto call_15_1 = sub_ce4d8c();
                                    local_8 = (int64_t)(((int32_t)(((int32_t)(s15)))));
                                    auto call_15_2 = sub_aad8f8(call_15_1, &local_8);
                                    x24 = (int64_t)(((int32_t)(s15)));
                                    if (((call_15_2) & 1) == 0) {
                                        auto call_16_1 = sub_1102b54();
                                        auto call_16_2 = sub_8ae4cc(call_16_1, 66, 1);
                                        sub_1103190(call_16_2, sp);
                                    }
                                }
                            }
                        }
                        nzcv = arm64_fcmp_nzcv((s15 + s14), s13); // 0xe890d0
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x23 = (int64_t)((x23 + 8));
                        s15 = (float)((s15 + s14));
                    } while (s15 <= s13);
                    goto loc_e890e4;
                }
            }
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x19)));
            loc_e890e4:
            nzcv = arm64_fcmp_nzcv((s8 + s14), s9); // 0xe890e8
            s8 = (float)((s8 + s14));
        } while (s8 <= s9);
        goto loc_e88fe4;
        // 0xe88f48..0xe89124: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xe89124 (624 bytes, 156 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e89124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
            nzcv = arm64_fcmp_nzcv(vcall_1_1, 0.0f); // 0xe89174
            s8 = (float)(((vcall_1_1 == 0.0f) ? 2.0f : vcall_1_1)); // 0xe8917c
            *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
            x22 = (int64_t)(((int32_t)(((s8 + s8) * (s8 + s8)))));
            if (((int32_t)(x22)) != 0) {
                sub_1037cec(arg2, ((int32_t)(x22)));
                if (((int32_t)x22) >= 1) goto loc_e891d4;
            }
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            goto loc_e891fc;
        }
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        sub_1037cec(arg2, 45);
        x22 = 45;
        s8 = (float)(0.0f);
        loc_e891d4:
        x8 = 0;
        x9 = (int64_t)(((int32_t)x22));
        do {
            *(int64_t*)((char*)(*(int64_t*)(arg2)) + (x8 << 3)) = 0;
            x8 = (int64_t)((x8 + 1));
        } while (x9 != x8);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        if (arg1 != 0) {
            loc_e891fc:
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))));
            sub_9b1544(&local_8, /* sret_x8= */ &local_28);
            d1 = (double)(simd_add_2s(*(double*)(&local_28), 8.06358400725e-313)); // 0xe8922c
            *(float*)((char*)(&local_28) + 0) = simd_lane_f32(d1, 0);
            d1 = (double)(simd_scvtf_2s(d1)); // 0xe89238
            *(double*)(&local_28) = d1;
            auto call_8_2 = sub_86fae0(&local_10, 16, &local_28, -1, -1, ((s8 * 64.0f) + 20.0f), d1, 64.0f, 20.0f);
            x0 = (int64_t)(call_8_2);
        } else {
            auto call_9_1 = sub_86e940(&local_10, 16);
            x0 = (int64_t)(call_9_1);
        }
        if (x0 != x24) {
            x25 = (int64_t)(((int32_t)((s8 + s8))));
            x26 = (int64_t)(((int32_t)((s8 + -0.5f))));
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_13_1 = sub_1102b54();
                    auto vcall_13_2 = x22->vfunc_4(call_13_1);
                    x0 = (int64_t)(vcall_13_2);
                    if (((x0) & 1) != 0) {
                        if (((int32_t)x19) == 1) {
                            auto call_15_1 = sub_e894dc(x0, x22, arg1);
                            if (((call_15_1) & 1) == 0) goto loc_e8930c;
                        }
                        sub_10b035c(x22, /* sret_x8= */ &local_28);
                        if (arg1 != 0) {
                            auto v17_1 = (((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc)))))) + ((int32_t)(local_28))))) + (((int32_t)((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)))))) + ((int32_t)(local_2c))))) * ((int32_t)x25)));
                            x8 = (int64_t)(v17_1);
                        } else {
                            x8 = (int64_t)((((int32_t)((((int32_t)(local_2c)) * 9))) + ((int32_t)(local_28))));
                        }
                        *(int64_t*)((char*)(*(int64_t*)(arg2)) + (((int64_t)(int32_t)(((int32_t)x8))) << 3)) = x22;
                    }
                }
                loc_e8930c:
                x24 = (int64_t)((x24 + 8));
            } while (x24 != local_18);
            x0 = (int64_t)(local_10);
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return 0;
        // 0xe89124..0xe89394: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xe894dc (632 bytes, 158 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e894dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_20);
        local_18 = (int64_t)(local_20);
        sub_9b1544(&local_18, /* sret_x8= */ sp);
        d0 = (double)(simd_add_2s(*(double*)(&local_0), 8.06358400725e-313)); // 0xe89540
        d9 = (double)(simd_scvtf_2s(d0)); // 0xe89544
        *(float*)((char*)(sp) + 0) = simd_lane_f32(d0, 0);
        local_0 = 0;
        local_8 = 0;
        auto call_0_3 = sub_86fae0(sp, 1, &local_28, -1, -1, 96.0f, 8.06358400725e-313);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg2);
        if (x19 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xbc));
            x22 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xb8));
        } else {
            x21 = -1;
            x22 = -1;
        }
        if (x0 != x23) {
            s10 = (float)(64.0f);
            d11 = (double)(simd_splat_imm(0x3f0000003f000000));
            do {
                x19 = (int64_t)(*(int64_t*)(x23));
                if (x19 != 0) {
                    auto call_6_1 = sub_126b964();
                    auto vcall_6_2 = x19->vfunc_4(call_6_1);
                    x0 = (int64_t)(vcall_6_2);
                    x19 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x19 : 0));
                }
                auto call_7_1 = sub_e88dc0(x0, x19);
                x0 = (int64_t)(call_7_1);
                x24 = (int64_t)(*(int32_t*)((char*)(x19) + 0xb8));
                x25 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
                if (((x0) & 1) != 0) {
                    if (((int32_t)x21) == ((int32_t)x25)) {
                        if (((int32_t)x22) == ((int32_t)x24)) goto loc_e896ac;
                    }
                    auto call_10_1 = sub_12718f0(x19);
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) == 0) {
                        auto vcall_11_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_70();
                        x0 = (int64_t)(vcall_11_1);
                        d8 = (double)(vcall_11_1);
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) & (1ULL << 2)) == 0) {
                            auto vcall_12_1 = x19->vfunc_20(/* sret_x8= */ &local_28);
                            *(double*)((char*)(x19) + 0x58) = *(double*)(&local_28);
                            *(double*)((char*)(x19) + 0x60) = *(double*)(&local_30);
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x0 = (int64_t)(vcall_12_1);
                            d1 = (double)(*(double*)(&local_28));
                            d2 = (double)(*(double*)(&local_30));
                        } else {
                            d1 = (double)(*(double*)((char*)(x19) + 0x58));
                            d2 = (double)(*(double*)((char*)(x19) + 0x60));
                        }
                        d3 = (double)(simd_scvtf_2s(d1)); // 0xe89644
                        d1 = (double)(simd_scvtf_2s(d2)); // 0xe89648
                        double fv14_1 = simd_pack_f32x2(((simd_lane_f32(d1, 0) * s11) + simd_lane_f32(d3, 0)), ((simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)) + simd_lane_f32(d3, 1)));
                        float vl14_2_y = (((simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)) + simd_lane_f32(d3, 1)) - simd_lane_f32(d9, 1));
                        d2 = (double)(simd_fabs_2s(simd_pack_f32x2((((simd_lane_f32(d1, 0) * s11) + simd_lane_f32(d3, 0)) - s9), vl14_2_y))); // 0xe89660
                        nzcv = arm64_fcmp_nzcv(simd_lane_f32(d2, 1), ((s8 * s10) + (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1)))); // 0xe8966c
                        bool cond_14 = (simd_lane_f32(d2, 1) > ((s8 * s10) + (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1))));
                        s0 = (float)((s8 * s10));
                        double prev_d1_14 = d1;
                        d1 = (double)(simd_pack_f32x2((simd_lane_f32(d1, 0) * s11), (simd_lane_f32(d1, 1) * simd_lane_f32(d11, 1))));
                        s3 = (float)((simd_lane_f32(prev_d1_14, 1) * simd_lane_f32(d11, 1)));
                        s4 = (float)(simd_lane_f32(d2, 1));
                        if (!cond_14) {
                            nzcv = arm64_fcmp_nzcv(s2, (s0 + s1)); // 0xe89678
                            if (s2 <= (s0 + s1)) {
                                nzcv = arm64_fcmp_nzcv(s4, s3); // 0xe89680
                                x19 = 0;
                                if (s4 <= s3) goto loc_e896c0;
                                nzcv = arm64_fcmp_nzcv(s2, s1); // 0xe8968c
                                if (s2 <= s1) goto loc_e896c0;
                                float vl18_1_y = ((simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)) * (simd_lane_f32(d2, 1) - simd_lane_f32(d1, 1)));
                                nzcv = arm64_fcmp_nzcv((((s2 - s1) * (s2 - s1)) + vl18_1_y), (s0 * s0)); // 0xe896a4
                                if ((((s2 - s1) * (s2 - s1)) + vl18_1_y) <= (s0 * s0)) goto loc_e89714;
                            }
                        }
                    }
                }
                loc_e896ac:
                x23 = (int64_t)((x23 + 8));
            } while (x23 != local_8);
            x19 = 1;
            loc_e896c0:
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_e896d4;
            goto loc_e896dc;
        }
        x19 = 1;
        if (x0 != 0) {
            loc_e896d4: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e896dc: // loop header
        return ((int32_t)x19);
        loc_e89714:
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) goto loc_e896d4;
        goto loc_e896dc;
        // 0xe894dc..0xe89754: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0xe89ee8 (196 bytes, 49 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e89ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMoonFlower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe89fb4, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe89ee8..0xe89fac: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe8ac6c (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8ac6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_8aed0c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe8ac6c..0xe8ad28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xfd4a1c (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fd4a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GloomVineProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfd4ae8, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfd4a1c..0xfd4ae0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfd4e68 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fd4e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGloomVine";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfd4fe0, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfd4e68..0xfd4f2c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfd604c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fd604c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GloomVineProps>((void*)(x19));
        }
        return x19;
        // 0xfd604c..0xfd61a8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfd65a0 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fd65a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_fd6610;
            }
        }
        x19 = 0;
        loc_fd6610:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb8138((x20 + 176), 5, 0, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_13_1 = sub_13bc0bc();
            auto vcall_13_2 = x20->vfunc_4(call_13_1);
            x8 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x19, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0xfd65a0..0xfd67cc: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xfd6874 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fd6874(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((int32_t)(x1)) != 4) {
            if (((int32_t)x1) != 10) goto loc_fd6978;
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            props_2_1->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_6_2);
            goto loc_fd6978;
        }
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c();
        auto vcall_7_2 = props_7_1->vfunc_33();
        x0 = (int64_t)(vcall_7_2);
        loc_fd6978:
        return x0;
        // 0xfd6874..0xfd6a00: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xfd6ba0 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fd6ba0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        local_18 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 24));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_fd6c24;
            }
        }
        x21 = 0;
        loc_fd6c24:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21->vfunc_19(&local_18);
        local_0 = 0;
        local_8 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_18(sp);
        if (x20 == x8) {
            x0 = (int64_t)(local_0);
            if (x0 == local_8) goto loc_fd6d68;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_10); // 0xfd6d14
        x0 = (int64_t)(local_0);
        x19 = (int64_t)((((TimeMgr*)(x21))->m_curTime >= this->f32_10));
        if (x0 != 0) {
            loc_fd6d20: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_fd6d2c: // loop header
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        return ((int32_t)x19);
        loc_fd6d68:
        x19 = 0;
        if (x0 != 0) goto loc_fd6d20;
        goto loc_fd6d2c;
        // 0xfd6ba0..0xfd6df4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xfd6df4 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fd6df4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fd6e64;
            }
        }
        x20 = 0;
        loc_fd6e64:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_cfb430(x20);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 12;
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xfd6df4..0xfd6ec0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xff272c (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff272c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantNoctarineCloud";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xff27fc, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff272c..0xff27f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1037cec (376 bytes, 94 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_1037e48;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1037dc0;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_1037e40;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_1037dc4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_1037e28:
        return x0;
        loc_1037dc0:
        x26 = 0x1fffffffffffffff;
        loc_1037dc4:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_1037dd0: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1037e28;
        loc_1037e40:
        x23 = 0;
        goto loc_1037dd0;
        loc_1037e48:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1037cec..0x1037e64: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1102b54 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1102b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b1c0) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("GridSquareMoonFlowerGlow", call_1_2, g_data_0x1102c24);
            sub_1102c64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b1c0));
        }
        return x0;
        // 0x1102b54..0x1102bbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1102c64 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1102c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridSquareMoonFlowerGlow") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridSquareMoonFlowerGlow");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1102e14, 144, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1102c64..0x1102d44: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1103190 (236 bytes, 59 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1103190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x7c)) = *(int64_t*)(arg1);
        sub_9b1544((arg0 + 0x7c), /* sret_x8= */ &local_20);
        auto v0_2 = (((int32_t)(local_20)) + ((int32_t)(((int32_t)(((((int32_t)(local_28)) >= 0) ? ((int32_t)(local_28)) : (((int32_t)(local_28)) + 1))))) >> 1));
        auto v0_3 = (((int32_t)(local_24)) + ((int32_t)(((int32_t)(((((int32_t)(local_2c)) >= 0) ? ((int32_t)(local_2c)) : (((int32_t)(local_2c)) + 1))))) >> 1));
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)(v0_2)))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v0_3)))));
        sub_110327c(arg0, ((float)((int32_t)(((int32_t)(v0_2))))), ((float)((int32_t)(((int32_t)(v0_3))))), 0.0f, /* sret_x8= */ &local_8);
        sub_14d90fc(&local_30, &local_8);
        sub_14d91c8((arg0 + 136), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_9 = sub_628058(arg0, &local_10);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x1103190..0x110327c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x110327c (624 bytes, 156 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        *(float*)(&local_28) = farg2;
        auto call_0_1 = sub_ce4d8c(arg0);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x258b1b8) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b1b8) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("MoonFlowerGlowAnimEffect", call_1_2, g_data_0x1102794);
            sub_11027e4();
        }
        sub_aa1efc(x21);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 84;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_2_4);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x21, x22, 0);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        sub_11034f8(x0, x21);
        sub_ac46dc(x21, &local_20, -1);
        sub_12325f8(x21, 1);
        auto call_8_4 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x80), 0);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_8_4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_8_9 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_9);
        return x0;
        // 0x110327c..0x11034ec: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x11036a8 (576 bytes, 144 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11036a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        *(float*)(&local_28) = farg2;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(&g_data_0x258b1b8) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b1b8) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("MoonFlowerGlowAnimEffect", call_1_2, g_data_0x1102794);
            sub_11027e4();
        }
        sub_aa1efc(x20);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 84;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MOONFLOWER_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_2_4);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 6;
        sub_1232824(x20, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac46dc(x20, &local_20, -1);
        sub_12325f8(x20, 1);
        auto call_10_3 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x80), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_10_3));
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0x11036a8..0x11038e8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x11038e8 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11038e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 136));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x118))) != 0) {
                    auto call_11_1 = sub_11036a8(arg0, *(double*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg0) + 0x20));
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x11038e8..0x1103a2c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13bc0bc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937d0) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PowerPropsDamageRadius", x2, g_data_0x13bc170);
            sub_13bc1b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        }
        return x0;
        // 0x13bc0bc..0x13bc16c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc1b0 (192 bytes, 48 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsDamageRadius";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bc3c0, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc1b0..0x13bc270: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2481018) ---
    //   [0] 0xfd4dc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfd4fd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025404  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1025458  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfd5618  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xfd6a60  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x10254b4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfd6848  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfd6a00  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0xfd61a8  own implementation (rendered above); introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0xfd67cc  own implementation (rendered above); introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xfd63d4  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0xfd6498  own implementation (rendered above); introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xfd6a38  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xfd61c0  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0xfd62c4  own implementation (rendered above); introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xfd6568  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
