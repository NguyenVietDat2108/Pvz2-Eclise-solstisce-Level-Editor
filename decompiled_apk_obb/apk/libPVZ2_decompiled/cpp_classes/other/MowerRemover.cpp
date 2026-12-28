// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MowerRemover | VTable: 0x237ae68 (16 virtual slots) | type_info 0x237aef0 | sizeof: 0x58 (88 bytes)
// C++ name: MowerRemover
// Inheritance (RTTI primary bases): MowerRemover -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MowerRemover : public AnimationController {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    int32_t m_row; // +0x38 (MowerRemover :: long)
    void* m_popSound; // +0x40 (MowerRemover :: std::string, default="")
    uint64_t m_popSound_size; // +0x48 (MowerRemover::m_popSound.__size_ :: uint64_t)
    char* m_popSound_data; // +0x50 (MowerRemover::m_popSound.__data_ :: char*)

    // vtable[0] @ 0x5eccec (104 bytes, 26 instructions)
    // strings: ["MowerRemover"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a908) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("MowerRemover", call_1_2, &MowerRemover_construct_0x5ecd54);
            MowerRemover_registerClass_0x5ecdb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        }
        return x0;
        // 0x5eccec..0x5ecd54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ece80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ece80..0x5ece88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5f5270 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MowerRemover;
        if (((this->m_popSound) & 1) != 0) {
            operator_delete@plt(this->m_popSound_data);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5f5270..0x5f52d0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5f52d0 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MowerRemover;
        if (((this->m_popSound) & 1) != 0) {
            operator_delete@plt(this->m_popSound_data);
        }
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x5f52d0..0x5f5338: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5f5348 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_aa1998(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this->m_row);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            sub_c69e58(x19);
            auto call_1_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(uint8_t*)((this + 0x40)));
            x19 = (int64_t)((this + 0x40));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) {
                    loc_5f5438:
                    return x0;
                }
                loc_5f53a0: // loop header
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_4_1 = operator_new@plt(72);
                    memset@plt(call_4_1, 0, 72);
                    *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_4_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_4_1;
                    *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                    auto call_4_3 = operator_new@plt(16);
                    *(int32_t*)(call_4_3) = 0;
                    *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                    *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                return sub_a38b88(x8, x19, 0);
            }
            if (this->m_popSound_size != 0) goto loc_5f53a0;
        }
        goto loc_5f5438;
        // 0x5f5348..0x5f5460: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ecc84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto MowerRemover_getRtClass_0x5ecc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a908) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("MowerRemover", call_1_2, &MowerRemover_construct_0x5ecd54);
            MowerRemover_registerClass_0x5ecdb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        }
        return x0;
        // 0x5ecc84..0x5eccec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ecd54 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto MowerRemover_construct_0x5ecd54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_5f59c0(call_0_1, 1, 0.0f);
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_MowerRemover;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x5ecd54..0x5ecdb4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5ecdb4 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto MowerRemover_registerClass_0x5ecdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MowerRemover";
                auto vcall_2_1 = x0->vfunc_5(sp, &MowerRemover_buildSymbols_0x5ece88, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ecdb4..0x5ece80: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ece88 (644 bytes, 161 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto MowerRemover_buildSymbols_0x5ece88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x908) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("MowerRemover", call_1_2, &MowerRemover_construct_0x5ecd54);
            MowerRemover_registerClass_0x5ecdb4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x908));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x908));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x908) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("MowerRemover", call_3_2, &MowerRemover_construct_0x5ecd54);
            MowerRemover_registerClass_0x5ecdb4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x908));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 56, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_popSound";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 64, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x5ece88..0x5ed10c: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5f59c0 (280 bytes, 70 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f59c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_AnimationController;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(arg0) + 0x10) + farg0);
        *(float*)((char*)(arg0) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(sp);
        x20 = (int64_t)((arg0 + 0x20));
        if (x20 != x8) {
            auto call_1_1 = sub_5afa28(arg0, (x8 | 1), 19);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5f59c0..0x5f5ad8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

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
                auto call_9_1 = LawnMower_getRtClass_0xc67940();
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

    // helper @ 0xc69e58 (564 bytes, 141 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c69e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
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

    // --- Complete Virtual Slot Table (16 slots of 0x237ae68) ---
    //   [0] 0x5eccec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5ece80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f5270  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5f52d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x5f5348  own implementation (rendered above); introduced by AnimationController
    //   [15] 0x5f5460  inherited, implemented by AnimationController; introduced by AnimationController
};
