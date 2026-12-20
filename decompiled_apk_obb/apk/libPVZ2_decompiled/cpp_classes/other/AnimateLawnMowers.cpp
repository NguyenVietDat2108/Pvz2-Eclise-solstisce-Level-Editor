// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AnimateLawnMowers | VTable: 0x24295d8 (16 virtual slots) | type_info 0x2429660
// C++ name: AnimateLawnMowers
// Inheritance (RTTI primary bases): AnimateLawnMowers -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AnimateLawnMowers : public AnimationController {
public:
    // Member Fields (3 RtClass / accessed offsets):
    float f32_10; // +0x10
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xd27620 (104 bytes, 26 instructions)
    // strings: ["AnimateLawnMowers"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583c98) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("AnimateLawnMowers", call_1_2, g_data_0xd27688);
            sub_d276e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c98));
        }
        return x0;
        // 0xd27620..0xd27688: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd277a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd277a4..0xd277ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd29128 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AnimationController;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd29128..0xd29170: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd279ac (160 bytes, 40 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = sub_ce4d8c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0xdc));
        x19 = (int64_t)(call_0_1);
        s9 = (float)(this->f32_10);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) >= 1) {
            x20 = 0;
            x21 = (int64_t)((((int32_t)x8) + 1));
            s10 = (float)(0.1f);
            do {
                auto call_2_1 = sub_aa1998(x19, (((int32_t)x21) - 2));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    nzcv = arm64_fcmp_nzcv((s9 + (((float)((int32_t)x20)) * s10)), farg0); // 0xd27a0c
                    if ((s9 + (((float)((int32_t)x20)) * s10)) <= farg0) {
                        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) {
                            auto call_5_1 = sub_c68cc8();
                            x0 = (int64_t)(call_5_1);
                            x20 = (int64_t)((((int32_t)x20) + 1));
                        }
                    }
                }
                x21 = (int64_t)((((int32_t)x21) - 1));
            } while (((int32_t)(x21)) > 1);
        }
        return x0;
        // 0xd279ac..0xd27a4c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa1998 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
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
        sub_11beef0(x20, 66, /* sret_x8= */ &local_18);
        loc_aa1a4c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x20 != 0) {
                auto call_9_1 = sub_c67940();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x20 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) == ((int32_t)x19)) goto loc_aa1b24;
            }
            sub_14ea3b0(&local_18);
            goto loc_aa1a4c;
        }
        x20 = 0;
        loc_aa1b24:
        sub_14ea1fc(&local_18);
        return x20;
        // 0xaa1998..0xaa1ba8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xc67940 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25826b8) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("LawnMower", call_1_2, g_data_0xc67a10);
            sub_c67a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25826b8));
        }
        return x0;
        // 0xc67940..0xc679a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc67a50 (196 bytes, 49 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xc67b1c, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc67a50..0xc67b14: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc68cc8 (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c68cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))) * 76))) + 222))))));
        local_0 = 0x43280000;
        *(float*)(&local_4) = (fv0_1 + 22.0f);
        auto vcall_0_2 = arg0->vfunc_13(sp, (fv0_1 + 22.0f), fv0_1);
        *(int32_t*)((char*)(arg0) + 0xd0) = 0xbf800000;
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        x0 = (int64_t)(vcall_0_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) == 1) {
            sub_c69e58(arg0);
            *(int32_t*)((char*)(arg0) + 0x9c) = 2;
            auto call_1_2 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_2);
            *(uint8_t*)((char*)(call_1_2) + 0x20) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_1_2) = *(__int128*)("Play_UI_Game_Mower_Appear_Single");
            *(__int128*)((char*)(call_1_2) + 0x10) = *(__int128*)((char*)("Play_UI_Game_Mower_Appear_Single") + 0x10);
            auto call_1_3 = sub_10b0608(arg0, sp, 0.0f);
            x0 = (int64_t)(call_1_3);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xc68cc8..0xc68dd8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc69e58 (564 bytes, 141 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c69e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = sub_1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_MOWER_SPAWN") + 0xb);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_MOWER_SPAWN");
        *(uint8_t*)((char*)(call_0_3) + 0x1b) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = ((*(float*)((char*)(arg0) + 0x18) + -118.0f) + 20.0f);
        *(float*)(&local_4) = (((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -135.0f) + 5.0f);
        sub_ac46dc(x19, sp, -1, ((*(float*)((char*)(arg0) + 0x18) + -118.0f) + 20.0f), (((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) + -135.0f) + 5.0f), 5.0f, -118.0f);
        auto vcall_6_2 = arg0->vfunc_44();
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_2)) + 1)));
        std::string sso_0 = "animation";
        auto call_6_3 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xc69e58..0xc6a08c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd276e0 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d276e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimateLawnMowers";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd277ac, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd276e0..0xd277a4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24295d8) ---
    //   [0] 0xd27620  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd277a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xabdd7c  inherited, implemented by AnimationController; introduced by Sexy::RtObject
    //   [3] 0xd29128  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x1444ab8  inherited, implemented by AnimationController; introduced by GameObject
    //   [13] 0x5f5338  inherited, implemented by AnimationController; introduced by AnimationController
    //   [14] 0xd279ac  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
