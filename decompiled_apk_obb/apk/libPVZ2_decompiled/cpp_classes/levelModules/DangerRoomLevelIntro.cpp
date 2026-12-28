// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomLevelIntro | VTable: 0x241ba20 (32 virtual slots) | type_info 0x241bbe0 | sizeof: 0x68 (104 bytes)
// C++ name: DangerRoomLevelIntro
// Inheritance (RTTI primary bases): DangerRoomLevelIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomLevelIntro : public StandardLevelIntro {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0xc2dee4 (104 bytes, 26 instructions)
    // strings: ["DangerRoomLevelIntro"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f98) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("DangerRoomLevelIntro", call_1_2, &DangerRoomLevelIntro_construct_0xc2df4c);
            DangerRoomLevelIntro_registerClass_0xc2dfe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        }
        return x0;
        // 0xc2dee4..0xc2df4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc2e0b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc2e0b0..0xc2e0b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc2e2c0 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DangerRoomLevelIntro;
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_60 = 0;
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc2e2c0..0xc2e338: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc2e338 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DangerRoomLevelIntro;
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_60 = 0;
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc2e338..0xc2e3b8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc2e3b8 (384 bytes, 96 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xc2e538);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc2e53c);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x0 + 448), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc2e3b8..0xc2e538: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xc2e590 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc2e590..0xc2e598: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xc2e598 (1076 bytes, 269 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4e = 0, local_55 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        StandardLevelIntro_vfunc_29_0x9e5acc(this);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_1429ba8();
        sub_1240f14(vcall_2_1, /* sret_x8= */ &local_8);
        auto call_2_4 = sub_d95710(call_2_2, &local_8);
        x20 = (int64_t)(vcall_2_1);
        x21 = (int64_t)(call_2_4);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_1429ba8();
        auto call_4_2 = sub_d95894(call_4_1, x21);
        sub_14cf3cc((call_4_2 + 56), /* sret_x8= */ &local_70);
        auto call_4_4 = sub_12443f4(x20, &local_70);
        sub_8200bc(&local_8, call_4_4);
        x8 = (int64_t)(*(int64_t*)(0x2574520));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x1340))) == 7) {
            *(int32_t*)((char*)(x8) + 0x1340) = 5;
            this->vfunc_31() /* DangerRoomLevelIntro::vfunc_31 */;
            loc_c2e688: // loop header
            if (this == 0) goto loc_c2e768;
            x8 = (int64_t)(local_60);
            if (x8 == this) goto loc_c2e75c;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (this != x8);
            x0 = (int64_t)(local_58);
            goto loc_c2e760;
        }
        auto call_10_1 = operator_new@plt(640);
        sub_10a4e78(call_10_1);
        this->ptr_60 = call_10_1;
        call_10_1->vfunc_44(1);
        x0 = (int64_t)((this->ptr_60 + 248));
        x8 = (int64_t)(&local_8);
        x20 = (int64_t)(this->ptr_60);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_8) & 1) == 0) ? (x8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            *(int32_t*)((char*)(x20) + 0x118) = ((int32_t)(local_28));
            *(int64_t*)((char*)(x20) + 0x110) = local_20;
            sub_7c3464((x20 + 288), local_30, local_38);
            *(int64_t*)((char*)(x20) + 0x138) = local_48;
            *(int64_t*)((x20 + 318)) = local_4e;
            sub_9f560c((x20 + 328), local_58, local_60);
        } else {
            *(int32_t*)((char*)(x20) + 0x118) = ((int32_t)(local_28));
            *(int64_t*)((char*)(x20) + 0x110) = local_20;
            *(int64_t*)((char*)(x20) + 0x138) = local_48;
            *(int64_t*)((x20 + 318)) = local_4e;
        }
        *(uint8_t*)((char*)(this->ptr_60) + 0xe0) = ((int32_t)(local_55));
        *(uint8_t*)((char*)(this->ptr_60) + 0xe2) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa00))) | 1))) == 3)));
        x8 = (int64_t)(this->ptr_60);
        x23 = 0x2593760;
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0xa00))) | 1))) == 3) {
            auto call_24_1 = sub_8bf6fc();
            x20 = (int64_t)(call_24_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_14543a8(x20, ((int32_t)(*(float*)((char*)(x21) + 0x18))), *(float*)((char*)(x21) + 0x18));
            x8 = (int64_t)(this->ptr_60);
        }
        *(__int128*)((x8 + 360)) = *(__int128*)(&g_data_0x1b8d960) /* rodata 0x1b8d960: i32x4={240, 0, 1, 0} */;
        *(int64_t*)((char*)(x8) + 0x178) = this;
        *(int32_t*)((char*)(x8) + 0x180) = 1;
        *(int64_t*)((char*)(x8) + 0x188) = g_data_0xc2ed5c;
        sub_10a5818(this->ptr_60);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x380)))->vfunc_11(this->ptr_60);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x380)))->vfunc_22(this->ptr_60);
        sub_9402d4(*(int64_t*)(x23));
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x380)))->vfunc_19(this->ptr_60);
        goto loc_c2e688;
        loc_c2e75c:
        x0 = (int64_t)(this);
        loc_c2e760:
        operator_delete@plt(x0);
        loc_c2e768:
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc2e598..0xc2e9cc: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // vtable[30] @ 0xc2e9cc (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(this->ptr_60);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(this->ptr_60);
        this->ptr_60 = 0;
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x2593760;
        x21 = (int64_t)(*(int32_t*)((char*)(this->ptr_60) + 0xf0));
        if (((int32_t)(x21)) != 2) {
            if (((int32_t)x21) != 1) {
                return x0;
            }
            return this->vfunc_31() /* DangerRoomLevelIntro::vfunc_31 */;
        }
        return sub_ab2884(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        // 0xc2e9cc..0xc2ea70: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xc2ea70 (608 bytes, 152 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_1429ba8();
        sub_1240f14(vcall_2_1, /* sret_x8= */ &local_8);
        auto call_2_4 = sub_d95710(call_2_2, &local_8);
        x20 = (int64_t)(vcall_2_1);
        x21 = (int64_t)(call_2_4);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_1429ba8();
        auto call_4_2 = sub_d95894(call_4_1, x21);
        sub_14cf3cc((call_4_2 + 56), /* sret_x8= */ &local_70);
        auto call_4_4 = sub_12443f4(x20, &local_70);
        sub_8200bc(&local_8, call_4_4);
        auto call_4_6 = sub_aa1d10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_986d68(call_4_6, ((char*)(&local_8) + 40), /* sret_x8= */ &local_8);
        this->vfunc_28(0) /* StandardLevelIntro::vfunc_28 */;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0xc2dac4);
        if (this != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != this) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (this != x8);
                x0 = (int64_t)(local_58);
                goto loc_c2ebb0;
            }
            x0 = (int64_t)(this);
            loc_c2ebb0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xc2ea70..0xc2ecd0: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3fd8 (516 bytes, 129 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        auto call_0_9 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x20) = call_0_9;
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_9) + 0xc) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Press") + 0xc);
        *(__int128*)(call_0_9) = *(__int128*)("Play_UI_Menu_Buy_Coins_Press");
        *(uint8_t*)((char*)(call_0_9) + 0x1c) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        auto call_0_10 = operator_new@plt(32);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((char*)(arg0) + 0x38) = call_0_10;
        *(__int128*)((char*)(call_0_10) + 0xe) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Release") + 0xe);
        *(__int128*)(call_0_10) = *(__int128*)("Play_UI_Menu_Buy_Coins_Release");
        *(uint8_t*)((char*)(call_0_10) + 0x1e) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        auto call_0_11 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x48) + 24));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x5b3fd8..0x5b41dc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (8 unwind)
    }

    // helper @ 0x5b41dc (2568 bytes, 642 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_5b3fd8(sret_x8);
        sub_d14de4(arg0, /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((sret_x8 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_30 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
        *(__int128*)(sret_x8) = *(__int128*)(&local_30);
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_14 = 0;
        local_10 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_109b150(&local_8, &local_14, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(local_14)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_5b4310;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_5b431c;
        }
        if (((int32_t)(local_10)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            loc_5b4344:
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
            *(__int128*)(sret_x8) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(sret_x8) + 0x40) = 1;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_20_2 = x22->vfunc_16();
        if (((vcall_20_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8(sret_x8, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8((sret_x8 + 8), &local_18);
        } else {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 != 0) {
                if (*(int64_t*)((char*)(x8) + 0xa8) == 0) goto loc_5b45a4;
                loc_5b4458: // loop header
                if (x8 == 0) {
                    auto call_25_1 = operator_new@plt(232);
                    sub_9ea554(call_25_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                }
                x23 = (int64_t)(call_26_1);
                x22 = (int64_t)RtWeakPtr_Resolve(arg0);
                x23->vfunc_21(/* sret_x8= */ &local_30);
                auto call_30_3 = sub_11844d8(x22, &local_30);
                x22 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if ((((int32_t)x22) & 1) == 0) goto loc_5b45a4;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8(sret_x8, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8((sret_x8 + 8), &local_18);
                goto loc_5b4914;
            }
            auto call_34_1 = operator_new@plt(232);
            sub_9ea554(call_34_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            if (*(int64_t*)((char*)(x8) + 0xa8) != 0) goto loc_5b4458;
            loc_5b45a4:
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto vcall_39_2 = x21->vfunc_11();
            x0 = (int64_t)(vcall_39_2);
            if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(6)) goto loc_5b491c;
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1b8ce70
                case 0: case 5: case 6: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 1: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 2: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f58, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                case 3: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f08, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f30, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 4: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f80, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                default: goto loc_5b491c;
            }
        }
        loc_5b4914:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_5b491c:
        if (((int32_t)x20) == 1) {
            sub_5afa28((sret_x8 + 16), "Play_UI_Menu_Almanac_Buy_Press", 30);
            auto call_48_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Almanac_Buy_Release", 32);
            x0 = (int64_t)(call_48_2);
        } else {
            x0 = (int64_t)((sret_x8 + 16));
            if (((int32_t)x20) == 2) {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_50_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Complete", 31);
                x0 = (int64_t)(call_50_2);
            } else {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_51_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Release", 30);
                x0 = (int64_t)(call_51_2);
            }
        }
        return x0;
        loc_5b4310:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        loc_5b431c:
        sub_5b5f6c(sret_x8, 0);
        goto loc_5b4344;
        // 0x5b41dc..0x5b4be4: 642 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 147 basic blocks (75 unwind)
    }

    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg0)))), arg1, arg2, &local_30, call_0_3);
        sub_12ba800(call_0_1, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_637758(&local_30, g_data_0x2569e18, 3);
        sub_637758(&local_8, g_data_0x2569e40, 3);
        sub_12ba628(call_0_1, &local_30, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x5b4be4..0x5b4cec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b4fc8 (812 bytes, 203 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_18, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), arg2, &local_40, &local_18, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_63773c(&local_40, x21, 3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        sub_63773c(&local_18, x21, 3);
        sub_12ba628(x19, &local_40, &local_18);
        auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) ? (arg0 + 17) : *(int64_t*)((char*)(arg0) + 0x20));
        auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) == 0) ? (arg0 + 41) : *(int64_t*)((char*)(arg0) + 0x38));
        sub_12ba800(x19, v10_4, v10_5);
        x19->vfunc_50(*(uint8_t*)((char*)(arg0) + 0x40));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_10_9 = sub_5ab660((arg0 + 96), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)((arg0 + 96));
        if ((((int32_t)(((int32_t)(call_10_9)))) & 1) != 0) {
            x19->vfunc_94((arg0 + 72));
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_63773c(&local_40, x21, 1);
            auto call_16_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
            local_8 = 0;
            sub_12bb320(x19, (arg0 + 72), &local_40, ((int32_t)(call_16_3)), &local_8, 0, 1.0f);
        }
        return x19;
        // 0x5b4fc8..0x5b52f4: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x5b5394 (396 bytes, 99 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_5b41dc(sp, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_5b4fc8(&local_10, ((int32_t)(((int32_t)(arg1)))), arg2);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 96));
        x19 = (int64_t)(call_0_5);
        if (((local_58) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5b548c;
            loc_5b542c: // loop header
            if (((local_20) & 1) != 0) {
                loc_5b5434: // loop header
                operator_delete@plt(local_30);
            }
            loc_5b543c: // loop header
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 8), /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            return x19;
        }
        operator_delete@plt(local_68);
        if (((local_38) & 1) == 0) goto loc_5b542c;
        loc_5b548c:
        operator_delete@plt(local_48);
        if (((local_20) & 1) != 0) goto loc_5b5434;
        goto loc_5b543c;
        // 0x5b5394..0x5b5520: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x5b5520 (1044 bytes, 261 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0;
        sub_5b3fd8(&local_60);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_14d91c8(&local_60, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_14d91c8(((char*)(&local_60) + 8), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_5afa28(((char*)(&local_60) + 16), "Play_UI_Menu_Buy_Coins_Press", 28);
        sub_5afa28(((char*)(&local_60) + 40), "Play_UI_Menu_Buy_Coins_Release", 30, /* sret_x8= */ &local_60);
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        std_to_wstring@plt(((int32_t)(((int32_t)(arg0)))), /* sret_x8= */ sp);
        local_28 = 0;
        local_18 = 0;
        auto call_0_18 = wcslen@plt(((((local_0) & 1) == 0) ? (sp | 4) : local_10));
        sub_5b5b84(&local_18, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), call_0_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_60) + 8));
        x22 = (int64_t)(((char*)(&local_60) + 72));
        if (((local_a8) & 1) == 0) {
            local_a8 = 0;
        } else {
            *(int32_t*)(local_b8) = 0;
        }
        sub_5b5f6c(x22, 0);
        local_48 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_58;
        *(__int128*)(x22) = *(__int128*)(&local_48);
        local_58 = 0;
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_5b57bc;
            loc_5b56d8: // loop header
            if (((local_30) & 1) != 0) {
                loc_5b56e0: // loop header
                operator_delete@plt(local_40);
            }
            loc_5b56e8: // loop header
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f58, /* sret_x8= */ &local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14d91c8(((char*)(&local_60) + 96), &local_30, /* sret_x8= */ &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_7_7 = sub_5b4fc8(&local_60, ((int32_t)x20), arg2);
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 96));
            x19 = (int64_t)(call_7_7);
            if (((local_a8) & 1) != 0) goto loc_5b57d0;
            if (((local_88) & 1) != 0) goto loc_5b57e0;
            loc_5b575c: // loop header
            if (((local_70) & 1) != 0) {
                loc_5b5764: // loop header
                operator_delete@plt(local_80);
            }
            loc_5b576c: // loop header
            RtWeakPtr_Reset_0x14d9154(x21);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            return x19;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_5b56d8;
        loc_5b57bc:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_5b56e0;
        goto loc_5b56e8;
        loc_5b57d0:
        operator_delete@plt(local_b8);
        if (((local_88) & 1) == 0) goto loc_5b575c;
        loc_5b57e0:
        operator_delete@plt(local_98);
        if (((local_70) & 1) != 0) goto loc_5b5764;
        goto loc_5b576c;
        // 0x5b5520..0x5b5934: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (15 unwind)
    }

    // helper @ 0x5b5934 (412 bytes, 103 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg2)))), arg3, &local_30, &local_8, call_0_4);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        x23 = (int64_t)(arg5);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_12ba800(x19, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_63773c(&local_30, arg4, 1);
        sub_63773c(&local_8, arg5, 1);
        sub_12ba628(x19, &local_30, &local_8);
        auto call_2_5 = sub_1523624(arg4);
        auto call_2_6 = sub_152362c(arg4);
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_2_5)))));
        local_30 = 0;
        sub_12ba960(x19, &local_30);
        *(int32_t*)((char*)(x19) + 0x44) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x48) = ((int32_t)x21);
        auto call_2_8 = sub_1523624(arg4);
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(call_2_8));
        auto call_2_9 = sub_152362c(arg4);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)(call_2_9));
        return x19;
        // 0x5b5934..0x5b5ad0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5ccdc4 (92 bytes, 23 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5ccdc4(arg0, *(int64_t*)(arg1));
            sub_5ccdc4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5ccdc4..0x5cce20: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62febc (60 bytes, 15 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62febc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_630200(arg0);
        sub_10eaaf4();
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            return sub_10ebda0();
        }
        return sub_10ebc90();
        // 0x62febc..0x62fef8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6335c8 (164 bytes, 41 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6335c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        *(int32_t*)((char*)(x8) + 0x28) = 0;
        return x0;
        // 0x6335c8..0x63366c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6f4228 (24 bytes, 6 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f4228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f4228..0x6f4240: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7eddec (156 bytes, 39 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eddec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x19 = (int64_t)((arg0 + 360));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x168))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x178)) = 0;
            *(int64_t*)((char*)(arg0) + 0x170) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_10;
        *(__int128*)(x19) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x7eddec..0x7ede88: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7ee438 (140 bytes, 35 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ee438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1558104(arg0);
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)(arg0) = &vtable_NewLawnButton;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2513028, 5);
        *(int64_t*)(arg0) = &vtable_StretchableNewLawnButton;
        *(int32_t*)((char*)(arg0) + 0x1e8) = 10;
        *(double*)((char*)(arg0) + 0x1e0) = 2.12199579097e-313;
        return call_0_2;
        // 0x7ee438..0x7ee4c4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x822bfc (24 bytes, 6 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 176);
        // 0x822bfc..0x822c14: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c23c4 (500 bytes, 125 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c23c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_10_2 = sub_c6d86c(x21);
                if (((call_10_2) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                        auto call_12_1 = operator_new@plt(64);
                        *(int64_t*)(call_12_1) = &vtable_CheatManager;
                        *(int64_t*)((call_12_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                        *(int64_t*)((call_12_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x21) + 0xd0) = call_12_1;
                        *(int32_t*)((char*)(call_12_1) + 0x38) = 1;
                        *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x20) = (call_12_1 + 0x28);
                        *(uint8_t*)((char*)(call_12_1) + 0x3c) = 0;
                    }
                    auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg0, /* sret_x8= */ sp);
                    auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)(call_13_1);
                    if (((call_13_3) & 1) != 0) goto loc_8c2570;
                    auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                    x0 = (int64_t)(call_14_2);
                    if (x0 == 0) goto loc_8c2570;
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_15_1);
                    goto loc_8c2574;
                }
            }
        }
        x0 = 0;
        loc_8c2548: // loop header
        return (((int32_t)x0) & 1);
        loc_8c2570:
        x20 = 0;
        loc_8c2574:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_20_2 = sub_12429e8(arg1, (x20 + 8));
        x0 = (int64_t)(call_20_2);
        goto loc_8c2548;
        // 0x8c23c4..0x8c25b8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x8c2d08 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_aa3184(12);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(arg0);
        if (x20 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        } else {
            auto call_2_1 = sub_ce4d8c();
            if (call_2_1 != 0) {
                sub_ce4d8c();
                auto call_3_2 = sub_aa317c();
                if (call_3_2 != 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    }
                    auto vcall_6_1 = x0->vfunc_3();
                    sub_ce4d8c();
                    sub_aa317c();
                    auto call_6_4 = sub_822bfc();
                    auto call_6_5 = sub_12443f4(vcall_6_1, call_6_4);
                    x21 = (int64_t)(*(int32_t*)((char*)(call_6_5) + 0x18));
                    goto loc_8c2d9c;
                }
            }
            x21 = 0;
        }
        loc_8c2d9c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_10_2 = sub_1454390();
        return ((((int32_t)x19) + ((int64_t)(int32_t)(((int32_t)x21)))) + ((int64_t)(int32_t)(((int32_t)(call_10_2)))));
        // 0x8c2d08..0x8c2e00: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x90d7ac (180 bytes, 45 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25738d8, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8((arg0 + 488), &local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x90d7ac..0x90d860: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x90fc74 (188 bytes, 47 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90fc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1e0) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_637758(&local_10, g_data_0x25739f8, 1);
            sub_c2eed4(call_1_1, &local_10, sp);
            *(int64_t*)((char*)(arg0) + 0x1e0) = call_1_1;
            *(uint8_t*)((char*)(call_1_1) + 0x71) = 0;
            auto vcall_1_4 = arg0->vfunc_11(call_1_1);
            x0 = (int64_t)(vcall_1_4);
        }
        return x0;
        // 0x90fc74..0x90fd30: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x910174 (1356 bytes, 339 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_910174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UISeedChooserPreviewDisplay;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int32_t*)((char*)(arg0) + 0x10c) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x21 = (int64_t)((arg0 + 0xd0));
        x22 = (int64_t)((arg0 + 280));
        x23 = (int64_t)((arg0 + 304));
        x25 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = operator_new@plt(0x1f0);
        sub_90ba24(call_4_2, x25, 1);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0xca) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0xce) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0xd8) = 1;
        auto call_4_4 = sub_14a0cc4((x25 + 8));
        *(uint8_t*)((char*)(call_4_2) + 0xd0) = ((int32_t)((((int32_t)(call_4_4)) & 1)));
        x26 = (int64_t)(call_4_2);
        if (((call_4_4) & 1) != 0) {
            sub_90fc74(x26);
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0xdc) = *(int64_t*)((char*)(x25) + 0xcc);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf8));
        auto call_6_2 = sub_5e7aa4(g_data_0x25739d0);
        *(int64_t*)((char*)(arg0) + 0x100) = call_6_2;
        sub_c6f2f8(x25, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        sub_c6f410(x25, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = -1;
        auto call_12_2 = sub_75c2b8();
        std::string sso_40 = "ZenGarden";
        auto call_12_3 = sub_75c7c0(call_12_2, &sso_40);
        x25 = (int64_t)(((int32_t)(call_12_3)));
        if ((((int32_t)x25) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x25 == 0) {
                auto call_16_1 = operator_new@plt(72);
                sub_10cc164(call_16_1);
                x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x50));
            }
            auto call_17_1 = sub_1182b6c();
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
            auto call_17_4 = sub_1182bfc(call_17_1, &local_38);
            *(int32_t*)((char*)(arg0) + 0x108) = ((int32_t)(call_17_4));
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_17_6 = sub_10cc5b8(x25, *(int32_t*)((char*)(arg0) + 0x108));
            *(uint8_t*)((char*)(arg0) + 0x110) = ((int32_t)((((int32_t)(call_17_6)) & 1)));
            if (((call_17_6) & 1) != 0) {
                sub_10cd388(x25, *(int32_t*)((char*)(arg0) + 0x108), /* sret_x8= */ &local_8);
                sub_14cfe88(&local_8, /* sret_x8= */ &local_20);
                sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                    *(int32_t*)((char*)(x22) + 0x4) = 0;
                    *(uint8_t*)(x22) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x128)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x120) = 0;
                }
                sub_5b5f6c(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = local_50;
                *(__int128*)(x22) = *(__int128*)(&local_40);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                sub_90d7ac(*(int64_t*)((char*)(arg0) + 0xf8));
                sub_10ccfc8(x25, *(int32_t*)((char*)(arg0) + 0x108), /* sret_x8= */ &local_8);
                sub_14cfe88(&local_8, /* sret_x8= */ &local_20);
                sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(int32_t*)((char*)(x23) + 0x4) = 0;
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x140)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x138) = 0;
                }
                sub_5b5f6c(x23, 0);
                *(int64_t*)((char*)(x23) + 0x10) = local_50;
                *(__int128*)(x23) = *(__int128*)(&local_40);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
        }
        auto call_32_1 = sub_9106c0(arg0);
        x0 = (int64_t)(call_32_1);
        return x0;
        // 0x910174..0x9106c0: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (14 unwind)
    }

    // helper @ 0x9106c0 (1464 bytes, 366 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9106c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 47);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x44))));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x4c))));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_2c = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 52.0f);
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))));
        local_1c = (int64_t)(((int32_t)(call_0_6)));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_8 = operator_new@plt(208);
        auto call_0_9 = sub_78dc64(*(int64_t*)(0x2575978));
        local_118 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        local_100 = 0;
        local_110 = 0;
        x8 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10c));
        x22 = (int64_t)(((int32_t)(call_0_7)));
        x23 = (int64_t)(call_0_8);
        x26 = (int64_t)(call_0_9);
        x28 = 0x25a4618;
        d8 = (double)(call_0_5);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_110 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_100, *(int64_t*)((char*)(arg0) + 0xc8), *(int64_t*)((char*)(arg0) + 0xc0));
        }
        sub_153bc90(&local_f0, 1);
        auto call_3_2 = sub_16b8dec(x26, &local_118, &local_100, 1, 1, &local_f0);
        sub_1650ea0(x23, call_3_2);
        *(int64_t*)((char*)(arg0) + 0xe8) = x23;
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto call_5_1 = operator_new@plt(208);
        auto call_5_2 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_c0 = 0;
        local_d0 = 0;
        local_e0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_20)) + ((int32_t)(local_28))))) + ((int32_t)(local_2c))))));
        auto v5_3 = (((int32_t)((((int32_t)((((int32_t)(local_18)) - ((int32_t)(((int32_t)(s8))))))) - ((int32_t)x22)))) - ((int32_t)x21));
        auto v5_4 = (((int32_t)(local_24)) - ((int32_t)((((int32_t)((((int32_t)(local_20)) + ((int32_t)(local_28))))) + ((int32_t)(local_2c))))));
        x8 = (int64_t)((arg0 + 0xd0));
        x20 = (int64_t)(((int32_t)(s8)));
        x22 = (int64_t)(v5_3);
        x23 = (int64_t)(call_5_1);
        x24 = (int64_t)(call_5_2);
        x25 = (int64_t)((((int32_t)((((int32_t)(local_20)) + ((int32_t)(local_28))))) + ((int32_t)(local_2c))));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_d0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_c0, *(int64_t*)((char*)(arg0) + 0xe0), *(int64_t*)((char*)(arg0) + 0xd8));
        }
        sub_153bb9c(&local_b0, 0x25758c8);
        auto call_8_2 = sub_16b8dec(x24, &local_e0, &local_c0, 0, 0, &local_b0);
        sub_1650ea0(x23, call_8_2);
        *(int64_t*)((char*)(arg0) + 0xf0) = x23;
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
        auto vcall_10_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(vcall_10_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
            auto call_11_1 = sub_6d0e74(*(int64_t*)(x28), 27);
            auto call_11_2 = sub_6d0e74(*(int64_t*)(x28), 90);
            auto call_11_3 = sub_6d0e74(*(int64_t*)(x28), 27);
            auto call_11_4 = sub_6d0e74(*(int64_t*)(x28), 90);
            local_24 = (int64_t)(((int32_t)(call_11_4)));
            auto call_11_5 = sub_6d0e74(*(int64_t*)(x28), 3);
            auto call_11_6 = sub_6d0e74(*(int64_t*)(x28), 27);
            local_2c = (int64_t)(((int32_t)(call_11_6)));
            auto call_11_7 = sub_6d0e74(*(int64_t*)(x28), 27);
            local_28 = (int64_t)(((int32_t)(call_11_7)));
            auto call_11_8 = operator_new@plt(208);
            auto call_11_9 = sub_78dc64(*(int64_t*)(0x2575a20));
            local_80 = 0;
            local_90 = 0;
            local_a0 = (int64_t)(((int32_t)x25));
            x20 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x20)))) - ((int32_t)(((int32_t)(call_11_1))))));
            x21 = (int64_t)(((int32_t)(call_11_3)));
            x23 = (int64_t)(((int32_t)(call_11_2)));
            x24 = (int64_t)(((int32_t)(call_11_5)));
            x26 = (int64_t)(call_11_8);
            x28 = (int64_t)(call_11_9);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)((arg0 + 280)) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)((arg0 + 280));
            } else {
                sub_5b5b84(&local_80, *(int64_t*)((char*)(arg0) + 0x128), *(int64_t*)((char*)(arg0) + 0x120));
            }
            sub_153bb9c(&local_70, 0x2575928);
            auto call_14_2 = sub_16b8dec(x28, &local_a0, &local_80, 0, 1, &local_70);
            sub_1650ea0(x26, call_14_2);
            *(int64_t*)((char*)(arg0) + 0x148) = x26;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_16_1 = operator_new@plt(208);
            auto call_16_2 = sub_78dc64(*(int64_t*)(0x2575a00));
            float fv16_3 = (((float)((int32_t)x25)) + ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_24)))))))));
            float fv16_4 = (((float)((int32_t)x23)) - ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_24)))))))));
            local_60 = (int64_t)(((int32_t)(((int32_t)(fv16_3)))));
            local_40 = 0;
            local_50 = 0;
            x26 = (int64_t)(call_16_1);
            x27 = (int64_t)(call_16_2);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)((arg0 + 304)) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)((arg0 + 304));
            } else {
                sub_5b5b84(&local_40, *(int64_t*)((char*)(arg0) + 0x140), *(int64_t*)((char*)(arg0) + 0x138));
            }
            sub_153bb9c(&local_30, 0x25758c8);
            auto call_19_2 = sub_16b8dec(x27, &local_60, &local_40, 0, 1, &local_30);
            sub_1650ea0(x26, call_19_2);
            *(int64_t*)((char*)(arg0) + 0x150) = x26;
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x148));
            auto vcall_21_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x150));
            x0 = (int64_t)(vcall_21_2);
        }
        return x0;
        // 0x9106c0..0x910c78: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x911254 (60 bytes, 15 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 208));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x911254..0x911290: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x911290 (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return arg0->vfunc_52(*(int32_t*)((char*)(arg0) + 0x44), *(int32_t*)((char*)(arg0) + 0x48), *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        // 0x911290..0x9112a8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9112a8 (172 bytes, 43 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9112a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x44))));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 52.0f);
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(v0_1)) + ((int32_t)(call_0_2))))));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v0_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(((int32_t)(call_0_3))))))) - ((int32_t)(call_0_6)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(v0_1)) + ((int32_t)(call_0_2)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_3))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(v0_4)) - ((int32_t)(call_0_5)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v0_7));
        return call_0_6;
        // 0x9112a8..0x911354: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d3, classCallers=29)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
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
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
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
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x970d20 (608 bytes, 152 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_970d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x25) {
            x26 = 0;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x23 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto v10_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
                auto v10_3 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
                x2 = (int64_t)(v10_2);
                x8 = (int64_t)((x22 + 0x8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
                x11 = (int64_t)((x23 + 0x8));
                x12 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
                if (x2 == v10_3) {
                    x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x18) : (x11 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x2 == 0) goto loc_970eb4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_970eb8;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_970eb4;
                    }
                    if (x2 != 0) {
                        auto call_18_1 = memcmp@plt();
                        if (((int32_t)(call_18_1)) != 0) goto loc_970eb8;
                    }
                    loc_970eb4:
                    x26 = 1;
                }
                loc_970eb8:
                auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_20_1);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
            if ((((int32_t)x26) & 1) != 0) goto loc_970f10;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, arg1);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x0 = (int64_t)(call_24_2);
        } else {
            auto call_25_1 = sub_95c740(arg0, arg1);
            x0 = (int64_t)(call_25_1);
        }
        loc_970f10:
        return x0;
        // 0x970d20..0x970f80: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x9729bc (500 bytes, 125 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9729bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (*(int64_t*)((char*)(x0) + 0x208) != *(int64_t*)((char*)(x0) + 0x210)) {
            do {
                auto call_1_1 = sub_5d8abc((x23 + 40));
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x23 + 40));
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_6_2 = sub_8aeb28(x20);
                    x0 = (int64_t)(call_6_2);
                }
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x20 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    auto call_9_2 = RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x0 = (int64_t)(call_9_2);
                    x20 = (int64_t)((x20 - 64));
                } while (x23 != x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x210) = x23;
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x24 != x25) {
            do {
                auto call_11_1 = sub_5d8abc((x24 + 40));
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)((x24 + 40));
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_16_2 = sub_8aeb28(x20);
                    x0 = (int64_t)(call_16_2);
                }
                x24 = (int64_t)((x24 + 64));
            } while (x25 != x24);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    auto call_19_2 = RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x0 = (int64_t)(call_19_2);
                    x20 = (int64_t)((x20 - 64));
                } while (x24 != x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x228) = x24;
        return x0;
        // 0x9729bc..0x972bb0: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x97c844 (8136 bytes, 2034 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97c844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_9 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m38 = 0, local_m3b = 0, local_m40 = 0, local_m48 = 0, local_m4c = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m74 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 680), (arg1 + 56));
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, (arg1 + 40), /* sret_x8= */ &local_m50);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_m50);
        x20 = (int64_t)((arg1 + 40));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)((arg1 + 56));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m50);
                x22 = (int64_t)(call_2_1);
                goto loc_97c8e4;
            }
        }
        x22 = 0;
        loc_97c8e4:
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        sub_1225590(x22, /* sret_x8= */ &local_m58);
        auto call_4_3 = sub_5d8abc((arg0 + 824));
        x22 = (int64_t)((arg0 + 824));
        if (((call_4_3) & 1) != 0) {
            if ((((int32_t)x24) & 1) == 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1227ff0(x24, /* sret_x8= */ &local_m60);
                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                sub_1227ff0(x24, /* sret_x8= */ &local_m90);
                auto call_14_3 = sub_5ab660(&local_m60, &local_m90);
                RtWeakPtr_Reset_0x14d9154(&local_m90);
                RtWeakPtr_Reset_0x14d9154(&local_m60);
                if ((((int32_t)(((int32_t)(call_14_3)))) & 1) != 0) goto loc_97e140;
            }
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) & 0xffffff7f)));
        }
        RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 128)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        }
        auto call_26_1 = operator_new@plt(344);
        RtWeakPtr_InitNull_0x14d90dc(&local_m68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m68, &local_m58);
        sub_910174(call_26_1, &local_m68);
        *(int64_t*)((char*)(arg0) + 0x308) = call_26_1;
        RtWeakPtr_Reset_0x14d9154(&local_m68);
        *(int64_t*)((char*)(arg0) + 0x2f8) = *(int64_t*)((char*)(arg0) + 0x308);
        local_m78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))));
        local_m74 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))));
        *(__int128*)(&local_20) = *(double*)((char*)(arg0) + 0x330);
        *(double*)(&local_m70) = *(double*)((char*)(arg0) + 0x330);
        auto call_26_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        local_m78 = (int64_t)(((int32_t)(((int32_t)((call_26_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))))));
        auto call_26_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))));
        local_m74 = (int64_t)(((int32_t)(((int32_t)((call_26_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))))));
        auto call_26_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))));
        auto v26_9 = ((int32_t)((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - call_26_8)));
        local_m70 = (int64_t)(((int32_t)(v26_9)));
        auto call_26_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 188, (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - call_26_8), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2f8)))->vfunc_53(&local_m78);
        *(int32_t*)((char*)(arg0) + 0x300) = 2;
        x26 = 0x25a4618;
        x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
        auto call_30_2 = sub_97fdc4(arg0, (x22 + 8));
        x22 = (int64_t)(&local_f0);
        if (((call_30_2) & 1) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x118));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x118))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_97cce4;
                loc_97cc58: // loop header
                sub_14a2f54("[", /* sret_x8= */ &local_f0);
                local_110 = 0;
                local_118 = 0;
                local_108 = 0;
                auto call_33_2 = wcslen@plt(((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100));
                sub_5b5b84(&local_108, ((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100), call_33_2);
                sub_14cfd1c((*(int64_t*)((char*)(arg0) + 0x310) + 280), /* sret_x8= */ &local_d8);
                sub_14a4c04(&local_108, "{", &local_d8, /* sret_x8= */ &local_m90);
                if (((local_m50) & 1) != 0) goto loc_97cd78;
                local_m4c = 0;
                local_m50 = 0;
                goto loc_97cd84;
            }
            if (*(int64_t*)((char*)(x8) + 0x120) != 0) goto loc_97cc58;
            loc_97cce4:
            sub_14a2f54("[", /* sret_x8= */ &local_f0);
            local_110 = 0;
            local_118 = 0;
            local_108 = 0;
            auto call_36_2 = wcslen@plt(((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100));
            sub_5b5b84(&local_108, ((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100), call_36_2);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
            sub_c6f2f8(x22, /* sret_x8= */ &local_d8);
            sub_14a4c04(&local_108, "{", &local_d8, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) == 0) {
                local_m4c = 0;
                local_m50 = 0;
            } else {
                *(int32_t*)(local_m40) = 0;
                local_m48 = 0;
            }
            sub_5b5f6c(&local_m50, 0);
            local_m90 = 0;
            local_m88 = 0;
            local_m40 = (int64_t)(local_m80);
            *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
            local_m80 = 0;
            x22 = (int64_t)(&local_f0);
            if (((local_d8) & 1) == 0) {
                if (((local_108) & 1) != 0) goto loc_97cfb8;
                loc_97cf9c: // loop header
                if (((local_f0) & 1) != 0) goto loc_97cfc8;
                goto loc_97cfd0;
            }
            operator_delete@plt(local_e8);
            if (((local_108) & 1) == 0) goto loc_97cf9c;
            loc_97cfb8:
            operator_delete@plt(local_118);
            if (((local_f0) & 1) != 0) {
                loc_97cfc8:
                x0 = (int64_t)(local_100);
                loc_97cfcc:
                operator_delete@plt(x0);
            }
            loc_97cfd0:
            sub_911254(*(int64_t*)((char*)(arg0) + 0x308), &local_m50);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x258) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x260) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x280) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2d0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x288) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x290) = 0;
        }
        sub_9112a8(*(int64_t*)((char*)(arg0) + 0x308), /* sret_x8= */ &local_c8);
        auto call_92_2 = sub_6d0e74(*(int64_t*)(x26), 132);
        auto call_92_3 = sub_6d0e74(*(int64_t*)(x26), 38);
        auto v92_4 = (((int32_t)((((int32_t)((((int32_t)(local_c8)) + ((int32_t)(local_m78))))) - ((int32_t)(((int32_t)(call_92_2))))))) + ((int32_t)(local_d0)));
        local_1c = (int64_t)(((int32_t)(v92_4)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x24 = (int64_t)(((int32_t)(call_92_3)));
        x25 = (int64_t)((((int32_t)(local_c8)) + ((int32_t)(local_m78))));
        x27 = (int64_t)(((int32_t)(call_92_2)));
        x28 = (int64_t)(local_d0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            auto v93_1 = (((int32_t)((((int32_t)((((int32_t)(local_m74)) - ((int32_t)x24)))) + ((int32_t)(local_cc))))) + ((int32_t)(local_d4)));
            local_18 = (int64_t)(((int32_t)(v93_1)));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbe408) + (x8 << 2)) + g_data_0x1bbe408)))))) { // jump table @ 0x1bbe408
                case 0: case 3: case 4: case 8: goto loc_97d164;
                case 1: case 2: goto loc_97db04;
                case 5: goto loc_97d35c;
                case 6: goto loc_97d28c;
                case 7: goto loc_97d310;
                default: goto loc_97db04;
            }
            loc_97d164:
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1225590(x23, /* sret_x8= */ &local_108);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_108);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_99_1 = operator_new@plt(232);
                sub_9ea554(call_99_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            }
            auto vcall_100_1 = x0->vfunc_3();
            auto call_100_2 = sub_8c23c4(&local_60, vcall_100_1);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            auto call_100_4 = sub_75c2b8();
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 40;
            local_m40 = 0;
            *(int32_t*)((char*)(&local_f0) + 0x81) = 0x73657469;
            *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("SeedChooserFavorites");
            local_m3b = 0;
            auto call_100_5 = sub_75c7c0(call_100_4, &local_m50, /* sret_x8= */ &local_f0);
            x23 = (int64_t)(((int32_t)(call_100_2)));
            x27 = (int64_t)(((int32_t)(call_100_5)));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if ((((int32_t)x27) & 1) != 0) {
                if ((((int32_t)x23) & 1) != 0) {
                    sub_98039c(arg0);
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
                    if (x0 != 0) {
                        x0->vfunc_3();
                        *(int64_t*)((char*)(arg0) + 0x278) = 0;
                    }
                }
            }
            auto call_117_1 = sub_75c2b8();
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 38;
            local_m40 = 0;
            *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("GroupPlantsByFamily");
            *(int32_t*)((char*)(&local_f0) + 0x81) = 0x796c69;
            auto call_117_2 = sub_75c7c0(call_117_1, &local_m50, /* sret_x8= */ &local_f0);
            x27 = (int64_t)(((int32_t)(call_117_2)));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if ((((int32_t)x27) & 1) != 0) {
                sub_9804b8(arg0);
            }
            if ((((int32_t)x23) & 1) != 0) {
                auto call_122_1 = sub_147d6e4();
                if (((call_122_1) & 1) != 0) {
                    sub_147d698();
                    x27 = (int64_t)(call_123_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                    auto call_140_2 = sub_14800ec(x23, (x27 + 8));
                    if (((call_140_2) & 1) != 0) {
                        auto call_141_1 = sub_147d698();
                        auto call_141_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_141_2, &local_108, /* sret_x8= */ &local_m90);
                        auto call_141_4 = RtWeakPtr_IsNull_0x14d926c(&local_m90);
                        x23 = (int64_t)(call_141_1);
                        x27 = (int64_t)(call_141_2);
                        if (((call_141_4) & 1) != 0) goto loc_97d848;
                        auto call_142_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m90);
                        auto call_142_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_142_1)));
                        x0 = (int64_t)(call_142_2);
                        if (x0 == 0) goto loc_97d848;
                        auto call_143_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m90);
                        x27 = (int64_t)(call_143_1);
                        goto loc_97d84c;
                    }
                    sub_147d698();
                    x27 = (int64_t)(call_148_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                    auto call_156_2 = sub_147ef24(x23, (x27 + 8));
                    if (((call_156_2) & 1) != 0) {
                        sub_147d698();
                        x27 = (int64_t)(call_157_2);
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                        auto call_179_2 = sub_14804c0(x23, (x27 + 8));
                        if (((call_179_2) & 1) != 0) {
                            auto call_180_1 = sub_147d698();
                            auto call_180_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_180_2, &local_108, /* sret_x8= */ &local_m90);
                            auto call_180_4 = RtWeakPtr_IsNull_0x14d926c(&local_m90);
                            x23 = (int64_t)(call_180_1);
                            x27 = (int64_t)(call_180_2);
                            if (((call_180_4) & 1) != 0) goto loc_97e180;
                            auto call_181_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m90);
                            auto call_181_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_181_1)));
                            x0 = (int64_t)(call_181_2);
                            if (x0 == 0) goto loc_97e180;
                            auto call_182_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m90);
                            x27 = (int64_t)(call_182_1);
                            goto loc_97e184;
                        }
                    }
                }
            }
            loc_97dafc:
            loc_97db00:
            RtWeakPtr_Reset_0x14d9154();
        }
        loc_97db04:
        auto call_185_1 = sub_75c2b8();
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 18;
        local_m40 = 0;
        *(uint16_t*)((char*)(&local_f0) + 0x79) = 110;
        *(int64_t*)((char*)(&local_f0) + 0x71) = *(int64_t*)("ZenGarden");
        auto call_185_2 = sub_75c7c0(call_185_1, &local_m50);
        x23 = (int64_t)(((int32_t)(call_185_2)));
        x28 = (int64_t)(&local_f0);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if ((((int32_t)x23) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
            }
            auto call_190_1 = sub_13ab998();
            if (((call_190_1) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1225590(x23, /* sret_x8= */ &local_m90);
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_m58);
                sub_97fdc4(arg0, (x21 + 8));
                x23 = (int64_t)(call_199_3);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_m90);
                auto call_203_2 = sub_c6cd8c(x23, -1, -1, 0);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                x25 = (int64_t)(*(int64_t*)((char*)(call_203_2) + 0x120));
                x27 = (int64_t)(*(int64_t*)((char*)(call_203_2) + 0x128));
                if (x23 == 0) {
                    auto call_204_1 = operator_new@plt(72);
                    sub_10cc164(call_204_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_m90);
                auto call_205_3 = sub_10cc6f4(x23, &local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_205_5 = sub_ce4d8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_205_5 + 984));
                auto call_205_8 = sub_5d8abc(&local_50);
                x23 = (int64_t)(((int32_t)(call_205_3)));
                x24 = (int64_t)((call_205_5 + 984));
                if (((call_205_8) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x24);
                    auto call_206_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_206_3, &local_48, /* sret_x8= */ &local_m50);
                    auto call_206_5 = RtWeakPtr_IsNull_0x14d926c(&local_m50);
                    x24 = (int64_t)(call_206_3);
                    if (((call_206_5) & 1) != 0) goto loc_97dd9c;
                    auto call_207_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m50);
                    auto call_207_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_207_1)));
                    x0 = (int64_t)(call_207_2);
                    if (x0 == 0) goto loc_97dd9c;
                    auto call_208_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m50);
                    x24 = (int64_t)(call_208_1);
                    goto loc_97dda0;
                }
                x24 = 0;
                loc_97ddbc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto v212_2 = (((int32_t)((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) < (uint64_t)(3)))) | ((int32_t)x21)))) | ((int32_t)((x25 == x27))));
                x25 = (int64_t)(((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) < (uint64_t)(3)));
                if ((((int32_t)((((int32_t)(v212_2)) | ((int32_t)x23)))) & 1) == 0) {
                    if ((((int32_t)x24) & 1) == 0) {
                        sub_14a2f54("[", /* sret_x8= */ &local_m50);
                        x21 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                        if (x21 == 0) {
                            auto call_215_1 = operator_new@plt(88);
                            sub_119fd68(call_215_1);
                            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_m90);
                        auto call_216_3 = sub_11a273c(x21, &local_40);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        auto call_216_5 = operator_new@plt(0x200);
                        sub_d4fd18(call_216_5, 102, (arg0 + 504), &local_m50, ((int32_t)(((int32_t)(call_216_3)))));
                        *(int64_t*)((char*)(arg0) + 0x2a0) = call_216_5;
                        auto v216_7 = (((int32_t)((((int32_t)(local_m74)) - ((int32_t)(*(int32_t*)((char*)(call_216_5) + 0x50)))))) + ((int32_t)(local_cc)));
                        call_216_5->vfunc_52(local_1c, (((int32_t)(v216_7)) + ((int32_t)(local_d4))), *(int32_t*)((char*)(call_216_5) + 0x4c), *(int32_t*)((char*)(call_216_5) + 0x50));
                        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0x50));
                        if (((local_m50) & 1) != 0) {
                            operator_delete@plt(local_m40);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_m90);
            }
        }
        auto call_219_1 = sub_147d6e4();
        if (((call_219_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1225590(x20, /* sret_x8= */ &local_f0);
            auto call_224_3 = operator_new@plt(216);
            sub_a2b5b0(call_224_3);
            *(int64_t*)((char*)(arg0) + 0x2c8) = call_224_3;
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_f0);
            sub_a2b6b8(call_224_3, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_224_9 = sub_6d0e88(*(int64_t*)(x26), 127.0f);
            auto call_224_10 = sub_6d0e88(*(int64_t*)(x26), 232.0f);
            auto call_224_11 = sub_6d0e88(*(int64_t*)(x26), 151.5f);
            auto call_224_12 = sub_6d0e88(*(int64_t*)(x26), 20.0f);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2c8)))->vfunc_52(((int32_t)(call_224_9)), ((int32_t)(call_224_10)), ((int32_t)(call_224_11)), ((int32_t)(call_224_12)));
            operator_new@plt(240);
            local_m90 = 0;
            local_m88 = 0;
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            auto call_224_15 = operator_new@plt(48);
            local_m40 = (int64_t)(call_224_15);
            *(uint8_t*)((char*)(call_224_15) + 0x20) = 69;
            *(__int128*)((char*)(x28) + 0x70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_224_15) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
            *(__int128*)((char*)(call_224_15) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
            *(uint8_t*)((char*)(call_224_15) + 0x21) = 0;
            sub_105cef0(&local_m50, /* sret_x8= */ &local_d8);
            x21 = (int64_t)(call_224_17);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_d8);
            auto call_228_2 = PopAnimRig_getRtClass_0x9d8dac();
            auto call_228_3 = sub_9da144(x21, call_228_2);
            sub_a288b0(x20, &local_m90, call_228_3);
            *(int64_t*)((char*)(arg0) + 0x2d0) = x20;
            RtWeakPtr_Reset_0x14d9154(&local_d8);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            auto call_230_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x2d0), 0);
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 8;
            local_m40 = 0;
            *(int32_t*)((char*)(x28) + 0x71) = 0x656c6469;
            local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_230_1, &local_m50, 0, &local_m38);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            RtWeakPtr_Reset_0x14d9154(&local_f0);
        }
        loc_97e140:
        auto call_233_1 = RtWeakPtr_Reset_0x14d9154(&local_m58);
        x0 = (int64_t)(call_233_1);
        return x0;
        loc_97cd78:
        *(int32_t*)(local_m40) = 0;
        local_m48 = 0;
        loc_97cd84:
        sub_5b5f6c(&local_m50, 0);
        local_m90 = 0;
        local_m88 = 0;
        local_m40 = (int64_t)(local_m80);
        *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
        local_m80 = 0;
        if (((local_d8) & 1) == 0) {
            if (((local_108) & 1) != 0) goto loc_97cea4;
            loc_97cdbc: // loop header
            if (((local_f0) & 1) != 0) {
                loc_97cdc4: // loop header
                operator_delete@plt(local_100);
            }
            loc_97cdcc: // loop header
            local_110 = 0;
            local_118 = 0;
            local_108 = 0;
            auto call_44_1 = wcslen@plt(((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40));
            sub_5b5b84(&local_108, ((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40), call_44_1);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
            sub_c6f2f8(x22, /* sret_x8= */ &local_f0);
            sub_14a4c04(&local_108, "{", &local_f0, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) != 0) goto loc_97ceb8;
            local_m4c = 0;
            local_m50 = 0;
            goto loc_97cec4;
        }
        operator_delete@plt(local_e8);
        if (((local_108) & 1) == 0) goto loc_97cdbc;
        loc_97cea4:
        operator_delete@plt(local_118);
        if (((local_f0) & 1) != 0) goto loc_97cdc4;
        goto loc_97cdcc;
        loc_97ceb8:
        *(int32_t*)(local_m40) = 0;
        local_m48 = 0;
        loc_97cec4:
        sub_5b5f6c(&local_m50, 0);
        local_m90 = 0;
        local_m88 = 0;
        local_m40 = (int64_t)(local_m80);
        *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
        local_m80 = 0;
        x22 = (int64_t)(&local_f0);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        if (((local_108) & 1) != 0) {
            x0 = (int64_t)(local_118);
            goto loc_97cfcc;
        }
        goto loc_97cfd0;
        loc_97d28c:
        sub_6d0e74(*(int64_t*)(x26), 30);
        local_10 = (int64_t)(((int32_t)(local_m78)));
        local_c = (int64_t)(((int32_t)(local_c8)));
        local_18 = (int64_t)(((int32_t)(local_cc)));
        local_14 = (int64_t)(((int32_t)(local_d4)));
        auto call_105_2 = sub_1429ba8();
        x24 = (int64_t)(call_105_2);
        x25 = (int64_t)(call_105_3);
        x27 = (int64_t)(local_m74);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_m58);
        auto call_132_2 = sub_d95a2c(x24, (x25 + 8));
        x0 = (int64_t)(call_132_2);
        if (x0 != 0) {
            sub_d94610(*(int64_t*)((char*)(x0) + 0x168), /* sret_x8= */ &local_m50);
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto call_133_2 = operator_new@plt(32);
            local_100 = (int64_t)(call_133_2);
            *(__int128*)(x22) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_133_2) + 0xf) = *(__int128*)((char*)("[SEED_CHOOSER_UNOWNED_IN_SPINE]") + 0xf);
            *(__int128*)(call_133_2) = *(__int128*)("[SEED_CHOOSER_UNOWNED_IN_SPINE]");
            *(uint8_t*)((char*)(call_133_2) + 0x1f) = 0;
            sub_14cfd1c(&local_f0, /* sret_x8= */ &local_108);
            sub_14a2e4c(&local_108, /* sret_x8= */ &local_m90);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 0;
            auto call_137_1 = wcslen@plt(((((local_m90) & 1) == 0) ? (&local_m90 | 4) : local_m80));
            sub_5b5b84(&local_f0, ((((local_m90) & 1) == 0) ? (&local_m90 | 4) : local_m80), call_137_1);
            local_e8 = 0;
            local_d8 = 0;
            auto call_137_3 = wcslen@plt(((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40));
            sub_5b5b84(&local_d8, ((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40), call_137_3);
            sub_14a4c04(&local_f0, "{", &local_d8, /* sret_x8= */ &local_108);
            if (((local_m90) & 1) == 0) {
                local_m90 = 0;
            } else {
                *(int32_t*)(local_m80) = 0;
                local_m88 = 0;
            }
            sub_5b5f6c(&local_m90, 0);
            local_108 = 0;
            local_110 = 0;
            local_m80 = (int64_t)(local_118);
            *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(&local_9) + 0xff);
            local_118 = 0;
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_165_1 = operator_new@plt(208);
            auto call_165_2 = sub_78dc64(*(int64_t*)(0x25759e8));
            local_90 = 0;
            local_a0 = (int64_t)(((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_10))))));
            auto v165_3 = (((int32_t)((((int32_t)((((int32_t)x27) - ((int32_t)x23)))) + ((int32_t)(local_18))))) + ((int32_t)(local_14)));
            local_80 = 0;
            x24 = (int64_t)(call_165_1);
            x25 = (int64_t)(call_165_2);
            if (((local_m90) & 1) == 0) {
                local_90 = (int64_t)(local_m80);
                *(__int128*)(&local_80) = *(__int128*)((char*)(x22) + 0x30);
            } else {
                sub_5b5b84(&local_80, local_m80, local_m88);
            }
            sub_153bb9c(&local_70, 0x25758c8);
            auto call_168_2 = sub_16b8dec(x25, &local_a0, &local_80, 0, 1, &local_70);
            sub_1650ea0(x24, call_168_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            *(int64_t*)((char*)(arg0) + 0x2f0) = x24;
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        goto loc_97db04;
        loc_97d310:
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1225590(x23, /* sret_x8= */ &local_m90);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_m90);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_128_1 = operator_new@plt(232);
            sub_9ea554(call_128_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
        }
        auto vcall_129_1 = x0->vfunc_3();
        auto call_129_2 = sub_8c23c4(&local_68, vcall_129_1);
        if (((call_129_2) & 1) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_68);
        } else {
            auto call_144_1 = sub_147d6e4();
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_144_1)))) & 1) != 0) {
                auto call_145_1 = sub_980264(arg0, ((int32_t)x25), local_18, ((int32_t)x24));
                *(int64_t*)((char*)(arg0) + 0x290) = call_145_1;
                sub_147d698();
                x24 = (int64_t)(call_145_3);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_m90);
                auto call_175_2 = sub_147ffdc(x23, (x24 + 8));
                if (((call_175_2) & 1) == 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_50(1);
                }
            }
        }
        goto loc_97db00;
        loc_97d35c:
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, x23);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        *(double*)(&local_c0) = simd_splat_imm(0xffffffff00000000);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_b0);
        auto call_111_5 = sub_5b5394(&local_b8, 101, (arg0 + 504), 0);
        *(int64_t*)((char*)(arg0) + 0x258) = call_111_5;
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x258)))->vfunc_52(local_1c, local_18, ((int32_t)x27), ((int32_t)x24));
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + 0x50));
        auto call_111_10 = sub_75c2b8();
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 40;
        local_m40 = 0;
        *(int32_t*)((char*)(&local_f0) + 0x81) = 0x746e616c;
        *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("SeedChooserRentPlant");
        local_m3b = 0;
        auto call_111_11 = sub_75c7c0(call_111_10, &local_m50, /* sret_x8= */ &local_f0);
        x23 = (int64_t)((arg0 + 504));
        x28 = (int64_t)(((int32_t)(call_111_11)));
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if ((((int32_t)x28) & 1) != 0) {
            auto call_114_1 = sub_5b5520(*(int32_t*)((char*)(arg0) + 0x340), 103, x23);
            *(int64_t*)((char*)(arg0) + 0x260) = call_114_1;
            call_114_1->vfunc_52(((int32_t)x25), local_18, ((int32_t)x27), ((int32_t)x24));
            sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x260)) + 0x50));
        }
        goto loc_97db04;
        loc_97d848:
        x27 = 0;
        loc_97d84c:
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        sub_148118c(x23, (x27 + 8), /* sret_x8= */ &local_m50);
        auto call_152_3 = sub_980658(arg0, &local_m50, 0, ((int32_t)x25), local_18, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x288) = call_152_3;
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(call_152_3) + 0x50));
        loc_97d894: // loop header
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            local_m48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_97dafc;
        loc_97dd9c:
        x24 = 0;
        loc_97dda0:
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x24) + 0x2c2))) != 0));
        goto loc_97ddbc;
        loc_97e180:
        x27 = 0;
        loc_97e184:
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        sub_1480f54(x23, (x27 + 8), /* sret_x8= */ &local_m50);
        sub_147d698();
        x27 = (int64_t)(call_236_4);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
        auto call_240_2 = sub_1480704(x23, (x27 + 8));
        auto call_240_3 = sub_980658(arg0, &local_m50, (((int32_t)(call_240_2)) == 0), ((int32_t)x25), local_18, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x288) = call_240_3;
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(call_240_3) + 0x50));
        goto loc_97d894;
        // 0x97c844..0x97e80c: 2034 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 437 basic blocks (104 unwind)
    }

    // helper @ 0x97fdc4 (1184 bytes, 296 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97fdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x22 = (int64_t)(call_4_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90));
        if (x22 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v12_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                auto v12_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                x2 = (int64_t)(v12_2);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x22));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                if (x2 == v12_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x10 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_980100;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_97ffb8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_980100;
                    }
                    if (x2 == 0) goto loc_980100;
                    auto call_20_1 = memcmp@plt();
                    if (((int32_t)(call_20_1)) == 0) goto loc_980100;
                }
                loc_97ffb8:
                x22 = (int64_t)((x22 + 32));
            } while (x22 != x24);
        }
        auto call_22_1 = sub_5d8abc(&local_8);
        if (((call_22_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_ce4d8c();
            sub_aa317c();
            auto call_27_4 = sub_822bfc();
            auto call_27_5 = sub_c6d55c(x21, call_27_4);
            if (((call_27_5) & 1) == 0) goto loc_9801d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x118));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x118))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_980084;
            loc_980058: // loop header
            auto call_30_1 = sub_8bf6fc();
            auto call_30_2 = sub_1241534(call_30_1, (*(int64_t*)((char*)(arg0) + 0x310) + 280));
            if (((call_30_2) & 1) != 0) goto loc_980100;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) != 0) goto loc_98008c;
            goto loc_9800f4;
        }
        if (*(int64_t*)((char*)(x8) + 0x120) != 0) goto loc_980058;
        loc_980084:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) != 0) {
            loc_98008c:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_39_2 = sub_c6e6c4(x21);
            if (((call_39_2) & 1) != 0) goto loc_9801d0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
        }
        loc_9800f4:
        int64_t prev_x8_41 = x8;
        x8 = (int64_t)((*(int64_t*)((char*)(x8) + 0x108) - *(int64_t*)((char*)(x8) + 0x100)));
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_41) + 0x100));
        if (x8 == 0) {
            loc_980100:
            x21 = 0;
        } else {
            local_0 = (int64_t)((arg1 + 1));
            auto v43_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)(v43_1);
            x24 = 0;
            x25 = (int64_t)(*(uint8_t*)(arg1));
            x26 = 24;
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
            do {
                auto v44_1 = (((((int32_t)(*(uint8_t*)((x22 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x22 + (x24 * x26))) + 0x8));
                x8 = (int64_t)((x22 + (x24 * x26)));
                x9 = (int64_t)(*(uint8_t*)((x22 + (x24 * x26))));
                if (x20 == v44_1) {
                    x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x24 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x20 == 0) goto loc_9801d0;
                        x8 = (int64_t)(x28);
                        x9 = (int64_t)(local_0);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9801bc;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_9801d0;
                    }
                    if (x20 == 0) goto loc_9801d0;
                    auto call_52_1 = memcmp@plt(x19, x1, x20);
                    if (((int32_t)(call_52_1)) == 0) goto loc_9801d0;
                }
                loc_9801bc:
                x21 = 0;
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x27) > (uint64_t)(x24));
        }
        loc_9801d4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x21);
        loc_9801d0:
        x21 = 1;
        goto loc_9801d4;
        // 0x97fdc4..0x980264: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (6 unwind)
    }

    // helper @ 0x980264 (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        auto call_0_3 = sub_5b4be4(110, (arg0 + 504), sp);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_3);
        x23 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a2f54("[", /* sret_x8= */ sp);
        x22->vfunc_94(sp);
        x22->vfunc_52(((int32_t)x21), ((int32_t)x20), ((int32_t)x23), ((int32_t)x19));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x22;
        // 0x980264..0x98039c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x98039c (284 bytes, 71 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98039c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        auto call_2_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x328))); // 0x9803f0
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x32c))); // 0x980404
        sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, s1);
        sub_6d0e74(*(int64_t*)(0x25a4618), 188);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
        auto call_2_7 = sub_5e7aa4(g_data_0x2574e30);
        auto call_2_8 = sub_5e7aa4(g_data_0x2574e08);
        auto call_2_9 = sub_5b5934(((int32_t)((((int32_t)(((int32_t)(call_2_5)))) + ((int32_t)(((int32_t)((call_2_1 + s1)))))))), ((int32_t)((((int32_t)(call_2_6)) + ((int32_t)(((int32_t)((call_2_2 + s1)))))))), 107, (arg0 + 504), call_2_7, call_2_8);
        *(int64_t*)((char*)(arg0) + 0x278) = call_2_9;
        return sub_98c6e4(arg0);
        // 0x98039c..0x9804b8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9804b8 (416 bytes, 104 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9804b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x328))); // 0x980510
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x32c))); // 0x980524
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x330))); // 0x980544
        sub_6d0e74(*(int64_t*)(0x25a4618), 188, (s1 - call_0_3), s1);
        sub_5d7904(g_data_0x2574ef8);
        auto call_0_6 = sub_1523624();
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto v0_9 = (((int32_t)((((int32_t)(((int32_t)((s1 - call_0_3))))) + ((int32_t)(((int32_t)((call_0_1 + s1)))))))) - ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_10 = sub_5e7aa4(g_data_0x2574ef8);
        auto call_0_11 = sub_5e7aa4(g_data_0x2574ed0);
        auto call_0_12 = sub_5b5934(((int32_t)((((int32_t)(v0_9)) - ((int32_t)(((int32_t)(call_0_7))))))), ((int32_t)((((int32_t)(call_0_8)) + ((int32_t)(((int32_t)((call_0_2 + s1)))))))), 109, (arg0 + 504), call_0_10, call_0_11);
        *(int64_t*)((char*)(arg0) + 0x280) = call_0_12;
        sub_637758(&local_30, g_data_0x2574ef8, 1);
        sub_637758(&local_8, g_data_0x2574ed0, 1);
        auto call_0_15 = sub_12baa08(call_0_12, &local_30, &local_8, 0, 1);
        x0 = (int64_t)(call_0_15);
        return x0;
        // 0x9804b8..0x980658: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x980658 (1156 bytes, 289 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
        local_28 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, g_data_0x1c48058, 0);
        auto call_0_3 = sub_5b4be4(108, (arg0 + 504), &local_28);
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(call_0_3);
        x23 = (int64_t)(((int32_t)(call_0_1)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = 0x25a4618;
        x27 = (int64_t)(__tp_idr_el0());
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_d0 = 0;
        local_e0 = 0;
        sub_5b5b84(&local_d0, g_data_0x1c48058, 0);
        sub_14a2f54((((((int32_t)x25) & 1) != 0) ? "[" : "["), /* sret_x8= */ &local_b8);
        auto call_2_3 = sub_1236b68(arg1, 11);
        x0 = (int64_t)(call_2_3);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) >= 1) {
                sub_14d5764("%d", /* sret_x8= */ &local_28);
                sub_14cfd1c(&local_28, /* sret_x8= */ &local_a0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                auto call_6_1 = sub_78dc64(*(int64_t*)(0x2575a10));
                local_80 = 0;
                local_90 = 0;
                x24 = (int64_t)(call_6_1);
                x25 = 0x2575a10;
                if (((local_b8) & 1) != 0) goto loc_9807e4;
                local_90 = (int64_t)(local_c8);
                *(__int128*)(&local_80) = *(__int128*)(&local_b8);
                goto loc_9807f0;
            }
        }
        sub_5ba964(&local_d0, ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        loc_980980:
        x22->vfunc_94(&local_d0);
        x22->vfunc_52(((int32_t)x21), ((int32_t)x20), ((int32_t)x23), ((int32_t)x19));
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        return x22;
        loc_9807e4:
        sub_5b5b84(&local_80, local_c8, local_c0);
        loc_9807f0:
        auto call_10_1 = sub_16b5150(x24, &local_80);
        x24 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(x26), 73);
        if (((int32_t)x24) > ((int32_t)(call_12_1))) {
            auto call_13_1 = sub_6d0e74(*(int64_t*)(x26), 73);
            x24 = (int64_t)(((int32_t)(call_13_1)));
        }
        auto call_14_1 = sub_78dc64(*(int64_t*)(x25));
        local_60 = 0;
        local_70 = 0;
        x25 = (int64_t)(call_14_1);
        if (((local_a0) & 1) == 0) {
            local_70 = (int64_t)(local_b0);
            *(__int128*)(&local_60) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_60, local_b0, local_a8);
        }
        auto call_17_1 = sub_16b5150(x25, &local_60);
        x25 = (int64_t)(((int32_t)(call_17_1)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_19_1 = sub_6d0e74(*(int64_t*)(x26), 50);
        if (((int32_t)x25) > ((int32_t)(call_19_1))) {
            auto call_20_1 = sub_6d0e74(*(int64_t*)(x26), 50);
            x25 = (int64_t)(((int32_t)(call_20_1)));
        }
        auto call_21_1 = sub_6d0e74(*(int64_t*)(x26), 2);
        auto call_21_2 = sub_5d7904(g_data_0x2574f20);
        auto v21_3 = (((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x24)))) - ((int32_t)x25)))) - (((int32_t)(((int32_t)(call_21_1)))) << 1));
        auto v21_4 = ((((int32_t)((((int32_t)(v21_3)) - ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(v21_3)) - ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48)))))) : (((int32_t)((((int32_t)(v21_3)) - ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48)))))) + 1));
        local_50 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v21_4))) >> 1))));
        sub_12bb13c(x22, &local_b8, &local_50, 0);
        sub_637758(&local_28, g_data_0x2574f20, 1);
        auto v21_7 = (((int32_t)((((int32_t)(((int32_t)(call_21_1)))) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(((int32_t)(v21_4))) >> 1))));
        auto v21_8 = (((int32_t)((((int32_t)(((int32_t)(call_21_1)))) + ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48))));
        local_18 = (int64_t)(((int32_t)(v21_7)));
        sub_12bb320(x22, &local_a0, &local_28, ((int32_t)(((int32_t)(call_21_1)))), &local_18, 0, 1.0f);
        int64_t prev_x21_21 = x21;
        x21 = (int64_t)(((int32_t)x20));
        x27 = (int64_t)(((int32_t)prev_x21_21));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x20 = (int64_t)(((int32_t)x21));
        x21 = (int64_t)(((int32_t)x27));
        goto loc_980980;
        // 0x980658..0x980adc: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0x980ff8 (796 bytes, 199 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x210) - *(int64_t*)((char*)(x0) + 0x208))) >> 6))) >= 1) {
            x8 = 0;
            x9 = (int64_t)((((int64_t)((uint64_t)(x9) << 26)) >> 32));
            x23 = 0;
            loc_981044: // loop header
            if (((int32_t)(*(uint8_t*)((char*)((x20 + x23)) + 0x34))) == 0) {
                x8 = (int64_t)((x8 + 1));
                x23 = (int64_t)((x23 + 64));
                if (x8 < x9) goto loc_981044;
                goto loc_98129c;
            }
            if ((((int32_t)x8) & (1ULL << 31)) == 0) {
                x8 = (int64_t)(((x20 + x23) + 0x30));
                if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & 0xfffffffe))) != 4) {
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
                    if (((int32_t)(x9)) >= 1) {
                        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                        if (((int32_t)x9) == 1) {
                            x11 = 0;
                            x12 = 1;
                        } else {
                            x11 = (int64_t)((x9 & 0xfffffffe));
                            x12 = 1;
                            x13 = (int64_t)((x10 + 116));
                            x14 = 1;
                            x15 = (int64_t)((x9 & 0xfffffffe));
                            do {
                                x12 = (int64_t)((((int32_t)x12) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x13) - 0x40))) == 0)))));
                                int64_t prev_x13_11 = x13;
                                x13 = (int64_t)((x13 + 0x80));
                                x14 = (int64_t)((((int32_t)x14) & ((int32_t)((((int32_t)(*(uint8_t*)(prev_x13_11))) == 0)))));
                                x15 = (int64_t)((x15 - 2));
                            } while (x15 != 0);
                            x12 = (int64_t)((((int32_t)x14) & ((int32_t)x12)));
                            if (x11 == x9) goto loc_98110c;
                        }
                        x10 = (int64_t)(((x10 + (x11 << 6)) + 52));
                        x11 = (int64_t)((x9 - x11));
                        do {
                            int64_t prev_x10_14 = x10;
                            x10 = (int64_t)((x10 + 0x40));
                            x11 = (int64_t)((x11 - 1));
                            x12 = (int64_t)((((int32_t)x12) & ((int32_t)((((int32_t)(*(uint8_t*)(prev_x10_14))) == 0)))));
                        } while (x11 != 0);
                        loc_98110c:
                        if ((((int32_t)x12) & 1) != 0) {
                            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x9)) << 6)) - 24), /* sret_x8= */ &local_10);
                            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                            x20 = (int64_t)(call_16_1);
                            if (((call_16_3) & 1) != 0) goto loc_981170;
                            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                            x0 = (int64_t)(call_17_2);
                            if (x0 == 0) goto loc_981170;
                            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_18_1);
                            goto loc_981174;
                        }
                    }
                    x9 = 8;
                    x21 = 0;
                    loc_981228:
                    *(int32_t*)(x8) = ((int32_t)x9);
                    x19 = (int64_t)RtWeakPtr_Resolve(((x20 + x23) + 40));
                    auto v33_2 = ((((int32_t)x21) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) & 0xfffffffd))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) | 2))));
                    *(int32_t*)((char*)(x19) + 0x1c0) = ((int32_t)(v33_2));
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        loc_98129c:
        return x0;
        loc_981170:
        x20 = 0;
        loc_981174:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1225590(x20, /* sret_x8= */ &local_8);
        auto call_21_3 = sub_5d8abc(&local_8);
        if (((call_21_3) & 1) != 0) {
            auto call_22_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_1, &local_8, /* sret_x8= */ &local_10);
            auto call_22_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_22_1);
            if (((call_22_3) & 1) != 0) goto loc_9811ec;
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 == 0) goto loc_9811ec;
            auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_24_1);
            goto loc_9811f0;
        }
        x20 = (int64_t)(&local_8);
        x21 = 1;
        loc_981208:
        RtWeakPtr_Reset_0x14d9154(x20);
        x8 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x208) + x23) + 48));
        x9 = (int64_t)(((((int32_t)x21) != 0) ? 0 : 8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        goto loc_981228;
        loc_9811ec:
        x21 = 0;
        loc_9811f0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(&local_8);
        x21 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0xe2))) == 0));
        goto loc_981208;
        // 0x980ff8..0x981314: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x983adc (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_983adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_1456a30();
        x21 = (int64_t)(*(int64_t*)(call_2_2));
        x22 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x8));
        if (x22 != x21) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            x19 = (int64_t)(v3_1);
            x20 = (int64_t)(v3_2);
            do {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                if (v4_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x19 == 0) {
                            loc_983bc8:
                            return (x22 != x21);
                        }
                        x8 = (int64_t)((x21 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x20);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_983bbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_983bc8;
                    }
                    if (x19 == 0) goto loc_983bc8;
                    auto call_12_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_12_1)) == 0) goto loc_983bc8;
                }
                loc_983bbc:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        goto loc_983bc8;
        // 0x983adc..0x983bf4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x985f90 (1276 bytes, 319 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_985f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        sub_aa1ce8();
        auto call_0_3 = sub_1136f20();
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x228) - *(int64_t*)((char*)(arg0) + 0x220))) >> 6));
        x20 = (int64_t)((arg0 + 544));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        x23 = (int64_t)(((int32_t)(call_0_3)));
        if ((uint64_t)(((int64_t)((x21 - x8)) >> 6)) < (uint64_t)(x23)) {
            sub_98eda4(x20, (x23 - x9));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        } else {
            if ((nzcv & 6u) == 2u) {
                x24 = (int64_t)((x8 + (x23 << 6)));
                if (x24 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        RtWeakPtr_Reset_0x14d9154((x21 - 24));
                        x21 = (int64_t)((x21 - 64));
                    } while (x24 != x21);
                }
                *(int64_t*)((char*)(arg0) + 0x228) = x24;
                x21 = (int64_t)(x24);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x238) = 0;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        if (x21 == x27) {
            loc_986048: // loop header
            auto v7_1 = ((((int32_t)x23) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x23c)))) ? ((int32_t)x23) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x23c))));
            *(int32_t*)((char*)(arg0) + 0x23c) = ((int32_t)(v7_1));
            sub_980ff8(arg0);
            auto call_7_3 = sub_75c2b8();
            std::string sso_10 = "SeedChooserSellsSlots";
            auto call_7_4 = sub_75c7c0(call_7_3, &sso_10);
            x0 = (int64_t)(call_7_4);
            if (((int32_t)((((int32_t)((((int32_t)x23) < 8))) & ((int32_t)(x0))))) != 1) goto loc_9861fc;
            sub_ce4d8c();
            sub_aa1ce8();
            auto call_8_3 = sub_1137528();
            x0 = (int64_t)(call_8_3);
            x21 = (int64_t)(((int32_t)(call_8_3)));
            if ((((int32_t)x21) & 1) == 0) goto loc_98620c;
            sub_ce4d78();
            auto call_11_2 = sub_a502e4();
            x0 = (int64_t)(call_11_2);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208))) >> 6)) <= (uint64_t)(*(int32_t*)((char*)(arg0) + 0x23c))) goto loc_98620c;
            if ((((int32_t)x0) & 1) != 0) goto loc_98620c;
            local_10 = 12;
            auto call_13_1 = sub_ce46e4(&local_10);
            x0 = (int64_t)(call_13_1);
            if (((x0) & 1) != 0) goto loc_98620c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            if ((x21 - x23) != -64) goto loc_986360;
            if (x23 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    RtWeakPtr_Reset_0x14d9154((x21 - 24));
                    x21 = (int64_t)((x21 - 64));
                } while (x23 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x228) = x23;
            goto loc_986370;
        }
        x24 = 0;
        x25 = 0;
        x26 = 8;
        do {
            sub_988330((x27 + x24));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            auto call_19_3 = sub_988180(arg0, &local_30, -1, -1, 0);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_19_3 + 8));
            sub_14d90fc(&local_10, &local_28);
            sub_14d91c8(((x27 + x24) + 40), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            *(int32_t*)((char*)((x27 + x24)) + 0x30) = ((int32_t)x26);
            *(int32_t*)((char*)((x27 + x24)) + 0x24) = 0;
            x24 = (int64_t)((x24 + 64));
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x228) - x27)) >> 6)) > (uint64_t)(x25));
        goto loc_986048;
        loc_9861fc:
        if (((local_10) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_22_1);
        }
        loc_98620c: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x210)) {
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 40));
            auto call_28_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_2, (*(int64_t*)((char*)(arg0) + 0x208) + 40), /* sret_x8= */ &local_10);
            auto call_28_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            int64_t prev_x20_28 = x20;
            x20 = (int64_t)(call_28_2);
            x21 = (int64_t)(*(int32_t*)((char*)(prev_x20_28) + 0x60));
            if (((call_28_4) & 1) == 0) {
                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_29_1)));
                x0 = (int64_t)(call_29_2);
                if (x0 != 0) {
                    auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_30_1);
                    goto loc_9862c4;
                }
            }
            x20 = 0;
            loc_9862c4:
            auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            auto v32_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x320))) - (((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd0))) == 0) ? 4 : (4 + 1)))) * ((int32_t)x21)));
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x64))); // 0x9862fc
            auto v32_3 = ((int32_t)(((int32_t)(v32_2))) / (int32_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd0))) == 0) ? 4 : (4 + 1)))) + 1)))));
            float fv32_4 = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x210)) - 0x3c) + s0) + ((float)((int32_t)(((int32_t)(v32_3))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x324))); // 0x986310
            auto v32_5 = (((int32_t)(((int32_t)((fv32_4 - s1))))) & (~((int32_t)(((int32_t)(((int32_t)((fv32_4 - s1)))))) >> 31)));
            *(int32_t*)((char*)(arg0) + 0x244) = ((int32_t)(v32_5));
            x0 = (int64_t)(call_32_1);
            goto loc_98632c;
        }
        *(int32_t*)((char*)(arg0) + 0x244) = 0;
        loc_98632c:
        *(int32_t*)((char*)(arg0) + 0x240) = 0;
        return x0;
        loc_986360:
        sub_98eda4(x20, 1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        loc_986370:
        auto v37_1 = (*(int64_t*)((char*)(arg0) + 0x220) + ((((int64_t)((x23 - *(int64_t*)((char*)(arg0) + 0x220))) >> 6) - 1) << 6));
        sub_988330(v37_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_37_4 = sub_988180(arg0, &local_8, -1, -1, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_37_4 + 8));
        sub_14d90fc(&local_10, &local_28);
        auto v37_9 = (*(int64_t*)((char*)(arg0) + 0x220) + ((((int64_t)((x23 - *(int64_t*)((char*)(arg0) + 0x220))) >> 6) - 1) << 6));
        sub_14d91c8((v37_9 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_37_12 = RtWeakPtr_Reset_0x14d9154(&local_28);
        *(int32_t*)((char*)(v37_9) + 0x30) = 5;
        *(int32_t*)((char*)(v37_9) + 0x24) = 0;
        x0 = (int64_t)(call_37_12);
        goto loc_98620c;
        // 0x985f90..0x98648c: 319 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0x986884 (1252 bytes, 313 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_986884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0;
        local_30 = 0;
        local_40 = 0;
        local_48 = 0;
        local_10 = (int64_t)(((char*)(&local_30) + 40));
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_30) + 40));
        local_18 = (int64_t)(((char*)(&local_30) + 56));
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_30) + 56));
        sub_988330(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
        auto call_0_6 = sub_988180(arg0, &local_28, ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), (((int32_t)(((int32_t)(arg6)))) & 1));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_0_6 + 8));
        sub_14d90fc(&local_70, &local_20);
        sub_14d91c8(local_10, &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto v0_14 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x320))) - (((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd0))) == 0) ? 4 : (4 + 1)))) * ((int32_t)(*(int32_t*)((char*)(call_0_6) + 0x60)))));
        auto v0_15 = ((int32_t)(((int32_t)(v0_14))) / (int32_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd0))) == 0) ? 4 : (4 + 1)))) + 1)))));
        auto v0_16 = ((int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208))) >> 6)))) / (int32_t)(((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd0))) == 0) ? 4 : (4 + 1))))));
        auto v0_17 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208))) >> 6))) - (((int32_t)(v0_16)) * ((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd0))) == 0) ? 4 : (4 + 1))))));
        auto v0_18 = (((int32_t)(v0_15)) + (((int32_t)(v0_17)) * ((int32_t)((((int32_t)(v0_15)) + ((int32_t)(*(int32_t*)((char*)(call_0_6) + 0x60))))))));
        auto v0_19 = (((int32_t)(v0_15)) + (((int32_t)(v0_16)) * ((int32_t)((((int32_t)(v0_15)) + ((int32_t)(*(int32_t*)((char*)(call_0_6) + 0x64))))))));
        float fv0_20 = ((float)((int32_t)(((int32_t)((((int32_t)(v0_18)) + ((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2574fd4))) != 0) ? 2 : 0)))))))));
        *(float*)(&local_30) = fv0_20;
        *(float*)(&local_34) = ((float)((int32_t)(((int32_t)(v0_19)))));
        local_50 = (int64_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208))) >> 6))));
        local_40 = (int64_t)(local_30);
        local_48 = (int64_t)(local_30);
        RtWeakPtr_CopyAssign_0x14d920c(local_18, arg3);
        auto call_0_22 = sub_5d8abc(arg1);
        x19 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208))) >> 6));
        x22 = (int64_t)(arg1);
        if (((call_0_22) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, arg1, /* sret_x8= */ &local_70);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x23 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) == 0) goto loc_986a40;
            goto loc_986a6c;
        }
        loc_986ac4:
        x8 = 0;
        loc_986ac8:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_11_1 = operator_new@plt(232);
            sub_9ea554(call_11_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        x0->vfunc_3();
        x24 = (int64_t)(call_12_2);
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_16_2 = sub_1456a48(x23, (x22 + 8));
        if (((call_16_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x4000)));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x218)) {
            *(int64_t*)((char*)(x20) + 0x20) = local_50;
            *(__int128*)((char*)(x20) + 0x10) = *(__int128*)(&local_40);
            *(__int128*)(x20) = *(__int128*)(&local_30);
            RtWeakPtr_InitNull_0x14d90dc((x20 + 40));
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 40), x19);
            *(uint8_t*)((char*)(x20) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(((char*)(&local_30) + 48)) + 0x4)));
            *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(*(int32_t*)(((char*)(&local_30) + 48))));
            RtWeakPtr_InitNull_0x14d90dc((x20 + 56));
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 56), local_18);
            *(int64_t*)((char*)(arg0) + 0x210) = (*(int64_t*)((char*)(arg0) + 0x210) + 64);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x210) + 64));
        } else {
            sub_98e780((arg0 + 520), &local_30);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        }
        RtWeakPtr_Reset_0x14d9154(local_18);
        RtWeakPtr_Reset_0x14d9154(x19);
        return (x20 - 64);
        loc_986a40:
        auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
        auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_4_1)));
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x23 = (int64_t)(call_5_1);
        } else {
            loc_986a6c:
            x23 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto v7_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
        x8 = (int64_t)((x23 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
        if (v7_2 == 8) {
            auto v8_1 = (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x18) : (x8 + 1))) == 0x7265746174696d69);
            x8 = (int64_t)(v8_1);
            goto loc_986ac8;
        }
        goto loc_986ac4;
        // 0x986884..0x986d68: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 51 basic blocks (14 unwind)
    }

    // helper @ 0x986d68 (1536 bytes, 384 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_986d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_80 = 0;
        sub_9729bc(arg0);
        *(int32_t*)((char*)(arg0) + 0x23c) = 0;
        auto call_0_2 = sub_75c2b8();
        std::string sso_68 = "SeedChooserFavorites";
        auto call_0_3 = sub_75c7c0(call_0_2, &sso_68);
        local_14 = (int64_t)(((int32_t)(call_0_3)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        local_68 = 0;
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x23 = (int64_t)(&vtable_CheatManager);
        x24 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x27 = -1;
        if (x0 == 0) {
            loc_986e38: // loop header
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = x21;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_3_1);
        }
        loc_986e78:
        if (x24 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_7_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((call_7_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)(call_7_1) = (x26 + 16);
                *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                *(int32_t*)((char*)(call_7_1) + 0x3c) = ((int32_t)x27);
                x0 = (int64_t)(call_7_1);
            }
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x24 << 3)));
            if (x22 == 0) goto loc_986e64;
            auto call_13_1 = sub_c6d86c(x22);
            if (((call_13_1) & 1) != 0) {
                auto call_14_1 = sub_c6d5cc(x22);
                if (((call_14_1) & 1) != 0) goto loc_986e64;
                auto call_15_1 = sub_1182b6c();
                auto call_15_2 = sub_1175f18(call_15_1, (x22 + 8));
                x0 = (int64_t)(call_15_2);
                x8 = (int64_t)(*(int64_t*)(x20));
                x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20)));
                if ((*(int64_t*)((char*)(x20) + 0x8) - x8) == 0) goto loc_986e64;
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 2));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) == ((int32_t)x0)) goto loc_986fc4;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x9) < (uint64_t)(x10));
                goto loc_986e64;
            }
            if (*(int64_t*)((char*)(x28) + 0xd0) != 0) goto loc_986e64;
            auto call_21_1 = operator_new@plt(64);
            *(int64_t*)((call_21_1 + 0x10)) = 0;
            *(int64_t*)(call_21_1) = x23;
            *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
            *(int64_t*)((call_21_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x28) + 0xd0) = call_21_1;
            *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_21_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x20) = (call_21_1 + 0x28);
            *(uint8_t*)((char*)(call_21_1) + 0x3c) = 0;
            goto loc_986e64;
        }
        if (x20 != x21) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_80);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                sub_986884(x19, &local_30, 0, &local_28, -1, -1, 0);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        if (x20 != x21) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                sub_986884(x19, &local_20, 0, &local_18, -1, -1, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        sub_985f90(x19);
        auto call_31_2 = sub_97c844(x19, *(int64_t*)((char*)(x19) + 0x208), 0);
        x0 = (int64_t)(call_31_2);
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_50);
                goto loc_987188;
            }
            x0 = (int64_t)(x20);
            loc_987188:
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_68);
                goto loc_9871c4;
            }
            x0 = (int64_t)(x20);
            loc_9871c4:
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        loc_986e64: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        x24 = (int64_t)((x24 + 1));
        if (x0 == 0) goto loc_986e38;
        goto loc_986e78;
        loc_986fc4:
        if (((local_14) & 1) != 0) {
            auto call_23_1 = sub_983adc(x0, x22);
            if (((call_23_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
                sub_970d20(&local_68, &local_40);
                goto loc_987024;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_48);
        sub_970d20(&local_50, &local_38);
        loc_987024:
        RtWeakPtr_Reset_0x14d9154();
        *(int32_t*)((char*)(x19) + 0x23c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x23c))) + 1)));
        goto loc_986e64;
        // 0x986d68..0x987368: 384 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 91 basic blocks (17 unwind)
    }

    // helper @ 0x988180 (432 bytes, 108 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_988180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        sub_5be3c0(call_0_7, arg0);
        *(uint16_t*)((char*)(call_0_7) + 0xa9) = 0x1ff;
        *(int32_t*)((char*)(call_0_7) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_7) + 0x1c0))) | 16)));
        *(int32_t*)((char*)(call_0_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_7) + 0x90))) | 2)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        call_0_7->vfunc_47(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(uint16_t*)((call_0_7 + 469)) = 257;
        *(int32_t*)((char*)(call_0_7) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_7) + 0x1c0))) | 0x10000)));
        sub_1228688(call_0_7, ((int32_t)(((int32_t)(arg2)))));
        sub_122891c(call_0_7, ((int32_t)(((int32_t)(arg3)))));
        *(uint8_t*)((char*)(call_0_7) + 0x1f4) = ((int32_t)((((int32_t)(((int32_t)(arg4)))) & 1)));
        sub_1228b38(call_0_7, 1);
        x22 = (int64_t)(call_0_7);
        return x22;
        // 0x988180..0x988330: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x988330 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_988330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = 0;
        *(double*)((char*)(arg0) + 0x8) = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(double*)((char*)(arg0) + 0x20) = simd_splat_imm(0xffffffffffffffff);
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 40), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x30) = -1;
        *(uint8_t*)((char*)(arg0) + 0x34) = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 56), sp);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x988330..0x9883f4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x98c48c (600 bytes, 150 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98c48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_1456a30();
        x21 = (int64_t)(call_2_3);
        x23 = (int64_t)(*(int64_t*)(call_2_2));
        x24 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x8));
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 824));
        sub_1225590(x20, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x24 != x23) {
            auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v11_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v11_1);
            x21 = (int64_t)(v11_2);
            do {
                auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v12_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_98c64c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_98c640;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_98c64c;
                    }
                    if (x20 == 0) goto loc_98c64c;
                    auto call_20_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_20_1)) == 0) goto loc_98c64c;
                }
                loc_98c640:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_98c64c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x8) != x23));
        return ((int32_t)x19);
        // 0x98c48c..0x98c6e4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x98c6e4 (180 bytes, 45 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98c6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x278) != 0) {
            auto call_1_1 = sub_98c48c(arg0);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            if (((call_1_1) & 1) != 0) {
                sub_637758(&local_30, g_data_0x2574e80, 1);
                x1 = (int64_t)(g_data_0x2574e58);
            } else {
                sub_637758(&local_30, g_data_0x2574e30, 1);
                x1 = (int64_t)(g_data_0x2574e08);
            }
            sub_637758(&local_8, x1, 1);
            auto call_4_2 = sub_12ba628(x19, &local_30, &local_8);
            x0 = (int64_t)(call_4_2);
        }
        return x0;
        // 0x98c6e4..0x98c798: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x98e780 (584 bytes, 146 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98e780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 6)) >= (uint64_t)(0x1ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x21 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 5)));
                if (x21 == 0) goto loc_98e934;
                if (((uint64_t)(x21) >> 58) == 0) goto loc_98e844;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x21 = 0x3ffffffffffffff;
            loc_98e844:
            auto call_6_1 = operator_new@plt((x21 << 6));
            x22 = (int64_t)(call_6_1);
            loc_98e850: // loop header
            local_10 = (int64_t)((x22 + (x24 << 6)));
            local_18 = (int64_t)((x22 + (x21 << 6)));
            *(int64_t*)((char*)((x22 + (x24 << 6))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(__int128*)((char*)((x22 + (x24 << 6))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(__int128*)((x22 + (x24 << 6))) = *(__int128*)(arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x24 << 6)) + 40));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x24 << 6)) + 40), (arg1 + 40));
            *(uint8_t*)((char*)((x22 + (x24 << 6))) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34)));
            *(int32_t*)((char*)((x22 + (x24 << 6))) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x24 << 6)) + 56));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x24 << 6)) + 56), (arg1 + 56));
            local_10 = (int64_t)((local_10 + 64));
            sub_98e9c8(arg0, sp);
            loc_98e8f4:
            if (x20 != arg0) goto loc_98e8dc;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_98e8dc: // loop header
        local_10 = (int64_t)((x20 - 64));
        RtWeakPtr_Reset_0x14d9154((x20 - 8));
        RtWeakPtr_Reset_0x14d9154((x20 - 24));
        goto loc_98e8f4;
        loc_98e934:
        x22 = 0;
        goto loc_98e850;
        // 0x98e780..0x98e9c8: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x98e9c8 (276 bytes, 69 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98e9c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                *(int64_t*)((char*)(x22) - 0x20) = *(int64_t*)((char*)(x24) - 0x20);
                *(__int128*)((char*)(x22) - 0x30) = *(__int128*)((char*)(x24) - 0x30);
                *(__int128*)((char*)(x22) - 0x40) = *(__int128*)((char*)(x24) - 0x40);
                RtWeakPtr_InitNull_0x14d90dc((x22 - 24));
                RtWeakPtr_CopyAssign_0x14d920c((x22 - 24), (x24 - 24));
                *(uint8_t*)((char*)(x22) - 0xc) = ((int32_t)(*(uint8_t*)((char*)(x24) - 0xc)));
                *(int32_t*)((char*)(x22) - 0x10) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x10)));
                RtWeakPtr_InitNull_0x14d90dc((x22 - 8));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x22 - 8), (x24 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 64);
                x0 = (int64_t)(call_2_4);
                x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 64));
                x24 = (int64_t)((x24 - 64));
            } while (x23 != x24);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_98ea70;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_98ea70:
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x98e9c8..0x98eadc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x98eda4 (596 bytes, 149 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98eda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((x9 - x23)) >> 6)) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            x10 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 6) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int64_t)((x23 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x10) >> 58) != 0) goto loc_98ef68;
            x9 = (int64_t)((x9 - x11));
            if ((uint64_t)(((int64_t)(x9) >> 6)) >= (uint64_t)(0x1ffffffffffffff)) goto loc_98eea4;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x10)) ? x10 : ((int64_t)(x9) >> 5)));
            if (x23 == 0) goto loc_98ef60;
            if (((uint64_t)(x23) >> 58) == 0) goto loc_98eeac;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = 0;
            RtWeakPtr_InitNull_0x14d90dc((x23 + 40));
            auto call_6_2 = RtWeakPtr_InitNull_0x14d90dc((x23 + 56));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x0 = (int64_t)(call_6_2);
            x20 = (int64_t)((x20 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x20 != 0);
        loc_98ef38:
        return x0;
        loc_98eea4:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = 0x3ffffffffffffff;
        loc_98eeac:
        auto call_9_1 = operator_new@plt((x23 << 6));
        x0 = (int64_t)(call_9_1);
        loc_98eeb4: // loop header
        local_0 = (int64_t)(x0);
        x24 = (int64_t)((x0 + (x21 << 6)));
        do {
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)((char*)(x24) + 0x18) = 0;
            RtWeakPtr_InitNull_0x14d90dc((x24 + 40));
            RtWeakPtr_InitNull_0x14d90dc((x24 + 56));
            x20 = (int64_t)((x20 - 1));
            x24 = (int64_t)((local_10 + 64));
        } while (x20 != 0);
        sub_98e9c8(arg0, sp);
        loc_98ef20:
        if (x20 != arg0) goto loc_98ef08;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_98ef38;
        loc_98ef08: // loop header
        local_10 = (int64_t)((x20 - 64));
        RtWeakPtr_Reset_0x14d9154((x20 - 8));
        RtWeakPtr_Reset_0x14d9154((x20 - 24));
        goto loc_98ef20;
        loc_98ef60:
        x0 = 0;
        goto loc_98eeb4;
        loc_98ef68:
        throw_length_error_0x5ac8b8(arg0);
        // 0x98eda4..0x98eff8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x9f560c (520 bytes, 130 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f5748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x24) goto loc_9f5730;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f5734;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        if (x25 != arg1) {
            do {
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x21)));
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c((x24 + 8), (x21 + 8));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x10));
                x24 = (int64_t)((x24 + 0x10));
            } while (x21 != x25);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_9f57dc:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
                RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 0x8), (x22 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)(((x22 + 0x8) + 8));
            } while (x22 != arg2);
            goto loc_9f57dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x24) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f57dc;
        loc_9f5730:
        x0 = (int64_t)(x24);
        loc_9f5734:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f5748:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f5780;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f5784;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f5784;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f5780:
        x23 = 0xfffffffffffffff;
        loc_9f5784:
        auto call_23_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x23 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
                RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), (x21 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)(((x21 + 0x8) + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_9f57dc;
        // 0x9f560c..0x9f5814: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa2b5b0 (96 bytes, 24 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLevelProgressBar;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(float*)((char*)(arg0) + 0xc8) = -1.0f;
        *(float*)((char*)(arg0) + 0xcc) = -1.0f;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        return call_0_2;
        // 0xa2b5b0..0xa2b610: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2b6b8 (40 bytes, 10 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        return sub_a2b6e0(arg0);
        // 0xa2b6b8..0xa2b6e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b6e0 (280 bytes, 70 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(368);
        auto call_2_2 = sub_5e7aa4(g_data_0x25771e0);
        sub_163b934(call_2_1, call_2_2, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_2_1;
        auto call_2_4 = sub_5e7aa4(g_data_0x25771b8);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(call_2_1, call_2_4, ((int32_t)(call_2_5)));
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_2_7));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
        return sub_a2b7f8(arg0);
        // 0xa2b6e0..0xa2b7f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
    }

    // helper @ 0xa389cc (48 bytes, 12 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a389cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ccdc4(((arg0 + 0x18) - 8), *(int64_t*)((arg0 + 0x18)));
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        return call_0_1;
        // 0xa389cc..0xa389fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa50220 (196 bytes, 49 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_a502e4(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int32_t*)(arg0));
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_4_1 = x0->vfunc_3();
            auto call_4_2 = sub_947870(*(int64_t*)(0x2593760), 11);
            auto call_4_3 = sub_947870(*(int64_t*)(0x2593760), 12);
            auto v4_4 = (((int32_t)((((int32_t)(*(int32_t*)(arg0))) + ((int32_t)((((int32_t)(call_4_2)) & 1)))))) + ((int32_t)((((int32_t)(call_4_3)) & 1))));
            auto call_4_5 = sub_1242c8c(vcall_4_1);
            x0 = (int64_t)(((((int32_t)(call_4_5)) < ((int32_t)(v4_4))) ? ((int32_t)(call_4_5)) : ((int32_t)(v4_4))));
        }
        return x0;
        // 0xa50220..0xa502e4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa8726c (108 bytes, 27 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 32));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xa8726c..0xa872d8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d1, classCallers=29)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = SeedBankModule_getRtClass_0x1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 13) {
            loc_aa5b50: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)x8) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)), 60.0f); // 0xaa5bf0
                if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)) < 60.0f) goto loc_aa5c10;
                goto loc_aa5c18;
            }
            loc_aa5c10:
            loc_aa5c18:
            sub_96c79c();
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123fdc0(call_13_1, *(int32_t*)((char*)(arg0) + 0x708));
            auto vcall_13_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe720);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_13_3));
            x22 = (int64_t)(((int32_t)(call_13_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_13_3) + 0x8));
            if (x21 != x24) {
                s8 = (float)(((float)((int32_t)x22)));
                do {
                    x21->vfunc_5(d8);
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        sub_a9b244(arg0, 13);
        auto v19_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x8 = (int64_t)((((int64_t)(v19_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1c0) + x22) - 0x28)))->vfunc_56();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe638);
        x20 = (int64_t)((arg0 + 984));
        x22 = 0x2513070;
        x24 = 0;
        loc_aa5d40:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3)) > (uint64_t)(x24)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x21) + 0xa0) + (x24 << 3)));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 == 0) goto loc_aa5d34;
            auto call_39_1 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = ConveyorSeedBankProperties_getRtClass_0x1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_50_3 = x21->vfunc_4(call_50_2);
            x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_50_3) & 1) != 0) ? x21 : 0)) + 0xa0));
            x21 = (int64_t)(((((vcall_50_3) & 1) != 0) ? x21 : 0));
            if (*(int64_t*)((char*)(x21) + 0xa8) == x8) goto loc_aa5d34;
            x25 = 0;
            x26 = 24;
            do {
                sub_14a0ba8(*(int32_t*)((char*)(x8) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - x8)) >> 5)) > (uint64_t)(x25));
            goto loc_aa5d34;
        }
        auto call_54_1 = sub_6300f4();
        if (((call_54_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(x22), 0x5fe63c);
            sub_62febc((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1));
            sub_6335c8();
        }
        sub_96cad4(*(int64_t*)(x22), arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_57_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_57_1;
            *(int64_t*)((char*)(call_57_1) + 0x88) = 0;
            *(int64_t*)(call_57_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_57_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_57_1 + 0x80)) = 0;
            memset@plt((call_57_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_57_1) + 0x78) = (call_57_1 + 0x80);
            *(int64_t*)((call_57_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_57_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_57_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x90) = (call_57_1 + 0x98);
            *(int32_t*)((char*)(call_57_1) + 0xa8) = 141;
            x20 = (int64_t)(call_57_1);
        }
        sub_11bf088(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_59_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_59_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x88) = 0;
            *(int64_t*)(call_59_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_59_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_59_1 + 0x80)) = 0;
            memset@plt((call_59_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_59_1) + 0x78) = (call_59_1 + 0x80);
            *(int64_t*)((call_59_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_59_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_59_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x90) = (call_59_1 + 0x98);
            *(int32_t*)((char*)(call_59_1) + 0xa8) = 141;
            x20 = (int64_t)(call_59_1);
        }
        sub_11bf240(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_61_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_61_1;
            *(int32_t*)((char*)(call_61_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_61_1) + 0x88) = 0;
            *(int64_t*)(call_61_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_61_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_61_1 + 0x80)) = 0;
            memset@plt((call_61_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_61_1) + 0x78) = (call_61_1 + 0x80);
            *(int64_t*)((call_61_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_61_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_61_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_61_1) + 0x90) = (call_61_1 + 0x98);
            *(int32_t*)((char*)(call_61_1) + 0xa8) = 141;
            x20 = (int64_t)(call_61_1);
        }
        sub_11bf318(x20);
        sub_aa955c(arg0);
        sub_5bf5f8();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (x21 != x22) {
                    do {
                        ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x22 != x21);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    goto loc_aa620c;
                }
                x0 = (int64_t)(x22);
                loc_aa620c:
                *(int64_t*)((char*)(x20) + 0x20) = x22;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
            *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_73_1 = operator_new@plt(72);
            memset@plt(call_73_1, 0, 72);
            *(int64_t*)(call_73_1) = &vtable_AudioMgr;
            *(int64_t*)((call_73_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x10) = (call_73_1 + 0x18);
            auto call_73_3 = operator_new@plt(16);
            *(int32_t*)(call_73_3) = 0;
            *(int64_t*)((char*)(call_73_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_73_1 + 56)), call_73_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_73_1 + 48)), call_73_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_73_1) + 0x28) = call_73_3;
            *(int64_t*)((char*)(call_73_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a389cc(x8);
        sub_a8726c(*(int64_t*)((char*)(arg0) + 0x3e0));
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 296));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_81_1 = x0->vfunc_3();
        auto call_81_2 = sub_1454458(vcall_81_1, (arg0 + 232));
        x0 = (int64_t)(call_81_2);
        goto loc_aa5b50;
        loc_aa5d34: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)((x24 + 1));
        goto loc_aa5d40;
        // 0xaa5b14..0xaa63ec: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 106 basic blocks (12 unwind)
    }

    // helper @ 0xab2884 (164 bytes, 41 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab2884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(double*)((char*)(arg0) + 0x3b0) = 2.121995793e-314;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v0_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v0_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        return sub_aa5b14(arg0);
        // 0xab2884..0xab2928: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc2dac4 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2dac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2dac4..0xc2dac8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2de7c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto DangerRoomLevelIntro_getRtClass_0xc2de7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f98) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("DangerRoomLevelIntro", call_1_2, &DangerRoomLevelIntro_construct_0xc2df4c);
            DangerRoomLevelIntro_registerClass_0xc2dfe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        }
        return x0;
        // 0xc2de7c..0xc2dee4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2df4c (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto DangerRoomLevelIntro_construct_0xc2df4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_dc8828();
        *(int64_t*)(call_0_1) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x50));
        *(uint16_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomLevelIntro;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        return call_0_1;
        // 0xc2df4c..0xc2dfe4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xc2dfe4 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto DangerRoomLevelIntro_registerClass_0xc2dfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DangerRoomLevelIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, &DangerRoomLevelIntro_buildSymbols_0xc2e0b8, 104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc2dfe4..0xc2e0b0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc2e0b8 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto DangerRoomLevelIntro_buildSymbols_0xc2e0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f98) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("DangerRoomLevelIntro", call_1_2, &DangerRoomLevelIntro_construct_0xc2df4c);
            DangerRoomLevelIntro_registerClass_0xc2dfe4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f98) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("DangerRoomLevelIntro", call_3_2, &DangerRoomLevelIntro_construct_0xc2df4c);
            DangerRoomLevelIntro_registerClass_0xc2dfe4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f98));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xc2e0b8..0xc2e244: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc2e538 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2e538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2e538..0xc2e53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2e53c (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2e53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0x60));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        return vcall_0_2;
        // 0xc2e53c..0xc2e590: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2ed5c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2ed5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc2ed5c..0xc2ed78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6d55c (112 bytes, 28 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c6d5cc(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_c6cd8c(arg0, -1, -1, 0);
            if (*(int64_t*)((char*)(call_2_1) + 0x168) != *(int64_t*)((char*)(call_2_1) + 0x160)) goto loc_c6d5b0;
            x0 = 1;
        }
        return x0;
        loc_c6d5b0:
        return arg0->vfunc_17(arg1);
        // 0xc6d55c..0xc6d5cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d6, classCallers=23)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6e6c4 (416 bytes, 104 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
        x10 = (int64_t)((v0_1 - 7));
        if ((uint64_t)(x10) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1be2f10) + (x10 << 2)) + g_data_0x1be2f10)))))) { // jump table @ 0x1be2f10
                case 0: goto loc_c6e70c;
                case 1: goto loc_c6e730;
                case 2: goto loc_c6e75c;
                case 3: case 5: goto loc_c6e7f8;
                case 4: goto loc_c6e7b4;
                case 6: goto loc_c6e7d8;
                default: goto loc_c6e7f8;
            }
            loc_c6e70c:
            auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "sunbean", 7);
            if (((int32_t)(call_2_1)) == 0) {
                goto loc_c6e854;
            }
        }
        loc_c6e7f8:
        auto call_13_1 = sub_c6cd8c(arg0, -1, -1, 0);
        x0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x98));
        x10 = (int64_t)((*(int64_t*)((char*)(call_13_1) + 0xa0) - *(int64_t*)((char*)(call_13_1) + 0x98)));
        if ((*(int64_t*)((char*)(call_13_1) + 0xa0) - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            loc_c6e830: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != 2) {
                x8 = (int64_t)((x8 + 120));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)(x9) < (uint64_t)(x10)) goto loc_c6e830;
                loc_c6e84c:
                x0 = 0;
                goto loc_c6e858;
            }
            loc_c6e854:
            x0 = 1;
        }
        loc_c6e858:
        return x0;
        loc_c6e730:
        if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1))) == 0x646c6f676972616d) {
            goto loc_c6e84c;
        }
        goto loc_c6e7f8;
        loc_c6e75c:
        auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "powerlily", 9);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "toadstool", 9);
            if (((int32_t)(call_7_1)) != 0) {
                auto call_8_1 = memcmp@plt(x20, "solarsage", 9);
                if (((int32_t)(call_8_1)) == 0) {
                    goto loc_c6e854;
                }
                goto loc_c6e7f8;
            }
            goto loc_c6e854;
        }
        goto loc_c6e858;
        loc_c6e7b4:
        auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "solartomato", 11);
        if (((int32_t)(call_10_1)) == 0) {
            goto loc_c6e854;
        }
        goto loc_c6e7f8;
        loc_c6e7d8:
        auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "enlightenmint", 13);
        if (((int32_t)(call_12_1)) == 0) goto loc_c6e854;
        goto loc_c6e7f8;
        // 0xc6e6c4..0xc6e864: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xce4d78 (20 bytes, 5 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0);
        // 0xce4d78..0xce4d8c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd14de4 (268 bytes, 67 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_d14e58;
            }
        }
        x21 = 0;
        loc_d14e58:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_14(*(int32_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0xc), /* sret_x8= */ &local_8);
        auto call_4_3 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_3);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xd14de4..0xd14ef0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xd20810 (504 bytes, 126 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d20810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_DangerRoomDialogContents;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(__int128*)((arg0 + 0xd8)) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe8) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((arg0 + 360)) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0xd0) = -1;
        sub_5ba964((arg0 + 0xd8), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 240), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x108) = -1;
        *(uint8_t*)((char*)(arg0) + 0x10c) = 0;
        sub_5ba964((arg0 + 272), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 296), g_data_0x1c48058, 0);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        sub_5ba964((arg0 + 328), g_data_0x1c48058, 0);
        auto call_0_7 = sub_5ba964((arg0 + 352), g_data_0x1c48058, 0);
        *(int64_t*)((char*)(arg0) + 0x180) = arg1;
        *(int64_t*)((char*)(arg0) + 0x188) = arg2;
        return call_0_7;
        // 0xd20810..0xd20a08: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xd216e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d216e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 216));
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg4)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x20 = (int64_t)((arg0 + 240));
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
        }
        auto call_4_1 = sub_6ee24c((arg0 + 184), arg3);
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)x21);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)x21) != -1) {
            sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_8);
            sub_14a4c04(x20, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                *(int32_t*)((char*)(x20) + 0x4) = 0;
                *(uint8_t*)(x20) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
            auto call_8_1 = sub_5b5f6c(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
            local_20 = 0;
            local_30 = 0;
            x0 = (int64_t)(call_8_1);
            if (((local_8) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xd216e8..0xd2185c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd2185c (472 bytes, 118 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2185c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((((int32_t)(arg4)) & 1));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x19 = (int64_t)((arg0 + 296));
        if (x19 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x19, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x108) = ((int32_t)x21);
        *(uint8_t*)((char*)(arg0) + 0x10c) = ((int32_t)x24);
        if (((int32_t)x21) >= 1) {
            sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_8);
            sub_14a4c04(x19, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_d21984;
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
            goto loc_d21990;
        }
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "-", 3);
        sub_14a4c04(x19, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
            *(int64_t*)((char*)(arg0) + 0x130) = 0;
        }
        auto call_12_1 = sub_5b5f6c(x19, 0);
        x0 = (int64_t)(call_12_1);
        loc_d219b8:
        *(int64_t*)((char*)(x19) + 0x10) = local_30;
        *(__int128*)(x19) = *(__int128*)(&local_20);
        local_20 = 0;
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_d21984:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x138)) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        loc_d21990:
        auto call_10_1 = sub_5b5f6c(x19, 0);
        x0 = (int64_t)(call_10_1);
        goto loc_d219b8;
        // 0xd2185c..0xd21a34: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd21a34 (416 bytes, 104 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(((int32_t)(arg1))));
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        x20 = (int64_t)((arg0 + 328));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x158)) = 0;
            *(int64_t*)((char*)(arg0) + 0x150) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_30;
        *(__int128*)(x20) = *(__int128*)(&local_20);
        sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_20);
        x21 = (int64_t)((arg0 + 352));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x170)) = 0;
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_30;
        *(__int128*)(x21) = *(__int128*)(&local_20);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x25759e0));
        local_10 = 0;
        local_0 = 0;
        x21 = (int64_t)(call_6_2);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x20);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x158), *(int64_t*)((char*)(arg0) + 0x150));
        }
        auto call_9_1 = sub_16b5150(x21, sp);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)((-((int32_t)((((int32_t)(call_11_1)) + ((int32_t)x20)))))));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xd21a34..0xd21bd4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd21bd4 (140 bytes, 35 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x180)))->vfunc_92();
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) != -1) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 34);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) >= 1) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x180)))->vfunc_52(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x44), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x48), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x4c), (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x50))) + ((int32_t)x0)));
                return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x180)))->vfunc_92();
            }
        }
        return x0;
        // 0xd21bd4..0xd21c60: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd4fd18 (1524 bytes, 381 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4fd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        sub_7ee438(arg0, 0, ((int32_t)(((int32_t)(arg1)))), arg2);
        *(int64_t*)(arg0) = &vtable_PurchaseBoostButton;
        auto call_0_2 = sub_5e7aa4(g_data_0x2584700);
        auto call_0_3 = sub_5e7aa4(g_data_0x2584728);
        auto call_0_4 = sub_5e7aa4(g_data_0x2584750);
        local_18 = (int64_t)(call_0_4);
        sub_14d5764("%d", ((int32_t)(((int32_t)(arg4)))), /* sret_x8= */ &local_88);
        sub_14cfd1c(&local_88, /* sret_x8= */ &local_a0);
        x20 = (int64_t)(call_0_2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(call_0_3);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_80 = 0;
        local_70 = 0;
        x21 = 0x2575a10;
        x22 = (int64_t)(call_2_1);
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(arg3);
        } else {
            sub_5b5b84(&local_70, *(int64_t*)((char*)(arg3) + 0x10), *(int64_t*)((char*)(arg3) + 0x8));
        }
        auto call_5_1 = sub_16b5150(x22, &local_70);
        local_14 = (int64_t)(((int32_t)(call_5_1)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_7_1 = sub_78dc64(*(int64_t*)(x21));
        local_50 = 0;
        local_60 = 0;
        x22 = (int64_t)(call_7_1);
        if (((local_a0) & 1) == 0) {
            local_60 = (int64_t)(local_b0);
            *(__int128*)(&local_50) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_50, local_b0, local_a8);
        }
        auto call_10_1 = sub_16b5150(x22, &local_50);
        local_10 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_12_1 = sub_1523624(local_18);
        auto call_12_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_12_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v12_4 = ((((int32_t)(((int32_t)(call_12_1)))) >= 0) ? ((int32_t)(((int32_t)(call_12_1)))) : (((int32_t)(((int32_t)(call_12_1)))) + 1));
        auto call_12_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        arg0->vfunc_95(call_12_5);
        sub_7eddec(arg0, arg3);
        auto call_12_8 = sub_1523640(x20);
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(call_12_8));
        auto call_12_9 = sub_1523634(x20);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_12_9));
        *(int64_t*)((char*)(arg0) + 0xc0) = x20;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = x25;
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(uint8_t*)((char*)(arg0) + 0x75) = 1;
        auto call_12_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x190) = ((int32_t)(call_12_10));
        auto call_12_11 = sub_6d0e74(*(int64_t*)(0x25a4618), -1);
        *(int32_t*)((char*)(arg0) + 0x194) = ((int32_t)(call_12_11));
        *(int32_t*)((char*)(arg0) + 0xbc) = -1;
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(local_14));
        auto call_12_12 = sub_1523624(x20);
        auto v12_13 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_12_12))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(v12_13));
        *(int32_t*)((char*)(arg0) + 0x1e4) = ((int32_t)(v12_13));
        auto vcall_12_14 = arg0->vfunc_48(0);
        arg0->vfunc_47(1, vcall_12_14);
        auto call_12_16 = sub_152362c(x20);
        auto v12_17 = (((int32_t)((((int32_t)((((int32_t)(local_10)) + ((int32_t)(local_14))))) + ((int32_t)(((int32_t)(v12_4))) >> 1)))) + (((int32_t)((((int32_t)(((int32_t)(call_12_3)))) + ((int32_t)(((int32_t)(call_12_2))))))) << 1));
        arg0->vfunc_52(0, 0, v12_17, ((int32_t)(call_12_16)));
        auto call_12_19 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_12_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_12_21 = sub_152362c(x20);
        auto call_12_22 = sub_152362c(local_18);
        auto v12_23 = ((((int32_t)(((int32_t)(call_12_21)))) >= 0) ? ((int32_t)(((int32_t)(call_12_21)))) : (((int32_t)(((int32_t)(call_12_21)))) + 1));
        auto call_12_24 = operator_new@plt(192);
        sub_c2f364(call_12_24);
        *(int64_t*)((char*)(arg0) + 0x1f0) = call_12_24;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2584750, /* sret_x8= */ &local_88);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_88);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        sub_c2f420(call_12_24, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_12_32 = sub_1523624(local_18);
        auto call_12_33 = sub_152362c(local_18);
        auto v12_34 = (((int32_t)(((int32_t)(((int32_t)(v12_23))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_12_22)) < 0) ? ((int32_t)((((int32_t)(call_12_22)) + 3))) : ((int32_t)(call_12_22)))))) >> 2));
        auto v12_35 = (((int32_t)((((int32_t)(((int32_t)(call_12_19)))) + ((int32_t)(local_14))))) + ((int32_t)(((int32_t)(call_12_20)))));
        auto v12_36 = ((((int32_t)(((int32_t)(call_12_32)))) >= 0) ? ((int32_t)(((int32_t)(call_12_32)))) : (((int32_t)(((int32_t)(call_12_32)))) + 1));
        auto v12_37 = ((int32_t)(((int32_t)(((((int32_t)(call_12_33)) >= 0) ? ((int32_t)(call_12_33)) : (((int32_t)(call_12_33)) + 1))))) >> 1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_52(v12_35, v12_34, ((int32_t)(((int32_t)(v12_36))) >> 1), v12_37);
        auto call_12_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_12_40 = operator_new@plt(208);
        auto call_12_41 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_12_42 = sub_152362c(x20);
        local_30 = 0;
        local_40 = 0;
        x20 = (int64_t)(((int32_t)(call_12_42)));
        x21 = (int64_t)(call_12_40);
        x23 = (int64_t)(((int32_t)(call_12_39)));
        x24 = (int64_t)(call_12_41);
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f0)) + 0x44));
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f0)) + 0x4c));
        if (((local_a0) & 1) == 0) {
            local_40 = (int64_t)(local_b0);
            *(__int128*)(&local_30) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_30, local_b0, local_a8);
        }
        sub_153bc90(&local_20, 1);
        auto call_15_2 = sub_16b8cc4(x24, &local_30, 2, 1, &local_20, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x25)))) + ((int32_t)x23))))))), 0.0f, ((float)((int32_t)(((int32_t)(local_10))))), ((float)((int32_t)x20)));
        auto call_15_3 = sub_1650ea0(x21, call_15_2);
        *(int64_t*)((char*)(arg0) + 0x1f8) = x21;
        x0 = (int64_t)(call_15_3);
        if (((local_30) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xd4fd18..0xd5030c: 381 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 55 basic blocks (17 unwind)
    }

    // helper @ 0xd6b90c (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) & 1) == 0);
        // 0xd6b90c..0xd6b91c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6b99c (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((1 << (((int32_t)((((int32_t)(arg1)) + 1))) & 31)))) & ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) != 0);
        return v0_1;
        // 0xd6b99c..0xd6b9b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6ba68 (44 bytes, 11 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6ba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 1) & 0x1))) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 2) & 0x1))));
        auto v0_2 = (((int32_t)(v0_1)) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 3) & 0x1))));
        auto v0_3 = (((int32_t)(v0_2)) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 4) & 0x1))));
        auto v0_4 = (((int32_t)(v0_3)) + ((int32_t)((((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x22)))) >> 5) & 0x1))));
        return v0_4;
        // 0xd6ba68..0xd6ba94: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd94610 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_142c968((arg0 + 56));
        // 0xd94610..0xd94618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x109b150 (1860 bytes, 465 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_18 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        *(uint8_t*)(arg1) = 0;
        *(uint8_t*)(arg2) = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_109b1d8;
            }
        }
        x22 = 0;
        loc_109b1d8:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        x22->vfunc_21(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x25 = (int64_t)(&local_8);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_10) == 43) {
            auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x25 | 1) : local_18), "com.popcap.pvz2.pinata.mystery.consume.free", 43);
            x23 = (int64_t)((((int32_t)x8) & 1));
            if (((int32_t)(call_5_1)) == 0) goto loc_109b550;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_b8);
        x23 = (int64_t)(local_b8);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_c0) == 51) {
            auto call_11_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_b8 | 1) : local_c8), "com.popcap.pvz2.android.pinata.mystery.consume.free", 51);
            x22 = (int64_t)((((int32_t)(call_11_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_109b2fc;
            goto loc_109b304;
        }
        x22 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_109b2fc:
            operator_delete@plt(local_c8);
        }
        loc_109b304:
        if (((int32_t)((((int32_t)(local_8)) & 1))) != 0) {
            loc_109b310: // loop header
            operator_delete@plt(local_18);
        }
        loc_109b318: // loop header
        if (((int32_t)x22) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x22 == 0) {
                operator_new@plt(40);
                sub_109f36c();
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            x23->vfunc_21(/* sret_x8= */ &local_8);
            auto call_24_3 = sub_109aa68(x22, &local_8);
            sub_852c5c(&local_b8, call_24_3);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(40);
                sub_109f36c(call_27_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_32_2 = sub_109b894(x22, x23);
            sub_867f00(&local_8, call_32_2);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_34_1 = sub_111b408(x22);
            x8 = (int64_t)(local_d8);
            if (call_34_1 > x8) {
                *(uint8_t*)(arg2) = 1;
                x21 = -1;
                x22 = 0;
            } else {
                x22 = 1;
                if (x8 >= 1) {
                    if (local_d0 >= 1) {
                        if (((int32_t)(local_b0)) >= 1) {
                            sub_1064884(&local_8, /* sret_x8= */ &local_140);
                            auto call_39_2 = sub_5d8abc(&local_140);
                            RtWeakPtr_Reset_0x14d9154(&local_140);
                            x21 = (int64_t)(((int32_t)(call_39_2)));
                            if (((x21) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                                auto call_40_3 = sub_109ac80(sp);
                                RtWeakPtr_Reset_0x14d9154(sp);
                                x21 = (int64_t)(local_b0);
                                x22 = (int64_t)(call_40_3);
                                if (x22 != 0) {
                                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))));
                                }
                                if (((int32_t)x21) <= 0) goto loc_109b648;
                                loc_109b548: // loop header
                                x22 = 0;
                                goto loc_109b560;
                            }
                        }
                        x22 = 1;
                    }
                }
            }
            loc_109b560: // loop header
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (x20 != 0) {
                if (arg1 != x20) {
                    do {
                        ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0xb0));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_f8);
                    goto loc_109b5b0;
                }
                x0 = (int64_t)(x20);
                loc_109b5b0:
                operator_delete@plt(x0);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_e8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_e0);
                    goto loc_109b5f8;
                }
                x0 = (int64_t)(x19);
                loc_109b5f8:
                operator_delete@plt(x0);
            }
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_109b618;
        }
        x21 = -1;
        loc_109b618:
        return ((int32_t)x21);
        loc_109b550:
        x22 = 1;
        if (((int32_t)x23) != 0) goto loc_109b310;
        goto loc_109b318;
        loc_109b648:
        x8 = (int64_t)(local_110);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 1) goto loc_109b548;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_76_2 = x20->vfunc_11();
        if (((int32_t)(vcall_76_2)) != 5) goto loc_109b548;
        *(uint8_t*)(arg1) = 1;
        x22 = 0;
        goto loc_109b560;
        // 0x109b150..0x109b894: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 126 basic blocks (14 unwind)
    }

    // helper @ 0x10a4bb0 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a4bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("PurchasableDangerRoomCard");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((((int32_t)x19) & 1) == 0) ? 3 : (3 + 1)));
        return x0;
        // 0x10a4bb0..0x10a4c74: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10a4e78 (1088 bytes, 272 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a4e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0;
        sub_14cbe14(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_DangerRoomStatScreen + 800)), 1, (&vtable_DangerRoomStatScreen + 888));
        *(int64_t*)(arg0) = &vtable_DangerRoomStatScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_7a1868((arg0 + 248));
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(__int128*)((arg0 + 360)) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1a0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((char*)(arg0) + 0x260) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x160) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x190) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(__int128*)((char*)(arg0) + 0x240) = 0.0;
        auto call_0_4 = sub_1182b6c();
        *(double*)((char*)(arg0) + 0x278) = 0.0f;
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)((char*)(arg0) + 0x270) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(double*)((char*)(arg0) + 0xec) = 2e-323;
        *(uint8_t*)((char*)(arg0) + 0xe4) = 0;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x7f7fffff;
        *(__int128*)((arg0 + 360)) = 0.0;
        *(int32_t*)((char*)((arg0 + 360)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 360)) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        sub_13e20c8(/* sret_x8= */ &local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        *(int64_t*)((char*)(arg0) + 0x1f8) = x21;
        RtWeakPtr_Reset_0x14d9154(&local_20);
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        std::string sso_8 = "DangerRoom";
        sub_949798(*(int64_t*)(0x2593760), &sso_8);
        x21 = 0x2593760;
        sso_8 = "Grass_Transition";
        sub_949798(*(int64_t*)(x21), &sso_8);
        sso_8 = "UI_DangerRoom";
        sub_949798(*(int64_t*)(x21), &sso_8);
        sso_8 = "UI_GameCenter";
        sub_949798(*(int64_t*)(x21), &sso_8);
        sso_8 = "DangerRoomAudio";
        auto call_12_1 = sub_949798(*(int64_t*)(x21), &sso_8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x10a4e78..0x10a52b8: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x10a5818 (792 bytes, 198 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        arg0->vfunc_16(0, 0);
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x220));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x228));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x230));
        ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_41(*(int64_t*)((char*)(arg0) + 0x218));
        x23 = 0x2593760;
        if (*(int64_t*)((char*)(arg0) + 0x238) != 0) {
            ((RtObject*)(*(int64_t*)(x23)))->vfunc_41();
            *(int64_t*)((char*)(arg0) + 0x238) = 0;
        }
        auto v2_1 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) - 1)))) / (int32_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x59)))));
        auto v2_2 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x59))) + (((int32_t)((((int32_t)(v2_1)) & (~((int32_t)(((int32_t)(v2_1))) >> 31))))) * ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x59)))));
        *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)((((int32_t)(v2_1)) & (~((int32_t)(((int32_t)(v2_1))) >> 31)))));
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(v2_2));
        auto call_2_3 = sub_d6b90c((arg0 + 248));
        x20 = (int64_t)((arg0 + 248));
        if (((call_2_3) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe3))) == 0) goto loc_10a5938;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe4))) != 0) {
            loc_10a5908: // loop header
            auto call_5_1 = sub_10a78b8(arg0);
            x0 = (int64_t)(call_5_1);
        } else {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) == 1) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x144))) != 0) {
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("nar_dgr_%s", /* sret_x8= */ &local_30);
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        auto call_13_1 = operator_new@plt(232);
                        sub_9ea554(call_13_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                    }
                    auto vcall_14_1 = x0->vfunc_3();
                    auto call_14_2 = sub_1246048(vcall_14_1, &local_30);
                    if (((call_14_2) & 1) == 0) {
                        sub_14cf18c(x20, /* sret_x8= */ &local_18);
                        sub_14d5764("DANGER_ROOM_INTRO_%s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ sp);
                        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x10a5d7c);
                        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
                        sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xaf0), sp, &local_48);
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                        *(int32_t*)((char*)(arg0) + 0xd4) = 8;
                        *(uint16_t*)((char*)(arg0) + 0xe3) = 0x100;
                        sub_10a5f50(arg0);
                        if (((local_18) & 1) != 0) {
                            operator_delete@plt(local_28);
                        }
                    }
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe4))) != 0) goto loc_10a5908;
                }
            }
            auto call_22_1 = sub_10a8288(arg0);
            x0 = (int64_t)(call_22_1);
        }
        loc_10a5a7c:
        return x0;
        loc_10a5938:
        *(uint16_t*)((char*)(arg0) + 0xe2) = 0x100;
        auto call_10_1 = sub_10a5b30(arg0);
        x0 = (int64_t)(call_10_1);
        goto loc_10a5a7c;
        // 0x10a5818..0x10a5b30: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x10a5b30 (588 bytes, 147 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_46 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x208) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x110)));
        sub_8200bc(sp, (arg0 + 248));
        sub_d6ba94(sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)((arg0 + 248));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        sub_12446c8(vcall_2_1, sp, sp);
        x21 = (int64_t)((arg0 + 272));
        if (x20 != sp) {
            sub_5afa28(x20, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
            *(int64_t*)(x21) = local_18;
            sub_7c3464((arg0 + 288), local_28, local_30);
            *(int64_t*)((char*)(arg0) + 0x138) = local_40;
            *(int64_t*)((arg0 + 318)) = local_46;
            sub_9f560c((arg0 + 328), local_50, local_58);
        } else {
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
            *(int64_t*)(x21) = local_18;
            *(int64_t*)((arg0 + 318)) = local_46;
            *(int64_t*)((char*)(arg0) + 0x138) = local_40;
        }
        sub_10a5818(arg0);
        if (arg0 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != arg0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (arg0 != x8);
                x0 = (int64_t)(local_50);
                goto loc_10a5c90;
            }
            x0 = (int64_t)(arg0);
            loc_10a5c90:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x10a5b30..0x10a5d7c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x10a5d7c (468 bytes, 117 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_1243d60(vcall_2_1, 7);
        x20 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            x8 = (int64_t)((arg0 + 0xf8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10a5ee8;
            goto loc_10a5eec;
        }
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x10ae74c);
        sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_48);
        local_0 = 0;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        std::string sso_0 = "DANGER_ROOM_TUTORIAL";
        local_0 = 40;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x10ae808);
        auto call_5_2 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_18);
        x0 = (int64_t)(call_5_2);
        if (((local_0) & 1) != 0) {
            loc_10a5eb8: // loop header
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        loc_10a5ec0: // loop header
        return x0;
        loc_10a5ee8:
        loc_10a5eec:
        sub_14d5764("nar_dgr_%s", /* sret_x8= */ sp);
        auto call_10_2 = sub_1245e5c(x20, sp);
        *(int32_t*)((char*)(arg0) + 0xd4) = 1;
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) goto loc_10a5eb8;
        goto loc_10a5ec0;
        // 0x10a5d7c..0x10a5f50: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x10a5f50 (6504 bytes, 1626 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a5f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m30 = 0, local_m38 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        auto call_0_1 = sub_8c2d08((arg0 + 248));
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_f0 = 0;
        auto call_0_2 = operator_new@plt(5016);
        sub_1557d34(call_0_2, call_0_1);
        local_38 = (int64_t)(&vtable_CheatManager);
        local_118 = 1;
        local_30 = (int64_t)(&vtable_DangerRoomRewardCard);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x23 = 0x2593760;
        x24 = (int64_t)(arg0);
        x25 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x28 = (int64_t)((arg0 + 248));
        if (x0 == 0) {
            loc_10a6004: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = x26;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((char*)(x27) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x0 = (int64_t)(call_1_1);
        }
        loc_10a6060:
        if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)(call_6_1) = (x22 + 16);
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0x18) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x0 = (int64_t)(call_6_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x25 << 3)));
            if (x21 == 0) goto loc_10a604c;
            auto call_12_1 = sub_c6e200(x21);
            if (((call_12_1) & 1) == 0) goto loc_10a604c;
            sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            auto call_13_2 = sub_822bfc();
            auto call_13_3 = sub_c6d55c(x21, call_13_2);
            if (((call_13_3) & 1) == 0) goto loc_10a604c;
            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_c0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_15_1 = operator_new@plt(232);
                sub_9ea554(call_15_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto vcall_16_1 = x0->vfunc_3();
            auto call_16_2 = sub_8c23c4(&local_b8, vcall_16_1);
            local_28 = (int64_t)((x21 + 8));
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if ((((int32_t)(((int32_t)(call_16_2)))) & 1) != 0) {
                auto call_17_1 = sub_ce4d8c();
                auto call_17_2 = DangerRoomModule_getRtClass_0x13df8c8();
                sub_a84a1c(*(int64_t*)((char*)(call_17_1) + 0x3e0), call_17_2);
                sub_13e2510(/* sret_x8= */ &local_m38);
                auto call_17_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_5, &local_m38, /* sret_x8= */ &local_m80);
                auto call_17_7 = RtWeakPtr_IsNull_0x14d926c(&local_m80);
                x23 = (int64_t)(call_17_5);
                if (((call_17_7) & 1) != 0) goto loc_10a6230;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m80);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_10a6230;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m80);
                x23 = (int64_t)(call_19_1);
                goto loc_10a6234;
            }
            x19 = 0;
            loc_10a6340:
            x23 = 0x2593760;
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256a0d0) = call_39_1;
                *(int64_t*)(call_39_1) = local_38;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int64_t*)((call_39_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_39_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = (call_39_1 + 0x28);
                *(uint8_t*)((char*)(call_39_1) + 0x3c) = 0;
            }
            if (((int32_t)x19) == 0) goto loc_10a604c;
            auto call_41_1 = sub_1175f18(*(int64_t*)((char*)(x24) + 0x270), local_28);
            x0 = (int64_t)(call_41_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x120));
            x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x128) - *(int64_t*)((char*)(x24) + 0x120)));
            if ((*(int64_t*)((char*)(x24) + 0x128) - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 2));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) == ((int32_t)x0)) goto loc_10a604c;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x9) < (uint64_t)(x10));
            }
            auto call_45_1 = operator_new@plt(64);
            *(int64_t*)(call_45_1) = local_30;
            sub_10af42c((call_45_1 + 0x8));
            *(uint16_t*)((char*)(call_45_1) + 0x34) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
            *(int32_t*)((char*)(call_45_1) + 0x30) = 0x3f800000;
            *(uint8_t*)((char*)(call_45_1) + 0x36) = 0;
            *(int32_t*)((char*)(call_45_1) + 0x38) = 0;
            RtWeakPtr_CopyAssign_0x14d920c((call_45_1 + 16), &local_c0);
            *(int32_t*)((call_45_1 + 0x8)) = 1;
            x22 = (int64_t)(call_45_4);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_c0);
            auto call_49_2 = sub_c6cd8c(x22, -1, -1, 0);
            x8 = (int64_t)(local_f8);
            x9 = (int64_t)(local_f0);
            x11 = (int64_t)((local_f8 - local_f0));
            x19 = (int64_t)(*(int32_t*)((char*)(call_49_2) + 0x10c));
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a6034;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_m80 = (int64_t)(x21);
            local_m78 = (int64_t)(((int32_t)x19));
            if ((uint64_t)(local_100) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_m80);
                local_f8 = (int64_t)((local_f8 + 16));
            } else {
                sub_10af4e4(&local_f0, &local_m80);
            }
            local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) + ((int32_t)x19)))));
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            goto loc_10a604c;
        }
        auto call_57_1 = sub_10a4bb0();
        auto v57_2 = ((((int32_t)((((int32_t)(call_57_1)) - ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4)))))) > 1) ? ((int32_t)((((int32_t)(call_57_1)) - ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4)))))) : (0 + 1));
        auto call_57_3 = sub_8c2d08(x28);
        local_c0 = 0;
        local_c8 = 0;
        local_d8 = 0;
        local_d0 = 0;
        auto call_57_4 = operator_new@plt(5016);
        sub_1557d34(call_57_4, call_57_3);
        local_e8 = 1;
        auto call_57_6 = sub_d6ba68(x28);
        x25 = (int64_t)(v57_2);
        x26 = (int64_t)(&vtable_DangerRoomRewardCard);
        if (((int32_t)(call_57_6)) <= 4) {
            auto call_58_1 = operator_new@plt(64);
            *(int64_t*)(call_58_1) = (x26 + 16);
            sub_10af42c((call_58_1 + 0x8));
            *(uint16_t*)((char*)(call_58_1) + 0x34) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_58_1) + 0x36) = 0;
            *(int32_t*)((char*)(call_58_1) + 0x30) = 0x3f800000;
            *(int32_t*)((char*)(call_58_1) + 0x8) = 8;
            *(int32_t*)((char*)(call_58_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x60)));
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            x11 = (int64_t)((local_c8 - local_c0));
            x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x60));
            x21 = (int64_t)(call_58_1);
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a6650;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_m80 = (int64_t)(x21);
            local_m78 = (int64_t)(((int32_t)x19));
            if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_m80);
                local_c8 = (int64_t)((local_c8 + 16));
            } else {
                sub_10af4e4(&local_c0, &local_m80);
            }
            local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
        }
        loc_10a6668:
        auto call_67_1 = operator_new@plt(64);
        *(int64_t*)(call_67_1) = (x26 + 16);
        sub_10af42c((call_67_1 + 0x8));
        *(uint16_t*)((char*)(call_67_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_67_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_67_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_67_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_67_1) + 0x36) = 0;
        *(int32_t*)((char*)(call_67_1) + 0x30) = 0x3f800000;
        *(int32_t*)((char*)(call_67_1) + 0x8) = 2;
        *(int32_t*)((char*)(call_67_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x64)));
        x8 = (int64_t)(local_c8);
        x9 = (int64_t)(local_c0);
        x11 = (int64_t)((local_c8 - local_c0));
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x64));
        x21 = (int64_t)(call_67_1);
        if ((x8 - x9) != 0) {
            x9 = (int64_t)((x9 + 8));
            x10 = 0;
            x11 = (int64_t)(((int64_t)(x11) >> 4));
            do {
                if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a672c;
                x9 = (int64_t)((x9 + 16));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x11));
        }
        local_m80 = (int64_t)(x21);
        local_m78 = (int64_t)(((int32_t)x19));
        if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
            *(__int128*)(x8) = *(__int128*)(&local_m80);
            local_c8 = (int64_t)((local_c8 + 16));
        } else {
            sub_10af4e4(&local_c0, &local_m80);
        }
        local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
        loc_10a6744:
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x118)))) < (uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x2e6))))) {
            auto call_77_1 = operator_new@plt(64);
            *(int64_t*)(call_77_1) = (x26 + 16);
            sub_10af42c((call_77_1 + 0x8));
            *(uint16_t*)((char*)(call_77_1) + 0x34) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_77_1) + 0x36) = 0;
            *(int32_t*)((char*)(call_77_1) + 0x30) = 0x3f800000;
            *(int32_t*)((char*)(call_77_1) + 0x8) = 5;
            *(int32_t*)((char*)(call_77_1) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x68)));
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            x11 = (int64_t)((local_c8 - local_c0));
            x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x24) + 0x1f8)) + 0x68));
            x21 = (int64_t)(call_77_1);
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a6820;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_m80 = (int64_t)(x21);
            local_m78 = (int64_t)(((int32_t)x19));
            if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_m80);
                local_c8 = (int64_t)((local_c8 + 16));
            } else {
                sub_10af4e4(&local_c0, &local_m80);
            }
            local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
        }
        loc_10a6838:
        sub_aa8858(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), /* sret_x8= */ &local_a0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_87_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x19) + 0xd8) = call_87_1;
            *(int32_t*)((char*)(call_87_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_87_1) + 0x88) = 0;
            *(int64_t*)(call_87_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_87_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_87_1 + 0x80)) = 0;
            memset@plt((call_87_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_87_1) + 0x78) = (call_87_1 + 0x80);
            *(int64_t*)((call_87_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_87_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_87_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_87_1) + 0x90) = (call_87_1 + 0x98);
            *(int32_t*)((char*)(call_87_1) + 0xa8) = 141;
            x21 = (int64_t)(call_87_1);
        }
        sub_14cfd1c(&local_a0, /* sret_x8= */ &local_m80);
        auto call_88_2 = sub_14d8788();
        auto call_88_3 = sub_14d8934(call_88_2, ((((local_m80) & 1) == 0) ? (&local_m80 | 4) : local_m70));
        local_88 = (int64_t)(((int32_t)(call_88_3)));
        auto call_88_4 = sub_14d8788();
        sub_14d89c4(call_88_4, local_88);
        auto call_88_6 = sub_14d8788();
        auto call_88_7 = sub_14d896c(call_88_6, local_88);
        local_90 = (int64_t)(call_88_7);
        sub_11bedc4(x21, 10, &local_88, /* sret_x8= */ &local_98);
        auto call_88_9 = sub_14d8788();
        sub_14d89ec(call_88_9, local_88);
        local_90 = (int64_t)(g_data_0x1c48058);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_98);
        auto call_90_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_3, &local_80, /* sret_x8= */ &local_m80);
        auto call_90_5 = RtWeakPtr_IsNull_0x14d926c(&local_m80);
        local_38 = (int64_t)(((int32_t)x25));
        x21 = (int64_t)(call_90_3);
        if (((call_90_5) & 1) == 0) {
            auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m80);
            auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_91_1)));
            x0 = (int64_t)(call_91_2);
            if (x0 != 0) {
                auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m80);
                x21 = (int64_t)(call_92_1);
                x25 = (int64_t)(x24);
                goto loc_10a69c8;
            }
        }
        x21 = 0;
        x25 = (int64_t)(x24);
        loc_10a69c8:
        RtWeakPtr_Reset_0x14d9154(&local_m80);
        x19 = (int64_t)(&local_m80);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
        if (x20 != x26) {
            x27 = (int64_t)((x19 | 1));
            x28 = (int64_t)((&local_60 | 1));
            do {
                local_m78 = 0;
                local_m70 = 0;
                local_m80 = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    local_m70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    *(__int128*)(&local_m80) = *(__int128*)(x20);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10a75c8;
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_m80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_10a6a84;
                        goto loc_10a6a94;
                    }
                    auto call_104_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_m78 = (int64_t)(x21);
                    local_m70 = (int64_t)(call_104_1);
                    local_m80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_104_1);
                    loc_10a6a84:
                    memcpy@plt(x23, x22, x21);
                    loc_10a6a94:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_60 = 0;
                local_70 = 0;
                if (((local_m80) & 1) == 0) {
                    local_70 = (int64_t)(local_m70);
                    *(__int128*)(&local_60) = *(__int128*)(&local_m80);
                } else {
                    x21 = (int64_t)(local_m78);
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10a75d0;
                    x22 = (int64_t)(local_m70);
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_10a6b08;
                        goto loc_10a6b18;
                    }
                    auto call_113_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_113_1);
                    loc_10a6b08:
                    memcpy@plt(x23, x22, x21);
                    loc_10a6b18:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_116_1 = sub_10ae0d8(x25, &local_60);
                x21 = (int64_t)(call_116_1);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                x8 = (int64_t)(local_c8);
                x9 = (int64_t)(local_c0);
                x11 = (int64_t)((local_c8 - local_c0));
                x19 = (int64_t)(*(int32_t*)((char*)(x21) + 0x38));
                if ((x8 - x9) != 0) {
                    x9 = (int64_t)((x9 + 8));
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 4));
                    do {
                        if (*(int64_t*)((char*)(x9) - 0x8) == x21) goto loc_10a69f0;
                        x9 = (int64_t)((x9 + 16));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x10) < (uint64_t)(x11));
                }
                local_m38 = (int64_t)(x21);
                local_m30 = (int64_t)(((int32_t)x19));
                if ((uint64_t)(local_d0) > (uint64_t)(x8)) {
                    *(__int128*)(x8) = *(__int128*)(&local_m38);
                    local_c8 = (int64_t)((local_c8 + 16));
                } else {
                    sub_10af4e4(&local_c0, &local_m38);
                }
                local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) + ((int32_t)x19)))));
                if (((local_m80) & 1) != 0) {
                    loc_10a6bc0:
                    operator_delete@plt(local_m70);
                }
                loc_10a6bc8:
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x26);
        }
        x26 = (int64_t)(local_38);
        x28 = (int64_t)(x25);
        if (((int32_t)(x26)) >= 1) {
            x20 = 0;
            loc_10a6be8: // loop header
            if (local_c8 != local_c0) {
                x1 = (int64_t)(local_d8);
                if (local_e0 != 0) {
                    auto call_132_1 = sub_1557fc0();
                    x0 = (int64_t)(call_132_1);
                } else {
                    local_m80 = 0;
                    local_m78 = (int64_t)((x1 - 1));
                    auto call_133_1 = sub_14ceebc();
                    auto call_133_2 = sub_5ccfd0(&local_m80, call_133_1, &local_m80);
                    x0 = (int64_t)(call_133_2);
                }
                x8 = (int64_t)(local_c0);
                x9 = (int64_t)(local_c8);
                x12 = (int64_t)((local_c8 - local_c0));
                if ((x9 - x8) == 0) {
                    x22 = 0;
                } else {
                    x10 = 0;
                    x11 = 0;
                    int64_t prev_x12_136 = x12;
                    x12 = (int64_t)((x8 + 8));
                    x13 = (int64_t)(((int64_t)(prev_x12_136) >> 4));
                    loc_10a6c48: // loop header
                    x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                    if (((int32_t)x0) >= ((int32_t)(x11))) {
                        x10 = (int64_t)((x10 + 1));
                        x12 = (int64_t)((x12 + 16));
                        if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a6c48;
                        x22 = 0;
                        goto loc_10a6c74;
                    }
                    x22 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                    loc_10a6c74:
                    x19 = 0;
                    x23 = 0;
                    do {
                        if (*(int64_t*)((char*)(x8) + x19) == x22) {
                            local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) - ((int32_t)(*(int32_t*)((char*)((x8 + x19)) + 0x8)))))));
                            x21 = (int64_t)((x8 + x19));
                            x24 = (int64_t)(((int64_t)((x9 - ((x8 + x19) + 16))) >> 4));
                            if ((x9 - (x21 + 16)) != 0) {
                                memmove@plt(x21);
                                x8 = (int64_t)(local_c0);
                            }
                            local_c8 = (int64_t)((x21 + (x24 << 4)));
                            x9 = (int64_t)((x21 + (x24 << 4)));
                        }
                        x19 = (int64_t)((x19 + 16));
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x8)) >> 4)));
                }
                x8 = (int64_t)(local_f8);
                x9 = (int64_t)(local_f0);
                x11 = (int64_t)((local_f8 - local_f0));
                x19 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                if ((x8 - x9) != 0) {
                    x9 = (int64_t)((x9 + 8));
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 4));
                    loc_10a6cf0: // loop header
                    if (*(int64_t*)((char*)(x9) - 0x8) == x22) goto loc_10a6d54;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                    if ((uint64_t)(x10) < (uint64_t)(x11)) goto loc_10a6cf0;
                }
                local_m80 = (int64_t)(x22);
                local_m78 = (int64_t)(((int32_t)x19));
                if ((uint64_t)(local_100) > (uint64_t)(x8)) {
                    *(__int128*)(x8) = *(__int128*)(&local_m80);
                    local_f8 = (int64_t)((local_f8 + 16));
                } else {
                    sub_10af4e4(&local_f0, &local_m80);
                }
                local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) + ((int32_t)x19)))));
                loc_10a6d6c:
                x20 = (int64_t)((((int32_t)x20) + 1));
                if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)x26))) goto loc_10a6be8;
            }
        }
        x8 = (int64_t)((local_c8 - local_c0));
        if (x8 != 0) {
            x20 = 0;
            x23 = (int64_t)(((int64_t)(x8) >> 4));
            loc_10a6d8c: // loop header
            x1 = (int64_t)(local_d8);
            if (local_e0 != 0) {
                auto call_160_1 = sub_1557fc0();
                x0 = (int64_t)(call_160_1);
            } else {
                local_m80 = 0;
                local_m78 = (int64_t)((x1 - 1));
                auto call_161_1 = sub_14ceebc();
                auto call_161_2 = sub_5ccfd0(&local_m80, call_161_1, &local_m80);
                x0 = (int64_t)(call_161_2);
            }
            x8 = (int64_t)(local_c0);
            x9 = (int64_t)(local_c8);
            x12 = (int64_t)((local_c8 - local_c0));
            if ((x9 - x8) != 0) {
                x10 = 0;
                x11 = 0;
                int64_t prev_x12_163 = x12;
                x12 = (int64_t)((x8 + 8));
                x13 = (int64_t)(((int64_t)(prev_x12_163) >> 4));
                loc_10a6dd8: // loop header
                x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                if (((int32_t)x0) >= ((int32_t)(x11))) {
                    x10 = (int64_t)((x10 + 1));
                    x12 = (int64_t)((x12 + 16));
                    if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a6dd8;
                    x21 = 0;
                    goto loc_10a6e04;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                loc_10a6e04:
                x19 = 0;
                x24 = 0;
                loc_10a6e0c: // loop header
                if (*(int64_t*)((char*)(x8) + x19) == x21) {
                    local_d8 = (int64_t)(((int32_t)((((int32_t)(local_d8)) - ((int32_t)(*(int32_t*)((char*)((x8 + x19)) + 0x8)))))));
                    x22 = (int64_t)((x8 + x19));
                    x25 = (int64_t)(((int64_t)((x9 - ((x8 + x19) + 16))) >> 4));
                    if ((x9 - (x22 + 16)) != 0) {
                        memmove@plt(x22);
                        x8 = (int64_t)(local_c0);
                    }
                    local_c8 = (int64_t)((x22 + (x25 << 4)));
                    x9 = (int64_t)((x22 + (x25 << 4)));
                }
                x19 = (int64_t)((x19 + 16));
                x24 = (int64_t)((x24 + 1));
                if ((uint64_t)(x24) < (uint64_t)(((int64_t)((x9 - x8)) >> 4))) goto loc_10a6e0c;
                if (x21 != 0) {
                    x21->vfunc_1();
                }
            }
            x20 = (int64_t)((x20 + 1));
            if ((uint64_t)(x23) > (uint64_t)(x20)) goto loc_10a6d8c;
        }
        local_38 = (int64_t)(local_f8);
        local_30 = (int64_t)(local_f0);
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c0));
        x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c8));
        if (x9 == x8) {
            x8 = (int64_t)(x9);
        } else {
            x19 = 0;
            loc_10a6eac: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x19 << 3)));
            if (x0 != 0) {
                x0->vfunc_1();
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c0));
                x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c8));
            }
            x19 = (int64_t)((x19 + 1));
            if ((uint64_t)(x19) < (uint64_t)(((int64_t)((x9 - x8)) >> 3))) goto loc_10a6eac;
        }
        *(int64_t*)((char*)(x28) + 0x1c8) = x8;
        auto call_183_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 272);
        auto v183_2 = ((((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) + 1));
        auto call_183_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -180);
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_5 = sub_152362c();
        auto call_183_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), 544);
        auto call_183_7 = sub_10a4bb0();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_9 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_11 = sub_152362c();
        auto v183_12 = (((int32_t)((((int32_t)(((int32_t)(call_183_3)))) + ((int32_t)(*(int32_t*)((char*)(x28) + 0x50)))))) - ((int32_t)(((int32_t)(call_183_5)))));
        local_m38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        local_m30 = (int64_t)(((int32_t)(((int32_t)(call_183_9)))));
        auto v183_13 = ((((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x28) + 0x4c))) + 1));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_15 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_17 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_19 = sub_152362c();
        auto v183_20 = (((int32_t)(((int32_t)(((int32_t)(v183_13))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_183_15)) >= 0) ? ((int32_t)(call_183_15)) : (((int32_t)(call_183_15)) + 1))))) >> 1));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_22 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_24 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_26 = sub_152362c();
        auto v183_27 = (((int32_t)(((int32_t)(call_183_6)))) + ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_29 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_31 = sub_152362c();
        local_m80 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        local_m78 = (int64_t)(((int32_t)(((int32_t)(call_183_29)))));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_33 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_35 = sub_152362c();
        auto v183_36 = (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) + ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        local_m70 = (int64_t)(((int32_t)(v183_36)));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_38 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_40 = sub_152362c();
        auto v183_41 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))) + (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) << 1));
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_43 = sub_1523624();
        sub_6a6788(g_data_0x2589fc8);
        auto call_183_45 = sub_152362c();
        auto v183_46 = (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) + (((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_183_6))))) / (int32_t)(((int32_t)(((int32_t)(call_183_7)))))))) << 1));
        auto v183_47 = (((int32_t)(v183_46)) + ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v183_2))) >> 1))) - ((int32_t)(((int32_t)(call_183_1))))))));
        auto call_183_48 = sub_10a4bb0();
        auto v183_49 = ((((int32_t)(call_183_48)) > ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4)))) ? ((int32_t)(((uint64_t)((local_f8 - local_f0)) >> 4))) : ((int32_t)(call_183_48)));
        x8 = (int64_t)(v183_49);
        x19 = (int64_t)(v183_13);
        x20 = (int64_t)(((((int32_t)(v183_49)) == 4) ? &local_m80 : &local_m38));
        if ((local_f8 - local_f0) != 0) {
            if (((int32_t)x8) > 0) {
                x21 = (int64_t)((x28 + 448));
                x23 = 0;
                x24 = (int64_t)(((int32_t)(x8)));
                loc_10a711c: // loop header
                x1 = (int64_t)(local_108);
                if (local_110 != 0) {
                    auto call_187_1 = sub_1557fc0();
                    x0 = (int64_t)(call_187_1);
                } else {
                    local_40 = 0;
                    local_48 = (int64_t)((x1 - 1));
                    auto call_188_1 = sub_14ceebc();
                    auto call_188_2 = sub_5ccfd0(&local_40, call_188_1, &local_40);
                    x0 = (int64_t)(call_188_2);
                }
                x8 = (int64_t)(local_f0);
                x9 = (int64_t)(local_f8);
                x12 = (int64_t)((local_f8 - local_f0));
                if ((x9 - x8) == 0) {
                    local_58 = 0;
                    x19 = 0;
                } else {
                    x10 = 0;
                    x11 = 0;
                    int64_t prev_x12_191 = x12;
                    x12 = (int64_t)((x8 + 8));
                    x13 = (int64_t)(((int64_t)(prev_x12_191) >> 4));
                    loc_10a7174: // loop header
                    x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                    if (((int32_t)x0) >= ((int32_t)(x11))) {
                        x10 = (int64_t)((x10 + 1));
                        x12 = (int64_t)((x12 + 16));
                        if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a7174;
                        x19 = 0;
                        goto loc_10a71a0;
                    }
                    x19 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                    loc_10a71a0:
                    x25 = 0;
                    x26 = 0;
                    loc_10a71ac: // loop header
                    if (*(int64_t*)((char*)(x8) + x25) == x19) {
                        local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) - ((int32_t)(*(int32_t*)((char*)((x8 + x25)) + 0x8)))))));
                        x22 = (int64_t)((x8 + x25));
                        x27 = (int64_t)(((int64_t)((x9 - ((x8 + x25) + 16))) >> 4));
                        if ((x9 - (x22 + 16)) != 0) {
                            memmove@plt(x22);
                            x8 = (int64_t)(local_f0);
                        }
                        local_f8 = (int64_t)((x22 + (x27 << 4)));
                        x9 = (int64_t)((x22 + (x27 << 4)));
                    }
                    x25 = (int64_t)((x25 + 16));
                    x26 = (int64_t)((x26 + 1));
                    if ((uint64_t)(x26) < (uint64_t)(((int64_t)((x9 - x8)) >> 4))) goto loc_10a71ac;
                }
                *(__int128*)((char*)(x19) + 0x20) = *(__int128*)((char*)(x20) + (x23 << 4));
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == 1) {
                    x22 = (int64_t)RtWeakPtr_Resolve((x19 + 16));
                    auto call_208_2 = sub_c6ec40(x22, 1, -1);
                    call_208_2->vfunc_46();
                    *(int64_t*)((char*)(x19) + 0x18) = call_208_2;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x1c8));
                if (x8 != *(int64_t*)((char*)(x28) + 0x1d0)) {
                    *(int64_t*)(x8) = x19;
                    *(int64_t*)((char*)(x28) + 0x1c8) = (*(int64_t*)((char*)(x28) + 0x1c8) + 8);
                } else {
                    sub_10af62c(x21, &local_58);
                }
                x23 = (int64_t)((x23 + 1));
                if (x23 < x24) goto loc_10a711c;
            }
        }
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x28) + 0x1c8) - *(int64_t*)((char*)(x28) + 0x1c0))) >> 3)) >= (uint64_t)(4)) {
            auto call_214_1 = sub_75c2b8();
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_214_2 = operator_new@plt(32);
            local_50 = (int64_t)(call_214_2);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_214_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
            *(__int128*)(call_214_2) = *(__int128*)("PurchasableDangerRoomCard");
            *(uint8_t*)((char*)(call_214_2) + 0x19) = 0;
            auto call_214_3 = sub_75c7c0(call_214_1, &local_40);
            x21 = (int64_t)(((int32_t)(call_214_3)));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)x21) & 1) != 0) {
                sub_8bf6fc();
                auto call_217_2 = sub_14543cc();
                if (((call_217_2) & 1) == 0) {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x1c8)) - 0x8)) + 0x36) = 1;
                }
            }
        }
        if (local_f8 != local_f0) {
            x20 = 0;
            loc_10a7380: // loop header
            x1 = (int64_t)(local_108);
            if (local_110 != 0) {
                auto call_222_1 = sub_1557fc0();
                x0 = (int64_t)(call_222_1);
            } else {
                local_40 = 0;
                local_48 = (int64_t)((x1 - 1));
                auto call_223_1 = sub_14ceebc();
                auto call_223_2 = sub_5ccfd0(&local_40, call_223_1, &local_40);
                x0 = (int64_t)(call_223_2);
            }
            x8 = (int64_t)(local_f0);
            x9 = (int64_t)(local_f8);
            x12 = (int64_t)((local_f8 - local_f0));
            if ((x9 - x8) == 0) {
                x8 = (int64_t)(x9);
            } else {
                x10 = 0;
                x11 = 0;
                int64_t prev_x12_226 = x12;
                x12 = (int64_t)((x8 + 8));
                x13 = (int64_t)(((int64_t)(prev_x12_226) >> 4));
                loc_10a73d4: // loop header
                x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                if (((int32_t)x0) >= ((int32_t)(x11))) {
                    x10 = (int64_t)((x10 + 1));
                    x12 = (int64_t)((x12 + 16));
                    if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10a73d4;
                    x21 = 0;
                    goto loc_10a7400;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x12) - 0x8));
                loc_10a7400:
                x19 = 0;
                x23 = 0;
                loc_10a7408: // loop header
                if (*(int64_t*)((char*)(x8) + x19) == x21) {
                    local_108 = (int64_t)(((int32_t)((((int32_t)(local_108)) - ((int32_t)(*(int32_t*)((char*)((x8 + x19)) + 0x8)))))));
                    x22 = (int64_t)((x8 + x19));
                    x24 = (int64_t)(((int64_t)((x9 - ((x8 + x19) + 16))) >> 4));
                    if ((x9 - (x22 + 16)) != 0) {
                        memmove@plt(x22);
                        x8 = (int64_t)(local_f0);
                    }
                    local_f8 = (int64_t)((x22 + (x24 << 4)));
                    x9 = (int64_t)((x22 + (x24 << 4)));
                }
                x19 = (int64_t)((x19 + 16));
                x23 = (int64_t)((x23 + 1));
                if ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x8)) >> 4))) goto loc_10a7408;
                if (x21 != 0) {
                    x21->vfunc_1();
                    x8 = (int64_t)(local_f0);
                    x9 = (int64_t)(local_f8);
                }
            }
            x20 = (int64_t)((x20 + 1));
            if ((uint64_t)(((int64_t)((x9 - x8)) >> 4)) > (uint64_t)(x20)) goto loc_10a7380;
        }
        sub_5ba964((x28 + 472), g_data_0x1c48058, 0);
        x8 = (int64_t)((local_38 - local_30));
        if (x8 != 0) {
            sub_10ae3c4(x28, ((uint64_t)(x8) >> 4));
        }
        *(int32_t*)((char*)(x28) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x110)));
        x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x110));
        if (((int32_t)(*(int32_t*)((char*)(x28) + 0x114))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(x28) + 0x114) = ((int32_t)x8);
            auto call_243_1 = sub_14a2020();
            sub_14a2044(call_243_1, local_20, *(int32_t*)((char*)(x28) + 0x110));
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_245_1 = operator_new@plt(232);
            sub_9ea554(call_245_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_246_1 = x0->vfunc_3();
        sub_12446c8(vcall_246_1, local_20, local_20);
        sub_10a5818(x28);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if (((int32_t)(local_e8)) != 0) {
            x0 = (int64_t)(local_e0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_e0 = 0;
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            local_c8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((int32_t)(local_118)) != 0) {
            x0 = (int64_t)(local_110);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_110 = 0;
        x0 = (int64_t)(local_f0);
        if (x0 != 0) {
            local_f8 = (int64_t)(x0);
            auto call_257_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_257_1);
        }
        return x0;
        loc_10a6034: // loop header
        local_108 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_108))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        loc_10a604c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
        x25 = (int64_t)((x25 + 1));
        if (x0 == 0) goto loc_10a6004;
        goto loc_10a6060;
        loc_10a6230:
        x23 = 0;
        loc_10a6234:
        RtWeakPtr_Reset_0x14d9154(&local_m80);
        RtWeakPtr_Reset_0x14d9154(&local_m38);
        x8 = (int64_t)((*(int64_t*)((char*)(x23) + 0x48) - *(int64_t*)((char*)(x23) + 0x40)));
        x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        if (x8 == 0) {
            x19 = 1;
        } else {
            auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            x20 = (int64_t)((local_28 + 1));
            x22 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x8));
            x23 = (int64_t)(v24_1);
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = 0;
            loc_10a6290: // loop header
            auto v25_1 = (((((int32_t)(*(uint8_t*)((x19 + (x28 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + (x28 * 24)))) >> 1) : *(int64_t*)((char*)((x19 + (x28 * 24))) + 0x8));
            x8 = (int64_t)((x19 + (x28 * 24)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x19 + (x28 * 24)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x19 + (x28 * 24))));
            if (v25_1 == x23) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x19 + (x28 * 24))) + 0x10) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? x20 : *(int64_t*)((char*)(x21) + 0x18)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x23 == 0) goto loc_10a632c;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    loc_10a62e4: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_10a6318;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_10a62e4;
                    goto loc_10a632c;
                }
                if (x23 == 0) goto loc_10a632c;
                auto call_33_1 = memcmp@plt(x0, x1, x23);
                if (((int32_t)(call_33_1)) == 0) goto loc_10a632c;
            }
            loc_10a6318:
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(x28) < (uint64_t)(x24)) goto loc_10a6290;
            x19 = 1;
            loc_10a6330:
            x22 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        }
        goto loc_10a6340;
        loc_10a632c:
        x19 = 0;
        goto loc_10a6330;
        loc_10a6650:
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6668;
        loc_10a672c:
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6744;
        loc_10a6820:
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6838;
        loc_10a69f0: // loop header
        local_d8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_d8))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        if (((local_m80) & 1) == 0) {
            goto loc_10a6bc8;
        }
        goto loc_10a6bc0;
        loc_10a6d54:
        local_108 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_108))))));
        *(int32_t*)(x9) = ((int32_t)x19);
        goto loc_10a6d6c;
        loc_10a75c8:
        throw_length_error_0x5ac64c(&local_m80);
        loc_10a75d0:
        throw_length_error_0x5ac64c(&local_60);
        // 0x10a5f50..0x10a78b8: 1626 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 359 basic blocks (53 unwind)
    }

    // helper @ 0x10a78b8 (2512 bytes, 628 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a78b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_80 = 0, local_88 = 0, local_8e = 0, local_90 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_90 = (int64_t)(call_0_2);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("PurchasableDangerRoomCard") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("PurchasableDangerRoomCard");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_80);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if ((((int32_t)x20) & 1) != 0) {
            std::string sso_80 = "UICoinBank";
            auto call_3_1 = sub_5beb44(&sso_80);
            x20 = (int64_t)(call_3_1);
            if (x20 != 0) {
                sub_5bfbbc(x20, 1);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 26;
        local_8e = 0;
        auto call_7_1 = sub_5beb44(&local_80);
        x20 = (int64_t)(call_7_1);
        x27 = (int64_t)(*(int64_t*)("UIPauseButton"));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd4))) == 0) {
            *(int32_t*)((char*)(arg0) + 0xd4) = 1;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_80);
        x20 = (int64_t)((arg0 + 576));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
            *(int64_t*)((char*)(arg0) + 0x248) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_90;
        *(__int128*)(x20) = *(__int128*)(&local_80);
        auto call_16_2 = operator_new@plt(712);
        sub_14a2f54("[", /* sret_x8= */ &local_80);
        sub_153bc90(&local_58, 1);
        auto call_16_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_16_2, 5, (arg0 + 184), &local_80, &local_58, call_16_5);
        *(int64_t*)((char*)(arg0) + 0x228) = call_16_2;
        x20 = (int64_t)((arg0 + 184));
        x21 = (int64_t)(call_16_2);
        x22 = 0x2575a10;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        }
        sub_637758(&local_80, g_data_0x258a1f8, 3);
        sub_637758(&local_58, g_data_0x258a220, 3);
        sub_12ba628(x21, &local_80, &local_58);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x228)))->vfunc_44(0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x228));
        sub_14d5980("%", *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x5c), /* sret_x8= */ &local_40);
        auto call_18_7 = operator_new@plt(712);
        sub_153bc90(&local_80, 1);
        auto call_18_9 = sub_78dc64(*(int64_t*)(x22));
        sub_12b9e5c(call_18_7, 6, x20, &local_40, &local_80, call_18_9);
        *(int64_t*)((char*)(arg0) + 0x230) = call_18_7;
        sub_637758(&local_80, g_data_0x258a1f8, 3);
        sub_637758(&local_58, g_data_0x258a220, 3);
        sub_12ba628(call_18_7, &local_80, &local_58);
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_15 = sub_1523624();
        auto call_18_16 = sub_6d0e88(*(int64_t*)(0x25a4618), -12.0f);
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_18 = sub_1523624();
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_20 = sub_152362c();
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_22 = sub_152362c();
        auto v18_23 = ((((int32_t)((((int32_t)(((int32_t)(call_18_20)))) - ((int32_t)(call_18_22))))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_18_20)))) - ((int32_t)(call_18_22))))) : (((int32_t)((((int32_t)(((int32_t)(call_18_20)))) - ((int32_t)(call_18_22))))) + 1));
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_25 = sub_1523624();
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_27 = sub_152362c();
        float fv18_28 = ((((float)((int32_t)(((int32_t)(((int32_t)(call_18_15))))))) - call_18_16) - ((float)((int32_t)(((int32_t)(((int32_t)(call_18_18))))))));
        local_58 = (int64_t)(((int32_t)(((int32_t)(fv18_28)))));
        sub_637758(&local_80, g_data_0x258a2c0, 1, fv18_28, ((float)((int32_t)(((int32_t)(((int32_t)(call_18_18))))))));
        sub_12ba664(*(int64_t*)((char*)(arg0) + 0x230), &local_80, &local_58);
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_32 = sub_1523624();
        sub_5d7904(g_data_0x258a2c0);
        auto call_18_34 = sub_1523624();
        auto call_18_35 = sub_6d0e88(*(int64_t*)(0x25a4618), -12.0f);
        auto call_18_36 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_5d7904(g_data_0x258a1f8);
        auto call_18_38 = sub_152362c();
        float fv18_39 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_18_32)))) - ((int32_t)(((int32_t)(call_18_34))))))))));
        local_30 = 0;
        sub_12ba960(*(int64_t*)((char*)(arg0) + 0x230), &local_30, ((fv18_39 - call_18_35) - ((float)((int32_t)(((int32_t)(((int32_t)(call_18_36)))))))), (fv18_39 - call_18_35));
        sub_12bae4c(*(int64_t*)((char*)(arg0) + 0x230), 1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x230)))->vfunc_44(0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x230));
        auto call_18_44 = operator_new@plt(208);
        sub_14cbe14(call_18_44);
        *(int64_t*)((char*)(call_18_44) + 0xc0) = 0;
        *(int64_t*)((char*)(call_18_44) + 0xc8) = 0;
        *(int64_t*)((char*)(call_18_44) + 0xb8) = 0;
        *(int64_t*)(call_18_44) = &vtable_DangerRoomSeedBank;
        *(int64_t*)((char*)(arg0) + 0x210) = call_18_44;
        sub_5d7904(g_data_0x258a298);
        auto call_18_47 = sub_152362c();
        Sexy_Widget_vfunc_52_0x14cc354(call_18_44, 0, 0, 0, ((int32_t)(call_18_47)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (*(int64_t*)((char*)(arg0) + 0x128) == x21) {
            loc_10a7db4: // loop header
            auto call_19_1 = operator_new@plt(528);
            sub_12bd3d0(call_19_1, (arg0 + 192));
            *(int64_t*)((char*)(arg0) + 0x218) = call_19_1;
            auto call_19_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
            sub_5d7904(g_data_0x258a298);
            auto call_19_5 = sub_152362c();
            auto call_19_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 102);
            auto call_19_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
            auto call_19_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 14);
            auto v19_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(((int32_t)(call_19_6))))))) + ((int32_t)(call_19_8)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x218)))->vfunc_52(((int32_t)(((int32_t)(call_19_7)))), v19_9, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_19_3))))), ((int32_t)(((int32_t)(call_19_5)))));
            sub_1692a6c(*(int64_t*)((char*)(arg0) + 0x218), 1);
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x218));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x218)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0x210));
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 26;
            local_8e = 0;
            auto call_19_14 = sub_5beb44(&local_80);
            x20 = (int64_t)(call_19_14);
            x21 = 0x2593760;
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4));
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (x20 != 0) {
                sub_5bd458(x20, /* sret_x8= */ &local_80);
                x22 = (int64_t)((((int32_t)(local_80)) - ((int32_t)(local_88))));
            }
            sso_80 = "UICoinBank";
            auto call_23_1 = sub_5beb44(&sso_80);
            x0 = (int64_t)(call_23_1);
            x20 = (int64_t)(call_23_1);
            if (x20 != 0) {
                float fv26_1 = ((*(float*)((char*)(arg0) + 0x278) * *(float*)((char*)(arg0) + 0x278)) + (*(float*)((char*)(arg0) + 0x27c) * *(float*)((char*)(arg0) + 0x27c)));
                nzcv = arm64_fcmp_nzcv(fv26_1, 0.1f); // 0x10a7f74
                if (fv26_1 < 0.1f) {
                    auto call_27_1 = sub_5bdc04(x20);
                    *(int64_t*)((char*)(arg0) + 0x278) = *(int64_t*)(call_27_1);
                    sub_5bd7b0(x20);
                    auto call_27_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffb);
                    auto vcall_27_4 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_72();
                    double fv27_5 = (((double)((int32_t)x22)) + (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x60)))))) * -1.5));
                    double fv27_6 = ((fv27_5 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x58))))))) + ((double)((int32_t)(((int32_t)(((int32_t)(call_27_3))))))));
                    float fv27_7 = ((float)((int32_t)(((int32_t)(((int32_t)((fv27_6 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(vcall_27_4) + 0x4))))))))))))));
                    auto call_27_8 = sub_5c1a08(x20, fv27_7, 0.0f, -1.5, ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x58)))))));
                    x0 = (int64_t)(call_27_8);
                }
            }
            if (((local_40) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        x22 = 0;
        x24 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x25 = -1;
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
            if (x20 == 0) {
                auto call_34_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
                *(int64_t*)((call_34_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_34_1;
                *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
                *(int64_t*)(call_34_1) = x24;
                *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
                *(int32_t*)((char*)(call_34_1) + 0x3c) = ((int32_t)x25);
                x20 = (int64_t)(call_34_1);
            }
            sub_1175f5c(*(int64_t*)((char*)(arg0) + 0x270), *(int32_t*)((char*)(x21) + (x22 << 2)), /* sret_x8= */ &local_80);
            auto call_35_2 = sub_5badac((x20 + 8), &local_80);
            x21 = (int64_t)(call_35_2);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
            sub_10a9414(*(int64_t*)((char*)(arg0) + 0x210), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x128) - x21)) >> 2)));
        goto loc_10a7db4;
        // 0x10a78b8..0x10a8288: 628 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 87 basic blocks (25 unwind)
    }

    // helper @ 0x10a8288 (3492 bytes, 873 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a8288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a8 = 0, local_1b0 = 0, local_1c0 = 0, local_1c8 = 0, local_1d8 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_m30 = 0, local_m38 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0x238) = call_0_1;
        auto call_0_3 = operator_new@plt(400);
        sub_d20810(call_0_3, call_0_1, arg0);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0x238), call_0_3);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 454);
        auto v0_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_6))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_6))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_0_6))))) + 1));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto v0_9 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_0_8))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_0_8))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_0_8))))) + 1));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 454);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v0_9))) >> 1))), ((int32_t)(((int32_t)(call_0_10)))), ((int32_t)(call_0_11)));
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe3))) != 0) {
            local_m80 = 0;
            local_m78 = 0;
            local_m70 = 0;
            sub_5b5b84(&local_m80, "[", 13);
            sub_10dce08(x21, 2, &local_m80, (arg0 + 184), 2);
        } else {
            local_m80 = 0;
            local_m78 = 0;
            local_m70 = 0;
            sub_5b5b84(&local_m80, "[", 30);
            sub_10dce08(x21, 2, &local_m80, (arg0 + 184), 2);
        }
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        x21 = (int64_t)((arg0 + 248));
        x23 = (int64_t)(&local_150);
        x24 = -1;
        x26 = 0x3ffffffffffffffe;
        x27 = 1;
        do {
            auto call_6_1 = sub_d6b99c(x21, (((int32_t)x24) + 1));
            x8 = (int64_t)(local_m78);
            x9 = (int64_t)(local_m70);
            x22 = (int64_t)(((int32_t)(call_6_1)));
            if (x8 == (x9 << 6)) {
                if (x8 < 0) goto loc_10a8cf0;
                if ((uint64_t)(x8) <= (uint64_t)(x26)) {
                    auto v9_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
                } else {
                }
                sub_5b25a8(&local_m80);
                x8 = (int64_t)(local_m78);
            }
            local_m78 = (int64_t)((x8 + 1));
            int64_t prev_x8_12 = x8;
            x8 = (int64_t)((x27 << ((x8 & 63) & 63)));
            x9 = (int64_t)(local_m80);
            x10 = (int64_t)(((uint64_t)(prev_x8_12) >> 6));
            if ((((int32_t)x22) & 1) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(4));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe3))) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_m98);
            x21 = (int64_t)((arg0 + 576));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) != 0) goto loc_10a8588;
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
            goto loc_10a8594;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x110));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x140));
        if (((int32_t)(x8)) == 1) {
            if (((int32_t)x9) == 0) {
                sub_14cf18c((arg0 + 248), /* sret_x8= */ &local_m98);
                sub_695840("[DANGER_ROOM_", &local_m98, /* sret_x8= */ &local_138);
                auto call_21_3 = sub_60fb50(&local_138, "_TITLE_WELCOME]", 15);
                local_160 = (int64_t)(*(int64_t*)((char*)(call_21_3) + 0x10));
                *(__int128*)(x23) = *(__int128*)(call_21_3);
                *(int64_t*)(call_21_3) = 0;
                *(int64_t*)((char*)(call_21_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_21_3) + 0x10) = 0;
                sub_14cfd1c(&local_150, /* sret_x8= */ &local_168);
                sub_14a2f54(((((local_168) & 1) == 0) ? (&local_168 | 4) : local_178), /* sret_x8= */ &local_180);
                x21 = (int64_t)((arg0 + 576));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) != 0) goto loc_10a88c4;
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
                goto loc_10a88d0;
            }
        }
        if (((int32_t)x9) >= 1) {
            if (((int32_t)x9) < ((int32_t)x8)) {
                auto call_41_1 = sub_947870(*(int64_t*)(0x2593760), 9);
                x21 = 0x2593760;
                if (((call_41_1) & 1) == 0) {
                    local_m98 = 0;
                    local_m90 = 0;
                    local_m88 = 0;
                    local_m98 = 38;
                    *(__int128*)((char*)(x23) + 0xa9) = *(__int128*)("DANGER_ROOM_SUCCESS");
                    *(int32_t*)((char*)(x23) + 0xb9) = 0x535345;
                    *(__int128*)(&local_m30) = simd_insert_u64(0.0, 0, g_data_0x10a902c);
                    local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xaf0), &local_m98, &local_m38);
                    *(__int128*)((char*)(x23) + 0xe0) = simd_insert_u64(0.0, 0, g_data_0x10a90b4);
                    local_m68 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xaf0), &local_m68);
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_50(1);
                    if (((local_m98) & 1) != 0) {
                        operator_delete@plt(local_m88);
                    }
                }
                local_180 = 0;
                local_188 = 0;
                local_190 = 0;
                sub_5b5b84(&local_180, "[", 34);
                sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x140), /* sret_x8= */ &local_168);
                sub_14a4c04(&local_180, "{", &local_168, /* sret_x8= */ &local_m98);
                x21 = (int64_t)((arg0 + 576));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) != 0) goto loc_10a8b9c;
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
                goto loc_10a8ba8;
            }
        }
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        sub_5b5b84(&local_180, "[", 31);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_168);
        sub_14a4c04(&local_180, "{", &local_168, /* sret_x8= */ &local_m98);
        x21 = (int64_t)((arg0 + 576));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x240))) & 1) == 0) {
            *(int32_t*)((char*)(x21) + 0x4) = 0;
            *(uint8_t*)(x21) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
            *(int64_t*)((char*)(arg0) + 0x248) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m88;
        *(__int128*)(x21) = *(__int128*)(&local_m98);
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        if (((local_180) & 1) != 0) {
            operator_delete@plt(local_190);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_60);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, g_data_0x1c48058, 0);
        sub_d216e8(x20, &local_60, &local_48, &local_m80, -1);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a2f54("[", /* sret_x8= */ &local_18);
        sub_d2185c(x20, &local_30, &local_18, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_d21a34(x20, *(uint8_t*)((char*)(arg0) + 0x118));
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        sub_5b5b84(&local_m98, "[", 26);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 1, &local_m98, (arg0 + 184), 1);
        goto loc_10a8698;
        loc_10a8588:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        loc_10a8594:
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m88;
        *(__int128*)(x21) = *(__int128*)(&local_m98);
        sub_14a2f54("[", /* sret_x8= */ &local_mb0);
        sub_14a2f54("[", /* sret_x8= */ &local_1c8);
        sub_d216e8(x20, &local_mb0, &local_1c8, &local_m80, *(int32_t*)((char*)(arg0) + 0x208));
        if (((local_1c8) & 1) != 0) {
            operator_delete@plt(local_1d8);
        }
        if (((local_mb0) & 1) != 0) {
            operator_delete@plt(local_ma0);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_1b0);
        sub_14a2f54("[", /* sret_x8= */ &local_198);
        sub_d2185c(x20, &local_1b0, &local_198, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
        if (((local_198) & 1) != 0) {
            operator_delete@plt(local_1a8);
        }
        if (((local_1b0) & 1) != 0) {
            operator_delete@plt(local_1c0);
        }
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        sub_5b5b84(&local_m98, "[", 29);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 0, &local_m98, (arg0 + 184), 0);
        loc_10a8698: // loop header
        if (((local_m98) & 1) != 0) {
            loc_10a86a0: // loop header
            operator_delete@plt(local_m88);
        }
        loc_10a86a8: // loop header
        sub_d21bd4(x20);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x238));
        sub_10a9264(arg0);
        x0 = (int64_t)(local_m80);
        if (x0 != 0) {
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        loc_10a88c4:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        loc_10a88d0:
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_190;
        *(__int128*)(x21) = *(__int128*)((char*)(x23) + 0x30);
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        if (((local_168) & 1) == 0) {
            if (((local_150) & 1) != 0) goto loc_10a8a34;
            loc_10a8904: // loop header
            if (((local_138) & 1) != 0) {
                loc_10a890c: // loop header
                operator_delete@plt(local_148);
            }
            loc_10a8914: // loop header
            sub_14a2f54("[", /* sret_x8= */ &local_120);
            local_108 = 0;
            local_118 = 0;
            sub_5b5b84(&local_108, g_data_0x1c48058, 0);
            sub_d216e8(x20, &local_120, &local_108, &local_m80, -1);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_120) & 1) != 0) {
                operator_delete@plt(local_130);
            }
            sub_14a2f54("[", /* sret_x8= */ &local_f0);
            sub_14a2f54("[", /* sret_x8= */ &local_d8);
            sub_d2185c(x20, &local_f0, &local_d8, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_180 = 0;
            local_188 = 0;
            local_190 = 0;
            sub_5b5b84(&local_180, "[", 26);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 0, &local_180, (arg0 + 184), 0);
            if (((local_180) & 1) == 0) goto loc_10a8698;
            operator_delete@plt(local_190);
            if (((local_m98) & 1) != 0) goto loc_10a86a0;
            goto loc_10a86a8;
        }
        operator_delete@plt(local_178);
        if (((local_150) & 1) == 0) goto loc_10a8904;
        loc_10a8a34:
        operator_delete@plt(local_160);
        if (((local_138) & 1) != 0) goto loc_10a890c;
        goto loc_10a8914;
        loc_10a8b9c:
        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x250)) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        loc_10a8ba8:
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_m88;
        *(__int128*)(x21) = *(__int128*)(&local_m98);
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        if (((local_180) & 1) != 0) {
            operator_delete@plt(local_190);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_c0);
        local_a8 = 0;
        local_b8 = 0;
        sub_5b5b84(&local_a8, g_data_0x1c48058, 0);
        sub_d216e8(x20, &local_c0, &local_a8, &local_m80, -1);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_90);
        sub_14a2f54("[", /* sret_x8= */ &local_78);
        sub_d2185c(x20, &local_90, &local_78, *(int32_t*)((char*)(arg0) + 0x114), *(uint8_t*)((char*)(arg0) + 0xe1));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sub_d21a34(x20, *(uint8_t*)((char*)(arg0) + 0x118));
        local_m98 = 0;
        local_m90 = 0;
        local_m88 = 0;
        sub_5b5b84(&local_m98, "[", 31);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0x238), 1, &local_m98, (arg0 + 184), 1);
        goto loc_10a8698;
        loc_10a8cf0:
        throw_length_error_0x5ac8b8(&local_m80);
        // 0x10a8288..0x10a902c: 873 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 199 basic blocks (43 unwind)
    }

    // helper @ 0x10a902c (136 bytes, 34 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a902c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        sub_12425fc(vcall_2_1, 9);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_50(0);
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        return vcall_2_3;
        // 0x10a902c..0x10a90b4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10a90b4 (432 bytes, 108 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a90b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) != 0) {
            *(int32_t*)((char*)(arg0) + 0xd4) = 0;
            if (((int32_t)x8) != 2) goto loc_10a91e4;
            *(int32_t*)((char*)(arg0) + 0xd4) = 14;
            sub_10dec24(*(int64_t*)((char*)(arg0) + 0x238), 0);
            x20 = (int64_t)TimeMgr::GetInstance();
            x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
            x9 = 0x3fc00000;
            goto loc_10a923c;
        }
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_8_1);
        }
        *(int32_t*)((char*)(arg0) + 0xdc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 12;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(0x3f19999a /* 0.6f */));
        sub_10dec24(*(int64_t*)((char*)(arg0) + 0x238), 0);
        loc_10a9240:
        return sub_11f9b98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), 1);
        loc_10a91e4:
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        if (x20 == 0) {
            auto call_11_1 = operator_new@plt(104);
            memset@plt(call_11_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_11_1;
            *(int64_t*)(call_11_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_11_1);
        }
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 15;
        x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
        x9 = 0x3f19999a; /* 0.6f */
        loc_10a923c:
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)x8);
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x9);
        goto loc_10a9240;
        // 0x10a90b4..0x10a9264: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x10a9264 (432 bytes, 108 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a9264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        sub_12a3de4(arg0);
        auto call_0_2 = sub_12a3fb0();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(712);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 80);
            auto call_1_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            sub_5d7904(g_data_0x258a310);
            auto call_1_5 = sub_1523624();
            sub_5d7904(g_data_0x258a310);
            auto call_1_7 = sub_152362c();
            local_30 = 0;
            local_58 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_1_2))))))));
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            auto call_1_9 = sub_5e7aa4(g_data_0x258a310);
            sub_12ba0f0(call_1_1, &local_58, 7, (arg0 + 184), 1, &local_30, call_1_9);
            *(int64_t*)((char*)(arg0) + 0x220) = call_1_1;
            x20 = (int64_t)(call_1_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            }
            sub_637758(&local_30, g_data_0x258a310, 1);
            sub_637758(&local_8, g_data_0x258a2e8, 1);
            sub_12ba628(x20, &local_30, &local_8);
            auto vcall_3_4 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x220));
            x0 = (int64_t)(vcall_3_4);
        }
        return x0;
        // 0x10a9264..0x10a9414: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x10a9414 (320 bytes, 80 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a9414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x23), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    return x0;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((x22 - x8)) >> 3)));
        }
        if (*(int64_t*)((char*)(arg0) + 0xc8) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(x22);
            RtWeakPtr_CopyAssign_0x14d920c(x22, arg1);
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
        } else {
            sub_95c740(arg0, arg1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        }
        auto call_7_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        sub_5d7904(g_data_0x258a158);
        auto call_7_3 = sub_1523624();
        sub_5d7904(g_data_0x258a158);
        auto call_7_5 = sub_1523624();
        auto v7_6 = (((int32_t)(call_7_5)) + (((int32_t)((((int32_t)(call_7_3)) + ((int32_t)(((int32_t)(call_7_1))))))) * ((int32_t)(((uint64_t)((x8 - *(int64_t*)((char*)(arg0) + 0xb8))) >> 3)))));
        return arg0->vfunc_52(0, 0, v7_6, *(int32_t*)((char*)(arg0) + 0x50));
        // 0x10a9414..0x10a9554: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10ae0d8 (748 bytes, 187 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(call_0_1) = &vtable_DangerRoomRewardCard;
        sub_10af42c((call_0_1 + 0x8));
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0x3f800000;
        *(uint8_t*)((char*)(call_0_1) + 0x36) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 0;
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x8));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0xb9))) != 0) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v10_1);
            if (x9 != 15) {
                if (x9 != 18) {
                    if (x9 != 19) goto loc_10ae304;
                    auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "powerupwizardfinger", 19);
                    x22 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if (((int32_t)(call_13_1)) == 0) goto loc_10ae340;
                    auto call_14_1 = memcmp@plt(x22, "powerupflamethrower", 19);
                    if (((int32_t)(call_14_1)) != 0) goto loc_10ae304;
                    *(int32_t*)(x21) = 14;
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x78));
                    goto loc_10ae30c;
                }
                auto call_16_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "powerupflickzombie", 18);
                if (((int32_t)(call_16_1)) != 0) goto loc_10ae304;
                *(int32_t*)(x21) = 12;
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x70));
                goto loc_10ae30c;
            }
            auto call_18_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "powerupsnowball", 15);
            if (((int32_t)(call_18_1)) == 0) goto loc_10ae354;
            loc_10ae304:
            *(int32_t*)(x21) = 0;
            x8 = 0;
            loc_10ae30c: // loop header
            *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x8);
        }
        return x19;
        loc_10ae340:
        *(int32_t*)(x21) = 11;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x6c));
        goto loc_10ae30c;
        loc_10ae354:
        *(int32_t*)(x21) = 13;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x74));
        goto loc_10ae30c;
        // 0x10ae0d8..0x10ae3c4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x10ae3c4 (904 bytes, 226 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = *(int64_t*)((char*)(arg0) + 0x258);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0x1c8) == x8) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 180);
            sub_6a6788(g_data_0x2589fc8);
            auto call_1_3 = sub_152362c();
            auto v1_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_1))))) - ((int32_t)(call_1_3)));
            x23 = (int64_t)(v1_4);
        } else {
            x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x24));
        }
        sub_6a6788(g_data_0x2589fa0);
        auto call_3_2 = sub_152362c();
        auto call_3_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
        auto call_3_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -320);
        x0 = (int64_t)(call_3_4);
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        x22 = (int64_t)(((int32_t)(call_3_2)));
        x24 = (int64_t)(((((int32_t)x20) < 15) ? ((int32_t)x20) : 15));
        x27 = (int64_t)(((int32_t)(call_3_3)));
        if (((int32_t)x20) >= 1) {
            local_8 = (int64_t)((arg0 + 600));
            float fv4_1 = ((((float)((int32_t)x24)) + -1.0f) * fminf((115.0f / (((float)((int32_t)x24)) + -1.0f)), 30.0f));
            float fv4_2 = ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(((((int32_t)x21) >= 0) ? ((int32_t)x21) : (((int32_t)x21) + 1))))) >> 1))))));
            *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)x0) + ((int32_t)x23)))))));
            x21 = (int64_t)(((int32_t)((((float)((int32_t)x22)) * 0.6f))));
            x22 = 0xd20d20d20d20d21;
            x23 = 0xefc60000;
            x25 = 0;
            x26 = 624;
            x27 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)x27) >= 0) ? ((int32_t)x27) : (((int32_t)x27) + 1))))) >> 1));
            s10 = (float)(2.3283064e-10f);
            s11 = (float)(3.1415927f);
            s12 = (float)(180.0f);
            s13 = (float)(fv4_2);
            s14 = (float)(((fv4_1 * -0.5f) + 360.0f));
            s15 = (float)(fminf((115.0f / (((float)((int32_t)x24)) + -1.0f)), 30.0f));
            do {
                auto call_5_1 = sub_14ceebc((s15 * ((float)((int32_t)x25))));
                auto v5_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x22)) >> 64));
                auto v5_3 = *(int64_t*)((char*)(call_5_1) + (((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1) - (((uint64_t)(v5_2) >> 1) * x26)) << 3));
                auto v5_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x22)) >> 64));
                auto v5_5 = *(int64_t*)((char*)(call_5_1) + (((*(int64_t*)((char*)(call_5_1) + 0x1380) + 397) - (((uint64_t)(v5_4) >> 1) * x26)) << 3));
                auto v5_6 = ((v5_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_3)) & 1)))) & 0x9908b0df) ^ v5_5) ^ ((uint64_t)(v5_6) >> 1));
                *(int64_t*)((char*)(call_5_1) + 0x1380) = ((*(int64_t*)((char*)(call_5_1) + 0x1380) + 1) - (((uint64_t)(v5_2) >> 1) * x26));
                local_18 = 0;
                auto v5_7 = (((uint64_t)(*(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v5_8 = (0x9d2c5680 & ((v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3))) << 7));
                auto v5_9 = (x23 & ((v5_8 ^ (v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)))) << 15));
                auto v5_10 = (v5_9 ^ (v5_8 ^ (v5_7 ^ *(int64_t*)((char*)(call_5_1) + (*(int64_t*)((char*)(call_5_1) + 0x1380) << 3)))));
                double fv5_11 = (((double)((((((float)((uint64_t)((v5_10 ^ ((uint64_t)(v5_10) >> 18))))) * s10) * 5.0f) + 0.0f))) + -2.5);
                auto call_5_12 = sub_14ceebc((fv5_11 + ((double)((s14 + (s15 * ((float)((int32_t)x25))))))), fv5_11, -2.5);
                auto call_5_13 = sub_5ccfd0(&local_18, call_5_12, &local_18);
                float fv5_14 = ((((float)((fv5_11 + ((double)((s14 + (s15 * ((float)((int32_t)x25))))))))) * s11) / s12);
                auto call_5_15 = sinf@plt(fv5_14);
                float fv5_16 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_5_13)) - ((int32_t)x27)))) + ((int32_t)x21)))))));
                auto call_5_17 = cosf@plt(fv5_14);
                *(float*)(&local_28) = fv5_14;
                *(float*)(&local_2c) = fv5_14;
                *(float*)(&local_20) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_15 * fv5_16) + s13))))))));
                *(float*)(&local_24) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_17 * fv5_16) + *(float*)(&local_14)))))))));
                *(float*)(&local_18) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_15 * fv5_16) + s13))))))));
                *(float*)(&local_1c) = ((float)((int32_t)(((int32_t)(((int32_t)(((call_5_17 * fv5_16) + *(float*)(&local_14)))))))));
                *(double*)(&local_30) = simd_splat_imm(0xffffffff00000000);
                x0 = (int64_t)(call_5_17);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x268)) {
                    *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_28);
                    *(__int128*)(x8) = *(__int128*)(&local_18);
                    *(int64_t*)((char*)(arg0) + 0x260) = (*(int64_t*)((char*)(arg0) + 0x260) + 32);
                } else {
                    auto call_7_1 = sub_10af770(local_8, &local_18);
                    x0 = (int64_t)(call_7_1);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x24));
        }
        return x0;
        // 0x10ae3c4..0x10ae74c: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ae74c (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae74c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xd0))) != 0) {
            return x0;
        }
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xdc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 9;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(0x3f19999a /* 0.6f */));
        return sub_11f9b98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), 1);
        // 0x10ae74c..0x10ae808: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10ae808 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10ae808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        *(double*)((char*)(arg0) + 0xd8) = simd_splat_gpr(0x7f7fffff);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xd4) = 11;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(0x3f19999a /* 0.6f */));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_2_1 = sub_11f92d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x10ae808..0x10ae8f0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10af42c (156 bytes, 39 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        *(int32_t*)(arg0) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 8), sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x10af42c..0x10af4c8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10af4c8 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af4c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10af4c8..0x10af4e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10af4e4 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_10af608;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_10af590;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_10af590:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10af59c: // loop header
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
        loc_10af608:
        x23 = 0;
        goto loc_10af59c;
        // 0x10af4e4..0x10af62c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10af62c (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_10af74c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_10af6d8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_10af6d8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10af6e4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_10af74c:
        x23 = 0;
        goto loc_10af6e4;
        // 0x10af62c..0x10af770: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10af770 (336 bytes, 84 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10af770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x25 == 0) goto loc_10af89c;
                if (((uint64_t)(x25) >> 59) == 0) goto loc_10af81c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x7ffffffffffffff;
            loc_10af81c:
            auto call_6_1 = operator_new@plt((x25 << 5));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_10af828: // loop header
            *(__int128*)((char*)((x23 + (x24 << 5))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(__int128*)((x23 + (x24 << 5))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 5)));
            x24 = (int64_t)(((x23 + (x24 << 5)) + 32));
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
        loc_10af89c:
        x23 = 0;
        goto loc_10af828;
        // 0x10af770..0x10af8c0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10cc5b8 (316 bytes, 79 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x11 = (int64_t)(v1_1);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
                x12 = 0x100000000;
                x13 = (int64_t)(x8);
                loc_10cc648: // loop header
                if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + x12));
                    x10 = (int64_t)((x10 + 1));
                    x13 = (int64_t)((x13 + 48));
                    if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc648;
                    goto loc_10cc698;
                }
                if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8))) != 0) {
                        auto call_8_1 = sub_10cc8b0();
                        x19 = (int64_t)((((int32_t)(call_8_1)) ^ 1));
                        if (((local_0) & 1) != 0) goto loc_10cc6a4;
                        goto loc_10cc6ac;
                    }
                }
            }
        }
        loc_10cc698:
        x19 = 0;
        loc_10cc6ac:
        return (((int32_t)x19) & 1);
        // 0x10cc5b8..0x10cc6f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10cc6f4 (160 bytes, 40 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_10cc794(call_0_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_10cc5b8(arg0, ((int32_t)(((int32_t)(call_0_3)))));
        x0 = (int64_t)(call_0_5);
        return (((int32_t)x0) & 1);
        // 0x10cc6f4..0x10cc794: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10cc794 (156 bytes, 39 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_1182bfc(call_0_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_4)));
        return ((int32_t)x19);
        // 0x10cc794..0x10cc830: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10cc8b0 (372 bytes, 93 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 984));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_10cc94c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_10cc94c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_4_1);
                goto loc_10cc950;
            }
            x19 = 0;
            loc_10cc9c0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return ((int32_t)x19);
        loc_10cc94c:
        x19 = 0;
        loc_10cc950:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c2))) != 0));
        }
        goto loc_10cc9c0;
        // 0x10cc8b0..0x10cca24: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x10ccfc8 (124 bytes, 31 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccfc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x12 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(x0) + 0x20))) != 0) {
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int64_t)(x12) >> 4) * 0xaaaaaaaaaaaaaaab));
            x13 = 0x100000000;
            x14 = (int64_t)(x9);
            loc_10ccff8: // loop header
            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x1)) {
                x10 = (int64_t)((x10 + x13));
                x11 = (int64_t)((x11 + 1));
                x14 = (int64_t)((x14 + 48));
                if ((uint64_t)(x12) > (uint64_t)(x11)) goto loc_10ccff8;
                goto loc_10cd038;
            }
            if ((((int32_t)x11) & (1ULL << 31)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x9 + (((int64_t)(x10) >> 32) * 48))) + 0x8))) != 0) {
                    return sub_10cd044();
                }
            }
        }
        loc_10cd038:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        // 0x10ccfc8..0x10cd044: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10cd044 (356 bytes, 89 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x21 + 0x48));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10cd100;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_10cd15c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_10cd15c:
        return x0;
        loc_10cd100:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10cd148;
                goto loc_10cd158;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_10cd148:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_10cd158:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10cd15c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10cd044..0x10cd1a8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x10cd388 (124 bytes, 31 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x12 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(x0) + 0x20))) != 0) {
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int64_t)(x12) >> 4) * 0xaaaaaaaaaaaaaaab));
            x13 = 0x100000000;
            x14 = (int64_t)(x9);
            loc_10cd3b8: // loop header
            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x1)) {
                x10 = (int64_t)((x10 + x13));
                x11 = (int64_t)((x11 + 1));
                x14 = (int64_t)((x14 + 48));
                if ((uint64_t)(x12) > (uint64_t)(x11)) goto loc_10cd3b8;
                goto loc_10cd3f8;
            }
            if ((((int32_t)x11) & (1ULL << 31)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x9 + (((int64_t)(x10) >> 32) * 48))) + 0x8))) != 0) {
                    return sub_10cd404();
                }
            }
        }
        loc_10cd3f8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        // 0x10cd388..0x10cd404: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10cd404 (356 bytes, 89 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x21 + 0x30));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10cd4c0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_10cd51c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_10cd51c:
        return x0;
        loc_10cd4c0:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10cd508;
                goto loc_10cd518;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_10cd508:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_10cd518:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10cd51c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10cd404..0x10cd568: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x10dec24 (20 bytes, 5 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44((((int32_t)(arg1)) & 1));
        // 0x10dec24..0x10dec38: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ebc90 (272 bytes, 68 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x7c) = 0;
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebc90..0x10ebda0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebda0 (272 bytes, 68 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x84) = 0;
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebda0..0x10ebeb0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebff8 (748 bytes, 187 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_10ec170;
            x2 = (int64_t)((x8 - (arg1 + 16)));
            x9 = (int64_t)((x8 - 16));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x9 = (int64_t)((x9 + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 4) << 4)), arg1);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 16) : arg2));
            }
            *(__int128*)(arg1) = *(__int128*)(x21);
            goto loc_10ec238;
        }
        x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + 1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(0x7ffffffffffffff)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_10ec188;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_10ec124;
                auto call_14_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_10ec124:
            auto call_16_1 = operator_new@plt((x25 << 4));
            x23 = (int64_t)(call_16_1);
            loc_10ec130: // loop header
            bool cond_17 = (((int64_t)((arg1 - x22)) >> 4) != x25);
            x8 = (int64_t)(((int64_t)((arg1 - x22)) >> 4));
            x9 = (int64_t)((arg1 - x22));
            x24 = (int64_t)((x23 + (((int64_t)((arg1 - x22)) >> 4) << 4)));
            x25 = (int64_t)((x23 + (x25 << 4)));
            if (!cond_17) {
                if (x9 >= 1) {
                    x24 = (int64_t)((x24 - (((((x8 + 1) < 0) ? (x8 + 2) : (x8 + 1)) << 3) & 0xfffffffffffffff0)));
                } else {
                    x25 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
                    if (x25 != 0) {
                        if (((uint64_t)(x25) >> 60) != 0) goto loc_10ec25c;
                        auto call_24_1 = operator_new@plt((x25 << 4));
                        x0 = (int64_t)(call_24_1);
                        goto loc_10ec1b8;
                    }
                    x0 = 0;
                    loc_10ec1b8:
                    x24 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 4)));
                    x25 = (int64_t)((x0 + (x25 << 4)));
                    if (x23 != 0) {
                        operator_delete@plt(x23);
                        x22 = (int64_t)(*(int64_t*)(arg0));
                    }
                }
            }
            *(__int128*)(x24) = *(__int128*)(arg2);
            x21 = (int64_t)((x24 + 16));
            x23 = (int64_t)((x24 - (arg1 - x22)));
            if ((arg1 - x22) >= 1) {
                memcpy@plt(x23, x22);
            }
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if (x22 >= 1) {
                memcpy@plt(x21, arg1, x22);
                x21 = (int64_t)((x21 + x22));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(x24);
            loc_10ec238:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10ec170:
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        goto loc_10ec238;
        loc_10ec188:
        x23 = 0;
        goto loc_10ec130;
        loc_10ec25c:
        auto call_37_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_37_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_37_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x10ebff8..0x10ec2e4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x10ecab0 (376 bytes, 94 instructions, role=helper_d5, classCallers=27)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ecab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_10ecc0c;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_10ecb84;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_10ecc04;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_10ecb88;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_10ecbec:
        return x0;
        loc_10ecb84:
        x26 = 0xfffffffffffffff;
        loc_10ecb88:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_10ecb94: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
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
        goto loc_10ecbec;
        loc_10ecc04:
        x23 = 0;
        goto loc_10ecb94;
        loc_10ecc0c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10ecab0..0x10ecc28: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1136f20 (160 bytes, 40 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1136f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_1404f90(*(int32_t*)((char*)(call_0_1) + 0x134));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_3_2 = sub_1242c8c();
            return ((((int32_t)(call_3_2)) < ((int32_t)x19)) ? ((int32_t)(call_3_2)) : ((int32_t)x19));
        }
        return sub_a50220(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
        // 0x1136f20..0x1136fc0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1137528 (36 bytes, 9 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1137528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_1404f90(*(int32_t*)((char*)(call_0_1) + 0x134));
        return (((int32_t)(call_0_2)) == 0);
        // 0x1137528..0x113754c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a273c (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a273c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c6cd8c(x19, -1, -1, 0);
        x0 = (int64_t)(*(int32_t*)((char*)(call_4_2) + 0x118));
        return x0;
        // 0x11a273c..0x11a280c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11bf088 (440 bytes, 110 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf0b8: // loop header
            return x0;
        }
        x22 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + (x22 << 7))) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)((char*)(x8) + (x22 << 7)))));
                sub_14ea0e8(&local_18, call_5_2, (call_5_2 + 248));
                loc_11bf114: // loop header
                auto call_6_1 = sub_14ea3cc(&local_18);
                if (((call_6_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        sub_8aeb28(x20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_14ea3b0(&local_18);
                    goto loc_11bf114;
                }
                auto call_14_1 = sub_14ea1fc(&local_18);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 7)) > (uint64_t)(x22));
        goto loc_11bf0b8;
        // 0x11bf088..0x11bf240: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x11bf318 (936 bytes, 234 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf354: // loop header
            return x0;
        }
        x21 = (int64_t)((&local_10 | 1));
        x27 = 0;
        do {
            x20 = (int64_t)((x28 + (x27 << 7)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)(x20))));
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)(*(int32_t*)(x20))));
                    sub_14ea0e8(&local_48, call_6_2, (call_6_2 + 248));
                    loc_11bf3ec: // loop header
                    auto call_7_1 = sub_14ea3cc(&local_48);
                    if (((call_7_1) & 1) != 0) {
                        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_28, /* sret_x8= */ &local_10);
                        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_8_1);
                        if (((call_8_4) & 1) == 0) {
                            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                            x0 = (int64_t)(call_9_2);
                            if (x0 != 0) {
                                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_10_1);
                                goto loc_11bf454;
                            }
                        }
                        x22 = 0;
                        loc_11bf454:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        if (x22 != 0) {
                            auto vcall_13_1 = x22->vfunc_0();
                            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                        } else {
                            x23 = (int64_t)("##NULLPTR##");
                        }
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_15_1 = strlen@plt(x23);
                        x22 = (int64_t)(call_15_1);
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11bf600;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x21);
                            if (x22 != 0) goto loc_11bf4e0;
                            goto loc_11bf4f0;
                        }
                        auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_19_1);
                        loc_11bf4e0:
                        memcpy@plt(x24, x23, x22);
                        loc_11bf4f0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                            sub_60fb50(&local_30, ", ", 2);
                        }
                        sub_60fb50(&local_30, ((((local_10) & 1) == 0) ? x21 : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        sub_14ea3b0(&local_48);
                        goto loc_11bf3ec;
                    }
                    sub_14ea1fc(&local_48);
                    auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_26_2, ((int32_t)(*(int32_t*)(x20))));
                    x8 = (int64_t)((x28 + (x27 << 7)));
                    x9 = (int64_t)(((x28 + (x27 << 7)) + 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("PVZDB::VerifyGameObjectTablesAreEmpty failed! There are %d object(s) (%s) remaining in table %d (%s)!", /* sret_x8= */ &local_48);
                    auto call_29_2 = sub_1687d10(&local_48);
                    x0 = (int64_t)(call_29_2);
                    if (((local_48) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_58);
                        x0 = (int64_t)(call_30_1);
                    }
                    if (((local_30) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_32_1);
                    }
                }
            }
            x27 = (int64_t)((x27 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x28)) >> 7)) > (uint64_t)(x27));
        goto loc_11bf354;
        loc_11bf600:
        throw_length_error_0x5ac64c(&local_10);
        // 0x11bf318..0x11bf6c0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // helper @ 0x11f92d0 (36 bytes, 9 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f92d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 388)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((arg0 + 376)) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x11f92d0..0x11f92f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f9b98 (12 bytes, 3 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1d4) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x11f9b98..0x11f9ba4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1227ff0 (380 bytes, 95 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c1))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (arg0 + 416));
            x0 = (int64_t)(call_1_2);
        } else {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x20 = (int64_t)(call_3_1);
            }
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            auto call_4_1 = sub_5badac((x20 + 8), sp);
            x21 = (int64_t)(call_4_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
                x0 = (int64_t)(call_5_2);
            } else {
                auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_6_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x1227ff0..0x122816c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1228b38 (12 bytes, 3 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1e4) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1228b38..0x1228b44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12363a4 (388 bytes, 97 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12363a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x9 = (int64_t)(x20);
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x24)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_12364f4;
                }
                x9 = (int64_t)((x9 + 12));
            } while (x8 != x9);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x21);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 12);
        } else {
            x8 = (int64_t)(((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x25 = (int64_t)((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab));
            x26 = 0x1555555555555555;
            if ((uint64_t)(x8) > (uint64_t)(x26)) goto loc_1236520;
            x9 = (int64_t)((((int64_t)((x9 - x20)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1236518;
            }
            auto call_10_1 = operator_new@plt(((x26 + (x26 << 1)) << 2));
            x0 = (int64_t)(call_10_1);
            loc_1236484: // loop header
            auto v11_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v11_2 = (v11_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 12))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x8) = ((int32_t)x21);
            x21 = (int64_t)(((x0 + (x25 * 12)) + (v11_2 * 12)));
            x23 = (int64_t)(((x0 + (x25 * 12)) + 12));
            x25 = (int64_t)((x0 + (x26 * 12)));
            if (x22 >= 1) {
                auto call_12_1 = memcpy@plt(x21, x20, x22);
                x0 = (int64_t)(call_12_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        loc_1236500:
        return x0;
        loc_12364f4:
        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) + ((int32_t)x23))));
        goto loc_1236500;
        loc_1236518:
        x0 = 0;
        goto loc_1236484;
        loc_1236520:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12363a4..0x1236528: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1236b68 (84 bytes, 21 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(arg0) + 0x8) - x0) == 0) {
            return 0;
        }
        x8 = 0;
        x9 = (int64_t)((((int64_t)(x9) >> 2) * 0xaaaaaaaaaaaaaaab));
        loc_1236b94: // loop header
        if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x1)) {
            x0 = (int64_t)((x0 + 12));
            x8 = (int64_t)((x8 + 1));
            if ((uint64_t)(x9) > (uint64_t)(x8)) goto loc_1236b94;
            return 0;
        }
        return x0;
        // 0x1236b68..0x1236bbc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1242c8c (16 bytes, 4 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188))) >> 2);
        // 0x1242c8c..0x1242c9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1244094 (184 bytes, 46 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x278)) {
            loc_12440b8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_12440b8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x278) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1244094..0x124414c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12446c8 (268 bytes, 67 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12446c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = 0;
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x24 = (int64_t)((((int64_t)(x9) >> 3) * 0x4ec4ec4ec4ec4ec5));
            x25 = (int64_t)(v1_1);
            x26 = (int64_t)((x8 + 16));
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x10));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x26 - 15));
                    x27 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)(x26));
                    x27 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x27)) ? x25 : x27) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x23);
                    if (((int32_t)(call_6_1)) != 0) goto loc_1244770;
                }
                if (x27 == x25) goto loc_12447a8;
                loc_1244770:
                x22 = (int64_t)((x22 + 1));
                x26 = (int64_t)((x26 + 104));
            } while ((uint64_t)(x24) > (uint64_t)(x22));
        }
        do {
            return sub_1244920(arg0, arg1, arg2);
            loc_12447a8:
        } while ((((int32_t)x22) & (1ULL << 31)) != 0);
        return sub_12447d4(arg0, ((int32_t)x22), arg2);
        // 0x12446c8..0x12447d4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x12447d4 (332 bytes, 83 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12447d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x238) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(104))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            *(int32_t*)((char*)((x22 + (x21 * 104))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x20)));
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x18) = *(int64_t*)((char*)(arg2) + 0x18);
            sub_7c3464(((x22 + (x21 * 104)) + 40), *(int64_t*)((char*)(arg2) + 0x28), *(int64_t*)((char*)(arg2) + 0x30));
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x46) = *(int64_t*)((char*)(arg2) + 0x46);
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x40) = *(int64_t*)((char*)(arg2) + 0x40);
            sub_9f560c(((x22 + (x21 * 104)) + 80), *(int64_t*)((char*)(arg2) + 0x50), *(int64_t*)((char*)(arg2) + 0x58));
        } else {
            *(int32_t*)((char*)((x22 + (x21 * 104))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x20)));
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x18) = *(int64_t*)((char*)(arg2) + 0x18);
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x40) = *(int64_t*)((char*)(arg2) + 0x40);
            *(int64_t*)((char*)((x22 + (x21 * 104))) + 0x46) = *(int64_t*)((char*)(arg2) + 0x46);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x20);
        *(int64_t*)((char*)((x19 + (x21 * 104))) + 0x40) = call_5_1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12447d4..0x1244920: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1244920 (544 bytes, 136 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_50 = 0, local_58 = 0;
        sub_8200bc(sp, arg2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (sp != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b214(x20);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x248)) {
            sub_8200bc(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x240) = (*(int64_t*)((char*)(arg0) + 0x240) + 104);
        } else {
            sub_1254870((arg0 + 568), sp);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_8_1 = operator_new@plt(232);
            sub_9ea554(call_8_1);
        }
        sub_9ebcec();
        if (x19 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x19 != x8);
                x0 = (int64_t)(local_50);
                goto loc_1244a5c;
            }
            x0 = (int64_t)(x19);
            loc_1244a5c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x1244920..0x1244b40: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x12ba0f0 (284 bytes, 71 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_8 = 0;
        sub_153bc90(&local_30, 1);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(arg0, ((int32_t)(((int32_t)(arg2)))), arg3, arg5, &local_30, call_0_2);
        auto vcall_0_4 = arg0->vfunc_53(arg1);
        *(int32_t*)((char*)(arg0) + 0x2c4) = ((int32_t)(((int32_t)(arg4))));
        x0 = (int64_t)(vcall_0_4);
        if (((int32_t)(((int32_t)(arg4)))) == 1) {
            sub_637758(&local_30, g_data_0x258f9b0, 3);
            sub_637758(&local_8, g_data_0x258f9d8, 3);
            auto call_1_3 = sub_12ba3f0(arg0, &local_30, &local_8, arg6);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x12ba0f0..0x12ba20c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ba3f0 (320 bytes, 80 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)((char*)(arg2) + 0x10);
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(arg2);
        if (arg3 != 0) {
            auto call_1_1 = sub_1523624(arg3);
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_1_1))))) + 1));
            auto call_1_3 = sub_152362c(arg3);
            auto v1_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_1_3))))) + 1));
            sub_63773c(&local_10, arg3, 1);
            auto call_1_6 = sub_1523624(arg3);
            auto call_1_7 = sub_152362c(arg3);
            sub_12ba664(arg0, &local_10, sp);
        }
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0x289) = 0;
        sub_12baec0(arg0);
        sub_5afa28((arg0 + 656), "Play_UI_Button_Click_Press", 26);
        auto call_2_3 = sub_5afa28((arg0 + 680), "Play_UI_Button_Click_Release", 28);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x12ba3f0..0x12ba530: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12baa08 (76 bytes, 19 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)((char*)(arg2) + 0x10);
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x2c0) = ((int32_t)((((int32_t)(arg4)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(arg2);
        return;
        // 0x12baa08..0x12baa54: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x178));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x289))) != 0) goto loc_12baef8;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c2))) == 0) goto loc_12baf20;
            loc_12baef8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12baf34;
            goto loc_12baf24;
        }
        return x0;
        loc_12baf20:
        loc_12baf24: // loop header
        return ((auto(*)(...))(x3))(x0, 0);
        loc_12baf34:
        local_8 = (int64_t)(x3);
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        x19 = (int64_t)(x0);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        x0 = (int64_t)(x19);
        x3 = (int64_t)(local_8);
        goto loc_12baf24;
        // 0x12baec0..0x12baf9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x135ba48 (12 bytes, 3 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_166ddcc(((int32_t)(arg1)), arg2);
        // 0x135ba48..0x135ba54: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e20c8 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e20c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "D");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_8 = (int64_t)(call_2_6);
        sub_11bedc4(x20, 10, sp, /* sret_x8= */ &local_10);
        auto call_2_8 = sub_14d8788();
        sub_14d89ec(call_2_8, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_2_12 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_2_12);
        return x0;
        // 0x13e20c8..0x13e2260: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13e2510 (76 bytes, 19 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e2510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (call_0_1 + 128));
        return call_0_3;
        // 0x13e2510..0x13e255c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1404f90 (96 bytes, 24 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorSeedSlotCountModule_getRtClass_0x6f40e0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f4228(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f4228(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1404f90..0x1404ff0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x1454390 (24 bytes, 6 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x14);
        // 0x1454390..0x14543a8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14543a8 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14543a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x14) = ((int32_t)(((int32_t)(arg1))));
        return call_0_1;
        // 0x14543a8..0x14543cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14543cc (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14543cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(uint8_t*)((char*)(call_0_1) + 0x12d);
        // 0x14543cc..0x14543e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454458 (72 bytes, 18 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)((call_0_1 + 24));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        return sub_1453978();
        // 0x1454458..0x14544a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14562a4 (120 bytes, 30 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14562a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x110));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x19) + 0x110) != x8) {
            loc_14562cc: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x21)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_14562cc;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(x19) + 0x118) = (x20 + (x21 << 2));
        }
        return sub_1453978();
        // 0x14562a4..0x145631c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1456a30 (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return (call_0_1 + 616);
        // 0x1456a30..0x1456a48: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456a48 (216 bytes, 54 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1453a98();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x268));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x270));
        if (x22 != x21) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x19 == 0) {
                            loc_1456b08:
                            return (x22 != x21);
                        }
                        x8 = (int64_t)((x21 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x20);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1456afc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1456b08;
                    }
                    if (x19 == 0) goto loc_1456b08;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1456b08;
                }
                loc_1456afc:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        goto loc_1456b08;
        // 0x1456a48..0x1456b20: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d3, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d6, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1480f54 (568 bytes, 142 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480704();
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_14819d4(x21, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x40) - *(int64_t*)((char*)(x21) + 0x38))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x1480f54..0x148118c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x148118c (432 bytes, 108 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480178();
        sub_147dcd8(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x58) - *(int64_t*)((char*)(x21) + 0x50))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x50)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x148118c..0x148133c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d6, classCallers=22)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a0ba8 (124 bytes, 31 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) {
        } else {
            loc_14a0be8:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) != ((int32_t)x19)) goto loc_14a0bdc;
            sub_1244094(x20, ((int32_t)x19));
            auto call_4_2 = sub_14562a4(x20, ((int32_t)x19));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            goto loc_14a0bdc;
        }
        do {
            return x0;
            loc_14a0bdc: // loop header
            x22 = (int64_t)((x22 + 144));
        } while (x22 == x8);
        goto loc_14a0be8;
        // 0x14a0ba8..0x14a0c24: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14a0cc4 (416 bytes, 104 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x20 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_2);
            x23 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x30));
            if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x30)) {
                x24 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x23 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
                    if (x2 == v5_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a0dec;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a0e00;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a0dec;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            if (((int32_t)(call_13_1)) != 0) goto loc_14a0e00;
                        }
                        loc_14a0dec:
                        auto call_14_1 = sub_1243f7c(x20, *(int32_t*)((char*)(x23) + 0x20));
                        if (((call_14_1) & 1) != 0) goto loc_14a0e3c;
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    loc_14a0e00:
                    x23 = (int64_t)((x23 + 144));
                } while (x23 != x25);
            }
        }
        x0 = 0;
        loc_14a0e10: // loop header
        return x0;
        loc_14a0e3c:
        x0 = 1;
        goto loc_14a0e10;
        // 0x14a0cc4..0x14a0e64: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x14a2020 (12 bytes, 3 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return g_data_0x2595fd0;
        // 0x14a2020..0x14a202c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a2044 (292 bytes, 73 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a2044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_12b73b8();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x21);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2595fe8));
            x22 = (int64_t)(call_1_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a2144;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_14a20e0;
                goto loc_14a20f0;
            }
            auto call_5_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_5_1);
            loc_14a20e0:
            memcpy@plt(x23, x21, x22);
            loc_14a20f0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_7_1 = sub_135ba48(x20, ((int32_t)x19), sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        loc_14a2144:
        throw_length_error_0x5ac64c(sp);
        // 0x14a2044..0x14a2168: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523640 (16 bytes, 4 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))));
        return v0_1;
        // 0x1523640..0x1523650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523650 (12 bytes, 3 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))));
        // 0x1523650..0x152365c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1558104 (292 bytes, 73 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_165d8c0(arg0, ((int32_t)(arg2)), arg3);
        *(int64_t*)(arg0) = &vtable_Sexy_DialogButton;
        *(int64_t*)((char*)(arg0) + 0x180) = arg1;
        if (arg1 != 0) {
            auto call_1_1 = sub_1523650(arg1);
            if (((int32_t)(call_1_1)) == 3) {
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 0, /* sret_x8= */ sp);
                *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(&local_0);
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 1, /* sret_x8= */ sp);
                *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)(&local_0);
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 2, /* sret_x8= */ sp);
                *(__int128*)((arg0 + 264)) = *(__int128*)(&local_0);
            }
        }
        *(__int128*)((arg0 + 392)) = *(__int128*)(&g_data_0x1c52ef0) /* rodata 0x1c52ef0: i32x4={1, 1, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x76) = 1;
        auto vcall_3_1 = arg0->vfunc_45(g_data_0x2554b08, 6);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1558104..0x1558228: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166ddcc (204 bytes, 51 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166ddcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        auto vcall_0_2 = call_0_1->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x40), 0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x21 = 0;
        x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_2)) & 255))) != 1) {
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        }
        sub_1668abc(arg1, /* sret_x8= */ sp);
        sub_166de98(g_data_0x25a4ee0, x21, ((int32_t)x19), local_0);
        auto call_2_3 = sub_1668c30(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x166ddcc..0x166de98: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166de98 (480 bytes, 120 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166de98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x25 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x25));
            if (x0 == 0) goto loc_166e024;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x23 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x23)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x23));
            if (((int32_t)x23) != -2) goto loc_166e024;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x23 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x23)) != 0) goto loc_166e024;
        }
        sub_16684dc(x23, arg1, *(int64_t*)(arg0), ((int32_t)x20), arg3);
        auto vcall_7_2 = x23->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x23->vfunc_16();
            auto vcall_8_2 = x23->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_166e024:
        abort@plt();
        // 0x166de98..0x166e078: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x241ba20) ---
    //   [0] 0xc2dee4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc2e0b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc2e2c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc2e338  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc2e3b8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x9e5170  inherited, implemented by StandardLevelIntro; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0xc2e590  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0xc2e598  own implementation (rendered above); introduced by StandardLevelIntro
    //   [30] 0xc2e9cc  own implementation (rendered above); introduced by DangerRoomLevelIntro
    //   [31] 0xc2ea70  own implementation (rendered above); introduced by DangerRoomLevelIntro
};
