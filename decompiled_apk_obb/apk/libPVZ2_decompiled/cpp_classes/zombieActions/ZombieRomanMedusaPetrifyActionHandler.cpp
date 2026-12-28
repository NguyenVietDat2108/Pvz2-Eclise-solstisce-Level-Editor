// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanMedusaPetrifyActionHandler | VTable: 0x2411a28 (19 virtual slots) | type_info 0x2411ac0 | sizeof: 0x28 (40 bytes)
// C++ name: ZombieRomanMedusaPetrifyActionHandler
// Inheritance (RTTI primary bases): ZombieRomanMedusaPetrifyActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanMedusaPetrifyActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)

    // vtable[0] @ 0xbe3e90 (104 bytes, 26 instructions)
    // strings: ["ZombieRomanMedusaPetrifyActionHandler"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ee50) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionHandler", call_1_2, &ZombieRomanMedusaPetrifyActionHandler_construct_0xbe3ef8);
            ZombieRomanMedusaPetrifyActionHandler_registerClass_0xbe3f94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
        }
        return x0;
        // 0xbe3e90..0xbe3ef8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe4074 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe4074..0xbe407c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10ab0 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc10ab0..0xc10afc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xbe4534 (104 bytes, 26 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_be458c;
        }
        return x0;
        loc_be458c:
        return sub_be459c(this);
        // 0xbe4534..0xbe459c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xbe4388 (428 bytes, 107 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = ZombieRomanMedusa_getRtClass_0xbe14fc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                sub_be204c(x19, /* sret_x8= */ &local_28);
                auto call_2_2 = sub_5d8abc(&local_28);
                if (((call_2_2) & 1) != 0) {
                    ZombieAnimRig* props_3_1 = Zombie_GetAnimRig_0x6de754(x19);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
                    sub_14d90fc(&local_20, &local_18);
                    std::string sso_0 = "onAnimationDone";
                    sub_6fdddc(&local_30, &local_20, sp);
                    sub_be28dc(props_3_1, &local_30);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                }
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0xbe4388..0xbe4534: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // vtable[17] @ 0xbe4810 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbe4810..0xbe4814: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xbe4814 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbe4814..0xbe4818: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb6f0b0 (276 bytes, 69 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6f0b0..0xb6f1c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb80754 (68 bytes, 17 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b80754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_10b013c(arg0, 2);
        sub_c42100(arg0, farg0);
        return sub_c4c880(arg0, farg0);
        // 0xb80754..0xb80798: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb8d4a8 (204 bytes, 51 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8d4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(648);
        sub_c136a4();
        *(__int128*)((call_0_1 + 584)) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieIceAgeTroglobiteProps;
        *(__int128*)((call_0_1 + 600)) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x250) = 20;
        *(uint16_t*)((call_0_1 + 601)) = 28781;
        *(int64_t*)((call_0_1 + 593)) = *(int64_t*)("iceage_imp");
        *(int32_t*)((char*)(call_0_1) + 0x268) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x25b) = 0;
        *(__int128*)((char*)(call_0_1) + 0x270) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x270) = 16;
        *(int64_t*)((call_0_1 + 625)) = 0x6465627563656369;
        *(uint8_t*)((char*)(call_0_1) + 0x279) = 0;
        return call_0_1;
        // 0xb8d4a8..0xb8d574: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb8d574 (224 bytes, 56 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8d574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieIceAgeTroglobiteProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieIceAgeTroglobiteProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb8d65c, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb8d574..0xb8d654: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb8d65c (776 bytes, 194 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b8d65c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cda8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xda8) = call_1_1;
            auto call_1_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_1_1->vfunc_8("ZombieIceAgeTroglobiteProps", call_1_2, g_data_0xb8d4a8);
            sub_b8d574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xda8) = call_3_1;
            auto call_3_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            call_3_1->vfunc_8("ZombieIceAgeTroglobiteProps", call_3_2, g_data_0xb8d4a8);
            sub_b8d574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieWithActionsProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("NumberOfIceblocksToSpawnWith") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("NumberOfIceblocksToSpawnWith");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 616, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 592, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "ConditionToApply";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 624, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0xb8d65c..0xb8d964: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xbe0f70 (176 bytes, 44 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be0f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ed98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ed98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257cda8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xda8) = call_2_1;
                auto call_2_2 = ZombieWithActionsProps_getRtClass_0xda8c0c();
                call_2_1->vfunc_8("ZombieIceAgeTroglobiteProps", call_2_2, g_data_0xb8d4a8);
                sub_b8d574();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieRomanMedusaProps", x2, g_data_0xbe1024);
            sub_be1064();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ed98));
        }
        return x0;
        // 0xbe0f70..0xbe1020: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbe1024 (64 bytes, 16 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be1024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_be1124();
        return call_0_1;
        // 0xbe1024..0xbe1064: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbe1064 (192 bytes, 48 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be1064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRomanMedusaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbe12e8, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe1064..0xbe1124: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe1124 (444 bytes, 111 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be1124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c136a4(arg0);
        *(__int128*)((arg0 + 584)) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x250) = 20;
        *(int64_t*)(arg0) = &vtable_ZombieIceAgeTroglobiteProps;
        *(__int128*)((arg0 + 600)) = 0.0;
        *(uint16_t*)((arg0 + 601)) = 28781;
        *(int64_t*)((arg0 + 593)) = *(int64_t*)("iceage_imp");
        *(int32_t*)((char*)(arg0) + 0x268) = 1;
        *(uint8_t*)((char*)(arg0) + 0x25b) = 0;
        *(__int128*)((arg0 + 632)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(uint8_t*)((char*)(arg0) + 0x270) = 16;
        *(int64_t*)((arg0 + 625)) = 0x6465627563656369;
        *(uint8_t*)((char*)(arg0) + 0x279) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieRomanMedusaProps;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(__int128*)((char*)(arg0) + 0x290) = 0.0;
        sub_5afa28((arg0 + 592), "roman_armor4", 12);
        *(int32_t*)((char*)(arg0) + 0x268) = 3;
        sub_5afa28((arg0 + 624), "stoneblocked", 12);
        *(int32_t*)((char*)(arg0) + 0x288) = 0x3fc00000;
        auto call_0_4 = sub_5afa28((arg0 + 656), "zombie_statue", 13);
        return call_0_4;
        // 0xbe1124..0xbe12e0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xbe12e8 (532 bytes, 133 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be12e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_be0f70(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = sub_be0f70();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xb) = *(__int128*)((char*)("ZombieIceAgeTroglobiteProps") + 0xb);
        *(__int128*)(call_0_4) = *(__int128*)("ZombieIceAgeTroglobiteProps");
        *(uint8_t*)((char*)(call_0_4) + 0x1b) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xf) = *(__int128*)((char*)("PetrifiedZombieHealthMultiplier") + 0xf);
        *(__int128*)(call_2_2) = *(__int128*)("PetrifiedZombieHealthMultiplier");
        *(uint8_t*)((char*)(call_2_2) + 0x1f) = 0;
        auto vcall_2_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 648, vcall_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "PetrifiedZombieType";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 656, vcall_4_2);
        x0 = (int64_t)(vcall_4_3);
        return x0;
        // 0xbe12e8..0xbe14fc: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xbe1e88 (452 bytes, 113 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto Get_ZombieRomanMedusaPetrifyActionDefinition_0xbe1e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b6f0b0();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        if (x20 != x26) {
            x22 = (int64_t)(&ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584);
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x23 != 0) {
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (*(int64_t*)((char*)(x27) + 0xe48) == 0) {
                        auto call_8_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x27) + 0xe48) = call_8_1;
                        auto call_8_2 = ZombieActionDefinition_getRtClass_0x1484918();
                        call_8_1->vfunc_8("ZombieRomanMedusaPetrifyActionDefinition", call_8_2, x22);
                        ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4();
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x28))(x23);
                    if (((vcall_9_1) & 1) != 0) goto loc_be1fe8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_11_1);
        loc_be1fb8: // loop header
        return x0;
        loc_be1fe8:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_14_3);
        goto loc_be1fb8;
        // 0xbe1e88..0xbe204c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xbe204c (1076 bytes, 269 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be204c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        Get_ZombieRomanMedusaPetrifyActionDefinition_0xbe1e88(arg0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_6 = sub_5d8abc(&local_38);
        if (((call_0_6) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            *(double*)(&local_30) = *(double*)((char*)(x21) + 0x98);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x98))); // 0xbe211c
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x90))); // 0xbe2120
            local_10 = 0;
            local_18 = 0;
            double fv5_2 = simd_pack_f32x2(*(float*)((char*)(arg0) + 0x18), (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
            float vl5_3_y = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - simd_lane_f32(d0, 1));
            float vl5_4_x = ((*(float*)((char*)(arg0) + 0x18) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl5_4_x, (vl5_3_y + simd_lane_f32(d1, 1))))); // 0xbe2138
            *(double*)(&local_28) = d0;
            arg0->vfunc_24(d0, d1, fv5_2, (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)), /* sret_x8= */ &local_40);
            auto v5_6 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))) + ((int32_t)(local_44)));
            sub_86f340(&local_10, 2, &local_28, ((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))), (((int32_t)(v5_6)) - 1), ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), 76.0f);
            x0 = (int64_t)(local_10);
            if (local_18 != x0) {
                x24 = 0;
                do {
                    auto call_7_1 = sub_c56a54(*(int64_t*)((char*)(x0) + (x24 << 3)), 521);
                    x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x24 << 3)));
                    if ((((int32_t)((((int32_t)(call_7_1)) | ((int32_t)((x21 == arg0)))))) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
                            auto call_9_1 = sub_c3e44c(x21, 3);
                            if (((call_9_1) & 1) == 0) {
                                auto call_10_1 = sub_c3e44c(x21, 57);
                                if (((call_10_1) & 1) == 0) {
                                    auto call_11_1 = sub_c3e44c(x21, 31);
                                    if (((call_11_1) & 1) == 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                                        auto call_16_2 = sub_1366d8c((x22 + 104), x21);
                                        if (((call_16_2) & 1) == 0) {
                                            auto call_17_1 = sub_c3e6dc(x21);
                                            if (((int32_t)(call_17_1)) != 1) {
                                                auto call_18_1 = ZombieZoybeanPodBasic_getRtClass_0xb7cb28();
                                                auto vcall_18_2 = x21->vfunc_4(call_18_1);
                                                if (((vcall_18_2) & 1) == 0) {
                                                    auto call_19_1 = ZombieZoybeanPodGargantuar_getRtClass_0xb7daf8();
                                                    auto vcall_19_2 = x21->vfunc_4(call_19_1);
                                                    if (((vcall_19_2) & 1) == 0) goto loc_be2358;
                                                }
                                            }
                                            auto call_20_1 = sub_5d8abc(sret_x8);
                                            if (((call_20_1) & 1) != 0) {
                                                s8 = (float)(*(float*)((char*)(x21) + 0x18));
                                                x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                                                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x22) + 0x18)); // 0xbe2314
                                                if (s8 >= *(float*)((char*)(x22) + 0x18)) goto loc_be2358;
                                            }
                                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                                            sub_14d90fc(&local_40, &local_8);
                                            sub_14d91c8(sret_x8, &local_40);
                                            RtWeakPtr_Reset_0x14d9154(&local_40);
                                            RtWeakPtr_Reset_0x14d9154(&local_8);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    loc_be2358:
                    x0 = (int64_t)(local_10);
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x24));
            }
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0xbe204c..0xbe2480: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 57 basic blocks (13 unwind)
    }

    // helper @ 0xbe28dc (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be28dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "petrification";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_be2a94;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_be29c4;
                goto loc_be29d4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_be29c4:
            memcpy@plt(x23, x22, x21);
            loc_be29d4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_be2a94:
        throw_length_error_0x5ac64c();
        // 0xbe28dc..0xbe2ae4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xbe3e28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanMedusaPetrifyActionHandler_getRtClass_0xbe3e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ee50) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionHandler", call_1_2, &ZombieRomanMedusaPetrifyActionHandler_construct_0xbe3ef8);
            ZombieRomanMedusaPetrifyActionHandler_registerClass_0xbe3f94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
        }
        return x0;
        // 0xbe3e28..0xbe3e90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbe3ef8 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieRomanMedusaPetrifyActionHandler_construct_0xbe3ef8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRomanMedusaPetrifyActionHandler;
        return call_0_1;
        // 0xbe3ef8..0xbe3f94: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xbe3f94 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanMedusaPetrifyActionHandler_registerClass_0xbe3f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("ZombieRomanMedusaPetrifyActionHandler") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanMedusaPetrifyActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieRomanMedusaPetrifyActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieRomanMedusaPetrifyActionHandler_buildSymbols_0xbe407c, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbe3f94..0xbe4074: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe407c (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanMedusaPetrifyActionHandler_buildSymbols_0xbe407c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe50) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionHandler", call_1_2, &ZombieRomanMedusaPetrifyActionHandler_construct_0xbe3ef8);
            ZombieRomanMedusaPetrifyActionHandler_registerClass_0xbe3f94();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe50) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombieRomanMedusaPetrifyActionHandler", call_3_2, &ZombieRomanMedusaPetrifyActionHandler_construct_0xbe3ef8);
            ZombieRomanMedusaPetrifyActionHandler_registerClass_0xbe3f94();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581700), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_be41d0: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_8);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            auto vcall_7_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x25816d0, call_7_3, 0);
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2581700);
        if (((int32_t)(call_13_1)) == 0) goto loc_be41d0;
        *(int32_t*)((char*)(g_data_0x25816d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25816d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25816d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbe4818);
        *(int64_t*)(g_data_0x25816d0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25816d0) + 0x28) = g_data_0xc169b4;
        __cxa_guard_release@plt(g_data_0x2581700);
        goto loc_be41d0;
        // 0xbe407c..0xbe4388: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xbe459c (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_be459c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_1485d4c();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = ZombieRomanMedusa_getRtClass_0xbe14fc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                sub_be204c(x19, /* sret_x8= */ &local_18);
                auto call_2_2 = sub_5d8abc(&local_18);
                if (((call_2_2) & 1) != 0) {
                    auto call_3_1 = sub_be481c(x19);
                    x20 = (int64_t)(call_3_2);
                    s8 = (float)(*(float*)((char*)(call_3_1) + 0x288));
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, &local_18, /* sret_x8= */ &local_20);
                    auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    int64_t prev_x20_7 = x20;
                    x20 = (int64_t)(call_7_2);
                    s9 = (float)(*(float*)((char*)(prev_x20_7) + 0x17c));
                    if (((call_7_4) & 1) == 0) {
                        auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                        auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                        x0 = (int64_t)(call_8_2);
                        if (x0 != 0) {
                            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                            x20 = (int64_t)(call_9_1);
                            goto loc_be46c0;
                        }
                    }
                    x20 = 0;
                    loc_be46c0:
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    local_10 = 0;
                    local_0 = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x290))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)((x19 + 656)) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)((x19 + 656));
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x298));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_be47b8;
                        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x2a0));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x21 << 1))));
                            x22 = (int64_t)((sp | 1));
                            if (x21 != 0) goto loc_be4740;
                            goto loc_be4750;
                        }
                        auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_17_1);
                        loc_be4740:
                        memcpy@plt(x22, x19, x21);
                        loc_be4750:
                        *(uint8_t*)((char*)(x22) + x21) = 0;
                    }
                    sub_c42eb0(x20, sp, (s8 * s9));
                    if (((local_0) & 1) != 0) goto loc_be4774;
                }
                x19 = (int64_t)(&local_18);
                loc_be4780:
                auto call_23_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_be4774:
        operator_delete@plt(local_10);
        x19 = (int64_t)(&local_18);
        goto loc_be4780;
        loc_be47b8:
        throw_length_error_0x5ac64c(sp);
        // 0xbe459c..0xbe4810: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0xbe4818 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be4818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1485fec(arg0);
        // 0xbe4818..0xbe481c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbe481c (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be481c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_be0f70();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xbe481c..0xbe4930: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc169b4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c169b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc169b4..0xc169d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc42100 (8 bytes, 2 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x178) = farg0;
        return;
        // 0xc42100..0xc42108: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc42eb0 (772 bytes, 193 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, 0, 2, ((int32_t)x20));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(call_5_3);
        if (x20 != 0) {
            auto call_6_1 = ZombieStatue_getRtClass_0xb8032c();
            auto vcall_6_2 = x20->vfunc_4(call_6_1);
            if (((vcall_6_2) & 1) != 0) {
                sub_b80754(x20, farg0);
            }
        }
        sub_628058(x20, &local_18);
        local_28 = 0;
        memset@plt(((char*)(&local_28) + 24), 0, 100, /* sret_x8= */ &local_28);
        arg0->vfunc_36(&local_28);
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
                goto loc_c43074;
            }
            x0 = (int64_t)(arg0);
            loc_c43074:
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
        auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_1);
        return x0;
        // 0xc42eb0..0xc431b4: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // helper @ 0xc4c880 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x17c) = farg0;
        return;
        // 0xc4c880..0xc4c888: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2411a28) ---
    //   [0] 0xbe3e90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe4074  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0xc10ab0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xbe4534  own implementation (rendered above); introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0xbe4388  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xbe4810  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0xbe4814  own implementation (rendered above); introduced by ZombieActionHandler
};
