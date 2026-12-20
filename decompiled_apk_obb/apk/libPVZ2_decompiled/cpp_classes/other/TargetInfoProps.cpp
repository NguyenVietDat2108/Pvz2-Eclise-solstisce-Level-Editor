// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TargetInfoProps | VTable: 0x239f900 (14 virtual slots) | type_info 0x239f970
// C++ name: TargetInfoProps
// Inheritance (RTTI primary bases): TargetInfoProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TargetInfoProps : public PropertySheetBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x7f50a0 (104 bytes, 26 instructions)
    // strings: ["TargetInfoProps"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25713b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25713b8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("TargetInfoProps", call_1_2, g_data_0x7f5108);
            sub_7f5174();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25713b8));
        }
        return x0;
        // 0x7f50a0..0x7f5108: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7f6720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7f6720..0x7f6728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7f7750 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TargetInfoProps;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_7f77e4;
            }
            x0 = (int64_t)(x20);
            loc_7f77e4:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7f7750..0x7f7800: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7f7800 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TargetInfoProps;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_7f7894;
            }
            x0 = (int64_t)(x20);
            loc_7f7894:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7f7800..0x7f78b8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7f5174 (5548 bytes, 1387 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f5174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_37 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_3e = 0, local_40 = 0, local_48 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_31 = 0x6e697964;
        local_35 = 103;
        local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_48 = 1;
        sub_5baa34(&local_18, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 26;
        local_40 = 0;
        local_3e = 0;
        local_48 = 2;
        x8 = (int64_t)(local_20);
        x20 = (int64_t)(*(int64_t*)("opposing_team"));
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 18;
        local_39 = 109;
        local_48 = 4;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        std::string sso_30 = "bleeding_out";
        local_48 = 8;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "is_targetable";
        local_48 = 16;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "is_not_targetable";
        local_48 = 32;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("plant_can_target_zombie") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("plant_can_target_zombie");
        local_48 = 64;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("plant_cannot_target_zombie") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("plant_cannot_target_zombie");
        local_48 = 128;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 18;
        local_39 = 110;
        local_48 = 0x100;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_40 = 0;
        local_39 = 28261;
        local_3b = 0;
        local_48 = 0x200;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_38_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x1f) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_38_1) + 0xf) = *(__int128*)((char*)("zombie_can_be_targeted_by_plant") + 0xf);
        *(__int128*)(call_38_1) = *(__int128*)("zombie_can_be_targeted_by_plant");
        local_48 = 0x400;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_42_1 = operator_new@plt(48);
        *(__int128*)(call_42_1) = *(__int128*)("zombie_cannot_be_targeted_by_plant");
        *(__int128*)((char*)(call_42_1) + 0x10) = *(__int128*)((char*)("zombie_cannot_be_targeted_by_plant") + 0x10);
        *(uint16_t*)((char*)(call_42_1) + 0x20) = 29806;
        local_40 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x22) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        local_48 = 0x800;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "collides_with_plant";
        local_48 = 0x1000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_50_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_50_1) + 0xb) = *(__int128*)((char*)("does_not_collide_with_plant") + 0xb);
        *(__int128*)(call_50_1) = *(__int128*)("does_not_collide_with_plant");
        local_48 = 0x2000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_35 = 30575;
        local_31 = 0x725f6e69;
        local_37 = 0;
        local_48 = 0x4000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_40 = 0;
        local_39 = 30575;
        local_3b = 0;
        local_48 = 0x8000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "marked_for_death";
        local_48 = 0x10000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "standard_ignored";
        local_48 = 45;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        auto call_70_1 = sub_1624024();
        if (call_70_1 != 0) {
            auto call_71_1 = sub_162413c();
            x0 = (int64_t)(call_71_1);
            if (x0 != 0) {
                sso_30 = "ZombieTestFlag";
                x0->vfunc_6(&sso_30, &local_18, 0);
            }
        }
        if (x26 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x26) {
                x27 = (int64_t)(x8);
                do {
                    x27 = (int64_t)((x27 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x27);
                } while (x26 != x8);
                x0 = (int64_t)(local_18);
                goto loc_7f5c14;
            }
            x0 = (int64_t)(x26);
            loc_7f5c14:
            operator_delete@plt(x0);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 26;
        local_3e = 0;
        local_48 = 1;
        sub_5baa34(&local_18, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_40 = 0;
        local_39 = 109;
        local_48 = 2;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_40 = 0;
        local_39 = 110;
        local_48 = 4;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_40 = 0;
        local_39 = 28261;
        local_3b = 0;
        local_48 = 8;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_35 = 30575;
        local_31 = 0x725f6e69;
        local_37 = 0;
        local_48 = 16;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_40 = 0;
        local_39 = 30575;
        local_3b = 0;
        local_48 = 32;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_35 = 27759;
        local_31 = 0x635f6e69;
        local_37 = 0;
        local_48 = 64;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "not_in_col";
        local_48 = 128;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "is_damagable";
        local_48 = 0x100;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "is_not_damagable";
        local_48 = 0x200;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "is_damagable_by_plants";
        local_48 = 0x400;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_125_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_125_1);
        *(uint8_t*)((char*)(call_125_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_125_1) + 0xa) = *(__int128*)((char*)("is_not_damagable_by_plants") + 0xa);
        *(__int128*)(call_125_1) = *(__int128*)("is_not_damagable_by_plants");
        local_48 = 0x800;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_129_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_129_1);
        *(uint8_t*)((char*)(call_129_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_129_1) + 0x9) = *(__int128*)((char*)("is_targetable_by_attacker") + 0x9);
        *(__int128*)(call_129_1) = *(__int128*)("is_targetable_by_attacker");
        local_48 = 0x1000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_133_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_133_1);
        *(uint8_t*)((char*)(call_133_1) + 0x1d) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_133_1) + 0xd) = *(__int128*)((char*)("is_not_targetable_by_attacker") + 0xd);
        *(__int128*)(call_133_1) = *(__int128*)("is_not_targetable_by_attacker");
        local_48 = 0x2000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        sso_30 = "standard_plants_ignore";
        local_48 = 2050;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 6;
        local_31 = 0x796e61;
        local_40 = 0;
        local_48 = 0x4000;
        x8 = (int64_t)(local_20);
        if ((uint64_t)(x8) < (uint64_t)(local_28)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_48));
            local_20 = (int64_t)((local_20 + 32));
        } else {
            sub_5baa34(&local_18, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        auto call_145_1 = sub_1624024();
        if (call_145_1 != 0) {
            auto call_146_1 = sub_162413c();
            x0 = (int64_t)(call_146_1);
            if (x0 != 0) {
                sso_30 = "GridItemTestFlag";
                x0->vfunc_6(&sso_30, &local_18, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_18);
                goto loc_7f64f0;
            }
            x0 = (int64_t)(x20);
            loc_7f64f0:
            operator_delete@plt(x0);
        }
        auto call_158_1 = sub_1624024();
        x0 = (int64_t)(call_158_1);
        if (x0 != 0) {
            auto call_159_1 = sub_162413c();
            x0 = (int64_t)(call_159_1);
            if (x0 != 0) {
                sso_30 = "TargetInfoProps";
                auto vcall_160_1 = x0->vfunc_5(&sso_30, g_data_0x7f6728, 96, 0);
                x0 = (int64_t)(vcall_160_1);
            }
        }
        return x0;
        // 0x7f5174..0x7f6720: 1387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 234 basic blocks (43 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x239f900) ---
    //   [0] 0x7f50a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7f6720  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7f7750  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7f7800  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
