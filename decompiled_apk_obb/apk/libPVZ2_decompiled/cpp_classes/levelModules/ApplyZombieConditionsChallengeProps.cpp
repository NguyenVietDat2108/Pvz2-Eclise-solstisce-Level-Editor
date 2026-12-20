// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ApplyZombieConditionsChallengeProps | VTable: 0x2495398 (18 virtual slots) | type_info 0x2495430
// C++ name: ApplyZombieConditionsChallengeProps
// Inheritance (RTTI primary bases): ApplyZombieConditionsChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ApplyZombieConditionsChallengeProps : public LevelModuleProperties {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_7c; // +0x7c
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_98; // +0x98
    uint8_t u8_99; // +0x99

    // vtable[0] @ 0x10ecc90 (104 bytes, 26 instructions)
    // strings: ["ApplyZombieConditionsChallengeProps"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258afc8) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("ApplyZombieConditionsChallengeProps", call_1_2, g_data_0x10eccf8);
            sub_10ecd58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afc8));
        }
        return x0;
        // 0x10ecc90..0x10eccf8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10ece40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10ece40..0x10ece48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10ee034 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ApplyZombieConditionsChallengeProps;
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x10ee034..0x10ee074: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10ee074 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ApplyZombieConditionsChallengeProps;
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            this->ptr_88 = x0;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x10ee074..0x10ee0bc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10ee0bc (104 bytes, 26 instructions)
    // strings: ["ApplyZombieConditionsChallenge"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258afd0) = call_1_1;
            auto call_1_2 = sub_788e2c();
            call_1_1->vfunc_8("ApplyZombieConditionsChallenge", call_1_2, g_data_0x10ed2e4);
            sub_10ed324();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd0));
        }
        return x0;
        // 0x10ee0bc..0x10ee124: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x10ee124 (916 bytes, 229 instructions)
    // strings: ["%","[","{","[","{","[%s]","{","[","{"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        sub_14d5980("%", this->i32_7c, /* sret_x8= */ &local_60);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 43);
        auto call_0_3 = sub_14a4c04(&local_48, "{", &local_60, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        if (((local_48) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(this->ptr_80);
        if (this->ptr_88 == x8) {
            if (((int32_t)(this->u8_98)) == 0) goto loc_10ee2e4;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 5);
            sub_14a4c04(sret_x8, "{", &local_30, /* sret_x8= */ &local_48);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_10ee334;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_10ee340;
        }
        sub_a5b9cc((((int32_t)(*(int32_t*)(x8))) + 1), /* sret_x8= */ &local_48);
        sub_14cf18c(&local_48, /* sret_x8= */ sp);
        sub_14d5764("[%s]", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ &local_18);
        sub_14cfd1c(&local_18, /* sret_x8= */ &local_30);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a4c04(sret_x8, "{", &local_30, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_13_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        x0 = (int64_t)(call_13_1);
        if (((local_30) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_48) & 1) != 0) {
            x0 = (int64_t)(local_58);
            loc_10ee38c:
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_10ee390:
        if (((local_60) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_10ee2e4:
        if (((int32_t)(this->u8_99)) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 11);
            sub_14a4c04(sret_x8, "{", &local_30, /* sret_x8= */ &local_48);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_23_1 = sub_5b5f6c(sret_x8, 0);
            x0 = (int64_t)(call_23_1);
            loc_10ee368:
            local_48 = 0;
            local_50 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_58;
            *(__int128*)(sret_x8) = *(__int128*)(&local_48);
            local_58 = 0;
            if (((local_30) & 1) != 0) {
                x0 = (int64_t)(local_40);
                goto loc_10ee38c;
            }
        }
        goto loc_10ee390;
        loc_10ee334:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_10ee340:
        auto call_21_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_21_1);
        goto loc_10ee368;
        // 0x10ee124..0x10ee4b8: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 63 basic blocks (11 unwind)
    }

    // vtable[16] @ 0x10ee4b8 (12 bytes, 3 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a2f54("[");
        // 0x10ee4b8..0x10ee4c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa5b9cc (400 bytes, 100 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5b9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1624024(arg0);
        std::string sso_0 = "ZombieConditions";
        auto call_0_2 = sub_5c97c0((call_0_1 + 136), sp);
        auto call_0_3 = sub_1622dd8(*(int64_t*)((char*)(call_0_2) + 0x38));
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_0_2) + 0x38)) + 0x80)) + (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(arg0)))))) << 3));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(v0_4);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 0x48));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_a5ba9c;
            x20 = (int64_t)((x8 + 1));
            goto loc_a5baa0;
        }
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 110;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 30575;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6e6b6e55;
        x8 = (int64_t)((sret_x8 + 0x8));
        loc_a5bb08:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_a5ba9c:
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
        loc_a5baa0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = strlen@plt(x20);
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_a5baf4;
                goto loc_a5bb04;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_11_1);
            loc_a5baf4:
            auto call_12_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_12_1);
            loc_a5bb04:
            x8 = (int64_t)((x19 + x21));
            goto loc_a5bb08;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa5b9cc..0xa5bb5c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x10ecd58 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ecd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28783;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ApplyZombieConditionsChallengeProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ApplyZombieConditionsChallengeProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10ece48, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10ecd58..0x10ece40: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10ed324 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ed324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ApplyZombieConditionsChallenge") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ApplyZombieConditionsChallenge");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10ed4ac, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10ed324..0x10ed404: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2495398) ---
    //   [0] 0x10ecc90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10ece40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10ee034  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10ee074  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x10ee0bc  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x10ee124  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x10ee4b8  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
