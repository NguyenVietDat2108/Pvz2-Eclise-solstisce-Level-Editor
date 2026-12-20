// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantIceweed | VTable: 0x245e998 (121 virtual slots) | type_info 0x245ed60
// C++ name: PlantIceweed
// Inheritance (RTTI primary bases): PlantIceweed -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantIceweed : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10
    int32_t i32_38; // +0x38

    // vtable[0] @ 0xebbd4c (104 bytes, 26 instructions)
    // strings: ["PlantIceweed"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586f68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586f68) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantIceweed", call_1_2, g_data_0xebbdb4);
            sub_ebbdf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586f68));
        }
        return x0;
        // 0xebbd4c..0xebbdb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xebbf74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xebbf74..0xebbf7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101a0c0 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantIceweed;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101a0c0..0x101a114: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101a114 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantIceweed;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101a114..0x101a170: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xebc17c (1056 bytes, 264 instructions)
    // strings: ["\\W^","pirate_barrel","\\W^","birthday_barrel","\\W^","hero_barrel","\\W^","bighead_barrel"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 1;
        auto call_0_1 = sub_ebc59c(this);
        this->i32_38 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1d4)));
        sub_ebc6f8(this, 0);
        auto call_0_3 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)((this + 24));
        if (((x0) & 1) == 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x21 = (int64_t)(call_2_1);
            }
            std::string sso_8 = "pirate_barrel";
            auto call_3_1 = sub_5e5924((x21 + 8), &sso_8);
            x22 = (int64_t)(call_3_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8(x20, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x620) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                x20 = (int64_t)(call_9_1);
            }
            sso_8 = "birthday_barrel";
            auto call_10_1 = sub_5e5924((x20 + 8), &sso_8);
            x21 = (int64_t)(call_10_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8((this + 32), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
            if (x20 == 0) {
                auto call_16_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((call_16_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x620) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_16_1) + 0x38) = 0;
                *(int64_t*)(call_16_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_16_1) + 0x8) = (call_16_1 + 0x10);
                *(int32_t*)((char*)(call_16_1) + 0x3c) = -1;
                x20 = (int64_t)(call_16_1);
            }
            sso_8 = "hero_barrel";
            auto call_17_1 = sub_5e5924((x20 + 8), &sso_8);
            x21 = (int64_t)(call_17_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8((this + 40), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x620));
            if (x20 == 0) {
                auto call_23_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_23_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                *(int64_t*)((call_23_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x620) = call_23_1;
                *(int64_t*)((char*)(call_23_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_23_1) + 0x38) = 0;
                *(int64_t*)(call_23_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_23_1) + 0x8) = (call_23_1 + 0x10);
                *(int32_t*)((char*)(call_23_1) + 0x3c) = -1;
                x20 = (int64_t)(call_23_1);
            }
            sso_8 = "bighead_barrel";
            auto call_24_1 = sub_5e5924((x20 + 8), &sso_8);
            x21 = (int64_t)(call_24_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8((this + 48), &local_20);
            auto call_27_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_27_2);
        }
        return x0;
        // 0xebc17c..0xebc59c: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (9 unwind)
    }

    // vtable[29] @ 0xebe2f4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ebc59c(this);
        return ((int32_t)(*(float*)(((((int32_t)(this->u8_10)) == 0) ? (call_0_1 + 72) : (call_0_1 + 488)))));
        // 0xebe2f4..0xebe330: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xebc7a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xebc7a0..0xebc7a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xebcef8 (1336 bytes, 334 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x26 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_ebc59c(this);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x26 = (int64_t)(g_data_0x1bf8408);
            do {
                x8 = (int64_t)((((int32_t)x20) - 1));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                }
                loc_ebd3cc:
                bool cond_48 = (((int32_t)x20) != ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
                x20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))));
            } while (cond_48);
        }
        return x0;
        // 0xebcef8..0xebd430: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 53 basic blocks (8 unwind)
    }

    // vtable[40] @ 0xebd464 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) | 1))) != 13);
        // 0xebd464..0xebd47c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xebd47c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 12) {
            auto call_1_1 = sub_ebc59c(this);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(this->m_plant) + 0xcc) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0xa0));
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 12;
        }
        return x0;
        // 0xebd47c..0xebd518: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xebd518 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xebd518..0xebd51c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xebd430 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        return ((((vcall_0_1) & 1) != 0) ? 5 : (0 + 1));
        // 0xebd430..0xebd458: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xebd458 (12 bytes, 3 instructions)
    // floats: [20,0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xebd458..0xebd464: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x101a170 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101a170..0x101a178: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xebceb0 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(this);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) & 0xfffffffe))) != 12) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) == 0) goto loc_ebcef0;
        }
        *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) - 1)));
        if ((((int32_t)(*(int32_t*)((char*)(x8) + 0x38))) - 1) <= 0) {
            return sub_1273244(x0, 0x1000000000, 0);
        }
        return x0;
        loc_ebcef0:
        return PlantFramework_vfunc_81_0x7c8e18(x8);
        // 0xebceb0..0xebcef8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xebe330 (164 bytes, 41 instructions)
    // strings: ["use_special"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_special", 11);
            if (((int32_t)(call_1_1)) == 0) goto loc_ebe390;
        }
        x20 = 0;
        loc_ebe380: // loop header
        return ((int32_t)x20);
        loc_ebe390:
        sub_ebd568(this);
        x20 = 1;
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 1) goto loc_ebe380;
        sub_ebc59c(this);
        PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        props_5_2->vfunc_33();
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = ((int32_t)x20);
        goto loc_ebe380;
        // 0xebe330..0xebe3d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c86b0 (472 bytes, 118 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c86b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x270) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x258)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x260) = x21;
        x19 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (x27 != x19) {
            x20 = (int64_t)((arg0 + 600));
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c8860;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x26);
                        if (x21 != 0) goto loc_5c87a8;
                        goto loc_5c87b8;
                    }
                    auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_13_1);
                    loc_5c87a8:
                    memcpy@plt(x23, x22, x21);
                    loc_5c87b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_16_1 = sub_5c8888(x20, sp, *(int32_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(call_16_1);
                if (((local_0) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_17_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_19);
                    } while (x27 != 0);
                    goto loc_5c8828;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_5c8828;
                }
                x27 = (int64_t)(x9);
                loc_5c8828:
            } while (x27 != x19);
        }
        return x0;
        loc_5c8860:
        throw_length_error_0x5ac64c(sp);
        // 0x5c86b0..0x5c8888: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x5ff49c (712 bytes, 178 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff580;
                    loc_5ff538: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_5ff5ac;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_5ff5ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff5b4;
                    loc_5ff568: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_5ff738;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_5ff538;
        }
        loc_5ff580:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_5ff5e8;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_5ff5e8:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_5ff658;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_5ff658;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_5ff694: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_5ff738:
            return x23;
            loc_5ff5ac:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5ff568;
            loc_5ff5b4:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_5ff6c8;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_5ff6c8:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
                        goto loc_5ff724;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_5ff660;
            }
            loc_5ff724:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_5ff738;
            }
            x8 = (int64_t)(local_8);
            goto loc_5ff694;
            loc_5ff658:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_5ff660: // loop header
        return sub_5ad2bc(arg0, local_8, arg4);
        // 0x5ff49c..0x5ff764: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x5ff764 (256 bytes, 64 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ff848;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_5ff80c;
                goto loc_5ff81c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ff80c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ff81c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return x0;
        loc_5ff848:
        throw_length_error_0x5ac64c();
        // 0x5ff764..0x5ff864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xebb718 (204 bytes, 51 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebb718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IceweedProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xebb7ec, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xebb718..0xebb7e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xebbdf4 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebbdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantIceweed";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xebbf7c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xebbdf4..0xebbec0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xebc59c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ebc59c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<IceweedProps>((void*)(x19));
        }
        return x19;
        // 0xebc59c..0xebc6f8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xebc6f8 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ebc6f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        this->u8_10 = ((int32_t)((((int32_t)(arg1)) & 1)));
        sub_ebdbfc(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_2);
        x21 = (int64_t)((((int32_t)(arg1)) & 1));
        PlantAnimRig_Iceweed* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_Iceweed>((void*)(x19));
        *(uint8_t*)((char*)cast_vcall_2_1 + 0x424) = ((int32_t)x21);
        return (cast_vcall_2_1 != nullptr);
        // 0xebc6f8..0xebc7a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xebc974 (700 bytes, 175 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ebc974(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        local_28 = (int64_t)(this->m_plant);
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(arg2)))));
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        auto call_0_2 = sub_ebc59c(this);
        auto v0_3 = (*(int64_t*)((char*)(call_0_2) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg1))))) * (uint64_t)(uint32_t)(120)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(v0_3) + 0x3c), 0.0f); // 0xebc9e0
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x98));
        s0 = (float)(*(float*)((char*)(v0_3) + 0x3c));
        if (s0 != 0.0f) {
            sub_764498(&local_28, 0, s0, 0.0f);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x21 + (((int32_t)x20) * 120))) + 0x40), 0.0f); // 0xebca08
        s0 = (float)(*(float*)((char*)((x21 + (((int32_t)x20) * 120))) + 0x40));
        if (s0 != 0.0f) {
            sub_764498(&local_28, 1, s0, 0.0f);
        }
        local_10 = 0;
        this->vfunc_75(((int32_t)x20), /* sret_x8= */ sp) /* PlantFramework::vfunc_75 */;
        sub_86f340(&local_10, 2, sp, *(int32_t*)((char*)(this->m_plant) + 0xb8), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))));
        if (x20 != x24) {
            x23 = 0;
            do {
                auto call_6_1 = sub_c56b90(*(int64_t*)(x20), 40964, this->m_plant);
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((call_6_1) & 1) == 0) {
                    x21->vfunc_35(&local_28);
                    x23 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            if (x20 != 0) goto loc_ebcabc;
            goto loc_ebcac8;
        }
        x23 = 0;
        if (x20 != 0) {
            loc_ebcabc:
            operator_delete@plt(x20);
        }
        loc_ebcac8:
        if (this != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_88);
                goto loc_ebcb08;
            }
            x0 = (int64_t)(this);
            loc_ebcb08:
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
        // 0xebc974..0xebcc30: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // helper @ 0xebcc30 (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ebcc30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_ebcca8;
            }
        }
        x20 = 0;
        loc_ebcca8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 160));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 160));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v12_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v12_2 == 5) {
            auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "piano", 5);
            if (((int32_t)(call_13_1)) == 0) goto loc_ebcdf4;
        }
        auto call_14_1 = sub_5ab660(&local_8, (this + 24));
        if (((call_14_1) & 1) == 0) {
            auto call_15_1 = sub_5ab660(&local_8, (this + 32));
            if (((call_15_1) & 1) == 0) {
                auto call_16_1 = sub_5ab660(&local_8, (this + 40));
                if (((call_16_1) & 1) == 0) goto loc_ebce34;
            }
        }
        loc_ebcdf4:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = 0;
        loc_ebce00: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (((int32_t)x19) & 1);
        loc_ebce34:
        auto call_20_1 = sub_5ab660(&local_8, (this + 48));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_20_1)))) ^ 1));
        goto loc_ebce00;
        // 0xebcc30..0xebceb0: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0xebd568 (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ebd568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_ebc59c(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(call_0_1) + 0x98) + 128));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        auto call_0_6 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, this->m_plant, *(float*)((char*)(this->m_plant) + 0x18), *(float*)((char*)(this->m_plant) + 0x1c), (*(float*)((char*)(this->m_plant) + 0x98) * 35.0f));
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(call_0_6) + 0xf8) = (*(int64_t*)((char*)(call_0_6) + 0xf8) | 0x1000);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x98)) + 0xa4))); // 0xebd634
        *(float*)((char*)(call_0_6) + 0xec) = s0;
        sub_ebd8a8(call_0_7, call_0_6, *(float*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x98)) + 0xb8));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x98)) + 0xac), 0.0f); // 0xebd650
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_6);
        x21 = (int64_t)(this);
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x98)) + 0xac));
        if (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x98)) + 0xac) != 0.0f) {
            float fv1_1 = ((*(float*)((char*)(x20) + 0x90) * *(float*)((char*)(x20) + 0x90)) + (*(float*)((char*)(x20) + 0x94) * *(float*)((char*)(x20) + 0x94)));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv1_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))), sqrtf((fv1_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))))); // 0xebd678
            s0 = (float)(sqrtf((fv1_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))));
            s1 = (float)((fv1_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))));
            s9 = (float)(*(float*)((char*)(x20) + 0x90));
            s10 = (float)(*(float*)((char*)(x20) + 0x94));
            s11 = (float)(*(float*)((char*)(x20) + 0x98));
            if __overflow(s0, s0) {
                auto call_2_1 = sqrtf@plt(d1);
                s0 = (float)(call_2_1);
            }
            *(float*)((char*)(x20) + 0x90) = (s9 * (s8 / s0));
            *(float*)((char*)(x20) + 0x94) = (s10 * (s8 / s0));
            *(float*)((char*)(x20) + 0x98) = (s11 * (s8 / s0));
        }
        auto call_4_1 = sub_b78ab0(x20);
        x22 = (int64_t)(call_4_1);
        if (x22 != 0) {
            x22 = (int64_t)rt_dynamic_cast<EffectAnimRig_Iceweed>((void*)(x22));
        }
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_8);
        local_20 = 0;
        local_20 = 18;
        std::string sso_20 = "animation";
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x22, &sso_20, 0, &local_38);
        IceweedPFProjectile* cast_vcall_12_1 = rt_dynamic_cast<IceweedPFProjectile>((void*)(x20));
        s0 = (float)(simd_scvtf(*(float*)(&local_8))); // 0xebd7f0
        s2 = (float)(simd_scvtf(*(float*)((char*)(x19) + 0x1dc))); // 0xebd7f4
        *(int32_t*)((char*)cast_vcall_12_1 + 0x178) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x1d8)));
        *(float*)((char*)cast_vcall_12_1 + 0x174) = (*(float*)((char*)(x19) + 0x1e0) + s0);
        *(int32_t*)((char*)(((((vcall_12_1) & 1) != 0) ? x20 : 0)) + 0x17c) = ((int32_t)(((int32_t)(s2))));
        *(int32_t*)((char*)(((((vcall_12_1) & 1) != 0) ? x20 : 0)) + 0x198) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x1e4)));
        auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_18, (*(float*)((char*)(x19) + 0x1e0) + s0), *(float*)((char*)(x19) + 0x1e0), s2);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xebd568..0xebd8a8: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0xebd8a8 (628 bytes, 157 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebd8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x108) - *(int64_t*)((char*)(arg1) + 0x100)));
        x25 = 0x1555555555555555;
        if ((*(int64_t*)((char*)(arg1) + 0x108) - x21) != 0) {
            x26 = (int64_t)((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x26) > (uint64_t)(x25)) goto loc_ebdac0;
            auto call_2_1 = operator_new@plt(x22);
            local_30 = (int64_t)((call_2_1 + (x26 * 12)));
            x20 = (int64_t)(call_2_1);
            x23 = (int64_t)(((char*)(&local_20) + 8));
            if (x22 < 1) goto loc_ebd98c;
            auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x22) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x20, x21, x22);
            x22 = (int64_t)((x20 + (((uint64_t)(v3_1) >> 3) * 12)));
            if (x20 != x22) goto loc_ebd998;
            goto loc_ebd9bc;
        }
        x20 = 0;
        x23 = (int64_t)(((char*)(&local_20) + 8));
        if (0 == x22) {
        } else {
            loc_ebd998: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 1) {
                *(float*)((char*)(x20) + 0x4) = farg0;
                *(float*)((char*)(x20) + 0x8) = farg0;
                x22 = (int64_t)(*(int64_t*)(x23));
            }
            x20 = (int64_t)((x20 + 12));
            if (x20 != x22) goto loc_ebd998;
        }
        loc_ebd9bc:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x26 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x26) > (uint64_t)(x25)) goto loc_ebdac8;
            auto call_14_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_14_1 + (x26 * 12)));
            x2 = (int64_t)((x22 - x20));
            x21 = (int64_t)(call_14_1);
            if (x2 < 1) goto loc_ebda48;
            auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x21, x20);
            local_10 = (int64_t)((x21 + (((uint64_t)(v15_1) >> 3) * 12)));
            x1 = (int64_t)(x21);
            goto loc_ebda50;
        }
        x1 = 0;
        x21 = 0;
        loc_ebda50:
        if ((arg1 + 256) != &local_8) {
            sub_7635c0();
            x1 = (int64_t)(x21);
        }
        if (x1 != 0) {
            local_10 = (int64_t)(x1);
            operator_delete@plt(x21);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            *(int64_t*)(x23) = x0;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_ebd98c:
        x22 = (int64_t)(x20);
        if (x22 == x22) goto loc_ebd9bc;
        goto loc_ebd998;
        loc_ebda48:
        x1 = (int64_t)(x21);
        goto loc_ebda50;
        loc_ebdac0:
        throw_length_error_0x5ac8b8(&local_20);
        loc_ebdac8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xebd8a8..0xebdb1c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0xebdbfc (1772 bytes, 443 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebdbfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
            local_58 = 0;
            local_60 = 0;
            x20 = (int64_t)(((char*)(&local_50) + 8));
            x24 = (int64_t)((x21 + 416));
            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x198));
            loc_ebdcc0: // loop header
            if (x25 != x24) {
                auto call_8_1 = sub_5ff49c(&local_50, x20, &local_30, &local_18, (x25 + 32));
                x21 = (int64_t)(call_8_1);
                x22 = (int64_t)((x25 + 32));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) goto loc_ebdd50;
                    goto loc_ebdd60;
                }
                sub_5ff764(&local_50, x22, /* sret_x8= */ &local_70);
                *(int64_t*)(local_70) = 0;
                *(int64_t*)((char*)(local_70) + 0x8) = 0;
                *(int64_t*)((char*)(local_70) + 0x10) = local_30;
                *(int64_t*)(x21) = local_70;
                x8 = (int64_t)(*(int64_t*)(local_50));
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    loc_ebdd50: // loop header
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_14);
                    if (x25 != 0) goto loc_ebdd50;
                    goto loc_ebdcc0;
                }
                loc_ebdd60:
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_ebdcbc;
                do {
                    bool cond_17 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_17) + 0x10)));
                } while (cond_17);
                goto loc_ebdcc0;
            }
            local_38 = 0;
            local_40 = 0;
            std::string sso_70 = "stage1_idle1";
            auto call_19_2 = sub_5ad2bc(&local_50, &local_18, &sso_70);
            x20 = (int64_t)(*(int64_t*)(call_19_2));
            x21 = (int64_t)(call_19_2);
            x22 = 24;
            x24 = (int64_t)(((char*)(&local_30) + 8));
            x25 = 0x31656c64;
            if (x20 == 0) {
                auto call_20_1 = operator_new@plt(64);
                local_70 = 0;
                *(int32_t*)((char*)(call_20_1) + 0x38) = 0;
                *(int64_t*)(call_20_1) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x30) = local_80;
                *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)(&local_70);
                *(int64_t*)((char*)(call_20_1) + 0x10) = local_18;
                *(int64_t*)(x21) = call_20_1;
                x8 = (int64_t)(*(int64_t*)(local_50));
                x20 = (int64_t)(call_20_1);
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
            }
            std::string sso_18 = "stage2_idle1";
            auto call_24_1 = sub_5ad2bc(&local_30, &local_68, &sso_18);
            int64_t prev_x20_24 = x20;
            x20 = (int64_t)(*(int64_t*)(call_24_1));
            x21 = (int64_t)(call_24_1);
            x26 = (int64_t)(*(int32_t*)((char*)(prev_x20_24) + 0x38));
            if (x20 == 0) {
                auto call_25_1 = operator_new@plt(64);
                local_18 = 0;
                *(int32_t*)((char*)(call_25_1) + 0x38) = 0;
                *(int64_t*)(call_25_1) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_25_1) + 0x30) = local_28;
                *(__int128*)((char*)(call_25_1) + 0x20) = *(__int128*)(&local_18);
                *(int64_t*)((char*)(call_25_1) + 0x10) = local_68;
                *(int64_t*)(x21) = call_25_1;
                x8 = (int64_t)(*(int64_t*)(local_30));
                x20 = (int64_t)(call_25_1);
                if (x8 != 0) {
                    local_30 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_38);
                local_40 = (int64_t)((local_40 + 1));
            }
            *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)x26);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            sso_70 = "stage1_idle2";
            auto call_33_1 = sub_5ad2bc(&local_50, &local_18, &sso_70);
            x20 = (int64_t)(*(int64_t*)(call_33_1));
            x21 = (int64_t)(call_33_1);
            x22 = 24;
            x25 = 0x32656c64;
            if (x20 == 0) {
                auto call_34_1 = operator_new@plt(64);
                local_70 = 0;
                *(int32_t*)((char*)(call_34_1) + 0x38) = 0;
                *(int64_t*)(call_34_1) = 0;
                *(int64_t*)((char*)(call_34_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_34_1) + 0x30) = local_80;
                *(__int128*)((char*)(call_34_1) + 0x20) = *(__int128*)(&local_70);
                *(int64_t*)((char*)(call_34_1) + 0x10) = local_18;
                *(int64_t*)(x21) = call_34_1;
                x8 = (int64_t)(*(int64_t*)(local_50));
                x20 = (int64_t)(call_34_1);
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
            }
            sso_18 = "stage2_idle2";
            auto call_38_1 = sub_5ad2bc(&local_30, &local_68, &sso_18);
            int64_t prev_x20_38 = x20;
            x20 = (int64_t)(*(int64_t*)(call_38_1));
            x21 = (int64_t)(call_38_1);
            x26 = (int64_t)(*(int32_t*)((char*)(prev_x20_38) + 0x38));
            if (x20 == 0) {
                auto call_39_1 = operator_new@plt(64);
                local_18 = 0;
                *(int32_t*)((char*)(call_39_1) + 0x38) = 0;
                *(int64_t*)(call_39_1) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = local_28;
                *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(&local_18);
                *(int64_t*)((char*)(call_39_1) + 0x10) = local_68;
                *(int64_t*)(x21) = call_39_1;
                x8 = (int64_t)(*(int64_t*)(local_30));
                x20 = (int64_t)(call_39_1);
                if (x8 != 0) {
                    local_30 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_38);
                local_40 = (int64_t)((local_40 + 1));
            }
            *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)x26);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            PlantAnimRig* props_47_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(x19) + 0x8));
            local_8 = 0;
            local_10 = 0;
            x19 = (int64_t)(props_47_1);
            x20 = (int64_t)((sp + 8));
            if (x25 != x24) {
                loc_ebe0d8: // loop header
                auto call_48_1 = sub_5ff49c(sp, x20, &local_18, &local_68, (x25 + 32));
                x21 = (int64_t)(call_48_1);
                x22 = (int64_t)((x25 + 32));
                if (*(int64_t*)(x21) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) goto loc_ebe160;
                    goto loc_ebe170;
                }
                sub_5ff764(sp, x22, /* sret_x8= */ &local_70);
                *(int64_t*)(local_70) = 0;
                *(int64_t*)((char*)(local_70) + 0x8) = 0;
                *(int64_t*)((char*)(local_70) + 0x10) = local_18;
                *(int64_t*)(x21) = local_70;
                x8 = (int64_t)(*(int64_t*)(local_0));
                if (x8 != 0) {
                    local_0 = (int64_t)(x8);
                }
                sub_5ad004(local_8);
                local_10 = (int64_t)((local_10 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    loc_ebe160: // loop header
                    int64_t prev_x8_54 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_54);
                    if (x25 != 0) goto loc_ebe160;
                    goto loc_ebe19c;
                }
                loc_ebe170:
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                    do {
                        bool cond_57 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_57 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_57) + 0x10)));
                    } while (cond_57);
                    loc_ebe19c:
                    if (x25 != x24) goto loc_ebe0d8;
                    goto loc_ebe1b4;
                }
                x25 = (int64_t)(x9);
                if (x25 != x24) goto loc_ebe0d8;
            }
            loc_ebe1b4:
            sub_5c86b0(x19, sp);
            sub_5ac5a0(sp, local_8);
            sub_5ac5a0(&local_30, local_38);
            auto call_61_4 = sub_5ac5a0(&local_50, local_58);
            x0 = (int64_t)(call_61_4);
        }
        return x0;
        loc_ebdcbc: // loop header
        x25 = (int64_t)(x9);
        goto loc_ebdcc0;
        // 0xebdbfc..0xebe2e8: 443 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // helper @ 0xebe52c (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebe52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IceweedPFProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xebe5fc, 424, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xebe52c..0xebe5f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xebfd40 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebfd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Iceweed";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xebfe14, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xebfd40..0xebfe0c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12723ec (304 bytes, 76 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12723ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_127245c;
            }
        }
        x19 = 0;
        loc_127245c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        x19->vfunc_34(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12723ec..0x127251c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245e998) ---
    //   [0] 0xebbd4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xebbf74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101a0c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101a114  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xebc17c  own implementation (rendered above); introduced by PlantFramework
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
    //   [29] 0xebe2f4  own implementation (rendered above); introduced by PlantFramework
    //   [30] 0xebc7a0  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xebcef8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xebd464  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xebd47c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xebd518  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xebd430  own implementation (rendered above); introduced by PlantFramework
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
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0xebd458  own implementation (rendered above); introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x101a170  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xebceb0  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xebe330  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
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
