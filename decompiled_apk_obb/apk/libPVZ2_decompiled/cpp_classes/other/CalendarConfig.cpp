// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CalendarConfig | VTable: 0x23bedd0 (14 virtual slots) | type_info 0x23bee40 | sizeof: 0x88 (136 bytes)
// C++ name: CalendarConfig
// Inheritance (RTTI primary bases): CalendarConfig -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CalendarConfig : public PropertySheetBase {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t StreakPreservationCost; // +0x28 (CalendarConfig :: long, default=0)
    int64_t OrderingConfig; // +0x30 (CalendarConfig :: CalendarOrderingConfig, default={"PrimaryOrderingCategory":"CalendarCategory","PrimaryOrder":"Ascending","SecondaryOrderingCategory":"StartDate","SecondaryOrder":"Ascending","CalendarNameOrder":[],"CalendarCategoryOrder":[],"CalendarUniqueIdOrder":[]})
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0xa051f8 (104 bytes, 26 instructions)
    // strings: ["CalendarConfig"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576910) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CalendarConfig", call_1_2, &CalendarConfig_construct_0xa05260);
            CalendarOrderingConfig_registerClass_0xa052e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        }
        return x0;
        // 0xa051f8..0xa05260: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa059fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa059fc..0xa05a04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa0753c (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CalendarConfig;
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_58);
        if (x0 != 0) {
            this->ptr_60 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_40);
                goto loc_a075c0;
            }
            x0 = (int64_t)(x20);
            loc_a075c0:
            this->ptr_48 = x20;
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
                goto loc_a07618;
            }
            x0 = (int64_t)(x20);
            loc_a07618:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa0753c..0xa07634: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa07634 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CalendarConfig_vfunc_2_0xa0753c(this);
        return operator_delete@plt(this);
        // 0xa07634..0xa07658: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa05190 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto CalendarConfig_getRtClass_0xa05190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576910) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CalendarConfig", call_1_2, &CalendarConfig_construct_0xa05260);
            CalendarOrderingConfig_registerClass_0xa052e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        }
        return x0;
        // 0xa05190..0xa051f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa05260 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto CalendarConfig_construct_0xa05260(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 3;
        *(int64_t*)(call_0_1) = &vtable_CalendarConfig;
        *(double*)((char*)(call_0_1) + 0x30) = 5e-324;
        memset@plt((call_0_1 + 60), 0, 76);
        return call_0_1;
        // 0xa05260..0xa052e0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa052e0 (1820 bytes, 455 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto CalendarOrderingConfig_registerClass_0xa052e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f4e;
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "CalendarCategory";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x656d614e;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "StartDate";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x65746144646e45;
        local_28 = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x6449657571696e55;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_22_1 = sub_1624024();
        if (call_22_1 != 0) {
            auto call_23_1 = sub_162413c();
            x0 = (int64_t)(call_23_1);
            if (x0 != 0) {
                sso_18 = "OrderingCategory";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a05678;
            }
            x0 = (int64_t)(x20);
            loc_a05678:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_18 = "Ascending";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "Descending";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_41_1 = sub_1624024();
        if (call_41_1 != 0) {
            auto call_42_1 = sub_162413c();
            x0 = (int64_t)(call_42_1);
            if (x0 != 0) {
                sso_18 = "OrderType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a057f8;
            }
            x0 = (int64_t)(x20);
            loc_a057f8:
            operator_delete@plt(x0);
        }
        auto call_54_1 = sub_1624024();
        if (call_54_1 != 0) {
            auto call_55_1 = sub_162413c();
            x0 = (int64_t)(call_55_1);
            if (x0 != 0) {
                sso_18 = "CalendarOrderingConfig";
                x0->vfunc_5(&sso_18, &CalendarOrderingConfig_buildSymbols_0xa05a04, 88, 0);
            }
        }
        auto call_58_1 = sub_1624024();
        x0 = (int64_t)(call_58_1);
        if (x0 != 0) {
            auto call_59_1 = sub_162413c();
            x0 = (int64_t)(call_59_1);
            if (x0 != 0) {
                sso_18 = "CalendarConfig";
                auto vcall_60_1 = x0->vfunc_5(&sso_18, &CalendarConfig_buildSymbols_0xa05f44, 136, 0);
                x0 = (int64_t)(vcall_60_1);
            }
        }
        return x0;
        // 0xa052e0..0xa059fc: 455 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 101 basic blocks (11 unwind)
    }

    // helper @ 0xa05a04 (1344 bytes, 336 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto CalendarOrderingConfig_buildSymbols_0xa05a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("PrimaryOrderingCategory") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("PrimaryOrderingCategory");
        local_40 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("OrderingCategory");
        std::string sso_10 = "OrderingCategory";
        auto call_0_2 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 0, call_0_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "PrimaryOrder";
        local_10 = 0;
        local_18 = 0;
        local_10 = 18;
        local_20 = 0;
        local_19 = 101;
        auto call_4_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 4, call_4_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_8_1 = operator_new@plt(32);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_8_1);
        local_10 = 32;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("SecondaryOrderingCategory") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("SecondaryOrderingCategory");
        auto call_8_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 8, call_8_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 18;
        sso_30 = "SecondaryOrder";
        local_20 = 0;
        local_19 = 101;
        auto call_12_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 12, call_12_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "CalendarNameOrder";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_16_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        auto call_16_2 = sub_5c2ba8(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 16, call_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "CalendarCategoryOrder";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_20_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xd) = *(__int128*)((char*)("std::vector<CalendarCategory>") + 0xd);
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<CalendarCategory>");
        *(uint8_t*)((char*)(call_20_1) + 0x1d) = 0;
        auto call_20_2 = sub_a07658(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 40, call_20_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "CalendarUniqueIdOrder";
        sso_10 = "std::vector<int32>";
        auto call_24_1 = sub_5cfcd0(arg0, &sso_10);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_30, 64, call_24_1);
        x0 = (int64_t)(vcall_24_2);
        return x0;
        // 0xa05a04..0xa05f44: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (7 unwind)
    }

    // helper @ 0xa05f44 (684 bytes, 171 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto CalendarConfig_buildSymbols_0xa05f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576910) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CalendarConfig", call_1_2, &CalendarConfig_construct_0xa05260);
            CalendarOrderingConfig_registerClass_0xa052e0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576910) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("CalendarConfig", call_3_2, &CalendarConfig_construct_0xa05260);
            CalendarOrderingConfig_registerClass_0xa052e0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2576910));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "StreakPreservationCost";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_6_2);
        sso_20 = "OrderingConfig";
        std::string sso_8 = "CalendarOrderingConfig";
        auto call_8_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 48, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xa05f44..0xa061f0: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xa07658 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CalendarCategory;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa07658..0xa0772c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23bedd0) ---
    //   [0] 0xa051f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa059fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa0753c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa07634  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
