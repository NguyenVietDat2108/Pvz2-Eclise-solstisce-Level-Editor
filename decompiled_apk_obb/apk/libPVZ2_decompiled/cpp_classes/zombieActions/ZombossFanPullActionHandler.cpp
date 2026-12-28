// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossFanPullActionHandler | VTable: 0x23daf88 (19 virtual slots) | type_info 0x23db020 | sizeof: 0x40 (64 bytes)
// C++ name: ZombossFanPullActionHandler
// Inheritance (RTTI primary bases): ZombossFanPullActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossFanPullActionHandler : public ZombieActionHandler {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    bool m_isSuctionOn; // +0x21 (ZombossFanPullActionHandler :: bool, default=false)
    float m_fanEndTime; // +0x24 (ZombossFanPullActionHandler :: float, default=3.4028235e+38)
    int64_t m_zombiesBeingPulled; // +0x28 (ZombossFanPullActionHandler :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_zombiesBeingPulled_end; // +0x30 (ZombossFanPullActionHandler::m_zombiesBeingPulled.__end_ :: int64_t)

    // vtable[0] @ 0xad88b8 (104 bytes, 26 instructions)
    // strings: ["ZombossFanPullActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a10) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFanPullActionHandler", call_1_2, &ZombossFanPullActionHandler_construct_0xad8920);
            ZombossFanPullActionHandler_registerClass_0xad89cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        }
        return x0;
        // 0xad88b8..0xad8920: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xad8aac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xad8aac..0xad8ab4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xbff714 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossFanPullActionHandler;
        x21 = (int64_t)(this->m_zombiesBeingPulled);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesBeingPulled_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesBeingPulled);
                goto loc_bff76c;
            }
            x0 = (int64_t)(x21);
            loc_bff76c:
            this->m_zombiesBeingPulled_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xbff714..0xbff7ac: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff7ac (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossFanPullActionHandler;
        x21 = (int64_t)(this->m_zombiesBeingPulled);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesBeingPulled_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesBeingPulled);
                goto loc_bff804;
            }
            x0 = (int64_t)(x21);
            loc_bff804:
            this->m_zombiesBeingPulled_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xbff7ac..0xbff84c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xad90cc (348 bytes, 87 instructions)
    // strings: ["onFanPullStartEnded"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        *(int32_t*)((char*)(call_0_1) + 0x524) = 0;
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFanPullStartEnded";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ad9230(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xad90cc..0xad9228: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xad9424 (480 bytes, 120 instructions)
    // strings: ["onFanPullEndEnded"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        auto vcall_0_2 = call_0_1->vfunc_221();
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_ad960c(this);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x524), *(float*)((char*)(call_1_1) + 0x5c)); // 0xad9474
            x0 = (int64_t)(call_1_1);
            if (*(float*)((char*)(x20) + 0x524) > *(float*)((char*)(x0) + 0x5c)) {
                *(int32_t*)((char*)(x20) + 0x450) = 0;
                auto call_2_1 = sub_c3d428(x20, 22, 0);
                x0 = (int64_t)(call_2_1);
            } else {
                if (((int32_t)(this->m_isSuctionOn)) != 0) {
                    auto call_4_1 = sub_ad96f8(this);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x508), this->m_fanEndTime); // 0xad94ac
                    x0 = (int64_t)(call_4_1);
                    if (*(float*)((char*)(x20) + 0x508) >= this->m_fanEndTime) {
                        auto call_5_1 = sub_1485d4c(this);
                        *(uint8_t*)((char*)(call_5_1) + 0x588) = 0;
                        sub_adaa0c(this);
                        this->m_isSuctionOn = 0;
                        sub_1485d4c(this);
                        ZombieAnimRig* props_5_4 = Zombie_GetAnimRig_0x6de754();
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                        sub_14d90fc(&local_28, &local_20);
                        std::string sso_8 = "onFanPullEndEnded";
                        sub_6fdddc(&local_30, &local_28, &sso_8);
                        sub_ad98e0(props_5_4, &local_30);
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                        x0 = (int64_t)(call_9_2);
                    }
                }
            }
        }
        return x0;
        // 0xad9424..0xad9604: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[18] @ 0xad9ad4 (348 bytes, 87 instructions)
    // strings: ["Play_Zomb_Beach_Zomboss_Suction_Off","Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->m_isSuctionOn)) != 0) {
            auto call_1_1 = sub_1485d4c(this);
            *(uint8_t*)((char*)(call_1_1) + 0x588) = 0;
            sub_adaa0c(this);
            this->m_isSuctionOn = 0;
        }
        auto call_2_1 = sub_1485d4c(this);
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x22) = 102;
        *(uint16_t*)((char*)(call_2_2) + 0x20) = 26191;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("Play_Zomb_Beach_Zomboss_Suction_Off");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Beach_Zomboss_Suction_Off") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x23) = 0;
        sub_10b0608(call_2_1, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1485d4c(this);
        auto call_4_2 = operator_new@plt(64);
        local_10 = (int64_t)(call_4_2);
        *(uint16_t*)((char*)(call_4_2) + 0x30) = 29554;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears") + 0x10);
        *(__int128*)((char*)(call_4_2) + 0x20) = *(__int128*)((char*)("Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears") + 0x20);
        *(__int128*)(call_4_2) = *(__int128*)("Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears");
        *(uint8_t*)((char*)(call_4_2) + 0x32) = 0;
        auto call_4_3 = sub_10b0608(call_4_1, sp, 0.0f);
        x0 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xad9ad4..0xad9c30: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d5, classCallers=17)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b15a0 (48 bytes, 12 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b15a0..0x9b15d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9e84dc (76 bytes, 19 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e84dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1271eac(arg0);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_9e8518;
            }
        }
        x8 = 0;
        loc_9e8508: // loop header
        return (((int32_t)x8) & 1);
        loc_9e8518:
        auto call_5_1 = sub_1279f70(arg0);
        x8 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        goto loc_9e8508;
        // 0x9e84dc..0x9e8528: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xad20ec (700 bytes, 175 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad20ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x20) = 0x53454c43;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_SURF_BOARD_PARTICLES");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SURF_BOARD_PARTICLES") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x24) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        auto call_6_2 = sub_c3e44c(arg0, 44);
        if (((call_6_2) & 1) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x70));
            x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
            ((auto(*)(...))(x23))(x20, *(float*)((char*)(x22) + 0x22c));
        }
        float fv12_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_14) = (fv12_1 + -30.0f);
        sub_ac46dc(x20, &local_10, -1, (fv12_1 + -30.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232)))))), fv12_1);
        auto call_12_3 = sub_1232824(x20, arg2, 0);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0xad20ec..0xad23a8: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xad26b4 (1248 bytes, 312 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad26b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 18;
        auto call_0_1 = sub_c3f2e4(arg0, &local_38);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((local_38) & 1) == 0) goto loc_ad2740;
            operator_delete@plt(local_48);
            goto loc_ad2740;
        }
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        if (((local_38) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_4_1);
        }
        if (((int32_t)x21) == 10) {
            loc_ad2740:
            local_20 = 0;
            local_30 = 0;
            local_20 = 18;
            sub_c3faec(arg0, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            std::string sso_8 = "SurfboardSurfing";
            sub_c3faec(arg0, &sso_8);
            sub_c3c270(arg0, 0, 0.0f);
            ZombieAnimRig* props_10_2 = Zombie_GetAnimRig_0x6de754(arg0);
            *(uint8_t*)((char*)(props_10_2) + 0x2a8) = 0;
            local_98 = 0;
            local_a0 = 0;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_78 = 0;
            local_60 = (int64_t)("animation");
            local_68 = 9;
            sub_c17198(&local_78, &local_60);
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) + 9))));
            x8 = (int64_t)(local_80);
            x9 = (int64_t)(local_78);
            x10 = (int64_t)((((int32_t)(local_90)) + 9));
            x11 = (int64_t)((local_80 - local_78));
            if ((x8 - x9) != 0) {
                int64_t prev_x11_11 = x11;
                x11 = (int64_t)((x9 + 8));
                x12 = 0;
                x13 = (int64_t)(((int64_t)(prev_x11_11) >> 4));
                x14 = (int64_t)("animation2");
                do {
                    if (*(int64_t*)((char*)(x11) - 0x8) == x14) goto loc_ad28b4;
                    x11 = (int64_t)((x11 + 16));
                    x12 = (int64_t)((x12 + 1));
                } while ((uint64_t)(x12) < (uint64_t)(x13));
            }
            local_60 = (int64_t)("animation2");
            local_68 = 10;
            if ((uint64_t)(local_88) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_60);
                local_80 = (int64_t)((local_80 + 16));
                x8 = (int64_t)((local_80 + 16));
            } else {
                sub_c17198(&local_78, &local_60);
                x8 = (int64_t)(local_80);
            }
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) + 10))));
            x9 = (int64_t)(local_78);
            x10 = (int64_t)((((int32_t)(local_90)) + 10));
            x12 = (int64_t)((x8 - local_78));
            if ((x8 - x9) == 0) {
            } else {
                loc_ad28d4:
                x9 = (int64_t)((x9 + 8));
                x11 = 0;
                x12 = (int64_t)(((int64_t)(x12) >> 4));
                x13 = (int64_t)("animation3");
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x13) goto loc_ad2958;
                    x9 = (int64_t)((x9 + 16));
                    x11 = (int64_t)((x11 + 1));
                } while ((uint64_t)(x11) < (uint64_t)(x12));
            }
            loc_ad2904:
            local_60 = (int64_t)("animation3");
            local_68 = 5;
            if ((uint64_t)(local_88) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_60);
                local_80 = (int64_t)((local_80 + 16));
            } else {
                sub_c17198(&local_78, &local_60);
            }
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) + 5))));
            loc_ad2970:
            sub_10b035c(arg0, /* sret_x8= */ sp);
            auto v28_2 = (((int32_t)((((int32_t)(local_0)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(local_0)) - 1)))) >> 31)));
            local_0 = (int64_t)(((int32_t)(v28_2)));
            x1 = (int64_t)(local_90);
            if (local_98 != 0) {
                auto call_29_1 = sub_1557fc0();
                x0 = (int64_t)(call_29_1);
            } else {
                local_50 = 0;
                auto call_30_1 = sub_14ceebc();
                auto call_30_2 = sub_5ccfd0(&local_50, call_30_1, &local_50);
                x0 = (int64_t)(call_30_2);
            }
            x10 = (int64_t)(local_78);
            x11 = (int64_t)((local_80 - local_78));
            if ((local_80 - x10) != 0) {
                x8 = 0;
                x9 = 0;
                x10 = (int64_t)((x10 + 8));
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_ad2a00;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x10 + 16));
                } while ((uint64_t)(x8) < (uint64_t)(x11));
            }
            x20 = 0;
            loc_ad2a04:
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            auto call_37_1 = strlen@plt(x20);
            x21 = (int64_t)(call_37_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad2ae8;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_60 | 1));
                if (x21 != 0) goto loc_ad2a60;
                goto loc_ad2a70;
            }
            auto call_41_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_41_1);
            loc_ad2a60:
            memcpy@plt(x22, x20, x21);
            loc_ad2a70:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_ad20ec(arg0, sp, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((int32_t)(local_a0)) != 0) {
                x0 = (int64_t)(local_98);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_98 = 0;
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                local_80 = (int64_t)(x0);
                auto call_49_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_49_1);
            }
        }
        return x0;
        loc_ad28b4:
        local_90 = (int64_t)(((int32_t)((((int32_t)((10 - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)x10)))));
        *(int32_t*)(x11) = 10;
        x10 = (int64_t)((((int32_t)((10 - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)x10)));
        x12 = (int64_t)((x8 - x9));
        if (x12 == 0) goto loc_ad2904;
        goto loc_ad28d4;
        loc_ad2958:
        local_90 = (int64_t)(((int32_t)((((int32_t)((5 - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)x10)))));
        *(int32_t*)(x9) = 5;
        goto loc_ad2970;
        loc_ad2a00:
        x20 = (int64_t)(*(int64_t*)((char*)(x10) - 0x8));
        goto loc_ad2a04;
        loc_ad2ae8:
        throw_length_error_0x5ac64c(&local_60);
        // 0xad26b4..0xad2b94: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 73 basic blocks (6 unwind)
    }

    // helper @ 0xad8850 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossFanPullActionHandler_getRtClass_0xad8850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a10) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFanPullActionHandler", call_1_2, &ZombossFanPullActionHandler_construct_0xad8920);
            ZombossFanPullActionHandler_registerClass_0xad89cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        }
        return x0;
        // 0xad8850..0xad88b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xad8920 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossFanPullActionHandler_construct_0xad8920(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_ZombossFanPullActionHandler;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0xad8920..0xad89cc: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xad89cc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossFanPullActionHandler_registerClass_0xad89cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombossFanPullActionHandler") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFanPullActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossFanPullActionHandler_buildSymbols_0xad8ab4, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xad89cc..0xad8aac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xad8ab4 (1552 bytes, 388 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossFanPullActionHandler_buildSymbols_0xad8ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa10) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFanPullActionHandler", call_1_2, &ZombossFanPullActionHandler_construct_0xad8920);
            ZombossFanPullActionHandler_registerClass_0xad89cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa10) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossFanPullActionHandler", call_3_2, &ZombossFanPullActionHandler_construct_0xad8920);
            ZombossFanPullActionHandler_registerClass_0xad89cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_isSuctionOn";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 33, vcall_6_2);
        sso_30 = "m_fanEndTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 36, vcall_8_1);
        sso_30 = "m_zombiesBeingPulled";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_10_1) + 0x1e) = 0;
        auto call_10_2 = sub_c13864(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 40, call_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25800b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad8da4: // loop header
            sso_30 = "onFanPullStartEnded";
            auto vcall_15_1 = arg0->vfunc_7(2, 0);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            local_21 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_10 = "const std::string&";
            auto call_15_2 = sub_709e68(arg0, &sso_10);
            auto call_15_3 = sub_161be6c(arg0, 6, arg1, vcall_15_1, 1, call_15_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2580080, call_15_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25800e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad8ff8;
            loc_ad8e98: // loop header
            sso_30 = "onFanPullEndEnded";
            auto vcall_20_1 = arg0->vfunc_7(2, 0);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 36;
            local_21 = 9831;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_20_2 = sub_709e68(arg0, &local_10);
            auto call_20_3 = sub_161be6c(arg0, 6, arg1, vcall_20_1, 1, call_20_2);
            auto vcall_20_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x25800b8, call_20_3, 0);
            x0 = (int64_t)(vcall_20_4);
            if (((local_10) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_21_1);
            }
            return x0;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x25800b0);
        if (((int32_t)(call_26_1)) == 0) goto loc_ad8da4;
        *(int32_t*)((char*)(g_data_0x2580080) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580080) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580080) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xad9c30);
        *(int64_t*)(g_data_0x2580080) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580080) + 0x28) = g_data_0xc13e28;
        __cxa_guard_release@plt(g_data_0x25800b0);
        goto loc_ad8da4;
        loc_ad8ff8:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x25800e8);
        if (((int32_t)(call_28_1)) == 0) goto loc_ad8e98;
        *(int32_t*)((char*)(g_data_0x25800b8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25800b8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25800b8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xad9e9c);
        *(int64_t*)(g_data_0x25800b8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25800b8) + 0x28) = g_data_0xc13e28;
        __cxa_guard_release@plt(g_data_0x25800e8);
        goto loc_ad8e98;
        // 0xad8ab4..0xad90c4: 388 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0xad9230 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad9230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "suction_on";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad93d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad9318;
                goto loc_ad9328;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad9318:
            memcpy@plt(x23, x22, x21);
            loc_ad9328:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ad93d4:
        throw_length_error_0x5ac64c();
        // 0xad9230..0xad9424: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xad960c (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ad960c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xad960c..0xad96e8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xad96f8 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ad96f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        sub_ad960c(this);
        local_0 = 0;
        local_8 = 0;
        auto call_0_2 = sub_1485d4c(this);
        sub_10b035c(call_0_2, /* sret_x8= */ &local_18);
        local_18 = 0xfffffffe;
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) - 1))));
        sub_86f180(sp, 34, &local_18);
        x0 = (int64_t)(local_0);
        x1 = (int64_t)(local_8);
        x20 = (int64_t)(call_0_2);
        if (x0 != x1) {
            x21 = (int64_t)(x0);
            loc_ad9780: // loop header
            if (*(int64_t*)(x21) != x20) {
                x21 = (int64_t)((x21 + 8));
                if (x1 != x21) goto loc_ad9780;
            }
            if (x21 != x1) {
                x8 = (int64_t)((x21 + 8));
                x20 = (int64_t)(((int64_t)((x1 - (x21 + 8))) >> 3));
                if ((x1 - x8) != 0) {
                    memmove@plt(x21, x8);
                }
                local_8 = (int64_t)((x21 + (x20 << 3)));
            }
        }
        sub_c172e0();
        x0 = (int64_t)(local_0);
        x21 = (int64_t)(local_8);
        if (x0 != x21) {
            x23 = (int64_t)((x0 + 8));
            loc_ad97dc: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            if (x20 != 0) {
                auto call_11_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_11_2 = x20->vfunc_4(call_11_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                if (((vcall_11_2) & 1) != 0) {
                    sub_ad9f1c(this, x20);
                } else {
                    if (x20 != 0) {
                        auto call_14_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_14_2 = x20->vfunc_4(call_14_1);
                        if (((vcall_14_2) & 1) != 0) {
                            sub_ada658(this, *(int64_t*)((char*)(x23) - 0x8));
                        }
                    }
                }
            }
            if (((int32_t)(this->m_isSuctionOn)) != 0) {
                bool cond_17 = (x21 != x23);
                x23 = (int64_t)((x23 + 8));
                if (cond_17) goto loc_ad97dc;
            }
            x0 = (int64_t)(local_0);
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xad96f8..0xad98b0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xad98e0 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad98e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "suction_off";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad9a84;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad99c8;
                goto loc_ad99d8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad99c8:
            memcpy@plt(x23, x22, x21);
            loc_ad99d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ad9a84:
        throw_length_error_0x5ac64c();
        // 0xad98e0..0xad9ad4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xad9c30 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad9c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0;
        *(uint8_t*)((char*)(arg0) + 0x21) = 1;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x22 = 1;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x23;
        auto call_2_1 = sub_1485d4c(arg0);
        *(uint8_t*)((char*)(call_2_1) + 0x588) = ((int32_t)x22);
        auto call_2_2 = sub_1485d4c(arg0);
        ZombieAnimRig* props_2_3 = Zombie_GetAnimRig_0x6de754();
        local_0 = 0;
        local_0 = 24;
        std::string sso_0 = "suction_loop";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_2_3, sp, 0, &local_18);
        x20 = (int64_t)(call_2_2);
        auto call_4_1 = sub_ad960c(arg0);
        *(float*)((char*)(arg0) + 0x24) = (*(float*)((char*)(x20) + 0x508) + *(float*)((char*)(call_4_1) + 0x58));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xad9c30..0xad9d70: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xad9e9c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad9e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1485d4c();
        return call_0_1->vfunc_219(21);
        // 0xad9e9c..0xad9ebc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xad9f1c (1852 bytes, 463 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad9f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        sub_10b035c(/* sret_x8= */ &local_38);
        sub_10b035c(call_0_1, /* sret_x8= */ &local_38);
        auto call_0_4 = sub_9e9b28(&local_20, (arg1 + 136));
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(&local_38);
        x27 = (int64_t)((((int32_t)(local_38)) + 1));
        x28 = (int64_t)(local_38);
        if (x22 != x24) {
            local_8 = (int64_t)((x23 + 24));
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x22);
                if (((int32_t)x27) == ((int32_t)(*(int32_t*)((char*)(x25) + 0xbc)))) {
                    auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x22, /* sret_x8= */ &local_38);
                    auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x25 = (int64_t)(call_7_1);
                    if (((call_7_3) & 1) != 0) goto loc_ada0a0;
                    auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_8_1)));
                    x0 = (int64_t)(call_8_2);
                    if (x0 == 0) goto loc_ada0a0;
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x25 = (int64_t)(call_9_1);
                    goto loc_ada0a4;
                }
                x25 = (int64_t)RtWeakPtr_Resolve(x22);
                x0 = (int64_t)(call_18_1);
                if (((int32_t)x28) == ((int32_t)(*(int32_t*)((char*)(x25) + 0xbc)))) {
                    x25 = (int64_t)RtWeakPtr_Resolve(x22);
                    x25 = (int64_t)RtWeakPtr_Resolve((x25 + 272));
                    auto v35_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x8))) >> 1) : *(int64_t*)((char*)((x25 + 0x8)) + 0x8));
                    x8 = (int64_t)((x25 + 0x8));
                    x9 = (int64_t)(*(uint8_t*)((x25 + 0x8)));
                    if (v35_2 == 10) {
                        auto call_36_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x18) : (x8 + 1)), "tanglekelp", 10);
                        auto call_36_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                        x0 = (int64_t)(call_36_2);
                        if (((int32_t)(((int32_t)(call_36_1)))) != 0) goto loc_ada36c;
                        auto call_37_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_37_1, x22, /* sret_x8= */ &local_38);
                        auto call_37_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                        x25 = (int64_t)(call_37_1);
                        if (((call_37_3) & 1) != 0) goto loc_ada348;
                        auto call_38_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                        auto call_38_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_38_1)));
                        x0 = (int64_t)(call_38_2);
                        if (x0 == 0) goto loc_ada348;
                        auto call_39_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                        x25 = (int64_t)(call_39_1);
                        goto loc_ada34c;
                    }
                    auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_48_1);
                }
                loc_ada36c:
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x24);
        }
        if (*(int64_t*)((char*)(arg1) + 0x88) != *(int64_t*)((char*)(arg1) + 0x90)) {
            auto call_53_1 = sub_13388a8(arg1, x20);
            x0 = (int64_t)(call_53_1);
            if (((x0) & 1) != 0) {
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x7c))) + 1))));
                sub_86f2ec(&local_38, 1, (((int32_t)(*(int32_t*)((char*)(arg1) + 0x7c))) + 1), *(int32_t*)((char*)(arg1) + 0x80));
                x0 = (int64_t)(local_38);
                if (x0 == local_40) {
                    auto call_55_1 = sub_ad960c(arg0);
                    auto call_55_2 = sub_c40cb8(x20);
                    x21 = (int64_t)(call_55_2);
                    x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x7c));
                    s8 = (float)(*(float*)((char*)(call_55_1) + 0x68));
                    s9 = (float)(*(float*)((char*)(call_55_1) + 0x60));
                    s10 = (float)(*(float*)((char*)(call_55_1) + 0x64));
                    if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)))) != 0) {
                        x21->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x38), 0.0f); // 0xada408
                    if (*(float*)((char*)(x21) + 0x38) > 0.0f) {
                        auto call_58_1 = sub_c40cb8(x20);
                        x20 = (int64_t)(call_58_1);
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
                            x20->vfunc_3();
                            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
                        }
                        float fv60_1 = (((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x22))))))) * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x22))))))));
                        float fv60_2 = (s9 + ((fv60_1 * s8) + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x22))))))))));
                        sub_1338eb8(arg1, &local_10, 4, (fv60_2 / *(float*)((char*)(x20) + 0x38)), 0.0f, (fv60_1 * s8));
                    }
                    x0 = (int64_t)(local_38);
                }
                if (x0 != 0) {
                    local_40 = (int64_t)(x0);
                    auto call_63_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_63_1);
                }
            }
        }
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_20);
                goto loc_ada4bc;
            }
            x0 = (int64_t)(x20);
            loc_ada4bc:
            auto call_69_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_ada0a0:
        x25 = 0;
        loc_ada0a4:
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_adac10(call_14_1, x25);
        x25 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_23_2 = sub_1485d4c(arg0);
        local_38 = (int64_t)(call_23_2);
        local_40 = 0;
        local_48 = 0x100102;
        memset@plt(local_8, 0, 100);
        x25->vfunc_36(&local_38);
        if (x25 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x25) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x25 != x8);
                x0 = (int64_t)(local_98);
                goto loc_ada300;
            }
            x0 = (int64_t)(x25);
            loc_ada300:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            auto call_47_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_47_1);
        }
        goto loc_ada36c;
        loc_ada348:
        x25 = 0;
        loc_ada34c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_8aeb28(x25);
        auto call_50_3 = sub_c3d428(x20, 26, 0);
        x0 = (int64_t)(call_50_3);
        goto loc_ada36c;
        // 0xad9f1c..0xada658: 463 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 121 basic blocks (17 unwind)
    }

    // helper @ 0xada658 (948 bytes, 237 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ada658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_c = 0;
        auto call_0_1 = sub_adaf70(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_c4bbb4(arg1, 1);
            sub_c4c8c0(arg1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                sub_14d90ec(x0, &local_18);
                *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 8);
            } else {
                sub_6a1bd8((arg0 + 40), &local_18);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_5_1 = sub_adb034(arg0, arg1);
        x0 = (int64_t)(call_5_1);
        if (((x0) & 1) != 0) {
            if (arg1 != 0) {
                ZombieBeachSurfer* cast_vcall_9_1 = rt_dynamic_cast<ZombieBeachSurfer>((void*)(arg1));
                x0 = (int64_t)((cast_vcall_9_1 != nullptr));
                if (((x0) & 1) != 0) {
                    auto call_10_1 = sub_c3e43c(arg1, 16);
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) != 0) {
                        auto call_11_1 = sub_c3d428(arg1, 18, 0);
                        x0 = (int64_t)(call_11_1);
                    }
                }
            }
            auto call_12_1 = sub_adb0e4(x0, arg1);
            if (((call_12_1) & 1) != 0) {
                arg1->vfunc_68(0, 3.4028235e+38f);
            }
            sub_adb1b4(arg0, arg1);
            sub_1485d4c(arg0);
            sub_10b035c(/* sret_x8= */ &local_8);
            d0 = (double)(simd_add_2s(*(double*)(&local_8), NAN)); // 0xada7fc
            *(double*)(&local_18) = d0;
            *(double*)(&local_20) = 4.2439915824e-314;
            auto call_14_4 = sub_9b15a0(&local_18, d0, NAN, /* sret_x8= */ &local_8);
            x0 = (int64_t)(call_14_4);
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg1) + 0x18))));
            x9 = (int64_t)(local_8);
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                if (((int32_t)((((int32_t)(local_10)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg1) + 0x1c))));
                    x9 = (int64_t)(local_c);
                    if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                        if (((int32_t)((((int32_t)(local_14)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                            sub_adb3ec(x0, arg1);
                            auto call_18_2 = sub_1485d4c(arg0);
                            local_18 = (int64_t)(call_18_2);
                            local_20 = 0;
                            memset@plt(((char*)(&local_18) + 24), 0, 100);
                            arg1->vfunc_36(&local_18);
                            if (arg1 != 0) {
                                x8 = (int64_t)(local_80);
                                if (x8 != arg1) {
                                    x20 = (int64_t)(x8);
                                    do {
                                        x20 = (int64_t)((x20 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x20);
                                    } while (arg1 != x8);
                                    x0 = (int64_t)(local_78);
                                    goto loc_ada8e0;
                                }
                                x0 = (int64_t)(arg1);
                                loc_ada8e0:
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_60);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_48);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_30);
                            if (x0 != 0) {
                                auto call_32_1 = operator_delete@plt(x0);
                                x0 = (int64_t)(call_32_1);
                            }
                        }
                    }
                }
            }
        }
        return x0;
        // 0xada658..0xadaa0c: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // helper @ 0xadaa0c (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_adaa0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_zombiesBeingPulled);
        x23 = (int64_t)(this->m_zombiesBeingPulled_end);
        if (x0->m_zombiesBeingPulled != x0->m_zombiesBeingPulled_end) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_5_1);
                if (x21 != 0) {
                    sub_c420d0(x21, 2);
                    sub_c4bbb4(x21, 0);
                    auto call_6_3 = sub_c4c8c0(x21, 0);
                    x0 = (int64_t)(call_6_3);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->m_zombiesBeingPulled);
            x21 = (int64_t)(this->m_zombiesBeingPulled_end);
            if (x20_end != x20) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_9_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->m_zombiesBeingPulled_end = x20;
        return x0;
        // 0xadaa0c..0xadab30: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xadac10 (780 bytes, 195 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adac10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x20) = ((int32_t)(0x44454c4c /* 789.19214f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_PLANT_PULLED");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_PLANT_PULLED") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x24) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        double fv6_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + -40.0f), (*(float*)((char*)(arg1) + 0x1c) + 8.0f));
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + -40.0f);
        *(float*)(&local_4) = (*(float*)((char*)(arg1) + 0x1c) + 8.0f);
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x20) + 40.0f);
        auto vcall_6_2 = arg1->vfunc_44(fv6_1, (*(float*)((char*)(arg1) + 0x20) + 40.0f), 131072.09478759766 /* rodata 0x1bcfa68: f32x2={-40.0f, 8.0f} */, 40.0f);
        sub_ac46dc(x19, sp, (((int32_t)(vcall_6_2)) - 1));
        sub_12325f8(x19, 1);
        auto call_6_5 = sub_14ceebc();
        auto v6_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_5) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_5) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_8 = *(int64_t*)((char*)(call_6_5) + (((*(int64_t*)((char*)(call_6_5) + 0x1380) + 1) - (((uint64_t)(v6_6) >> 1) * 624)) << 3));
        auto v6_9 = *(int64_t*)((char*)(call_6_5) + (((*(int64_t*)((char*)(call_6_5) + 0x1380) + 397) - (((uint64_t)(v6_7) >> 1) * 624)) << 3));
        auto v6_10 = ((v6_8 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_5) + (*(int64_t*)((char*)(call_6_5) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_5) + (*(int64_t*)((char*)(call_6_5) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_8)) & 1)))) & 0x9908b0df) ^ v6_9) ^ ((uint64_t)(v6_10) >> 1));
        *(int64_t*)((char*)(call_6_5) + 0x1380) = ((*(int64_t*)((char*)(call_6_5) + 0x1380) + 1) - (((uint64_t)(v6_6) >> 1) * 624));
        auto v6_11 = (((uint64_t)(*(int64_t*)((char*)(call_6_5) + (*(int64_t*)((char*)(call_6_5) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_12 = (0x9d2c5680 & ((v6_11 ^ *(int64_t*)((char*)(call_6_5) + (*(int64_t*)((char*)(call_6_5) + 0x1380) << 3))) << 7));
        auto v6_13 = (0xefc60000 & ((v6_12 ^ (v6_11 ^ *(int64_t*)((char*)(call_6_5) + (*(int64_t*)((char*)(call_6_5) + 0x1380) << 3)))) << 15));
        auto v6_14 = (v6_13 ^ (v6_12 ^ (v6_11 ^ *(int64_t*)((char*)(call_6_5) + (*(int64_t*)((char*)(call_6_5) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v6_14 ^ ((uint64_t)(v6_14) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f); // 0xadae50
        auto v6_15 = ((((((float)((uint64_t)((v6_14 ^ ((uint64_t)(v6_14) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? "animation2" : "animation3");
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 20;
        auto call_6_16 = sub_1232824(x19, sp, 0, ((((float)((uint64_t)((v6_14 ^ ((uint64_t)(v6_14) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f);
        x0 = (int64_t)(call_6_16);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xadac10..0xadaf1c: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xadaf70 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adaf70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e258(arg1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c4d588(arg1);
                if (((call_2_1) & 1) == 0) goto loc_adafc8;
            }
        }
        x8 = 0;
        loc_adafb0: // loop header
        return (((int32_t)x8) & 1);
        loc_adafc8:
        if (arg1 != 0) {
            ZombieZombossMech* cast_vcall_8_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(arg1));
            x8 = (int64_t)((((int32_t)((cast_vcall_8_1 != nullptr))) ^ 1));
            goto loc_adafb0;
        }
        x8 = 1;
        goto loc_adafb0;
        // 0xadaf70..0xadb034: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xadb034 (176 bytes, 44 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        loc_adb078:
        if (x22 != x19) {
            auto call_3_1 = sub_5ab660(x19, sp);
            if (((call_3_1) & 1) == 0) goto loc_adb074;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((x22 != x19));
        return ((int32_t)x19);
        loc_adb074: // loop header
        x19 = (int64_t)((x19 + 8));
        goto loc_adb078;
        // 0xadb034..0xadb0e4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xadb0e4 (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto vcall_0_1 = arg1->vfunc_70();
        if (((vcall_0_1) & 1) != 0) {
            loc_adb110: // loop header
            x8 = 0;
        } else {
            ZombieBeachSurfer* cast_vcall_4_1 = rt_dynamic_cast<ZombieBeachSurfer>((void*)(arg1));
            if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) != 0) {
                auto call_5_1 = sub_c3e43c(arg1, 16);
                if (((call_5_1) & 1) != 0) goto loc_adb110;
                auto call_6_1 = sub_c3e43c(arg1, 18);
                x8 = (int64_t)((((int32_t)(call_6_1)) ^ 1));
                goto loc_adb19c;
            }
            x8 = 1;
        }
        loc_adb19c:
        return (((int32_t)x8) & 1);
        // 0xadb0e4..0xadb1b4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xadb1b4 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        *(__int128*)(&local_0) = *(double*)((char*)(arg1) + 0x18);
        *(double*)(&local_38) = *(double*)((char*)(arg1) + 0x18);
        sub_1485d4c(arg0);
        sub_10b035c(/* sret_x8= */ &local_18);
        d0 = (double)(simd_add_2s(*(double*)(&local_18), NAN)); // 0xadb218
        *(double*)(&local_28) = d0;
        *(double*)(&local_30) = 4.2439915824e-314;
        sub_9b15a0(&local_28, d0, NAN, /* sret_x8= */ &local_18);
        auto v0_4 = (((int32_t)(local_18)) + ((int32_t)(((int32_t)(((((int32_t)(local_20)) >= 0) ? ((int32_t)(local_20)) : (((int32_t)(local_20)) + 1))))) >> 1));
        auto call_0_5 = sub_ad960c(arg0, 0.015625f, (((float)((int32_t)(((int32_t)(v0_4))))) - *(__int128*)(&local_0)));
        float fv0_6 = (((((float)((int32_t)(((int32_t)(v0_4))))) - *(__int128*)(&local_0)) * 0.015625f) * ((((float)((int32_t)(((int32_t)(v0_4))))) - *(__int128*)(&local_0)) * 0.015625f));
        float fv0_7 = (*(float*)((char*)(call_0_5) + 0x64) * ((((float)((int32_t)(((int32_t)(v0_4))))) - *(__int128*)(&local_0)) * 0.015625f));
        float fv0_8 = (64.0f / (*(float*)((char*)(call_0_5) + 0x60) + (fv0_7 + (*(float*)((char*)(call_0_5) + 0x68) * fv0_6))));
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(call_0_5) + 0x60) + (fv0_7 + (*(float*)((char*)(call_0_5) + 0x68) * fv0_6))), 0.0f); // 0xadb28c
        s9 = (float)((((*(float*)((char*)(call_0_5) + 0x60) + (fv0_7 + (*(float*)((char*)(call_0_5) + 0x68) * fv0_6))) > 0.0f) ? fv0_8 : 0.0f)); // 0xadb294
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((float)((int32_t)(((int32_t)(v0_4))))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(((s9 * *(float*)((char*)(x20) + 0x28)) + *(__int128*)(&local_0)), s8); // 0xadb2e0
        s0 = (float)(((((s9 * *(float*)((char*)(x20) + 0x28)) + *(__int128*)(&local_0)) > s8) ? s8 : ((s9 * *(float*)((char*)(x20) + 0x28)) + *(__int128*)(&local_0)))); // 0xadb2e4
        *(float*)(&local_38) = s0;
        auto vcall_2_1 = arg1->vfunc_13(&local_38, s0, *(__int128*)(&local_0));
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xadb1b4..0xadb324: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xadb3ec (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (arg1 != 0) {
            ZombieBeachSurfer* cast_vcall_3_1 = rt_dynamic_cast<ZombieBeachSurfer>((void*)(arg1));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                sub_ad26b4(arg1);
            }
        }
        auto vcall_5_1 = arg1->vfunc_81();
        if (((vcall_5_1) & 1) != 0) {
            sub_c47944(arg1);
        }
        auto vcall_7_1 = arg1->vfunc_82();
        x0 = (int64_t)(vcall_7_1);
        if (((x0) & 1) != 0) {
            return sub_c47e24(arg1, 0x800000000);
        }
        return x0;
        // 0xadb3ec..0xadb4cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc13e28 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc13e28..0xc13e44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc17198 (328 bytes, 82 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c17198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_c172bc;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_c17244;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_c17244:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c17250: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_c172bc:
        x23 = 0;
        goto loc_c17250;
        // 0xc17198..0xc172e0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc172e0 (1832 bytes, 458 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c172e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_c17324: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_c17340:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_c17778;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_c17c14(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x21);
                x0 = (int64_t)(call_7_1);
                loc_c173a0: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x19)) + 0x1c), *(float*)((char*)(*(int64_t*)(x22)) + 0x1c)); // 0xc173b0
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x19)) + 0x18), *(float*)((char*)(*(int64_t*)(x22)) + 0x18)); // 0xc173b8
                auto v8_1 = ((*(float*)((char*)(*(int64_t*)(x19)) + 0x18) == *(float*)((char*)(*(int64_t*)(x22)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x19)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x22)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x19)) + 0x18) > *(float*)((char*)(*(int64_t*)(x22)) + 0x18)))));
                x9 = (int64_t)(*(int64_t*)(x19));
                s0 = (float)(*(float*)((char*)(*(int64_t*)(x19)) + 0x1c));
                s1 = (float)(*(float*)((char*)(*(int64_t*)(x19)) + 0x18));
                s2 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x1c));
                s3 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x18));
                if (((v8_1) & 1) == 0) goto loc_c17428;
                x8 = (int64_t)(x21);
                goto loc_c174b8;
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x1c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)); // 0xc173e4
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x18), *(float*)((char*)(*(int64_t*)(x19)) + 0x18)); // 0xc173f0
            auto v10_1 = ((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) == *(float*)((char*)(*(int64_t*)(x19)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) > *(float*)((char*)(*(int64_t*)(x19)) + 0x18)))));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x21)) + 0x1c), *(float*)((char*)(*(int64_t*)(x22)) + 0x1c)); // 0xc173fc
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x21)) + 0x18), *(float*)((char*)(*(int64_t*)(x22)) + 0x18)); // 0xc17404
            auto v10_2 = ((*(float*)((char*)(*(int64_t*)(x21)) + 0x18) == *(float*)((char*)(*(int64_t*)(x22)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x21)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x22)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x21)) + 0x18) > *(float*)((char*)(*(int64_t*)(x22)) + 0x18)))));
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(v10_2);
            if (((v10_1) & 1) != 0) {
                if (((int32_t)x11) == 0) goto loc_c175c4;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_c173a0;
            }
            if (((int32_t)x11) != 0) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x1c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)); // 0xc17484
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x18), *(float*)((char*)(*(int64_t*)(x19)) + 0x18)); // 0xc1748c
                auto v18_1 = ((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) == *(float*)((char*)(*(int64_t*)(x19)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) > *(float*)((char*)(*(int64_t*)(x19)) + 0x18)))));
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(v18_1)) != 1) goto loc_c1760c;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_c175fc:
                x0 = 2;
                goto loc_c173a0;
            }
            x0 = 0;
            goto loc_c173a0;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfe7c) + (x8 << 2)) + g_data_0x1bcfe7c)))))) { // jump table @ 0x1bcfe7c
            case 0: case 1: goto loc_c178cc;
            case 2: goto loc_c17740;
            case 3: goto loc_c178e8;
            case 4: goto loc_c17938;
            default: goto loc_c178cc;
        }
        loc_c178cc: // loop header
        return x0;
        loc_c17314: // loop header
        auto call_1_1 = sub_c172e0((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_c17324;
        loc_c17330: // loop header
        auto call_3_1 = sub_c172e0(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_c17340;
        loc_c17428:
        x8 = (int64_t)(x28);
        if (x19 != x8) {
            loc_c17434: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x8)) + 0x1c), s2); // 0xc1743c
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x8)) + 0x18), s3); // 0xc17444
            auto v14_1 = ((*(float*)((char*)(*(int64_t*)(x8)) + 0x18) == s3) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x8)) + 0x1c) > s2))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x8)) + 0x18) > s3))));
            x10 = (int64_t)(*(int64_t*)(x8));
            if (((int32_t)(v14_1)) != 1) {
                x8 = (int64_t)((x8 - 8));
                if (x19 != x8) goto loc_c17434;
                goto loc_c17614;
            }
            *(int64_t*)(x19) = x10;
            *(int64_t*)(x8) = x9;
            x0 = (int64_t)((((int32_t)x0) + 1));
            loc_c174b8:
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_c1754c;
                goto loc_c17584;
            }
            loc_c174e4:
            x9 = (int64_t)((x23 - 8));
            s0 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x18));
            s1 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x1c));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x1c), s1); // 0xc174f8
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x18), s0); // 0xc17500
                auto v26_1 = ((*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x18) == s0) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x1c) > s1))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((x9 + 0x8))) + 0x18) > s0))));
                int64_t prev_x9_26 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)(*(int64_t*)((prev_x9_26 + 0x8)));
            } while (((v26_1) & 1) != 0);
            x23 = (int64_t)((x9 + 8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x1c), s1); // 0xc1751c
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x18), s0); // 0xc17524
                auto v28_1 = ((*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x18) == s0) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x1c) > s1))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((x8 - 0x8))) + 0x18) > s0))));
                int64_t prev_x8_28 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x8_28 - 0x8)));
            } while (((int32_t)(v28_1)) != 1);
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_c174d0;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_c1754c:
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x1c), *(float*)((char*)(*(int64_t*)(x23)) + 0x1c)); // 0xc1755c
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x22)) + 0x18), *(float*)((char*)(*(int64_t*)(x23)) + 0x18)); // 0xc17564
                auto v31_1 = ((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) == *(float*)((char*)(*(int64_t*)(x23)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x23)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x18) > *(float*)((char*)(*(int64_t*)(x23)) + 0x18)))));
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(v31_1)) == 1) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_c17584:
            if (((int32_t)x0) == 0) {
                auto call_34_1 = sub_c17d40(x19, x23);
                auto call_34_2 = sub_c17d40((x23 + 8), x20);
                x0 = (int64_t)(call_34_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_34_1)));
                if (((x0) & 1) != 0) goto loc_c17710;
                if ((((int32_t)x24) & 1) != 0) goto loc_c17720;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_c17330;
            goto loc_c17314;
        }
        loc_c17614:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(*(int64_t*)(x21)) + 0x1c)); // 0xc1761c
        nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(*(int64_t*)(x21)) + 0x18)); // 0xc17624
        auto v43_1 = ((s1 == *(float*)((char*)(*(int64_t*)(x21)) + 0x18)) ? ((int32_t)((s0 > *(float*)((char*)(*(int64_t*)(x21)) + 0x1c)))) : ((int32_t)((s1 > *(float*)((char*)(*(int64_t*)(x21)) + 0x18)))));
        x8 = (int64_t)((x19 + 8));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((v43_1) & 1) == 0) {
            if (x8 == x21) goto loc_c178cc;
            x8 = (int64_t)((x19 + 16));
            loc_c17644: // loop header
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c)); // 0xc1764c
            nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18)); // 0xc17654
            auto v46_1 = ((s1 == *(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18)) ? ((int32_t)((s0 > *(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x1c)))) : ((int32_t)((s1 > *(float*)((char*)(*(int64_t*)((char*)(x8) - 0x8)) + 0x18)))));
            x10 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)(v46_1)) != 1) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_c17644;
                goto loc_c178cc;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x9;
            *(int64_t*)(x21) = x10;
        }
        if (x8 == x21) {
        } else {
            loc_c17694:
            s0 = (float)(*(float*)((char*)(*(int64_t*)(x19)) + 0x18));
            s1 = (float)(*(float*)((char*)(*(int64_t*)(x19)) + 0x1c));
            do {
                nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(*(int64_t*)(x8)) + 0x1c)); // 0xc176a4
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(*(int64_t*)(x8)) + 0x18)); // 0xc176ac
                auto v54_1 = ((s0 == *(float*)((char*)(*(int64_t*)(x8)) + 0x18)) ? ((int32_t)((s1 > *(float*)((char*)(*(int64_t*)(x8)) + 0x1c)))) : ((int32_t)((s0 > *(float*)((char*)(*(int64_t*)(x8)) + 0x18)))));
                int64_t prev_x8_54 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_54));
            } while (((int32_t)(v54_1)) != 1);
            x10 = (int64_t)((x8 - 8));
            do {
                nzcv = arm64_fcmp_nzcv(s1, *(float*)((char*)(*(int64_t*)((x21 - 0x8))) + 0x1c)); // 0xc176cc
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(*(int64_t*)((x21 - 0x8))) + 0x18)); // 0xc176d4
                auto v56_1 = ((s0 == *(float*)((char*)(*(int64_t*)((x21 - 0x8))) + 0x18)) ? ((int32_t)((s1 > *(float*)((char*)(*(int64_t*)((x21 - 0x8))) + 0x1c)))) : ((int32_t)((s0 > *(float*)((char*)(*(int64_t*)((x21 - 0x8))) + 0x18)))));
                x11 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((v56_1) & 1) != 0);
            if ((uint64_t)(x10) < (uint64_t)(x21)) goto loc_c1768c;
            x8 = 4;
            x19 = (int64_t)(x10);
            loc_c176f4: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_c17324;
            }
        }
        goto loc_c178cc;
        loc_c174d0: // loop header
        *(int64_t*)(x9) = x11;
        *(int64_t*)(x8) = x10;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_c174e4;
        loc_c175c4:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x21)) + 0x1c), *(float*)((char*)(x8) + 0x1c)); // 0xc175d8
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x21)) + 0x18), *(float*)((char*)(x8) + 0x18)); // 0xc175e0
        auto v38_1 = ((*(float*)((char*)(*(int64_t*)(x21)) + 0x18) == *(float*)((char*)(x8) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x21)) + 0x1c) > *(float*)((char*)(x8) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x21)) + 0x18) > *(float*)((char*)(x8) + 0x18)))));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(v38_1)) == 1) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_c175fc;
        }
        loc_c1760c:
        x0 = 1;
        goto loc_c173a0;
        loc_c1768c: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x11;
        *(int64_t*)(x21) = x9;
        goto loc_c17694;
        loc_c17710:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_c176f4;
        loc_c17720:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_c176f4;
        loc_c17740:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)); // 0xc17750
        auto v65_1 = (*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x19)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x19)) + 0x18)); // 0xc17758
        auto v65_2 = (*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x19)) + 0x18));
        auto v65_3 = ((*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x19)) + 0x18)) ? ((int32_t)(v65_1)) : ((int32_t)(v65_2)));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(v65_3)) == 1) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_c178cc;
        loc_c17778:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)); // 0xc17788
        auto v67_1 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x19)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x19)) + 0x18)); // 0xc17794
        auto v67_2 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x19)) + 0x18));
        auto v67_3 = ((*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x19)) + 0x18)) ? ((int32_t)(v67_1)) : ((int32_t)(v67_2)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c)); // 0xc177a0
        auto v67_4 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x1c) > *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18)); // 0xc177a8
        auto v67_5 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x18) > *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
        auto v67_6 = ((*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x18) == *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18)) ? ((int32_t)(v67_4)) : ((int32_t)(v67_5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(v67_6);
        if (((v67_3) & 1) != 0) {
            if (((int32_t)x11) == 0) goto loc_c177f8;
            *(int64_t*)(x19) = x10;
            goto loc_c17824;
        }
        if (((int32_t)x11) != 0) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x1c), *(float*)((char*)(x9) + 0x1c)); // 0xc177d4
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x18), *(float*)((char*)(x9) + 0x18)); // 0xc177dc
            auto v71_1 = ((*(float*)((char*)(x10) + 0x18) == *(float*)((char*)(x9) + 0x18)) ? ((int32_t)((*(float*)((char*)(x10) + 0x1c) > *(float*)((char*)(x9) + 0x1c)))) : ((int32_t)((*(float*)((char*)(x10) + 0x18) > *(float*)((char*)(x9) + 0x18)))));
            if (((int32_t)(v71_1)) != 1) goto loc_c17834;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_c17834;
        }
        loc_c17830:
        x8 = (int64_t)(x10);
        loc_c17834:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_c17854:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x9)) + 0x1c), *(float*)((char*)(x8) + 0x1c)); // 0xc17860
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x9)) + 0x18), *(float*)((char*)(x8) + 0x18)); // 0xc17868
            auto v80_1 = ((*(float*)((char*)(*(int64_t*)(x9)) + 0x18) == *(float*)((char*)(x8) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x9)) + 0x1c) > *(float*)((char*)(x8) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x9)) + 0x18) > *(float*)((char*)(x8) + 0x18)))));
            x11 = (int64_t)(*(int64_t*)(x9));
            if (((int32_t)(v80_1)) == 1) {
                x8 = (int64_t)(x10);
                loc_c17880: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x12 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(x12) + 0x8)) + 0x1c)); // 0xc178a4
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(x12) + 0x8)) + 0x18)); // 0xc178ac
                    auto v83_1 = ((*(float*)((char*)(x11) + 0x18) == *(float*)((char*)(*(int64_t*)((char*)(x12) + 0x8)) + 0x18)) ? ((int32_t)((*(float*)((char*)(x11) + 0x1c) > *(float*)((char*)(*(int64_t*)((char*)(x12) + 0x8)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(x11) + 0x18) > *(float*)((char*)(*(int64_t*)((char*)(x12) + 0x8)) + 0x18)))));
                    x8 = (int64_t)((x8 - 8));
                    if (((v83_1) & 1) != 0) goto loc_c17880;
                }
                *(int64_t*)((char*)(x12) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_c17848;
        }
        goto loc_c178cc;
        loc_c177f8:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x1c), *(float*)((char*)(x9) + 0x1c)); // 0xc17804
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x18), *(float*)((char*)(x9) + 0x18)); // 0xc1780c
        auto v73_1 = ((*(float*)((char*)(x10) + 0x18) == *(float*)((char*)(x9) + 0x18)) ? ((int32_t)((*(float*)((char*)(x10) + 0x1c) > *(float*)((char*)(x9) + 0x1c)))) : ((int32_t)((*(float*)((char*)(x10) + 0x18) > *(float*)((char*)(x9) + 0x18)))));
        if (((int32_t)(v73_1)) == 1) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_c17824:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_c17834;
        }
        goto loc_c17830;
        loc_c17848: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_c17854;
        loc_c178e8:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)); // 0xc178f8
        auto v87_1 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x19)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x19)) + 0x18)); // 0xc17904
        auto v87_2 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x19)) + 0x18));
        auto v87_3 = ((*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x19)) + 0x18)) ? ((int32_t)(v87_1)) : ((int32_t)(v87_2)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c)); // 0xc17910
        auto v87_4 = (*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18)); // 0xc17918
        auto v87_5 = (*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18));
        auto v87_6 = ((*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18)) ? ((int32_t)(v87_4)) : ((int32_t)(v87_5)));
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(v87_6);
        if (((v87_3) & 1) != 0) {
            if (((int32_t)x11) == 0) goto loc_c179d0;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_c178cc;
        }
        if (((int32_t)x11) == 0) goto loc_c178cc;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1c)); // 0xc179ac
        auto v93_1 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x19)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x19)) + 0x18)); // 0xc179b4
        auto v93_2 = (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x19)) + 0x18));
        auto v93_3 = ((*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x19)) + 0x18)) ? ((int32_t)(v93_1)) : ((int32_t)(v93_2)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(v93_3)) != 1) goto loc_c178cc;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_c178cc;
        loc_c17938:
        return sub_c17a08(x19, (x19 + 8), (x19 + 16), x21);
        loc_c179d0:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x1c), *(float*)((char*)(x8) + 0x1c)); // 0xc179e0
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18), *(float*)((char*)(x8) + 0x18)); // 0xc179e8
        auto v95_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18) == *(float*)((char*)(x8) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x1c) > *(float*)((char*)(x8) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x18) > *(float*)((char*)(x8) + 0x18)))));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(v95_1)) != 1) goto loc_c178cc;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_c178cc;
        // 0xc172e0..0xc17a08: 458 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 97 basic blocks (1 unwind)
    }

    // helper @ 0xc17a08 (524 bytes, 131 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c17a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((*(int64_t*)(arg1) + 0x1c)), *(float*)((*(int64_t*)(arg0) + 0x1c))); // 0xc17a34
        nzcv = arm64_fcmp_nzcv(*(float*)((*(int64_t*)(arg1) + 0x18)), *(float*)((*(int64_t*)(arg0) + 0x18))); // 0xc17a4c
        auto v0_1 = ((*(float*)((*(int64_t*)(arg1) + 0x18)) == *(float*)((*(int64_t*)(arg0) + 0x18))) ? ((int32_t)((*(float*)((*(int64_t*)(arg1) + 0x1c)) > *(float*)((*(int64_t*)(arg0) + 0x1c))))) : ((int32_t)((*(float*)((*(int64_t*)(arg1) + 0x18)) > *(float*)((*(int64_t*)(arg0) + 0x18))))));
        nzcv = arm64_fcmp_nzcv(*(float*)((*(int64_t*)(arg2) + 0x1c)), *(float*)((*(int64_t*)(arg1) + 0x1c))); // 0xc17a58
        nzcv = arm64_fcmp_nzcv(*(float*)((*(int64_t*)(arg2) + 0x18)), *(float*)((*(int64_t*)(arg1) + 0x18))); // 0xc17a60
        auto v0_2 = ((*(float*)((*(int64_t*)(arg2) + 0x18)) == *(float*)((*(int64_t*)(arg1) + 0x18))) ? ((int32_t)((*(float*)((*(int64_t*)(arg2) + 0x1c)) > *(float*)((*(int64_t*)(arg1) + 0x1c))))) : ((int32_t)((*(float*)((*(int64_t*)(arg2) + 0x18)) > *(float*)((*(int64_t*)(arg1) + 0x18))))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(*(int64_t*)(arg2));
        x10 = (int64_t)((*(int64_t*)(arg0) + 0x18));
        x11 = (int64_t)((*(int64_t*)(arg0) + 0x1c));
        x12 = (int64_t)(*(int64_t*)(arg0));
        x13 = (int64_t)(*(int64_t*)(arg1));
        x14 = (int64_t)((*(int64_t*)(arg1) + 0x18));
        x15 = (int64_t)((*(int64_t*)(arg1) + 0x1c));
        x16 = (int64_t)((*(int64_t*)(arg2) + 0x18));
        x17 = (int64_t)((*(int64_t*)(arg2) + 0x1c));
        if (((v0_1) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_c17ad8;
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x2) = x12;
            x8 = 1;
            goto loc_c17b20;
        }
        if (((int32_t)x8) != 0) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x13;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x1)) + 0x1c), *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)); // 0xc17aa0
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x1)) + 0x18), *(float*)((char*)(*(int64_t*)(x0)) + 0x18)); // 0xc17aa8
            auto v4_1 = ((*(float*)((char*)(*(int64_t*)(x1)) + 0x18) == *(float*)((char*)(*(int64_t*)(x0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x1)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x1)) + 0x18) > *(float*)((char*)(*(int64_t*)(x0)) + 0x18)))));
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(v4_1)) != 1) goto loc_c17b34;
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            x8 = 2;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)((*(int64_t*)(x2) + 24));
            x11 = (int64_t)((*(int64_t*)(x2) + 28));
            goto loc_c17b54;
        }
        x10 = (int64_t)(x16);
        x11 = (int64_t)(x17);
        loc_c17b54:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x3)) + 0x1c), *(float*)(x11)); // 0xc17b64
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x3)) + 0x18), *(float*)(x10)); // 0xc17b6c
        auto v12_1 = ((*(float*)((char*)(*(int64_t*)(x3)) + 0x18) == *(float*)(x10)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x3)) + 0x1c) > *(float*)(x11)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x3)) + 0x18) > *(float*)(x10)))));
        x12 = (int64_t)(*(int64_t*)(x3));
        if (((int32_t)(v12_1)) == 1) {
            *(int64_t*)(x2) = x12;
            *(int64_t*)(x3) = x9;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x2)) + 0x1c), *(float*)((char*)(*(int64_t*)(x1)) + 0x1c)); // 0xc17b98
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x2)) + 0x18), *(float*)((char*)(*(int64_t*)(x1)) + 0x18)); // 0xc17ba0
            auto v13_1 = ((*(float*)((char*)(*(int64_t*)(x2)) + 0x18) == *(float*)((char*)(*(int64_t*)(x1)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x2)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x1)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x2)) + 0x18) > *(float*)((char*)(*(int64_t*)(x1)) + 0x18)))));
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(v13_1)) != 1) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x10;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x1)) + 0x1c), *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)); // 0xc17bcc
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x1)) + 0x18), *(float*)((char*)(*(int64_t*)(x0)) + 0x18)); // 0xc17bd4
            auto v14_1 = ((*(float*)((char*)(*(int64_t*)(x1)) + 0x18) == *(float*)((char*)(*(int64_t*)(x0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x1)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x1)) + 0x18) > *(float*)((char*)(*(int64_t*)(x0)) + 0x18)))));
            x9 = (int64_t)(*(int64_t*)(x1));
            x10 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(v14_1)) != 1) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x1) = x10;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_c17ad8:
        *(int64_t*)(x0) = x13;
        *(int64_t*)(x1) = x12;
        nzcv = arm64_fcmp_nzcv(*(float*)((*(int64_t*)(x2) + 0x1c)), *(float*)((char*)(x12) + 0x1c)); // 0xc17af8
        nzcv = arm64_fcmp_nzcv(*(float*)((*(int64_t*)(x2) + 0x18)), *(float*)((char*)(x12) + 0x18)); // 0xc17b00
        auto v6_1 = ((*(float*)((*(int64_t*)(x2) + 0x18)) == *(float*)((char*)(x12) + 0x18)) ? ((int32_t)((*(float*)((*(int64_t*)(x2) + 0x1c)) > *(float*)((char*)(x12) + 0x1c)))) : ((int32_t)((*(float*)((*(int64_t*)(x2) + 0x18)) > *(float*)((char*)(x12) + 0x18)))));
        x9 = (int64_t)(*(int64_t*)(x2));
        x13 = (int64_t)((*(int64_t*)(x2) + 0x18));
        x14 = (int64_t)((*(int64_t*)(x2) + 0x1c));
        if (((int32_t)(v6_1)) == 1) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x12;
            x8 = 2;
            loc_c17b20:
            x9 = (int64_t)(x12);
            goto loc_c17b54;
        }
        x8 = 1;
        x10 = (int64_t)(x13);
        x11 = (int64_t)(x14);
        goto loc_c17b54;
        loc_c17b34:
        x8 = 1;
        x9 = (int64_t)(x13);
        x10 = (int64_t)(x14);
        x11 = (int64_t)(x15);
        goto loc_c17b54;
        // 0xc17a08..0xc17c14: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xc17c14 (300 bytes, 75 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c17c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_c17a08(arg0);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg4)) + 0x1c), *(float*)((char*)(*(int64_t*)(arg3)) + 0x1c)); // 0xc17c50
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg4)) + 0x18), *(float*)((char*)(*(int64_t*)(arg3)) + 0x18)); // 0xc17c58
        auto v0_2 = ((*(float*)((char*)(*(int64_t*)(arg4)) + 0x18) == *(float*)((char*)(*(int64_t*)(arg3)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(arg4)) + 0x1c) > *(float*)((char*)(*(int64_t*)(arg3)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(arg4)) + 0x18) > *(float*)((char*)(*(int64_t*)(arg3)) + 0x18)))));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(arg4));
        x9 = (int64_t)(*(int64_t*)(arg3));
        if (((int32_t)(v0_2)) == 1) {
            *(int64_t*)(arg3) = x8;
            *(int64_t*)(arg4) = x9;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c), *(float*)((char*)(*(int64_t*)(arg2)) + 0x1c)); // 0xc17c84
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg3)) + 0x18), *(float*)((char*)(*(int64_t*)(arg2)) + 0x18)); // 0xc17c8c
            auto v1_1 = ((*(float*)((char*)(*(int64_t*)(arg3)) + 0x18) == *(float*)((char*)(*(int64_t*)(arg2)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(arg3)) + 0x1c) > *(float*)((char*)(*(int64_t*)(arg2)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(arg3)) + 0x18) > *(float*)((char*)(*(int64_t*)(arg2)) + 0x18)))));
            x8 = (int64_t)(*(int64_t*)(arg3));
            x9 = (int64_t)(*(int64_t*)(arg2));
            if (((int32_t)(v1_1)) == 1) {
                *(int64_t*)(arg2) = x8;
                *(int64_t*)(arg3) = x9;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c), *(float*)((char*)(*(int64_t*)(arg1)) + 0x1c)); // 0xc17cb8
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg2)) + 0x18), *(float*)((char*)(*(int64_t*)(arg1)) + 0x18)); // 0xc17cc0
                auto v2_1 = ((*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) == *(float*)((char*)(*(int64_t*)(arg1)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(arg2)) + 0x1c) > *(float*)((char*)(*(int64_t*)(arg1)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(arg2)) + 0x18) > *(float*)((char*)(*(int64_t*)(arg1)) + 0x18)))));
                x8 = (int64_t)(*(int64_t*)(arg2));
                x9 = (int64_t)(*(int64_t*)(arg1));
                if (((int32_t)(v2_1)) != 1) goto loc_c17d20;
                *(int64_t*)(arg1) = x8;
                *(int64_t*)(arg2) = x9;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c), *(float*)((char*)(*(int64_t*)(arg0)) + 0x1c)); // 0xc17cec
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(arg1)) + 0x18), *(float*)((char*)(*(int64_t*)(arg0)) + 0x18)); // 0xc17cf4
                auto v3_1 = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) == *(float*)((char*)(*(int64_t*)(arg0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(arg1)) + 0x1c) > *(float*)((char*)(*(int64_t*)(arg0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(arg1)) + 0x18) > *(float*)((char*)(*(int64_t*)(arg0)) + 0x18)))));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (((int32_t)(v3_1)) != 1) goto loc_c17d28;
                *(int64_t*)(arg0) = x8;
                *(int64_t*)(arg1) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_c17d2c;
            }
            x0 = (int64_t)((((int32_t)x0) + 1));
        }
        loc_c17d2c:
        return x0;
        loc_c17d20:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_c17d2c;
        loc_c17d28:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_c17d2c;
        // 0xc17c14..0xc17d40: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xc17d40 (736 bytes, 184 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c17d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(((int64_t)((x1 - x0)) >> 3)) <= (uint64_t)(5)) {
            x8 = 1;
            switch (((uint32_t)(1))) { // jump table @ 0x1bcfe94
                case 0: case 1: goto loc_c18014;
                case 2: goto loc_c17d70;
                case 3: goto loc_c17da8;
                case 4: goto loc_c17e60;
                case 5: goto loc_c17df8;
                default: goto loc_c17e14;
            }
            loc_c18014:
            return ((int32_t)x8);
        }
        loc_c17e14:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)); // 0xc17e24
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x0)) + 0x18)); // 0xc17e30
        auto v8_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x0)) + 0x18)))));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c)); // 0xc17e3c
        auto v8_2 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x1c) > *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)); // 0xc17e44
        auto v8_3 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x18) > *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18));
        auto v8_4 = ((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x10)) + 0x18) == *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)) ? ((int32_t)(v8_2)) : ((int32_t)(v8_3)));
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x0));
        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
        x11 = (int64_t)(v8_4);
        if (((v8_1) & 1) != 0) {
            if (((int32_t)x11) == 0) goto loc_c17f20;
            *(int64_t*)(x0) = x10;
            goto loc_c17f4c;
        }
        if (((int32_t)x11) != 0) {
            *(int64_t*)((char*)(x0) + 0x8) = x10;
            *(int64_t*)((char*)(x0) + 0x10) = x8;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x1c), *(float*)((char*)(x9) + 0x1c)); // 0xc17ec4
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x18), *(float*)((char*)(x9) + 0x18)); // 0xc17ecc
            auto v16_1 = ((*(float*)((char*)(x10) + 0x18) == *(float*)((char*)(x9) + 0x18)) ? ((int32_t)((*(float*)((char*)(x10) + 0x1c) > *(float*)((char*)(x9) + 0x1c)))) : ((int32_t)((*(float*)((char*)(x10) + 0x18) > *(float*)((char*)(x9) + 0x18)))));
            if (((int32_t)(v16_1)) != 1) goto loc_c17f5c;
            *(int64_t*)(x0) = x10;
            *(int64_t*)((char*)(x0) + 0x8) = x9;
            goto loc_c17f5c;
        }
        loc_c17f58:
        x8 = (int64_t)(x10);
        loc_c17f5c:
        x9 = (int64_t)((x0 + 24));
        if (x9 != x1) {
            x10 = 0;
            x11 = 0;
            loc_c17f80:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x9)) + 0x1c), *(float*)((char*)(x8) + 0x1c)); // 0xc17f8c
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x9)) + 0x18), *(float*)((char*)(x8) + 0x18)); // 0xc17f94
            auto v27_1 = ((*(float*)((char*)(*(int64_t*)(x9)) + 0x18) == *(float*)((char*)(x8) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)(x9)) + 0x1c) > *(float*)((char*)(x8) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)(x9)) + 0x18) > *(float*)((char*)(x8) + 0x18)))));
            x12 = (int64_t)(*(int64_t*)(x9));
            if (((int32_t)(v27_1)) == 1) {
                x8 = (int64_t)(x10);
                loc_c17fac: // loop header
                *(int64_t*)((char*)((x0 + x8)) + 0x18) = *(int64_t*)((char*)((x0 + x8)) + 0x10);
                x13 = (int64_t)((x0 + x8));
                if (x8 != -16) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x1c)); // 0xc17fd0
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x12) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x18)); // 0xc17fd8
                    auto v30_1 = ((*(float*)((char*)(x12) + 0x18) == *(float*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x18)) ? ((int32_t)((*(float*)((char*)(x12) + 0x1c) > *(float*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(x12) + 0x18) > *(float*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x18)))));
                    x8 = (int64_t)((x8 - 8));
                    if (((v30_1) & 1) != 0) goto loc_c17fac;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x12;
                x8 = (int64_t)(((x9 + 8) == x1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_c18014;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != x1) goto loc_c17f74;
        }
        loc_c18010:
        x8 = 1;
        goto loc_c18014;
        loc_c17d70:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)); // 0xc17d80
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x0)) + 0x18)); // 0xc17d88
        auto v2_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x0)) + 0x18)))));
        x8 = (int64_t)(*(int64_t*)((char*)(x1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x0));
        if (((int32_t)(v2_1)) == 1) {
            *(int64_t*)(x0) = x8;
            *(int64_t*)((char*)(x1) - 0x8) = x9;
        }
        goto loc_c18010;
        loc_c17da8:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)); // 0xc17db8
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x0)) + 0x18)); // 0xc17dc4
        auto v4_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x0)) + 0x18)))));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c)); // 0xc17dd0
        auto v4_2 = (*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)); // 0xc17dd8
        auto v4_3 = (*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18));
        auto v4_4 = ((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)) ? ((int32_t)(v4_2)) : ((int32_t)(v4_3)));
        x8 = (int64_t)(*(int64_t*)(x0));
        x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x1) - 0x8));
        x11 = (int64_t)(v4_4);
        if (((v4_1) & 1) != 0) {
            if (((int32_t)x11) == 0) goto loc_c17ee8;
            *(int64_t*)(x0) = x10;
            *(int64_t*)((char*)(x1) - 0x8) = x8;
            goto loc_c18010;
        }
        if (((int32_t)x11) != 0) {
            *(int64_t*)((char*)(x0) + 0x8) = x10;
            *(int64_t*)((char*)(x1) - 0x8) = x9;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)); // 0xc17e90
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18), *(float*)((char*)(*(int64_t*)(x0)) + 0x18)); // 0xc17e98
            auto v13_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) == *(float*)((char*)(*(int64_t*)(x0)) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1c) > *(float*)((char*)(*(int64_t*)(x0)) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18) > *(float*)((char*)(*(int64_t*)(x0)) + 0x18)))));
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(v13_1)) == 1) {
                *(int64_t*)(x0) = x8;
                *(int64_t*)((char*)(x0) + 0x8) = x9;
            }
        }
        goto loc_c18010;
        loc_c17df8:
        sub_c17c14(x0, (x0 + 8), (x0 + 16), (x0 + 24), (x1 - 8));
        goto loc_c18010;
        loc_c17e60:
        sub_c17a08(x0, (x0 + 8), (x0 + 16), (x1 - 8));
        goto loc_c18010;
        loc_c17ee8:
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x1c), *(float*)((char*)(x8) + 0x1c)); // 0xc17ef8
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18), *(float*)((char*)(x8) + 0x18)); // 0xc17f00
        auto v18_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18) == *(float*)((char*)(x8) + 0x18)) ? ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x1c) > *(float*)((char*)(x8) + 0x1c)))) : ((int32_t)((*(float*)((char*)(*(int64_t*)((char*)(x1) - 0x8)) + 0x18) > *(float*)((char*)(x8) + 0x18)))));
        x9 = (int64_t)(*(int64_t*)((char*)(x1) - 0x8));
        if (((int32_t)(v18_1)) == 1) {
            *(int64_t*)((char*)(x0) + 0x8) = x9;
            *(int64_t*)((char*)(x1) - 0x8) = x8;
        }
        goto loc_c18010;
        loc_c17f20:
        *(int64_t*)(x0) = x8;
        *(int64_t*)((char*)(x0) + 0x8) = x9;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x1c), *(float*)((char*)(x9) + 0x1c)); // 0xc17f2c
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) + 0x18), *(float*)((char*)(x9) + 0x18)); // 0xc17f34
        auto v20_1 = ((*(float*)((char*)(x10) + 0x18) == *(float*)((char*)(x9) + 0x18)) ? ((int32_t)((*(float*)((char*)(x10) + 0x1c) > *(float*)((char*)(x9) + 0x1c)))) : ((int32_t)((*(float*)((char*)(x10) + 0x18) > *(float*)((char*)(x9) + 0x18)))));
        if (((int32_t)(v20_1)) == 1) {
            *(int64_t*)((char*)(x0) + 0x8) = x10;
            loc_c17f4c:
            *(int64_t*)((char*)(x0) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_c17f5c;
        }
        goto loc_c17f58;
        loc_c17f74: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_c17f80;
        // 0xc17d40..0xc18020: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0xc3c270 (24 bytes, 6 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0x80) = farg0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        return arg0->vfunc_177();
        // 0xc3c270..0xc3c288: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3f2e4 (604 bytes, 151 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x220)) {
            x24 = (int64_t)((&local_8 | 1));
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_c3f540(x22, /* sret_x8= */ &local_8);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c3f418;
                    if (x2 == 0) goto loc_c3f430;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x24);
                    loc_c3f3e8: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c3f3e8;
                        goto loc_c3f430;
                    }
                }
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c3f424:
                    operator_delete@plt(x22);
                }
                loc_c3f4a0:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        x0 = 0;
        loc_c3f4b4: // loop header
        return x0;
        loc_c3f418:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            if (((int32_t)(call_16_1)) == 0) goto loc_c3f430;
            goto loc_c3f424;
        }
        loc_c3f430:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        x22 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x34));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x22) == 0) goto loc_c3f4e0;
        goto loc_c3f4a0;
        loc_c3f4e0:
        x0 = 1;
        goto loc_c3f4b4;
        // 0xc3f2e4..0xc3f540: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            x0 = (int64_t)(call_5_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c3f67c;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_c3f63c;
                goto loc_c3f64c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_c3f63c:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_c3f64c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c3f67c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc3f540..0xc3f69c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc3faec (560 bytes, 140 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            x25 = (int64_t)((&local_8 | 1));
            x26 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_c3f540(x22, /* sret_x8= */ &local_8);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : x22));
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c3fc34;
                    if (x2 == 0) goto loc_c3fc58;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_c3fbf0: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c3fbf0;
                        x22 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_c3fc24;
                        goto loc_c3fc2c;
                    }
                }
                x22 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c3fc24:
                    auto call_15_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_15_1);
                }
                loc_c3fc2c:
                if ((((int32_t)x22) & 1) == 0) {
                } else {
                    loc_c3fc58:
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_26_2 = sub_1152c20(x22);
                    x0 = (int64_t)(call_26_2);
                }
                loc_c3fcb4:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        return x0;
        loc_c3fc34:
        if (x2 != 0) {
            auto call_19_1 = memcmp@plt();
            auto call_19_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_19_2);
            if (((int32_t)(((int32_t)(call_19_1)))) != 0) goto loc_c3fcb4;
            goto loc_c3fc58;
        }
        operator_delete@plt(x22);
        goto loc_c3fc58;
        // 0xc3faec..0xc3fd1c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47944 (656 bytes, 164 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        if ((((int32_t)(x8)) & (1ULL << 1)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 2)));
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            props_1_1->vfunc_46();
            ZombieAnimRig* props_1_3 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_1_4 = props_1_3->vfunc_45(arg0);
            x20 = (int64_t)(vcall_1_4);
            if (x20 == 0) goto loc_c47adc;
            sub_899048(x20, 1, 1);
            x22 = (int64_t)(call_2_4);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        loc_c47adc:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        arg0->vfunc_174();
        goto loc_c47b34;
        // 0xc47944..0xc47bd4: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xc4c8c0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x800000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xff7fffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c8c0..0xc4c8dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1152c20 (20 bytes, 5 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1152c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x34) = 1;
        return arg0->vfunc_15();
        // 0x1152c20..0x1152c34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13388a8 (576 bytes, 144 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13388a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            loc_13388dc: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_9e84dc(x21);
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1274888(x21);
                if (((call_10_2) & 1) != 0) {
                    if (arg1 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_16_2 = sub_1274900(x21, arg1);
                        if (((call_16_2) & 1) == 0) goto loc_1338a88;
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_1338a74;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) goto loc_1338a8c;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1338a8c;
                    }
                    loc_1338a74:
                    x19 = (int64_t)((x19 + 8));
                    if (x23 != x19) goto loc_13388dc;
                    x0 = 1;
                    goto loc_1338a8c;
                }
            }
        }
        loc_1338a88:
        x0 = 0;
        loc_1338a8c:
        return x0;
        // 0x13388a8..0x1338ae8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x1338eb8 (484 bytes, 121 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_6_2 = sub_5d8abc((x22 + 8));
                    x0 = (int64_t)(call_6_2);
                    if (((x0) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_11_1);
                        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xc3))) == 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(x20);
                            local_8 = (int64_t)(*(int64_t*)(arg1));
                            auto call_16_2 = sub_1271b1c(x22, &local_8, ((int32_t)x19), farg0, farg1);
                            x0 = (int64_t)(call_16_2);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        return x0;
        // 0x1338eb8..0x133909c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23daf88) ---
    //   [0] 0xad88b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xad8aac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xbff714  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xbff7ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xad90cc  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xad9424  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xad9ad4  own implementation (rendered above); introduced by ZombieActionHandler
};
