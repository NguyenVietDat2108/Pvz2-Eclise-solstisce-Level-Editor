// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMutatorSunDropperProps | VTable: 0x2390508 (18 virtual slots) | type_info 0x23905a0 | sizeof: 0x88 (136 bytes)
// C++ name: LevelMutatorSunDropperProps
// Inheritance (RTTI primary bases): LevelMutatorSunDropperProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMutatorSunDropperProps : public LevelModuleProperties {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    uint64_t LevelModuleOverride; // +0x80 (LevelMutatorSunDropperProps :: RtWeakPtr<>)

    // vtable[0] @ 0x6f84cc (104 bytes, 26 instructions)
    // strings: ["LevelMutatorSunDropperProps"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e030) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelMutatorSunDropperProps", call_1_2, &LevelMutatorSunDropperProps_construct_0x6f8534);
            LevelMutatorSunDropperProps_registerClass_0x6f859c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        }
        return x0;
        // 0x6f84cc..0x6f8534: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6f867c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6f867c..0x6f8684: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6fa7d0 (52 bytes, 13 instructions)
    // strings: ["̄o"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMutatorSunDropperProps;
        RtWeakPtr_Reset_0x14d9154((this + 0x80));
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x6fa7d0..0x6fa804: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6fa804 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // strings: ["̄o"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMutatorSunDropperProps;
        RtWeakPtr_Reset_0x14d9154((this + 0x80));
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x6fa804..0x6fa840: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6fa840 (100 bytes, 25 instructions)
    // strings: ["LevelMutatorSunDropperModule"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e038));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e038) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelMutatorSunDropperModule", call_1_2, &LevelMutatorSunDropperModule_construct_0x6f8d7c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e038));
        }
        return x0;
        // 0x6fa840..0x6fa8a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6f8888 (764 bytes, 191 instructions)
    // strings: ["%","{"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &this->DifficultyProps);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_3 = sub_5d8abc(&local_50);
        x20 = (int64_t)(this);
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_14cfd1c((x21 + 40), /* sret_x8= */ &local_38);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->LevelModuleOverride);
            if (x20 != 0) {
                auto call_10_1 = SunDropperProperties_getRtClass_0x77dc9c();
                auto vcall_10_2 = x20->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    sub_14d5980("%", ((double)(*(float*)((char*)(x20) + 0x7c))), /* sret_x8= */ sp);
                    sub_14a4c04(&local_38, "{", sp, /* sret_x8= */ &local_18);
                    if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_6f8a5c;
                    *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                    *(uint8_t*)(sret_x8) = 0;
                    goto loc_6f8a68;
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            loc_6f8a20: // loop header
            if (((local_38) & 1) != 0) {
                loc_6f8a28: // loop header
                operator_delete@plt(local_48);
            }
        }
        loc_6f8a30: // loop header
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_16_1);
        return x0;
        loc_6f8a5c:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_6f8a68:
        sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) == 0) goto loc_6f8a20;
        operator_delete@plt(local_10);
        if (((local_38) & 1) != 0) goto loc_6f8a28;
        goto loc_6f8a30;
        // 0x6f8888..0x6f8b84: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // vtable[16] @ 0x6f8b84 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1f = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->DifficultyProps);
        local_1f = 0;
        local_18 = 0;
        auto call_0_3 = sub_5d8abc(&local_8);
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_6f8c40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_6f8c40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            goto loc_6f8c44;
        }
        *(uint8_t*)(sret_x8) = 0;
        local_1f = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = local_1f;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_18;
        local_18 = 0;
        loc_6f8c58:
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return x0;
        loc_6f8c40:
        x20 = 0;
        loc_6f8c44:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14cfd1c((x20 + 64), /* sret_x8= */ sret_x8);
        goto loc_6f8c58;
        // 0x6f8b84..0x6f8cb4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6f8464 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelMutatorSunDropperProps_getRtClass_0x6f8464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e030) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelMutatorSunDropperProps", call_1_2, &LevelMutatorSunDropperProps_construct_0x6f8534);
            LevelMutatorSunDropperProps_registerClass_0x6f859c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        }
        return x0;
        // 0x6f8464..0x6f84cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f8534 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto LevelMutatorSunDropperProps_construct_0x6f8534(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_LevelMutatorSunDropperProps;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x80));
        return call_0_1;
        // 0x6f8534..0x6f859c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x6f859c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelMutatorSunDropperProps_registerClass_0x6f859c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("LevelMutatorSunDropperProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("LevelMutatorSunDropperProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelMutatorSunDropperProps_buildSymbols_0x6f8684, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6f859c..0x6f867c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6f8684 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto LevelMutatorSunDropperProps_buildSymbols_0x6f8684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e030) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelMutatorSunDropperProps", call_1_2, &LevelMutatorSunDropperProps_construct_0x6f8534);
            LevelMutatorSunDropperProps_registerClass_0x6f859c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e030) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("LevelMutatorSunDropperProps", call_3_2, &LevelMutatorSunDropperProps_construct_0x6f8534);
            LevelMutatorSunDropperProps_registerClass_0x6f859c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e030));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "LevelModuleOverride";
        auto vcall_6_2 = arg0->vfunc_10(3, 0, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 128, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x6f8684..0x6f8888: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2390508) ---
    //   [0] 0x6f84cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6f867c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6fa7d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6fa804  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x6fa840  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x6f8888  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x6f8b84  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
