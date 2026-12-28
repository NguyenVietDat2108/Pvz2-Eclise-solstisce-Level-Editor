// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TreasureYetiSchedulingProps | VTable: 0x23f94c8 (14 virtual slots) | type_info 0x23f9540 | sizeof: 0x70 (112 bytes)
// C++ name: TreasureYetiSchedulingProps
// Inheritance (RTTI primary bases): TreasureYetiSchedulingProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TreasureYetiSchedulingProps : public PropertySheetBase {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t MinimumMinutesBetweenYetis; // +0x28 (TreasureYetiSchedulingProps :: long, default=-1)
    int32_t MaximumMinutesBetweenYetis; // +0x2c (TreasureYetiSchedulingProps :: long, default=-1)
    int32_t MinimumMinutesBetweenYetisOnRetry; // +0x30 (TreasureYetiSchedulingProps :: long, default=-1)
    int32_t MaximumMinutesBetweenYetisOnRetry; // +0x34 (TreasureYetiSchedulingProps :: long, default=-1)
    void* LatestYetiIntroLevel; // +0x38 (TreasureYetiSchedulingProps :: std::string, default="")
    char* LatestYetiIntroLevel_data; // +0x48 (TreasureYetiSchedulingProps::LatestYetiIntroLevel.__data_ :: char*)
    void* SoonestYetiIntroLevel; // +0x50 (TreasureYetiSchedulingProps :: std::string, default="")
    char* SoonestYetiIntroLevel_data; // +0x60 (TreasureYetiSchedulingProps::SoonestYetiIntroLevel.__data_ :: char*)
    float MinimumMinutesBeforeYeti; // +0x68 (TreasureYetiSchedulingProps :: float, default=0)

    // vtable[0] @ 0xb6629c (104 bytes, 26 instructions)
    // strings: ["TreasureYetiSchedulingProps"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c2b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("TreasureYetiSchedulingProps", call_1_2, &TreasureYetiSchedulingProps_construct_0xb66304);
            TreasureYetiSchedulingProps_registerClass_0xb66374();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2b8));
        }
        return x0;
        // 0xb6629c..0xb66304: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb66454 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb66454..0xb6645c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc071c0 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TreasureYetiSchedulingProps;
        if (((this->SoonestYetiIntroLevel) & 1) != 0) {
            operator_delete@plt(this->SoonestYetiIntroLevel_data);
        }
        if (((this->LatestYetiIntroLevel) & 1) != 0) {
            operator_delete@plt(this->LatestYetiIntroLevel_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_c07254;
            }
            x0 = (int64_t)(x20);
            loc_c07254:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc071c0..0xc07270: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc07270 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TreasureYetiSchedulingProps;
        if (((this->SoonestYetiIntroLevel) & 1) != 0) {
            operator_delete@plt(this->SoonestYetiIntroLevel_data);
        }
        if (((this->LatestYetiIntroLevel) & 1) != 0) {
            operator_delete@plt(this->LatestYetiIntroLevel_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_c07304;
            }
            x0 = (int64_t)(x20);
            loc_c07304:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc07270..0xc07328: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb66234 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto TreasureYetiSchedulingProps_getRtClass_0xb66234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c2b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("TreasureYetiSchedulingProps", call_1_2, &TreasureYetiSchedulingProps_construct_0xb66304);
            TreasureYetiSchedulingProps_registerClass_0xb66374();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c2b8));
        }
        return x0;
        // 0xb66234..0xb6629c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb66304 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto TreasureYetiSchedulingProps_construct_0xb66304(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0xffffffffffffffff;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0xffffffffffffffff;
        *(int64_t*)(call_0_1) = &vtable_TreasureYetiSchedulingProps;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0;
        return call_0_1;
        // 0xb66304..0xb66374: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb66374 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto TreasureYetiSchedulingProps_registerClass_0xb66374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("TreasureYetiSchedulingProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("TreasureYetiSchedulingProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &TreasureYetiSchedulingProps_buildSymbols_0xb67d34, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb66374..0xb66454: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb67d34 (1288 bytes, 322 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto TreasureYetiSchedulingProps_buildSymbols_0xb67d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c2b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("TreasureYetiSchedulingProps", call_1_2, &TreasureYetiSchedulingProps_construct_0xb66304);
            TreasureYetiSchedulingProps_registerClass_0xb66374();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2b8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("TreasureYetiSchedulingProps", call_3_2, &TreasureYetiSchedulingProps_construct_0xb66304);
            TreasureYetiSchedulingProps_registerClass_0xb66374();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_10 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_10);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xa) = *(__int128*)((char*)("MinimumMinutesBetweenYetis") + 0xa);
        *(__int128*)(call_6_2) = *(__int128*)("MinimumMinutesBetweenYetis");
        *(uint8_t*)((char*)(call_6_2) + 0x1a) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 40, vcall_6_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_8_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("MaximumMinutesBetweenYetis") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("MaximumMinutesBetweenYetis");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 44, vcall_8_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_10_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 121;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("MinimumMinutesBetweenYetisOnRetry");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("MinimumMinutesBetweenYetisOnRetry") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x21) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 48, vcall_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x20) = 121;
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(__int128*)(call_12_1) = *(__int128*)("MaximumMinutesBetweenYetisOnRetry");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("MaximumMinutesBetweenYetisOnRetry") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 52, vcall_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "LatestYetiIntroLevel";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_10, 56, vcall_14_2);
        sso_10 = "SoonestYetiIntroLevel";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_10, 80, vcall_16_2);
        auto call_18_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0x10) = *(int64_t*)((char*)("MinimumMinutesBeforeYeti") + 0x10);
        *(__int128*)(call_18_1) = *(__int128*)("MinimumMinutesBeforeYeti");
        *(uint8_t*)((char*)(call_18_1) + 0x18) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_10, 104, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_10) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xb67d34..0xb6823c: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23f94c8) ---
    //   [0] 0xb6629c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb66454  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc071c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc07270  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
