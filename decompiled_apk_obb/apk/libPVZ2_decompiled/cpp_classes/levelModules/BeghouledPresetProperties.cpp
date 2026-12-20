// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledPresetProperties | VTable: 0x24b64d8 (20 virtual slots) | type_info 0x24b6580
// C++ name: BeghouledPresetProperties
// Inheritance (RTTI primary bases): BeghouledPresetProperties -> BeghouledProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledPresetProperties : public BeghouledProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x127f9fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_127f94c(this);
        // 0x127f9fc..0x127fa00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x127fbb4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x127fbb4..0x127fbbc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x128cf48 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_BeghouledPresetProperties;
        x20 = (int64_t)(this->ptr_98);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_a0);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_98);
                goto loc_128cfbc;
            }
            x0 = (int64_t)(x20);
            loc_128cfbc:
            this->ptr_a0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_80);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_88);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_80);
                goto loc_128d004;
            }
            x0 = (int64_t)(x20);
            loc_128d004:
            this->ptr_88 = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x128cf48..0x128d020: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x128d020 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BeghouledPresetProperties_vfunc_2_0x128cf48(this);
        return operator_delete@plt(this);
        // 0x128d020..0x128d044: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1280048 (1028 bytes, 257 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x19 = (int64_t)(arg1);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(this->ptr_80);
        x26 = (int64_t)(this->ptr_88);
        if (x25 != x26) {
            x23 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x25);
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x20 != 0) goto loc_1280198;
                    goto loc_1280168;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12803b8;
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)(x23);
                    if (x20 != 0) goto loc_128014c;
                    goto loc_128015c;
                }
                auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                x26 = (int64_t)(x19);
                loc_128014c:
                memcpy@plt(x22, x21, x20);
                loc_128015c:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                if (x20 == 0) {
                    loc_1280168:
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)(call_12_1) = x28;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int64_t*)((char*)(x27) + 0x18) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                loc_1280198:
                auto call_13_1 = sub_5badac((x20 + 8), &local_10);
                x21 = (int64_t)(call_13_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x20->vfunc_7(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x25 = (int64_t)((x25 + 24));
            } while (x26 != x25);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_24_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_24_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
            *(int64_t*)((call_24_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_24_1;
            *(int64_t*)((char*)(call_24_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_24_1) + 0x38) = 0;
            *(int64_t*)(call_24_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_24_1) + 0x8) = (call_24_1 + 0x10);
            *(int32_t*)((char*)(call_24_1) + 0x3c) = -1;
            x20 = (int64_t)(call_24_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_10 = 12;
        auto call_25_1 = sub_5d08ec((x20 + 8), &local_10);
        x21 = (int64_t)(call_25_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_13f6710(x20, x19);
        auto call_34_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_34_3);
        return x0;
        loc_12803b8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1280048..0x128044c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // vtable[18] @ 0x128044c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x128044c..0x1280450: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x127f61c (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127f61c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BeghouledProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x127f6ec, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x127f61c..0x127f6e4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127f94c (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_127f94c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e768));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e768) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258e760));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x760) = call_2_1;
                auto call_2_2 = sub_11c7604();
                call_2_1->vfunc_8("BeghouledProperties", call_2_2, g_data_0x127f5cc);
                sub_127f61c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x760));
            }
            ((auto(*)(...))(x22))(x19, "BeghouledPresetProperties", x2, g_data_0x127fa00);
            sub_127fa64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e768));
        }
        return x0;
        // 0x127f94c..0x127f9fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x127fa64 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BeghouledUpgradeMap";
                x0->vfunc_5(sp, g_data_0x127fbbc, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("BeghouledPresetProperties") + 0x9);
                *(__int128*)(call_6_1) = *(__int128*)("BeghouledPresetProperties");
                *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x127fd3c, 176, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x127fa64..0x127fbb4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24b64d8) ---
    //   [0] 0x127f9fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x127fbb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x128cf48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x128d020  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1280048  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x127f878  inherited, implemented by BeghouledProperties; introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x128044c  own implementation (rendered above); introduced by BeghouledProperties
    //   [19] 0x128cf40  inherited, implemented by BeghouledProperties; introduced by BeghouledProperties
};
