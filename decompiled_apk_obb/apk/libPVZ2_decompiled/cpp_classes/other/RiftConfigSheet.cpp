// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftConfigSheet | VTable: 0x2431e40 (14 virtual slots) | type_info 0x2431eb0 | sizeof: 0xc0 (192 bytes)
// C++ name: RiftConfigSheet
// Inheritance (RTTI primary bases): RiftConfigSheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftConfigSheet : public PropertySheetBase {
public:
    // Member Fields (20 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t ZombossUnlockCost; // +0x28 (RiftConfigSheet :: long, default=100)
    int32_t ZPSResetValue; // +0x2c (RiftConfigSheet :: long, default=5)
    int32_t ZPSCap; // +0x30 (RiftConfigSheet :: long, default=150)
    uint64_t ZPSDecayPeriodSeconds; // +0x38 (RiftConfigSheet :: unsigned __int64, default=0)
    int32_t ZombossAvailableHours; // +0x40 (RiftConfigSheet :: long, default=24)
    int64_t RiftLevelCosts; // +0x48 (RiftConfigSheet :: std::vector<long>)
    int64_t RiftLevelCosts_end; // +0x50 (RiftConfigSheet::RiftLevelCosts.__end_ :: int64_t)
    int64_t ZPSGainedPerDifficultyLevel; // +0x60 (RiftConfigSheet :: std::vector<long>)
    int64_t ZPSGainedPerDifficultyLevel_end; // +0x68 (RiftConfigSheet::ZPSGainedPerDifficultyLevel.__end_ :: int64_t)
    uint64_t EnergyRefillPeriodSeconds; // +0x78 (RiftConfigSheet :: unsigned __int64, default=60)
    int32_t EnergyRefillCap; // +0x80 (RiftConfigSheet :: long, default=400)
    int64_t PerkSelectionCosts; // +0x88 (RiftConfigSheet :: std::vector<long>)
    int64_t PerkSelectionCosts_end; // +0x90 (RiftConfigSheet::PerkSelectionCosts.__end_ :: int64_t)
    int64_t ZPSBackupRewards; // +0xa0 (RiftConfigSheet :: std::vector<LevelOfTheDay_RewardItemType>)
    int64_t ZPSBackupRewards_end; // +0xa8 (RiftConfigSheet::ZPSBackupRewards.__end_ :: int64_t)
    int32_t ZombossCycleHours; // +0xb8 (RiftConfigSheet :: long, default=24)
    int32_t ZombossFightsPerCycle; // +0xbc (RiftConfigSheet :: long, default=1)

    // vtable[0] @ 0xd9e1f0 (104 bytes, 26 instructions)
    // strings: ["RiftConfigSheet"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25853a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25853a8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftConfigSheet", call_1_2, &RiftConfigSheet_construct_0xd9e258);
            RiftConfigSheet_registerClass_0xd9e298();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25853a8));
        }
        return x0;
        // 0xd9e1f0..0xd9e258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd9e6b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd9e6b8..0xd9e6c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd9f694 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftConfigSheet;
        x21 = (int64_t)(this->ZPSBackupRewards);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZPSBackupRewards_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZPSBackupRewards);
                goto loc_d9f6f0;
            }
            x0 = (int64_t)(x21);
            loc_d9f6f0:
            this->ZPSBackupRewards_end = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PerkSelectionCosts);
        if (x0 != 0) {
            this->PerkSelectionCosts_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ZPSGainedPerDifficultyLevel);
        if (x0 != 0) {
            this->ZPSGainedPerDifficultyLevel_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->RiftLevelCosts);
        if (x0 != 0) {
            this->RiftLevelCosts_end = x0;
            operator_delete@plt(x0);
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
                goto loc_d9f778;
            }
            x0 = (int64_t)(x20);
            loc_d9f778:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd9f694..0xd9f794: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd9f794 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RiftConfigSheet_vfunc_2_0xd9f694(this);
        return operator_delete@plt(this);
        // 0xd9f794..0xd9f7b8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eb198 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eb198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelOfTheDay_RewardItemType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5eb198..0x5eb26c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x734654 (596 bytes, 149 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_734654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((arg2 - x21)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_734768;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_73476c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_73476c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            if (x27 == arg2) {
                loc_73488c:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 4) - x27));
            x10 = (int64_t)(((uint64_t)(((arg2 + ((~x26) << 2)) - arg1)) >> 2));
            x11 = (int64_t)((((uint64_t)(((arg2 + ((~x26) << 2)) - arg1)) >> 2) + 1));
            if ((uint64_t)((x10 + 1)) >= (uint64_t)(8)) goto loc_734804;
            x10 = (int64_t)(x8);
            goto loc_73486c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 2) << 2)));
        loc_734888:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_73488c;
        loc_734768:
        x25 = 0x3fffffffffffffff;
        loc_73476c:
        auto call_16_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_16_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_16_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_16_1 + (x25 << 2));
        x0 = (int64_t)(call_16_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 4) - arg1));
            x10 = (int64_t)((((uint64_t)(((arg2 - 4) - arg1)) >> 2) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 2) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
            } else {
                x9 = (int64_t)((x0 + ((x10 & 0x7ffffffffffffff8) << 2)));
                x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x12 = (int64_t)((arg1 + 16));
                x13 = (int64_t)((x0 + 16));
                x14 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x21 = (int64_t)((arg1 + ((x10 & 0x7ffffffffffffff8) << 2)));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 8));
                } while (x14 != 0);
                if (x10 == x11) goto loc_7347f8;
            }
            do {
                *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(x21)));
                x9 = (int64_t)((x9 + 0x4));
                x21 = (int64_t)((x21 + 0x4));
            } while (arg2 != x21);
            loc_7347f8:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffffc)));
            loc_734884:
            x8 = (int64_t)((x8 + 4));
            goto loc_734888;
        }
        goto loc_73488c;
        loc_734804:
        if ((uint64_t)(x8) < (uint64_t)(((arg1 + ((x26 + x10) << 2)) + 4))) {
            bool cond_25 = ((uint64_t)(x24) < (uint64_t)(((x8 + (x10 << 2)) + 4)));
            x10 = (int64_t)(x8);
            if (cond_25) goto loc_73486c;
        }
        x10 = (int64_t)((x8 + ((x11 & 0x7ffffffffffffff8) << 2)));
        x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x13 = (int64_t)(((arg1 + (x26 << 2)) + 16));
        x14 = (int64_t)((x8 + 16));
        x15 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x24 = (int64_t)((x24 + ((x11 & 0x7ffffffffffffff8) << 2)));
        do {
            *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
            *(__int128*)(x14) = *(__int128*)(x13);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 8));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_73486c: // loop header
            *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(x24)));
            x10 = (int64_t)((x10 + 0x4));
            x24 = (int64_t)((x24 + 0x4));
            if (arg2 != x24) goto loc_73486c;
        }
        x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffffc)));
        goto loc_734884;
        // 0x734654..0x7348a8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xc7a85c (500 bytes, 125 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7a85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef));
        x21 = (int64_t)(arg1);
        x23 = 0x222222222222222;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x111111111111110)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_c7aa28;
            }
            auto call_3_1 = operator_new@plt((x23 * 120));
            x22 = (int64_t)(call_3_1);
            loc_c7a8e8: // loop header
            auto call_4_1 = sub_667fd4((x22 + (x20 * 120)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 120)));
            x9 = (int64_t)(((x22 + (x20 * 120)) + 120));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 120)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                x13 = (int64_t)(&vtable_ObjectTypeDescriptor);
                x14 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = x13;
                    *(int64_t*)((char*)((x20 + x10)) - 0x60) = *(int64_t*)((char*)((x11 + x10)) - 0x60);
                    *(__int128*)((char*)((x20 + x10)) - 0x70) = *(__int128*)((char*)((x11 + x10)) - 0x70);
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = x14;
                    *(int32_t*)((char*)((x20 + x10)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x58)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 120));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c7a9d0;
            }
            x22 = (int64_t)(x21);
            loc_c7a9d0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x21 - 0x78)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x21 = (int64_t)((x21 - 0x78));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c7aa28:
        x22 = 0;
        goto loc_c7a8e8;
        // 0xc7a85c..0xc7aa50: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xd9e188 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftConfigSheet_getRtClass_0xd9e188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25853a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25853a8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftConfigSheet", call_1_2, &RiftConfigSheet_construct_0xd9e258);
            RiftConfigSheet_registerClass_0xd9e298();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25853a8));
        }
        return x0;
        // 0xd9e188..0xd9e1f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd9e258 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto RiftConfigSheet_construct_0xd9e258(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_d9e35c();
        return call_0_1;
        // 0xd9e258..0xd9e298: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd9e298 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftConfigSheet_registerClass_0xd9e298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftConfigSheet";
                auto vcall_2_1 = x0->vfunc_5(sp, &RiftConfigSheet_buildSymbols_0xd9e6c0, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd9e298..0xd9e35c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd9e35c (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9e35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_RiftConfigSheet;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 150;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(double*)((char*)(arg0) + 0x28) = 1.0609979004e-313;
        *(int32_t*)((char*)(arg0) + 0x40) = 24;
        sub_734654((arg0 + 0x48), g_data_0x1bf3804, (g_data_0x1bf3804 + 12));
        sub_734654((arg0 + 0x60), g_data_0x1bf3810, (g_data_0x1bf3810 + 12));
        *(int64_t*)((char*)(arg0) + 0x78) = 60;
        *(int32_t*)((char*)(arg0) + 0x80) = 400;
        auto call_0_4 = sub_734654((arg0 + 0x88), g_data_0x1bf381c, (g_data_0x1bf381c + 12));
        *(double*)((char*)(arg0) + 0xb8) = 2.121995803e-314;
        x0 = (int64_t)(call_0_4);
        x23 = (int64_t)((arg0 + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa0) == *(int64_t*)((char*)(arg0) + 0xa8)) {
            sub_5b7c9c(sp);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x0 != *(int64_t*)((char*)(arg0) + 0xb0)) {
                sub_667fd4(x0, sp);
                *(int64_t*)((char*)(arg0) + 0xa8) = (*(int64_t*)((char*)(arg0) + 0xa8) + 120);
            } else {
                sub_c7a85c(arg0, sp);
            }
            local_0 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            if (((local_60) & 1) != 0) goto loc_d9e524;
            if (((local_40) & 1) != 0) goto loc_d9e534;
            loc_d9e4c0: // loop header
            if (((local_28) & 1) != 0) {
                loc_d9e4c8: // loop header
                operator_delete@plt(local_38);
            }
            loc_d9e4d0: // loop header
            local_0 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_10_1 = Sexy_RtObject_vfunc_2_0x163b344(sp);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_d9e524:
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_d9e4c0;
        loc_d9e534:
        operator_delete@plt(local_50);
        if (((local_28) & 1) != 0) goto loc_d9e4c8;
        goto loc_d9e4d0;
        // 0xd9e35c..0xd9e6b8: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xd9e6c0 (2108 bytes, 527 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftConfigSheet_buildSymbols_0xd9e6c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25853a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3a8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftConfigSheet", call_1_2, &RiftConfigSheet_construct_0xd9e258);
            RiftConfigSheet_registerClass_0xd9e298();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3a8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("RiftConfigSheet", call_3_2, &RiftConfigSheet_construct_0xd9e258);
            RiftConfigSheet_registerClass_0xd9e298();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "ZombossUnlockCost";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 40, vcall_6_2);
        sso_30 = "ZPSResetValue";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 44, vcall_8_1);
        local_40 = 0;
        local_30 = 12;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 48, vcall_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ZPSDecayPeriodSeconds";
        auto vcall_12_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_30, 56, vcall_12_1);
        sso_30 = "ZombossAvailableHours";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_14_1);
        sso_30 = "RiftLevelCosts";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_10 = "std::vector<int>";
        auto call_16_1 = sub_5cfcd0(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 72, call_16_1);
        auto call_20_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        local_40 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        local_10 = 0;
        local_18 = 0;
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("ZPSGainedPerDifficultyLevel") + 0xb);
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        *(__int128*)(call_20_1) = *(__int128*)("ZPSGainedPerDifficultyLevel");
        local_21 = 0;
        auto call_20_2 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 96, call_20_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_24_1) + 0x9) = *(__int128*)((char*)("EnergyRefillPeriodSeconds") + 0x9);
        *(__int128*)(call_24_1) = *(__int128*)("EnergyRefillPeriodSeconds");
        *(uint8_t*)((char*)(call_24_1) + 0x19) = 0;
        auto vcall_24_2 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 120, vcall_24_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "EnergyRefillCap";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 128, vcall_26_1);
        sso_30 = "PerkSelectionCosts";
        local_30 = 36;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_21 = 0;
        auto call_28_1 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 136, call_28_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ZPSBackupRewards";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_32_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_32_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_32_1) + 0x19) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x19);
        *(__int128*)(call_32_1) = *(__int128*)("std::vector<LevelOfTheDay_RewardItemType>");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x29) = 0;
        auto call_32_2 = sub_5eb198(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 160, call_32_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ZombossCycleHours";
        auto vcall_36_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 184, vcall_36_1);
        sso_30 = "ZombossFightsPerCycle";
        auto vcall_38_1 = arg0->vfunc_7(6, 4);
        auto vcall_38_2 = arg0->vfunc_13(arg1, &sso_30, 188, vcall_38_1);
        x0 = (int64_t)(vcall_38_2);
        return x0;
        // 0xd9e6c0..0xd9eefc: 527 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 62 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2431e40) ---
    //   [0] 0xd9e1f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd9e6b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd9f694  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd9f794  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
