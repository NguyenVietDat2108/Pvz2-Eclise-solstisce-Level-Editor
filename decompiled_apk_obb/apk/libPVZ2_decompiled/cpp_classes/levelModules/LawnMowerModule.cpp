// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LawnMowerModule | VTable: 0x24ce680 (19 virtual slots) | type_info 0x24ce7e0 | sizeof: 0x48 (72 bytes)
// C++ name: LawnMowerModule
// Inheritance (RTTI primary bases): LawnMowerModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LawnMowerModule : public LevelModule {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t m_respawnsRemaining; // +0x18 (LawnMowerModule :: std::vector<long>, default=[])
    int64_t m_respawnsRemaining_end; // +0x20 (LawnMowerModule::m_respawnsRemaining.__end_ :: int64_t)
    int64_t m_respawnsRemaining_cap; // +0x28 (LawnMowerModule::m_respawnsRemaining.__end_cap_ :: int64_t)
    int64_t m_purchaseButtons; // +0x30 (LawnMowerModule :: std::vector<RtWeakPtr<LawnMowerPurchaseButton>>)
    int64_t m_purchaseButtons_end; // +0x38 (LawnMowerModule::m_purchaseButtons.__end_ :: int64_t)

    // vtable[0] @ 0x13b793c (104 bytes, 26 instructions)
    // strings: ["LawnMowerModule"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, &LawnMowerModule_construct_0x13b79a4);
            LawnMowerModule_registerClass_0x13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b793c..0x13b79a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13b7aa8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13b7aa8..0x13b7ab0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13b7f20 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LawnMowerModule;
        x21 = (int64_t)(this->m_purchaseButtons);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_purchaseButtons_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_purchaseButtons);
                goto loc_13b7f78;
            }
            x0 = (int64_t)(x21);
            loc_13b7f78:
            this->m_purchaseButtons_end = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_respawnsRemaining);
        if (x0 != 0) {
            this->m_respawnsRemaining_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13b7f20..0x13b7fbc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b7fbc (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LawnMowerModule;
        x21 = (int64_t)(this->m_purchaseButtons);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_purchaseButtons_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_purchaseButtons);
                goto loc_13b8014;
            }
            x0 = (int64_t)(x21);
            loc_13b8014:
            this->m_purchaseButtons_end = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_respawnsRemaining);
        if (x0 != 0) {
            this->m_respawnsRemaining_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13b7fbc..0x13b8060: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13b85dc (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13b8678);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe620, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x13b85dc..0x13b8678: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13b8060 (1028 bytes, 257 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_98 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        x21 = (int64_t)(call_2_4);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) != 0) {
            auto call_7_1 = sub_1429ba8();
            sub_1240f14(x20, /* sret_x8= */ &local_20);
            auto call_7_3 = sub_d95710(call_7_1, &local_20);
            x21 = (int64_t)(call_7_3);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_88 = 0;
            local_98 = 0;
            local_88 = 16;
            if (x21 != 0) {
                auto call_10_1 = sub_1429ba8();
                auto call_10_2 = sub_d95894(call_10_1, x21);
                x0 = (int64_t)(call_10_2);
                x8 = (int64_t)((call_10_2 + 56));
                if (&local_88 != (x0 + 56)) {
                    auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
                    sub_5afa28(&local_88, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v11_1);
                }
            }
            sub_14cf3cc(&local_88, /* sret_x8= */ &local_8);
            auto call_12_2 = sub_12443f4(x20, &local_8);
            sub_8200bc(&local_20, call_12_2);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_14_1 = sub_d6b99c(&local_20, 0);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e1) = ((int32_t)((((int32_t)(call_14_1)) & 1)));
            auto call_14_2 = sub_d6b99c(&local_20, 1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e2) = ((int32_t)((((int32_t)(call_14_2)) & 1)));
            auto call_14_3 = sub_d6b99c(&local_20, 2);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e3) = ((int32_t)((((int32_t)(call_14_3)) & 1)));
            auto call_14_4 = sub_d6b99c(&local_20, 3);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e4) = ((int32_t)((((int32_t)(call_14_4)) & 1)));
            auto call_14_5 = sub_d6b99c(&local_20, 4);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e5) = ((int32_t)((((int32_t)(call_14_5)) & 1)));
            if (x20 == 0) goto loc_13b8310;
            x8 = (int64_t)(local_78);
            if (x8 == x20) goto loc_13b8304;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x20 != x8);
            x0 = (int64_t)(local_70);
            goto loc_13b8308;
        }
        auto call_18_1 = sub_14051d8();
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e5) = ((int32_t)((((int32_t)((((int32_t)(call_18_1)) != 1))) * 0x1010101)));
        *(int32_t*)((*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) + 737)) = ((int32_t)((((int32_t)((((int32_t)(call_18_1)) != 1))) * 0x1010101)));
        loc_13b8340:
        auto call_27_1 = sub_13b8464(this);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_13b8304:
        x0 = (int64_t)(x20);
        loc_13b8308:
        operator_delete@plt(x0);
        loc_13b8310:
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        goto loc_13b8340;
        // 0x13b8060..0x13b8464: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe620 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe620..0x5fe624: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f6a18 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f6a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f6a18..0x6f6a30: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67930 (4 bytes, 1 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67930..0xc67934: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc68f90 (500 bytes, 125 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c68f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x9c) = 1;
        x0 = (int64_t)((arg0 + 176));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg4);
        if (x0 != x3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x3)) >> 1) : *(int64_t*)((char*)(x3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) ? *(int64_t*)((char*)(x3) + 0x10) : (x3 + 1)), v1_1);
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
        }
        local_18 = 0x43280000;
        *(float*)(&local_1c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f);
        arg0->vfunc_13(&local_18, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0xbf800000;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg4));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_c69158;
            auto call_4_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_4_1 + (x25 << 2)));
            x23 = (int64_t)(call_4_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_8 = (int64_t)((x23 + x21));
            }
        }
        sub_c69218(arg0, arg1, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67930);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_9_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_9_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_12_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_c69158:
        throw_length_error_0x5ac8b8(sp);
        // 0xc68f90..0xc69184: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc69218 (1192 bytes, 298 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c69218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 160));
        x19 = (int64_t)((arg0 + 160));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x22);
                sub_14d90e4(&local_18, 0);
                sub_14d91c8(x19, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
            }
        }
        auto call_11_1 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_11_2 = sub_9da144(arg1, call_11_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_11_2 + 8));
        sub_14d90fc(&local_18, &local_30);
        sub_14d91c8(x19, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        local_18 = 0;
        local_18 = 8;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x68));
        if (x20 != 0) {
            x26 = (int64_t)(((int64_t)(x20) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c69618;
            auto call_17_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_17_1 + (x26 << 2)));
            x23 = (int64_t)(call_17_1);
            if (x20 >= 1) {
                memcpy@plt(x23, x22, x20);
                local_8 = (int64_t)((x23 + x20));
            }
        }
        ((auto(*)(...))(x25))(x21, &local_18, 1, ((x20 == 0) ? 2 : 4), sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_27_2 = sub_14ceebc();
        auto v27_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v27_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_27_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v27_5 = *(int64_t*)((char*)(call_27_2) + (((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1) - (((uint64_t)(v27_3) >> 1) * 624)) << 3));
        auto v27_6 = *(int64_t*)((char*)(call_27_2) + (((*(int64_t*)((char*)(call_27_2) + 0x1380) + 397) - (((uint64_t)(v27_4) >> 1) * 624)) << 3));
        auto v27_7 = ((v27_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v27_5)) & 1)))) & 0x9908b0df) ^ v27_6) ^ ((uint64_t)(v27_7) >> 1));
        auto v27_8 = (((uint64_t)(*(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v27_9 = (0x9d2c5680 & ((v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3))) << 7));
        auto v27_10 = (0xefc60000 & ((v27_9 ^ (v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)))) << 15));
        auto v27_11 = (v27_10 ^ (v27_9 ^ (v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)))));
        float fv27_12 = ((((((float)((uint64_t)((v27_11 ^ ((uint64_t)(v27_11) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + -10.0f);
        *(int64_t*)((char*)(call_27_2) + 0x1380) = ((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1) - (((uint64_t)(v27_3) >> 1) * 624));
        auto vcall_27_13 = x19->vfunc_14(((fv27_12 / 100.0f) + 1.0f), 1.0f, -10.0f);
        x0 = (int64_t)(vcall_27_13);
        return x0;
        loc_c69618:
        throw_length_error_0x5ac8b8(sp);
        // 0xc69218..0xc696c0: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0xd6b99c (28 bytes, 7 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((1 << (((int32_t)((((int32_t)(arg1)) + 1))) & 31)))) & ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) != 0);
        return v0_1;
        // 0xd6b99c..0xd6b9b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c3144 (308 bytes, 77 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x120));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c31e8;
                loc_11c3174: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x138));
                if (((x8) & 1) != 0) goto loc_11c3194;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c319c;
                goto loc_11c31e8;
            }
            if (*(int64_t*)((char*)(x0) + 0x128) != 0) goto loc_11c3174;
        }
        loc_11c31e8:
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        loc_11c3200: // loop header
        return x0;
        loc_11c3194:
        if (*(int64_t*)((char*)(x0) + 0x140) != 0) {
            loc_11c319c:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), (x0 + 288));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x0 = (int64_t)(call_10_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x138))) & 1) != 0) goto loc_11c3210;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 312)) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)((x0 + 312));
                goto loc_11c3200;
            }
        }
        goto loc_11c31e8;
        loc_11c3210:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c3258;
                goto loc_11c3268;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_18_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_18_1);
            loc_11c3258:
            auto call_19_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_19_1);
            loc_11c3268:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c3200;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c3144..0x11c3278: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x13b78d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto LawnMowerModule_getRtClass_0x13b78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, &LawnMowerModule_construct_0x13b79a4);
            LawnMowerModule_registerClass_0x13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b78d4..0x13b793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b79a4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto LawnMowerModule_construct_0x13b79a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_13b7dbc();
        return call_0_1;
        // 0x13b79a4..0x13b79e4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto LawnMowerModule_registerClass_0x13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &LawnMowerModule_buildSymbols_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b7ab0 (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto LawnMowerModule_buildSymbols_0x13b7ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, &LawnMowerModule_construct_0x13b79a4);
            LawnMowerModule_registerClass_0x13b79e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("LawnMowerModule", call_3_2, &LawnMowerModule_construct_0x13b79a4);
            LawnMowerModule_registerClass_0x13b79e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_respawnsRemaining";
        local_20 = 38;
        std::string sso_0 = "std::vector<int>";
        auto call_6_2 = sub_5cfcd0(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 24, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_purchaseButtons";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1f) = *(__int128*)((char*)("std::vector<RtWeakPtr<LawnMowerPurchaseButton>>") + 0x1f);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<LawnMowerPurchaseButton>>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<LawnMowerPurchaseButton>>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x2f) = 0;
        auto call_10_2 = sub_13b99e8(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 48, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x13b7ab0..0x13b7dbc: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x13b7dbc (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b7dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_LawnMowerModule;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_3 = operator_new@plt(40);
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_3;
        *(int64_t*)((char*)(arg0) + 0x38) = call_0_3;
        *(int64_t*)((char*)(arg0) + 0x40) = (call_0_3 + 40);
        RtWeakPtr_InitNull_0x14d90dc();
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
        RtWeakPtr_InitNull_0x14d90dc((*(int64_t*)((char*)(arg0) + 0x38) + 8));
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
        RtWeakPtr_InitNull_0x14d90dc((*(int64_t*)((char*)(arg0) + 0x38) + 8));
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
        RtWeakPtr_InitNull_0x14d90dc((*(int64_t*)((char*)(arg0) + 0x38) + 8));
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
        auto call_0_8 = RtWeakPtr_InitNull_0x14d90dc((*(int64_t*)((char*)(arg0) + 0x38) + 8));
        *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
        return call_0_8;
        // 0x13b7dbc..0x13b7f20: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13b8464 (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13b8464(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        local_4 = (int64_t)(((int32_t)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0xcc))) == 0) ? 0 : 0x7fffffff))));
        auto call_0_2 = sub_14051d8();
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0xcc))) == 0) ? 0 : 0x7fffffff));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) >= (uint64_t)(2)) {
            if (((int32_t)x0) == 3) goto loc_13b84d4;
            if (((int32_t)x0) != 4) goto loc_13b84dc;
            x22 = 1;
            goto loc_13b84d8;
        }
        local_4 = 0;
        x22 = 0;
        loc_13b84dc:
        x8 = (int64_t)(this->m_respawnsRemaining_end);
        x9 = (int64_t)(this->m_respawnsRemaining_cap);
        x20 = (int64_t)(&this->m_respawnsRemaining);
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)x22);
            this->m_respawnsRemaining_end = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b8560;
            loc_13b84fc: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->m_respawnsRemaining_end = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b8578;
            loc_13b8510: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->m_respawnsRemaining_end = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b8590;
            loc_13b8524: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->m_respawnsRemaining_end = (x8 + 0x4);
            x8 = (int64_t)((x8 + 0x4));
            if (x8 == x9) goto loc_13b85a8;
            loc_13b8538: // loop header
            *(int32_t*)(x8) = ((int32_t)(local_4));
            this->m_respawnsRemaining_end = (x8 + 0x4);
            goto loc_13b85b4;
        }
        auto call_13_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)(this->m_respawnsRemaining_end);
        x9 = (int64_t)(this->m_respawnsRemaining_cap);
        if (x8 != x9) goto loc_13b84fc;
        loc_13b8560:
        auto call_14_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_14_1);
        x8 = (int64_t)(this->m_respawnsRemaining_end);
        x9 = (int64_t)(this->m_respawnsRemaining_cap);
        if (x8 != x9) goto loc_13b8510;
        loc_13b8578:
        auto call_15_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)(this->m_respawnsRemaining_end);
        x9 = (int64_t)(this->m_respawnsRemaining_cap);
        if (x8 != x9) goto loc_13b8524;
        loc_13b8590:
        auto call_16_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_16_1);
        x8 = (int64_t)(this->m_respawnsRemaining_end);
        if (x8 != this->m_respawnsRemaining_cap) goto loc_13b8538;
        loc_13b85a8:
        auto call_17_1 = sub_5ff174(x20, &local_4);
        x0 = (int64_t)(call_17_1);
        loc_13b85b4:
        return x0;
        loc_13b84d4:
        x22 = 0x7fffffff;
        loc_13b84d8:
        local_4 = (int64_t)(((int32_t)x22));
        goto loc_13b84dc;
        // 0x13b8464..0x13b85dc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x13b8678 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_13b8d14(arg0, 0);
        sub_13b8d14(arg0, 1);
        sub_13b8d14(arg0, 2);
        sub_13b8d14(arg0, 3);
        sub_13b8d14(arg0, 4);
        return sub_13b8e84(arg0);
        // 0x13b8678..0x13b86d0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13b86d0 (928 bytes, 232 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b86d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x80));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_13b89b0;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_13b8770;
                goto loc_13b8780;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_13b8770:
            memcpy@plt(x21, x20, x19);
            loc_13b8780:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_14_2 = sub_1330ff8();
            local_10 = 0;
            local_20 = 0;
            x19 = (int64_t)(call_14_2);
            if (((local_50) & 1) == 0) {
                local_20 = (int64_t)(local_60);
                *(__int128*)(&local_10) = *(__int128*)(&local_50);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13b89b8;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_10 | 1));
                    if (x20 != 0) goto loc_13b8890;
                    goto loc_13b88a0;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_13b8890:
                memcpy@plt(x22, x21, x20);
                loc_13b88a0:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_11c3144(x19, &local_10, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(&local_50, 0);
            local_30 = 0;
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        sub_105cef0(&local_50, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        return x19;
        loc_13b89b0:
        throw_length_error_0x5ac64c(&local_50);
        loc_13b89b8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x13b86d0..0x13b8a70: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (7 unwind)
    }

    // helper @ 0x13b8a88 (172 bytes, 43 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xb8) - *(int64_t*)((char*)(call_0_1) + 0xb0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x22) >> 62) != 0) goto loc_13b8b0c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_2_1 + (x22 << 2));
            x0 = (int64_t)(call_2_1);
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0xb8) - *(int64_t*)((char*)(x20) + 0xb0)));
            x21 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x20) + 0xb8) - x1) >= 1) {
                auto call_3_1 = memcpy@plt(x21, x1, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x20);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        loc_13b8b0c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13b8a88..0x13b8b34: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b8d14 (368 bytes, 92 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (((uint32_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))))) << 2));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x2593760;
        x22 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x188))) != 0) {
            sub_13b90e4(x0, ((int32_t)x20), /* sret_x8= */ &local_20);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_28);
            if (x0 == x8) goto loc_13b8e54;
            x9 = (int64_t)(x0);
            loc_13b8d7c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x9_3));
            if (!cond_3) {
                if (x8 != x9) goto loc_13b8d7c;
                x23 = 0;
            }
            if (x0 != 0) {
                loc_13b8d9c: // loop header
                local_28 = (int64_t)(x0);
                auto call_7_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_7_1);
            }
            loc_13b8da4: // loop header
            if (x23 == 0) {
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + x22)) + 0x2e1))) != 0) {
                    auto call_10_1 = LawnMower_getRtClass_0xc67940();
                    auto call_10_2 = sub_8ae4cc(call_10_1, 66, 1);
                    auto call_10_3 = sub_13b86d0(arg0);
                    auto call_10_4 = sub_5f5ebc(arg0);
                    sub_13b8a88(arg0, /* sret_x8= */ &local_8);
                    sub_c68f90(call_10_2, call_10_3, ((int32_t)x20), (call_10_4 + 152), &local_8);
                    x0 = (int64_t)(local_8);
                    x21 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    auto call_12_1 = sub_5f5ebc(arg0);
                    *(int32_t*)((char*)(x21) + 0xf0) = ((int32_t)(*(int32_t*)((char*)(call_12_1) + 0xc8)));
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_13b8e54:
        x23 = 0;
        if (x0 != 0) goto loc_13b8d9c;
        goto loc_13b8da4;
        // 0x13b8d14..0x13b8e84: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13b8e84 (320 bytes, 80 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        sub_13b8fc4((*(float*)((char*)(call_0_1) + 0x7c) + 0.6f), *(float*)((char*)(call_0_1) + 0x7c));
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x19 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_abb7b4(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x13b8e84..0x13b8fc4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x13b8fc4 (256 bytes, 64 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = AnimateLawnMowers_getRtClass_0xd275b8();
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(float*)((char*)(x19) + 0x38) = farg1;
        return x19;
        // 0x13b8fc4..0x13b90c4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b99e8 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b99e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_LawnMowerPurchaseButton;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x13b99e8..0x13b9b24: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x13b9fac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x13b9fac..0x13b9fc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14051d8 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14051d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelMutatorMowerSpawnModule_getRtClass_0x6f68d0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            return sub_6f6a18();
        }
        return x0;
        // 0x14051d8..0x1405218: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24ce680) ---
    //   [0] 0x13b793c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13b7aa8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13b7f20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13b7fbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13b85dc  own implementation (rendered above); introduced by GameObject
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
    //   [18] 0x13b8060  own implementation (rendered above); introduced by LevelModule
};
