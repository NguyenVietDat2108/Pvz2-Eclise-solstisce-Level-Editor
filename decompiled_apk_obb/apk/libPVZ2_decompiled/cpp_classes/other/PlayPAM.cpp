// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayPAM | VTable: 0x2429528 (16 virtual slots) | type_info 0x24295b0
// C++ name: PlayPAM
// Inheritance (RTTI primary bases): PlayPAM -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayPAM : public AnimationController {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int32_t i32_38; // +0x38
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xd26c04 (104 bytes, 26 instructions)
    // strings: ["PlayPAM"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583c90) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("PlayPAM", call_1_2, g_data_0xd26c6c);
            sub_d26cac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        }
        return x0;
        // 0xd26c04..0xd26c6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd26e44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd26e44..0xd26e4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd28c04 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlayPAM;
        RtWeakPtr_Reset_0x14d9154((this + 160));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        this->vtable = &vtable_AnimationController;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd28c04..0xd28c74: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd28c74 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlayPAM;
        RtWeakPtr_Reset_0x14d9154((this + 160));
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154((this + 64));
        this->vtable = &vtable_AnimationController;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd28c74..0xd28cec: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xd28cec (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        AnimationController_vfunc_12_0x1444ab8(this);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((this + 160));
        x19 = (int64_t)((this + 160));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0xd28cec..0xd28e44: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[14] @ 0xd28e44 (740 bytes, 185 instructions)
    // strings: ["animation","onAnimDone"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_38);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_38)) != 1) {
            if (((int32_t)x8) != 0) goto loc_d2905c;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (this + 160), /* sret_x8= */ &local_28);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x20 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_d28f10;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_d28f10;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x20 = (int64_t)(call_4_1);
            goto loc_d28f14;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 160));
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_19_1 = sub_9dcc10(x19, farg0, ((TimeMgr*)(x20))->m_deltaTime);
        x0 = (int64_t)(call_19_1);
        loc_d2905c:
        return x0;
        loc_d28f10:
        x20 = 0;
        loc_d28f14:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        std::string sso_28 = "animation";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimDone";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(x20, &sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_13_2);
        this->i32_38 = 1;
        goto loc_d2905c;
        // 0xd28e44..0xd29128: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // vtable[15] @ 0xd27450 (160 bytes, 40 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(arg1);
        if (((int32_t)(x0->i32_38)) == 1) {
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd274f0);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            auto call_1_1 = sub_135a5cc(x8, 700000, &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd27450..0xd274f0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd26cac (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d26cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 14;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd26e4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd26cac..0xd26d6c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2429528) ---
    //   [0] 0xd26c04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd26e44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd28c04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd28c74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xd28cec  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5f5338  inherited, implemented by AnimationController; introduced by AnimationController
    //   [14] 0xd28e44  own implementation (rendered above); introduced by AnimationController
    //   [15] 0xd27450  own implementation (rendered above); introduced by AnimationController
};
