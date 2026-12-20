// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBrambleBush | VTable: 0x2444810 (121 virtual slots) | type_info 0x2487170
// C++ name: PlantBrambleBush
// Inheritance (RTTI primary bases): PlantBrambleBush -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBrambleBush : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_20; // +0x20
    int32_t i32_24; // +0x24
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x100e444 (104 bytes, 26 instructions)
    // strings: ["PlantBrambleBush"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25882e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25882e0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantBrambleBush", call_1_2, g_data_0x100e4ac);
            sub_100e51c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25882e0));
        }
        return x0;
        // 0x100e444..0x100e4ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x100e5dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x100e5dc..0x100e5e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x100eb48 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBrambleBush;
        sub_100ec00(this);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_100ebb8;
            }
            x0 = (int64_t)(x21);
            loc_100ebb8:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x100eb48..0x100ec00: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x100ecc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantBrambleBush_vfunc_2_0x100eb48(this);
        return operator_delete@plt(this);
        // 0x100ecc8..0x100ecec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x100f7b0 (332 bytes, 83 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        if (this->ptr_28 == this->ptr_30) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c();
            props_1_1->vfunc_33();
        }
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_2_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 1) {
            *(double*)((x0 + 588)) = 5e-324;
        }
        auto call_4_1 = sub_100f654(this);
        sub_100fb34(this, *(int32_t*)((char*)(call_4_1) + 0x1c4));
        this->i32_14 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_20 = 0;
        this->i32_24 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x100f494);
        auto call_6_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35750, &local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x100f7b0..0x100f8fc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1010974 (56 bytes, 14 instructions)
    // floats: [800]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_30 == x0->ptr_28) {
            return PlantFramework_vfunc_12_0x7c94b4();
        }
        return sub_abb938(409000, *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0xb8), ((int32_t)((800.0f - *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)))), (800.0f - *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)), *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18));
        // 0x1010974..0x10109ac: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x100ecec (580 bytes, 145 instructions)
    // strings: ["Play_Plant_Bramblebush_Attack_End","Play_Plant_Bramblebush_Plantfood_End"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_100ef30(this);
        sub_100ec00(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x20) = 100;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("Play_Plant_Bramblebush_Attack_End");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Play_Plant_Bramblebush_Attack_End") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_2_3 = sub_5c85d8();
        sub_a38a14(x20, sp, call_2_3, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_6_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_1);
        *(int32_t*)((char*)(call_6_1) + 0x20) = 0x646e455f;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("Play_Plant_Bramblebush_Plantfood_End");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Play_Plant_Bramblebush_Plantfood_End") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x24) = 0;
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_6_3 = sub_5c85d8();
        auto call_6_4 = sub_a38a14(x20, sp, call_6_3, 0.0f);
        x0 = (int64_t)(call_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x100ecec..0x100ef30: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[36] @ 0x100fc4c (1128 bytes, 282 instructions)
    // strings: ["ATTACK_END","onAnimStoppedCallback"]
    // floats: [5e-324,5e-324]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 11) {
            if (((int32_t)x8) != 10) {
                if (((int32_t)x8) != 4) goto loc_100fe70;
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0) goto loc_100fe70;
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc3))) != 0) goto loc_100fe70;
                auto call_5_1 = sub_5d8abc((x0 + 8));
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) == 0) goto loc_100fe70;
                auto call_6_1 = sub_127c2c0(this->m_plant);
                x0 = (int64_t)(call_6_1);
                if (((x0) & 1) != 0) goto loc_100fe70;
                auto call_7_1 = sub_100ec00(this);
                x0 = (int64_t)(call_7_1);
                if (this->ptr_28 == this->ptr_30) goto loc_100fe94;
                loc_100fccc: // loop header
                if (((int32_t)(this->i32_10)) >= 1) goto loc_100fea4;
                goto loc_100fe70;
            }
            x20 = (int64_t)(this->ptr_28);
            x21 = (int64_t)(this->ptr_30);
            if (x20 == x21) goto loc_100fe68;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x20);
                sub_1010250(this, &local_48);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            auto call_12_1 = sub_1010754(this);
            x0 = (int64_t)(call_12_1);
            goto loc_100fe70;
        }
        PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c();
        std::string sso_30 = "ATTACK_END";
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_60, &local_28, &sso_8);
        sub_9dbdb8(props_13_1, &sso_30, 0, &local_60);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        if (this->ptr_28 == this->ptr_30) {
            PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c();
            props_20_1->vfunc_33();
        }
        PlantAnimRig* props_21_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_21_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 1) {
            *(double*)((x0 + 588)) = 5e-324;
        }
        loc_100fe70: // loop header
        return x0;
        loc_100fe68:
        *(int32_t*)((char*)(x0) + 0x9c) = 11;
        goto loc_100fe70;
        loc_100fe94:
        x8 = (int64_t)(this->i32_10);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) < 1) goto loc_100fe70;
            loc_100fea4:
            *(double*)(&local_8) = 5e-324;
            this->vfunc_74(0, /* sret_x8= */ &local_30) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_30, 0, &local_8, /* sret_x8= */ &local_58) /* PlantFramework::vfunc_21 */;
            auto call_28_3 = sub_5d8abc(&local_58);
            if (((call_28_3) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_58);
                sub_10100dc(this, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                sub_100f8fc(this, 10);
                sub_100f654(this);
                x21 = (int64_t)(call_29_7);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
                auto call_33_2 = sub_1366e28((x20 + 520), x21);
                if (((call_33_2) & 1) != 0) {
                    sub_100fb34(this, (((int32_t)(this->i32_10)) - 1));
                }
            }
            auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
            x0 = (int64_t)(call_35_1);
            goto loc_100fe70;
        }
        auto call_36_1 = sub_1273244(this->m_plant, 0x800000000, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_100fccc;
        // 0x100fc4c..0x10100b4: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (7 unwind)
    }

    // vtable[40] @ 0x1010ef8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1010ef8..0x1010f00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x1010b64 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1010bb4(this);
        auto call_0_2 = sub_100f654(this);
        sub_100fb34(this, *(int32_t*)((char*)(call_0_2) + 0x1c4));
        if (this->ptr_28 != this->ptr_30) {
            sub_100f8fc(this, 10);
        }
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0x1010b64..0x1010bb4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x1010e8c (108 bytes, 27 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        if (this->ptr_28 == this->ptr_30) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c();
            props_1_1->vfunc_33();
        }
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
        x0 = (int64_t)(props_2_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 1) {
            *(double*)((x0 + 588)) = 5e-324;
        }
        return x0;
        // 0x1010e8c..0x1010ef8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x10117e4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_30 == x0->ptr_28) {
            return (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x9c))) != 4);
        }
        return 1;
        // 0x10117e4..0x101180c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1027e60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1027e60..0x1027e68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1011080 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto call_3_1 = sub_bc1444();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        sub_c3e730(arg1, this->m_plant);
                        auto call_4_2 = sub_100fb34(this, (((int32_t)(this->i32_10)) - 1));
                        x0 = (int64_t)(call_4_2);
                        if (this->ptr_28 != this->ptr_30) {
                            loc_1011118: // loop header
                            if (((int32_t)(this->i32_10)) > 0) {
                                loc_1011138:
                                return x0;
                            }
                            goto loc_1011148;
                        }
                        x8 = (int64_t)(this->i32_10);
                        if (((int32_t)(x8)) == 0) goto loc_1011160;
                        if (((int32_t)x8) <= 0) goto loc_1011148;
                        goto loc_1011138;
                    }
                }
            }
        }
        loc_1011148:
        return PlantFramework_vfunc_81_0x7c8e18(this, arg1);
        loc_1011160:
        auto call_11_1 = sub_1273244(this->m_plant, 0x800000000, 0);
        x0 = (int64_t)(call_11_1);
        goto loc_1011118;
        // 0x1011080..0x1011174: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x1011a2c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_100ef30(this);
        return sub_100ec00(this);
        // 0x1011a2c..0x1011a50: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x100efd4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_100ef30(this);
        return sub_100ec00(this);
        // 0x100efd4..0x100eff8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x101180c (544 bytes, 136 instructions)
    // strings: ["ATTACK_START","ATTACK_LOOP","onAnimStoppedCallback"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "ATTACK_START", 12);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                std::string sso_28 = "ATTACK_LOOP";
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_20, &local_18);
                std::string sso_0 = "onAnimStoppedCallback";
                sub_ae3d18(&local_40, &local_20, sp);
                sub_9dbfb0(props_2_1, &sso_28, 0, &local_40);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_8_1);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                    *(double*)((x0 + 588)) = 7e-323;
                }
            }
        }
        return x0;
        // 0x101180c..0x1011a2c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[104] @ 0x10117dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10117dc..0x10117e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0x1010f00 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e8cc(arg1);
            if (((call_1_1) & 1) != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                x23 = (int64_t)(this->m_plant);
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_1010f60;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_1010f60:
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 272));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        auto vcall_6_5 = arg1->vfunc_93(&local_10);
                        if (((vcall_6_5) & 1) != 0) {
                            auto call_7_1 = sub_c4d588(arg1);
                            if (((call_7_1) & 1) == 0) goto loc_1010fe0;
                        }
                        x19 = 1;
                        goto loc_1010ff8;
                    }
                }
            }
        }
            loc_1011024:
        x0 = 0;
        loc_1010fc8: // loop header
        return x0;
        loc_1010fe0:
        auto call_12_1 = sub_100f654(this);
        auto call_12_2 = sub_1366d8c((call_12_1 + 480), arg1);
        x19 = (int64_t)(((int32_t)(call_12_2)));
        loc_1010ff8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)((((int32_t)((((int32_t)x19) ^ 1))) & 1));
            goto loc_1010fc8;
        }
        goto loc_1011024;
        // 0x1010f00..0x1011058: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c85d8 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c85d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c85d8..0x5c85dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x871580 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_ClosestByPoint;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871580..0x87159c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x87159c (424 bytes, 106 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87159c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_871624;
            }
        }
        x20 = 0;
        loc_871624:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, arg2, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x20_4) + 0x1c));
        s9 = (float)(*(float*)((char*)(prev_x20_4) + 0x20));
        s10 = (float)(*(float*)((char*)(prev_x20_4) + 0x18));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_871680;
            }
        }
        x19 = 0;
        loc_871680:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto v8_2 = ((int32_t)(fabsf((*(float*)((char*)(x19) + 0x18) - ((float)((int32_t)(((int32_t)((((int32_t)x23) * 76))))))))));
        s11 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x23) * 76)))))));
        if (((int32_t)(((int32_t)(fabsf((s10 - ((float)((int32_t)(((int32_t)((((int32_t)x24) << 6)))))))))))) == ((int32_t)(v8_2))) {
        }
        x0 = (int64_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))));
        return x0;
        // 0x87159c..0x871744: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x9e21dc (324 bytes, 81 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e21dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e224c;
            }
        }
        x20 = 0;
        loc_9e224c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e22dc;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e22dc;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e22dc:
        return x0;
        // 0x9e21dc..0x9e2320: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa391d4 (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a391d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_a39220:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a39294;
                    loc_a39260: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_a392a4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_a392a4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a392ac;
                    goto loc_a392b8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_a39260;
            loc_a39294:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_a392c8;
            x20 = (int64_t)(x22);
            goto loc_a3921c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_a392d0:
        return x20;
        loc_a3921c: // loop header
        x22 = (int64_t)(x8);
        goto loc_a39220;
        loc_a392a4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_a392ac:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_a3921c;
        }
        loc_a392b8:
        *(int64_t*)(arg1) = x22;
        goto loc_a392d0;
        loc_a392c8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_a392d0;
        // 0xa391d4..0xa392ec: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xbc1444 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc1444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257e3c0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombiePirateBarrel", call_1_2, g_data_0xbc1514);
            sub_bc1584();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3c0));
        }
        return x0;
        // 0xbc1444..0xbc14ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbc1584 (888 bytes, 222 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc1584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombiePirateBarrel";
                x0->vfunc_5(&sso_28, g_data_0xbc1904, 1120, 0);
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
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x257e3c0) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x3c0) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombiePirateBarrel", call_7_2, g_data_0xbc1514);
            sub_bc1584();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_10 = 0;
        local_10 = 30;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        std::string sso_10 = "ZS_B_BarrelIdle";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_10 = 30;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_10 = "ZS_B_BarrelRoll";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        auto call_12_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xbc1584..0xbc18fc: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xc3f174 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x220)) {
            do {
                if (((int32_t)x21) == 0) goto loc_c3f294;
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                if (((int32_t)(x8)) == 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x23 == 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                        *(int64_t*)((char*)(x22) + 0x10) = x23;
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x5c));
                }
                if ((((int32_t)x8) & ((int32_t)x21)) != 0) goto loc_c3f294;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        x0 = 0;
        loc_c3f298:
        return x0;
        loc_c3f294:
        x0 = 1;
        goto loc_c3f298;
        // 0xc3f174..0xc3f2e4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc48964 (676 bytes, 169 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c48964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x21 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        if (x20 != x26) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x38));
                if (((int32_t)(x8)) != 0) {
                    if ((((int32_t)x8) & ((int32_t)x21)) != 0) goto loc_c48a94;
                    goto loc_c48af4;
                }
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x24 == 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve((x23 + 24));
                    *(int64_t*)((char*)(x23) + 0x10) = x24;
                }
                if ((((int32_t)(*(int32_t*)((char*)(x24) + 0x5c))) & ((int32_t)x21)) != 0) {
                    loc_c48a94:
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x34))) == 0) goto loc_c48b14;
                }
                loc_c48af4:
                x23 = 1;
                loc_c48af8: // loop header
                if ((((int32_t)x23) & 1) == 0) goto loc_c48b90;
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        x22 = 0;
        loc_c48b90:
        return x22;
        loc_c48b14:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_28_2 = x22->vfunc_14(arg2);
        x22 = (int64_t)(vcall_28_2);
        x23 = 0;
        goto loc_c48af8;
        // 0xc48964..0xc48c08: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0xdec4ec (520 bytes, 130 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_dec660;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_dec598;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_dec598:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_dec5a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_dec600;
            }
            x24 = (int64_t)(x23);
            loc_dec600:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_dec660:
        x19 = 0;
        goto loc_dec5a4;
        // 0xdec4ec..0xdec6f4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xee49a8 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee49a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_ee49fc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_ee4a00;
        }
        return x0;
        loc_ee49fc:
        x0 = (int64_t)(x21);
        loc_ee4a00:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xee49a8..0xee4a14: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x100dc4c (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100dc4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BrambleBushProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x100de34, 560, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x100dc4c..0x100dd0c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x100e51c (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100e51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBrambleBush";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x100e5e4, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x100e51c..0x100e5dc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x100ec00 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100ec00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        x21 = (int64_t)(this->ptr_30);
        if (x0->ptr_28 != x0->ptr_30) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                sub_100f35c(this, sp);
                auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_1_4);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_28);
            x21 = (int64_t)(this->ptr_30);
            if (x21 != x20) {
                do {
                    auto call_3_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_3_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_30 = x20;
        return x0;
        // 0x100ec00..0x100ecc8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x100ef30 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100ef30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        x22 = (int64_t)(this->ptr_30);
        if (x0->ptr_28 != x0->ptr_30) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                sub_100eff8(this, sp);
                auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_1_4);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0x100ef30..0x100efd4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x100eff8 (868 bytes, 217 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100eff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_5_2 = x21->vfunc_97(0);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                sub_100f654(arg0);
                x22 = (int64_t)(call_6_2);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_6a0ba4(x22, *(float*)((char*)(x21) + 0x1c8));
                *(float*)(&local_8) = call_10_2;
                *(float*)(&local_c) = s1;
                *(float*)(&local_10) = s2;
                d8 = (double)(call_10_2);
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x22) + 0x18)); // 0x100f170
                x0 = (int64_t)(call_14_1);
                if (s8 > *(float*)((char*)(x22) + 0x18)) {
                    auto call_15_1 = sub_ce4d8c();
                    auto call_15_2 = sub_69e624();
                    sub_aab864(call_15_1, call_15_2);
                    x23 = (int64_t)(call_15_4);
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    sub_14d90e4(&local_20, 0);
                    local_38 = 0;
                    local_28 = 0;
                    auto call_19_3 = sub_69f640(x22, x20, &local_8, &local_20, 0, *(int64_t*)((char*)(arg0) + 0x8), *(float*)((char*)(x21) + 0x1cc), *(float*)((char*)(x21) + 0x1d0));
                    x19 = (int64_t)(((int32_t)(call_19_3)));
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_21_1);
                    if ((((int32_t)x19) & 1) != 0) {
                        auto vcall_22_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                        x0 = (int64_t)(vcall_22_1);
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                        x19 = (int64_t)(*(int64_t*)(0x2513070));
                        x20 = (int64_t)(*(int64_t*)(vcall_22_1));
                        x21 = (int64_t)(*(int64_t*)((char*)(vcall_22_1) + 0x8));
                        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                            do {
                                auto vcall_23_1 = x20->vfunc_5(0);
                                x0 = (int64_t)(vcall_23_1);
                                x20 = (int64_t)((x20 + 48));
                            } while (x21 != x20);
                            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                        }
                        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                        if ((((int32_t)x8) - 1) == 0) {
                            auto call_26_1 = sub_96c98c(x19);
                            x0 = (int64_t)(call_26_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0x100eff8..0x100f35c: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x100f35c (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100f35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 68);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_9_2 = sub_c4bbb4(x19, 0);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0x100f35c..0x100f494: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x100f654 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100f654(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BrambleBushProps>((void*)(x19));
        }
        return x19;
        // 0x100f654..0x100f7b0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x100f8fc (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100f8fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 10) {
            if (((int32_t)x1) != 4) goto loc_100fa8c;
            if (this->ptr_28 == this->ptr_30) {
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                props_3_1->vfunc_33();
            }
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
            x0 = (int64_t)(props_4_1);
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 1) goto loc_100fa8c;
            d0 = (double)(5e-324);
            goto loc_100fa84;
        }
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c();
        std::string sso_28 = "ATTACK_START";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimStoppedCallback";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(props_6_1, &sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_12_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            d0 = (double)(7e-323);
            loc_100fa84:
            *(double*)((x0 + 588)) = d0;
        }
        loc_100fa8c:
        return x0;
        // 0x100f8fc..0x100fb34: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x100fb34 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_100fb34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        this->i32_10 = ((int32_t)(((int32_t)(arg1))));
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(props_0_1);
        PlantAnimRig_BrambleBush* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_BrambleBush>((void*)(x21));
        *(int32_t*)((char*)cast_vcall_2_1 + 0x424) = ((int32_t)x20);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_2_2);
        if (x19 != 0) {
            PlantAnimRig_BrambleBush* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_BrambleBush>((void*)(x19));
        }
        return sub_10109ac();
        // 0x100fb34..0x100fc4c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x10100dc (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_10100dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)(this->ptr_30);
            if (x21 != this->ptr_38) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                this->ptr_30 = (this->ptr_30 + 8);
            } else {
                sub_dec4ec((this + 40), arg1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            sub_10111e8(call_4_2, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_1011328(this, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_4_9 = sub_100f654(this);
            x0 = (int64_t)(call_4_9);
            x20 = (int64_t)(call_4_9);
            x21 = (int64_t)TimeMgr::GetInstance();
            this->f32_20 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1d4));
        }
        return x0;
        // 0x10100dc..0x1010250: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1010250 (1284 bytes, 321 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1010250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_5d8abc(&local_18);
        x19 = (int64_t)(this);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            local_8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
            auto call_5_2 = sub_100f654(this);
            x20 = (int64_t)(call_5_2);
            s8 = (float)((*(float*)((char*)(this->m_plant) + 0x18) + 0.0f));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25882f0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10106c4;
            loc_1010338: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_8), s8); // 0x1010350
            s11 = (float)(((*(float*)(&local_8) > s8) ? -1.0f : 1.0f)); // 0x1010358
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(-1.0f);
            s10 = (float)(*(float*)(&local_8));
            s12 = (float)(*(float*)(&g_data_0x25882e8));
            if (x19 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x20) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_7_1);
            }
            nzcv = arm64_fcmp_nzcv(s10, s8); // 0x1010398
            nzcv = arm64_fcmp_nzcv(s11, 0.0f); // 0x10103a4
            nzcv = arm64_fcmp_nzcv((s10 + ((s12 * s11) * *(float*)((char*)(x19) + 0x28))), s8); // 0x10103b0
            *(float*)(&local_8) = (s10 + ((s12 * s11) * *(float*)((char*)(x19) + 0x28)));
            x8 = (int64_t)((s10 > s8));
            x9 = (int64_t)(((s10 + ((s12 * s11) * *(float*)((char*)(x19) + 0x28))) < s8));
            if ((((int32_t)((((int32_t)((s11 > 0.0f))) & ((int32_t)(((s10 + ((s12 * s11) * *(float*)((char*)(x19) + 0x28))) > s8)))))) & 1) == 0) {
                if (((int32_t)((((int32_t)x8) & ((int32_t)x9)))) == 0) {
                    auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &local_18, /* sret_x8= */ &local_20);
                    auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x19 = (int64_t)(call_10_1);
                    if (((call_10_3) & 1) != 0) goto loc_1010488;
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 == 0) goto loc_1010488;
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x19 = (int64_t)(call_12_1);
                    goto loc_101048c;
                }
            }
            *(float*)(&local_8) = s8;
            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_c420d0(x19, 69);
            loc_10104b0:
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_8), s8); // 0x10104b4
            s0 = (float)(*(float*)(&local_8));
            if (s0 != s8) {
                auto call_21_1 = sinf@plt((s0 + s0));
                s8 = (float)((((call_21_1 + s9) * 0.5f) * 10.0f));
            } else {
                auto call_22_1 = sub_14ceebc();
                auto v22_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_22_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v22_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_22_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v22_4 = *(int64_t*)((char*)(call_22_1) + (((*(int64_t*)((char*)(call_22_1) + 0x1380) + 1) - (((uint64_t)(v22_2) >> 1) * 624)) << 3));
                auto v22_5 = *(int64_t*)((char*)(call_22_1) + (((*(int64_t*)((char*)(call_22_1) + 0x1380) + 397) - (((uint64_t)(v22_3) >> 1) * 624)) << 3));
                auto v22_6 = ((v22_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v22_4)) & 1)))) & 0x9908b0df) ^ v22_5) ^ ((uint64_t)(v22_6) >> 1));
                *(int64_t*)((char*)(call_22_1) + 0x1380) = ((*(int64_t*)((char*)(call_22_1) + 0x1380) + 1) - (((uint64_t)(v22_2) >> 1) * 624));
                auto v22_7 = (((uint64_t)(*(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v22_8 = (0x9d2c5680 & ((v22_7 ^ *(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3))) << 7));
                auto v22_9 = (0xefc60000 & ((v22_8 ^ (v22_7 ^ *(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)))) << 15));
                auto v22_10 = (v22_9 ^ (v22_8 ^ (v22_7 ^ *(int64_t*)((char*)(call_22_1) + (*(int64_t*)((char*)(call_22_1) + 0x1380) << 3)))));
                float fv22_11 = (-(((((float)((uint64_t)((v22_10 ^ ((uint64_t)(v22_10) >> 18))))) * 2.3283064e-10f) * 10.0f) + 0.0f));
                s8 = (float)(fv22_11);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            s9 = (float)(*(float*)(&local_10));
            if (x19 == 0) {
                auto call_24_1 = operator_new@plt(104);
                memset@plt(call_24_1, 0, 104);
                *(int64_t*)((char*)(x20) + 0x10) = call_24_1;
                *(int64_t*)(call_24_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_24_1);
            }
            nzcv = arm64_fcmp_nzcv((((s8 - s9) * *(float*)((char*)(x19) + 0x28)) * 10.0f), 0.0f); // 0x101060c
            s1 = (float)((((((s8 - s9) * *(float*)((char*)(x19) + 0x28)) * 10.0f) >= 0.0f) ? 0.0f : (((s8 - s9) * *(float*)((char*)(x19) + 0x28)) * 10.0f))); // 0x1010610
            nzcv = arm64_fcmp_nzcv((((s8 - s9) * *(float*)((char*)(x19) + 0x28)) * 10.0f), -10.0f); // 0x1010614
            s0 = (float)((((((s8 - s9) * *(float*)((char*)(x19) + 0x28)) * 10.0f) > -10.0f) ? s1 : -10.0f)); // 0x1010618
            *(float*)(&local_10) = s0;
            auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90(s0, s1, 10.0f, 0.0f);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, &local_18, /* sret_x8= */ &local_20);
            auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x19 = (int64_t)(call_25_1);
            if (((call_25_3) & 1) == 0) {
                auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_26_1)));
                x0 = (int64_t)(call_26_2);
                if (x0 != 0) {
                    auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x19 = (int64_t)(call_27_1);
                    goto loc_1010670;
                }
            }
            x19 = 0;
            loc_1010670:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19->vfunc_13(&local_8);
        }
        auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_30_1);
        return x0;
        loc_1010488:
        x19 = 0;
        loc_101048c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_c40cc0(x19, 69, 0, 3.4028235e+38f, 0.0f);
        goto loc_10104b0;
        loc_10106c4:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x25882f0);
        if (((int32_t)(call_32_1)) == 0) goto loc_1010338;
        *(float*)(&g_data_0x25882e8) = (*(float*)((char*)(x20) + 0x1d8) * 64.0f);
        __cxa_guard_release@plt(g_data_0x25882f0, (*(float*)((char*)(x20) + 0x1d8) * 64.0f), 64.0f);
        goto loc_1010338;
        // 0x1010250..0x1010754: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (11 unwind)
    }

    // helper @ 0x1010754 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1010754(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_24); // 0x10107d0
        if (((TimeMgr*)(x21))->m_curTime >= this->f32_24) {
            this->vfunc_58((((int32_t)x20) & 1)) /* PlantFramework::vfunc_58 */;
            x22 = (int64_t)(call_3_4);
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            auto v7_2 = (*(int64_t*)((char*)(x22) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) & 1)))) * (uint64_t)(uint32_t)(120)));
            sub_1272014(this->m_plant, 0, ((int32_t)(*(int32_t*)((char*)(v7_2) + 0x2c))), (x21 | 0x8000));
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = (int64_t)((((int32_t)prev_x20_7) & 1));
            if (x20 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_100f654(this);
            float fv9_2 = (*(float*)((char*)(x20) + 0x24) + *(float*)((char*)((*(int64_t*)((char*)(call_9_1) + 0x98) + (x22 * 120))) + 0x24));
            this->f32_24 = fv9_2;
        }
        auto call_10_1 = sub_10115b8(this);
        x0 = (int64_t)(call_10_1);
        if (this->ptr_28 == this->ptr_30) {
            if (((int32_t)(this->i32_10)) == 0) {
                auto call_12_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x1010754..0x1010974: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x10109ac (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10109ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
        if (((int32_t)(x8)) >= 1) {
            x20 = (int64_t)("berry");
            x22 = 0;
            do {
                std_to_string@plt((((int32_t)x22) + 1), /* sret_x8= */ &local_8);
                auto call_2_2 = sub_757acc(&local_8, 0, x20, 5);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_2_2);
                *(int64_t*)(call_2_2) = 0;
                *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
                auto call_2_3 = sub_9db8d0(arg0, &local_20, 1);
                x0 = (int64_t)(call_2_3);
                if (((local_20) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_3_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_5_1);
                }
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(x8)));
            if (((int32_t)x8) > 4) goto loc_1010ae8;
        }
        x20 = (int64_t)("berry");
        x22 = (int64_t)((((int32_t)x8) - 1));
        do {
            std_to_string@plt((((int32_t)x22) + 2), /* sret_x8= */ &local_8);
            auto call_9_2 = sub_757acc(&local_8, 0, x20, 5);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_9_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_9_2);
            *(int64_t*)(call_9_2) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_2) + 0x10) = 0;
            auto call_9_3 = sub_9db8d0(arg0, &local_20, 0);
            x0 = (int64_t)(call_9_3);
            if (((local_20) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_10_1);
            }
            if (((local_8) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (((int32_t)(x22)) < 4);
        loc_1010ae8:
        return x0;
        // 0x10109ac..0x1010b64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x1010bb4 (728 bytes, 182 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1010bb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_20(2, 0x8000, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_20 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(this);
        if (x21 != x20) {
            local_10 = 0;
            sub_871580(&local_18, &local_10);
            sub_103ed74(x20, x21, &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            if (local_30 != local_28) goto loc_1010cb0;
            loc_1010c34: // loop header
            auto call_2_1 = sub_5d8abc(&local_8);
            if (((call_2_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                sub_10100dc(this, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_100fb34(this, (((int32_t)(this->i32_10)) + 1));
            }
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        if (x20 != 0) {
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_28);
                goto loc_1010db8;
            }
            x0 = (int64_t)(x20);
            loc_1010db8:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        loc_1010cb0:
        x21 = 0;
        do {
            auto call_10_1 = sub_5d8abc(&local_8);
            if (((call_10_1) & 1) != 0) goto loc_1010c34;
            x20 = (int64_t)RtWeakPtr_Resolve((x23 + (x21 << 3)));
            if (x20 != 0) {
                auto call_16_1 = sub_c36fe4();
                auto vcall_16_2 = x20->vfunc_4(call_16_1);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                if (((vcall_16_2) & 1) != 0) {
                    auto vcall_17_1 = this->vfunc_110(x20) /* PlantBrambleBush::vfunc_110 */;
                    if (((vcall_17_1) & 1) != 0) {
                        x20 = (int64_t)(this->ptr_28);
                        x23 = (int64_t)(this->ptr_30);
                        if (x23 != x20) {
                            loc_1010d60: // loop header
                            auto call_19_1 = sub_5ab660(x20, &local_8);
                            if (((call_19_1) & 1) == 0) {
                                x20 = (int64_t)((x20 + 8));
                                if (x23 != x20) goto loc_1010d60;
                            }
                            x23 = (int64_t)(this->ptr_30);
                        }
                        if (x23 == x20) {
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (local_28 + (x21 << 3)));
                        }
                    }
                }
            }
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_30 - local_28)) >> 3)) > (uint64_t)(x21));
        goto loc_1010c34;
        // 0x1010bb4..0x1010e8c: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0x10111e8 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10111e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = sub_c3f174(x20, 4);
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_c48964(x19, 4, 0x800000000);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x10111e8..0x1011328: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1011328 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1011328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x20 != 0) {
            auto call_5_1 = sub_c36fe4();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_8, /* sret_x8= */ &local_10);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_1011430;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_1011430;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_8_1);
                goto loc_1011434;
            }
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        loc_1011544:
        return x0;
        loc_1011430:
        x20 = 0;
        loc_1011434:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_12_1 = sub_adcdfc();
            auto vcall_12_2 = x20->vfunc_4(call_12_1);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_12_3);
            if ((((int32_t)(((int32_t)(vcall_12_2)))) & 1) == 0) goto loc_1011474;
            goto loc_1011544;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_1011474:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c40cc0(x20, 68, 0, 3.4028235e+38f, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_23_2 = sub_c4bbb4(x19, 1);
        x0 = (int64_t)(call_23_2);
        goto loc_1011544;
        // 0x1011328..0x10115b8: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x10115b8 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10115b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_6_2 = sub_c3e204(x21);
                    x0 = (int64_t)(call_6_2);
                    if (((x0) & 1) == 0) goto loc_10116bc;
                }
                x22 = (int64_t)((x20 + 8));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if (x22 != x24) {
                    x22 = (int64_t)(x20);
                    do {
                        auto call_9_1 = sub_14d91c8(x22, (x22 + 8));
                        bool cond_9 = ((x22 + 16) != x24);
                        x0 = (int64_t)(call_9_1);
                        x21 = (int64_t)((x22 + 8));
                        x22 = (int64_t)((x22 + 8));
                    } while (cond_9);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    if (x22 != x21) goto loc_10116a0;
                    goto loc_10116b4;
                }
                x21 = (int64_t)(x20);
                loc_10116a0: // loop header
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x0 = (int64_t)(call_13_1);
                x22 = (int64_t)((x22 - 8));
                if (x21 != x22) goto loc_10116a0;
                loc_10116b4:
                *(int64_t*)((char*)(arg0) + 0x30) = x21;
                loc_10116c4:
            } while (x21 != x20);
        }
        return x0;
        loc_10116bc:
        x20 = (int64_t)((x20 + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        goto loc_10116c4;
        // 0x10115b8..0x1011710: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1011b7c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1011b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("PlantAnimRig_BrambleBush") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_BrambleBush");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1011c64, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1011b7c..0x1011c5c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x103ed74 (2272 bytes, 568 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ed74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 7993;
        loc_103edd0: // loop header
        x20 = (int64_t)((x22 - 8));
        x21 = (int64_t)(x23);
        x28 = (int64_t)((x22 - 16));
        loc_103edf4:
        x8 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        x9 = (int64_t)((x22 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_103f408;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_103fca8(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x20, x19);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_103f654(x21, x23, x20, x19);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x23);
            auto call_9_5 = sub_87159c(x19, &local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x24 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                x26 = (int64_t)(x20);
                loc_103eec8: // loop header
                x25 = (int64_t)((x21 + 8));
                if ((uint64_t)(x25) >= (uint64_t)(x26)) {
                    loc_103eed4: // loop header
                    x26 = 7993;
                    if (x25 != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x25);
                        auto call_13_5 = sub_87159c(x19, &local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_13_5)))) & 1) != 0) {
                            sub_14d90ec(&local_b0, x25);
                            sub_14d91c8(x25, x23);
                            sub_14d91c8(x23, &local_b0);
                            RtWeakPtr_Reset_0x14d9154(&local_b0);
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        }
                        x26 = 7993;
                    }
                    if (((int32_t)x24) == 0) {
                        auto call_17_1 = sub_10401ec(x21, x25, x19);
                        auto call_17_2 = sub_10401ec((x25 + 8), x22, x19);
                        x0 = (int64_t)(call_17_2);
                        x23 = (int64_t)((x25 + 8));
                        x24 = (int64_t)(((int32_t)(call_17_1)));
                        if (((x0) & 1) != 0) goto loc_103f32c;
                        if ((((int32_t)x24) & 1) != 0) goto loc_103f344;
                    }
                    if ((x25 - x21) < (x22 - x25)) goto loc_103ede0;
                    goto loc_103edb8;
                }
                loc_103efb0: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x23);
                auto call_22_5 = sub_87159c(x19, &local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(call_22_5)))) & 1) != 0) goto loc_103efac;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    auto call_23_5 = sub_87159c(x19, &local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x26 = (int64_t)((x26 - 8));
                } while ((((int32_t)(((int32_t)(call_23_5)))) & 1) == 0);
                if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_103eed4;
                sub_14d90ec(&local_b0, x25);
                sub_14d91c8(x25, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)(((x23 == x25) ? x26 : x23));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 8));
                goto loc_103efb0;
            }
            x26 = (int64_t)(x28);
            if (x21 != x26) {
                loc_103f0a8: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                auto call_27_5 = sub_87159c(x19, &local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(call_27_5)))) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x21 != x26) goto loc_103f0a8;
                    goto loc_103f13c;
                }
                sub_14d90ec(&local_b0, x21);
                sub_14d91c8(x21, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x24 = (int64_t)((((int32_t)x24) + 1));
                goto loc_103eec8;
            }
            loc_103f13c:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
            auto call_31_5 = sub_87159c(x19, &local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_31_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_31_7);
            x23 = (int64_t)((x21 + 8));
            x26 = 7993;
            if ((((int32_t)(((int32_t)(call_31_5)))) & 1) != 0) {
                if (x23 != x20) goto loc_103f24c;
                goto loc_103f418;
            }
            if (x23 == x20) goto loc_103f418;
            x23 = (int64_t)((x21 + 16));
            loc_103f1ac: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x23 - 8));
            auto call_36_5 = sub_87159c(x19, &local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_36_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_36_7);
            x24 = (int64_t)((x23 - 8));
            if ((((int32_t)(((int32_t)(call_36_5)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x22 != x23) goto loc_103f1ac;
                goto loc_103f418;
            }
            sub_14d90ec(&local_b0, x24);
            sub_14d91c8(x24, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_39_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_39_4);
            if (x23 == x20) {
                goto loc_103f418;
            }
            loc_103f24c: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x23);
            auto call_42_5 = sub_87159c(x19, &local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_42_5)))) & 1) == 0) goto loc_103f248;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x20 - 8));
                auto call_43_5 = sub_87159c(x19, &local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_43_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_43_7);
                x20 = (int64_t)((x20 - 8));
            } while ((((int32_t)(((int32_t)(call_43_5)))) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x20)) {
                sub_14d90ec(&local_b0, x23);
                sub_14d91c8(x23, x20);
                sub_14d91c8(x20, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)((x23 + 8));
                goto loc_103f24c;
            }
            x8 = 4;
            goto loc_103f348;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8ae4) + (x8 << 2)) + g_data_0x1bf8ae4)))))) { // jump table @ 0x1bf8ae4
            case 0: case 1: goto loc_103f418;
            case 2: goto loc_103f388;
            case 3: goto loc_103f44c;
            case 4: goto loc_103f464;
            default: goto loc_103f418;
        }
        loc_103f418: // loop header
        return x0;
        loc_103edb8: // loop header
        auto call_1_1 = sub_103ed74((x25 + 8), x22, x19);
        x0 = (int64_t)(call_1_1);
        x22 = (int64_t)(x25);
        x23 = (int64_t)(x21);
        goto loc_103edd0;
        loc_103ede0: // loop header
        auto call_3_1 = sub_103ed74(x21, x25, x19);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 8));
        goto loc_103edf4;
        loc_103efac: // loop header
        x25 = (int64_t)((x25 + 8));
        goto loc_103efb0;
        loc_103f248: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_103f24c;
        loc_103f32c:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x22 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x22 : x25));
        x23 = (int64_t)(x21);
        loc_103f348: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_103edd0;
        }
        goto loc_103f418;
        loc_103f344:
        x8 = 2;
        goto loc_103f348;
        loc_103f388:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x21);
        auto call_53_5 = sub_87159c(x19, &local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_53_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_53_7);
        if ((((int32_t)(((int32_t)(call_53_5)))) & 1) != 0) {
            sub_14d90ec(&local_b0, x21);
            sub_14d91c8(x21, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_54_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_54_4);
        }
        goto loc_103f418;
        loc_103f408:
        auto call_55_1 = sub_103fff8(x21, x22, x19);
        x0 = (int64_t)(call_55_1);
        goto loc_103f418;
        loc_103f44c:
        auto call_58_1 = sub_103f654(x21, (x21 + 8), x20, x19);
        x0 = (int64_t)(call_58_1);
        goto loc_103f418;
        loc_103f464:
        auto call_59_1 = sub_103fa14(x21, (x21 + 8), (x21 + 16), x20, x19);
        x0 = (int64_t)(call_59_1);
        goto loc_103f418;
        // 0x103ed74..0x103f654: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 110 basic blocks (25 unwind)
    }

    // helper @ 0x103f654 (960 bytes, 240 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103f654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto call_0_5 = sub_87159c(arg3, &local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_5 = sub_87159c(arg3, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_5)))) & 1) == 0) goto loc_103f84c;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_103f8f4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_3_5 = sub_87159c(arg3, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto call_4_9 = sub_87159c(arg3, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_103f8e4:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_103f900;
            }
            loc_103f8f4:
            x0 = 1;
            goto loc_103f900;
        }
        x0 = 0;
        loc_103f900:
        return x0;
        loc_103f84c:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_6_9 = sub_87159c(arg3, &local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_103f8e4;
        }
        goto loc_103f8f4;
        // 0x103f654..0x103fa14: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x103fa14 (660 bytes, 165 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103fa14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_103f654(arg0, arg1, arg2, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto call_0_6 = sub_87159c(arg4, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_9 = sub_87159c(arg4, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_2_9 = sub_87159c(arg4, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_103fbe0;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_103fbe4;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103fbe4:
        return ((int32_t)x19);
        loc_103fbe0:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103fbe4;
        // 0x103fa14..0x103fca8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0x103fca8 (848 bytes, 212 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103fca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_103fa14(arg0, arg1, arg2, arg3, arg5);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto call_0_6 = sub_87159c(arg5, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto call_1_9 = sub_87159c(arg5, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_2_9 = sub_87159c(arg5, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_103fef8;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_3_9 = sub_87159c(arg5, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_3_9)))) & 1) == 0) goto loc_103ff00;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_103ff04;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103ff04:
        return ((int32_t)x19);
        loc_103fef8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103ff04;
        loc_103ff00:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_103ff04;
        // 0x103fca8..0x103fff8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0x103fff8 (500 bytes, 125 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103fff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_103f654(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                auto call_2_5 = sub_87159c(arg2, &local_20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_2_7);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
                    sub_14d90ec(&local_10, x22);
                    x8 = (int64_t)(x25);
                    loc_10400b4: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x26 = (int64_t)(x8);
                    if (x26 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x26) + 8));
                        auto call_5_5 = sub_87159c(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x26 - 8));
                        if ((((int32_t)(((int32_t)(call_5_5)))) & 1) != 0) goto loc_10400b4;
                    }
                    sub_14d91c8(((arg0 + x26) + 16), &local_10);
                    auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_6_2);
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
        }
        return x0;
        // 0x103fff8..0x10401ec: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x10401ec (848 bytes, 212 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10401ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8afc) + (x8 << 2)) + g_data_0x1bf8afc)))))) { // jump table @ 0x1bf8afc
                case 0: case 1: goto loc_1040474;
                case 2: goto loc_104024c;
                case 3: goto loc_10402d0;
                case 4: goto loc_1040438;
                case 5: goto loc_1040454;
                default: goto loc_10402e8;
            }
            loc_1040474:
            return ((int32_t)x24);
        }
        loc_10402e8:
        sub_103f654(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x26 = 0;
            x27 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
                auto call_7_5 = sub_87159c(arg2, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x22);
                    x8 = (int64_t)(x26);
                    loc_1040378: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x24) + 8));
                        auto call_10_5 = sub_87159c(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(call_10_5)))) & 1) != 0) goto loc_1040378;
                    }
                    sub_14d91c8(((arg0 + x24) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x24 = (int64_t)(((x22 + 8) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_1040474;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = 1;
                x26 = (int64_t)((x26 + 8));
            } while (x8 != arg1);
            goto loc_1040474;
        }
        loc_1040470:
        x24 = 1;
        goto loc_1040474;
        loc_104024c:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto call_2_5 = sub_87159c(arg2, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_1040470;
        loc_10402d0:
        sub_103f654(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_1040470;
        loc_1040438:
        sub_103fa14(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_1040470;
        loc_1040454:
        sub_103fca8(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_1040470;
        // 0x10401ec..0x104053c: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x1272014 (588 bytes, 147 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(arg2)))));
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_75(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_86f340(&local_10, 2, sp, *(int32_t*)((char*)(arg0) + 0xb8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x24) {
            x23 = 0;
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)(x20), 40964, arg0);
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((call_2_1) & 1) == 0) {
                    x21->vfunc_35(&local_28);
                    x23 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            if (x20 != 0) goto loc_12720fc;
            goto loc_1272108;
        }
        x23 = 0;
        if (x20 != 0) {
            loc_12720fc:
            operator_delete@plt(x20);
        }
        loc_1272108:
        if (arg0 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_88);
                goto loc_1272148;
            }
            x0 = (int64_t)(arg0);
            loc_1272148:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return (((int32_t)x23) & 1);
        // 0x1272014..0x1272260: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2444810) ---
    //   [0] 0x100e444  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x100e5dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x100eb48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x100ecc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x100f7b0  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x1010974  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0x100ecec  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x100fc4c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1010ef8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x1010b64  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x1010e8c  own implementation (rendered above); introduced by PlantFramework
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
    //   [64] 0x10117e4  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1027e60  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1011080  own implementation (rendered above); introduced by PlantFramework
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
    //   [92] 0x1011a2c  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x100efd4  own implementation (rendered above); introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x101180c  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x10117dc  own implementation (rendered above); introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x1010f00  own implementation (rendered above); introduced by PlantFramework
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
