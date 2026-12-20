// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledSeedBankProperties | VTable: 0x2499d18 (20 virtual slots) | type_info 0x2499dc0
// C++ name: BeghouledSeedBankProperties
// Inheritance (RTTI primary bases): BeghouledSeedBankProperties -> SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledSeedBankProperties : public SeedBankProperties {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x1132bb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1132b00(this);
        // 0x1132bb0..0x1132bb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1132d04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1132d04..0x1132d0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11379d0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedBankProperties_vfunc_2_0x1137798(this);
        return operator_delete@plt(this);
        // 0x11379d0..0x11379f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1132e08 (1144 bytes, 286 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x26 = (int64_t)(this->ptr_88);
        x27 = (int64_t)(this->ptr_90);
        if (x20->ptr_88 != x20->ptr_90) {
            x24 = (int64_t)((&local_20 | 1));
            x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1133214;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x24);
                        if (x21 != 0) goto loc_1132f08;
                        goto loc_1132f18;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(x27);
                    x23 = (int64_t)(call_8_1);
                    loc_1132f08:
                    memcpy@plt(x23, x22, x21);
                    loc_1132f18:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                if (x21 == 0) {
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)(call_12_1) = x25;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int64_t*)((char*)(x28) + 0x18) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_12_1);
                }
                auto call_13_1 = sub_5badac((x21 + 8), &local_20);
                x22 = (int64_t)(call_13_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                x21->vfunc_7(x19);
                auto call_20_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_20_3);
                if (((local_20) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_21_1);
                }
                x26 = (int64_t)((x26 + 32));
            } while (x27 != x26);
        }
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
        if (x24 != x26) {
            x23 = -1;
            x25 = (int64_t)((&local_20 | 1));
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x24);
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x20 != 0) goto loc_1133114;
                    goto loc_11330e8;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1133214;
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)(x25);
                    if (x20 != 0) goto loc_11330cc;
                    goto loc_11330dc;
                }
                auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_32_1);
                x23 = -1;
                loc_11330cc:
                memcpy@plt(x22, x21, x20);
                loc_11330dc:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                if (x20 == 0) {
                    loc_11330e8:
                    auto call_35_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
                    *(int64_t*)((call_35_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x27) + 0x18) = call_35_1;
                    *(int64_t*)((char*)(call_35_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_35_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_35_1) + 0x38) = 0;
                    *(int64_t*)(call_35_1) = x28;
                    *(int64_t*)((char*)(call_35_1) + 0x8) = (call_35_1 + 0x10);
                    *(int32_t*)((char*)(call_35_1) + 0x3c) = ((int32_t)x23);
                    x20 = (int64_t)(call_35_1);
                }
                loc_1133114:
                auto call_36_1 = sub_5badac((x20 + 8), &local_20);
                x21 = (int64_t)(call_36_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                x20->vfunc_7(x19);
                auto call_43_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_43_3);
                if (((local_20) & 1) != 0) {
                    auto call_44_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_44_1);
                }
                x24 = (int64_t)((x24 + 24));
            } while (x26 != x24);
        }
        return x0;
        loc_1133214:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1132e08..0x1133280: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (6 unwind)
    }

    // vtable[14] @ 0x11379f4 (104 bytes, 26 instructions)
    // strings: ["SeedBankModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bc38) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("SeedBankModule", call_1_2, g_data_0x1133350);
            sub_1133390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc38));
        }
        return x0;
        // 0x11379f4..0x1137a5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1137a5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1137a5c..0x1137a64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1130674 (1720 bytes, 430 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 27745;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x6d726f6e;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 18;
        local_29 = 100;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        x19 = (int64_t)(*(int64_t*)("beghouled"));
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x726f7965766e6f63;
        local_29 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "SeedBankType";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1130898;
            }
            x0 = (int64_t)(x21);
            loc_1130898:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29797;
        local_21 = 0x73657270;
        local_27 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x7265736f6f6863;
        local_30 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_30 = 0;
        local_29 = 100;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x19 = (int64_t)(call_34_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_35_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_35_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_35_1) + 0xf) = *(int64_t*)((char*)("SeedBankSelectionMethod") + 0xf);
                *(__int128*)(call_35_1) = *(__int128*)("SeedBankSelectionMethod");
                *(uint8_t*)((char*)(call_35_1) + 0x17) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1130aa8;
            }
            x0 = (int64_t)(x19);
            loc_1130aa8:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        if (call_46_1 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                sso_20 = "PresetPlantEntry";
                x0->vfunc_5(&sso_20, g_data_0x1130d34, 32, 0);
            }
        }
        auto call_50_1 = sub_1624024();
        if (call_50_1 != 0) {
            auto call_51_1 = sub_162413c();
            x19 = (int64_t)(call_51_1);
            if (x19 != 0) {
                auto call_52_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_52_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_52_1) + 0xf) = *(int64_t*)((char*)("PresetPlantCostumeEntry") + 0xf);
                *(__int128*)(call_52_1) = *(__int128*)("PresetPlantCostumeEntry");
                *(uint8_t*)((char*)(call_52_1) + 0x17) = 0;
                x19->vfunc_5(&local_20, g_data_0x1130e94, 32, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_54_1 = sub_1624024();
        x0 = (int64_t)(call_54_1);
        if (x0 != 0) {
            auto call_55_1 = sub_162413c();
            x0 = (int64_t)(call_55_1);
            if (x0 != 0) {
                sso_20 = "SeedBankProperties";
                auto vcall_56_1 = x0->vfunc_5(&sso_20, g_data_0x1130ff8, 312, 0);
                x0 = (int64_t)(vcall_56_1);
            }
        }
        return x0;
        // 0x1130674..0x1130d2c: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 97 basic blocks (9 unwind)
    }

    // helper @ 0x1132b00 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1132b00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bc30) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258bc20));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xc20) = call_2_1;
                auto call_2_2 = sub_11c7604();
                call_2_1->vfunc_8("SeedBankProperties", call_2_2, g_data_0x1130600);
                sub_1130674();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
            }
            ((auto(*)(...))(x22))(x19, "BeghouledSeedBankProperties", x2, g_data_0x1132bb4);
            sub_1132c24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bc30));
        }
        return x0;
        // 0x1132b00..0x1132bb0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1132c24 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1132c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("BeghouledSeedBankProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("BeghouledSeedBankProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1132d0c, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1132c24..0x1132d04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x2499d18) ---
    //   [0] 0x1132bb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1132d04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1137798  inherited, implemented by SeedBankProperties; introduced by Sexy::RtObject
    //   [3] 0x11379d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1132e08  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x11379f4  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x1137a5c  own implementation (rendered above); introduced by SeedBankProperties
    //   [19] 0x1131888  inherited, implemented by SeedBankProperties; introduced by SeedBankProperties
};
