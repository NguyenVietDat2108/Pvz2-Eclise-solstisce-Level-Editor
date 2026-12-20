// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkUtilityBeltProperties | VTable: 0x24c9c68 (18 virtual slots) | type_info 0x24c9d00
// C++ name: PennyPerkUtilityBeltProperties
// Inheritance (RTTI primary bases): PennyPerkUtilityBeltProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkUtilityBeltProperties : public PennyPerkProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0x137b400 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_137b350(this);
        // 0x137b400..0x137b404: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x137b554 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x137b554..0x137b55c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x137ccbc (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkUtilityBeltProperties;
        x20 = (int64_t)(this->ptr_100);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_137cd20;
            }
            x0 = (int64_t)(x20);
            loc_137cd20:
            this->ptr_108 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            this->ptr_f0 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_d0) & 1) != 0) {
            operator_delete@plt(this->ptr_e0);
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x137ccbc..0x137cd6c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137cd6c (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkUtilityBeltProperties;
        x20 = (int64_t)(this->ptr_100);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_137cdd0;
            }
            x0 = (int64_t)(x20);
            loc_137cdd0:
            this->ptr_108 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            this->ptr_f0 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_d0) & 1) != 0) {
            operator_delete@plt(this->ptr_e0);
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x137cd6c..0x137ce24: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x137b91c (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(this);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), (this + 208));
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x20->vfunc_7(arg1);
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_3);
        return x0;
        // 0x137b91c..0x137bae0: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // vtable[14] @ 0x137bae0 (1040 bytes, 260 instructions)
    // strings: ["{","%","{","[","{"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x22 + 8), (this + 208));
        x23 = (int64_t)(call_2_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
        if (x22 != 0) {
            auto call_10_1 = sub_c6bb70();
            auto vcall_10_2 = x22->vfunc_4(call_10_1);
            if (((vcall_10_2) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_48);
                sub_c6f2f8(x22, /* sret_x8= */ &local_30);
                if (((local_50) & 1) != 0) goto loc_137bc48;
                local_50 = 0;
                goto loc_137bc54;
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        loc_137bc70:
        sub_14cfd1c((this + 88), /* sret_x8= */ &local_18);
        sub_14a4c04(&local_18, "{", &local_50, /* sret_x8= */ &local_30);
        x21 = (int64_t)((((int32_t)x21) & (~((int32_t)(((int32_t)x21)) >> 31))));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t)(*(float*)((char*)(this->ptr_b8) + (((uint64_t)(uint32_t)(((int32_t)x21))) << 2)))), *(float*)((char*)(this->ptr_b8) + (((uint64_t)(uint32_t)(((int32_t)x21))) << 2)), /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(((int32_t)x21));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v20_1 = (((((int32_t)(*(uint8_t*)((this->ptr_100 + (x21 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this->ptr_100 + (x21 * 24)))) >> 1) : *(int64_t*)((char*)((this->ptr_100 + (x21 * 24))) + 0x8));
        x8 = (int64_t)(this->ptr_100);
        x9 = (int64_t)((this->ptr_100 + (x21 * 24)));
        x10 = (int64_t)(*(uint8_t*)((this->ptr_100 + (x21 * 24))));
        x20 = (int64_t)(g_data_0x1c48058);
        if (v20_1 == 4) {
            auto v21_1 = ((((int32_t)(*(int32_t*)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x8 + (x21 * 24))) + 0x10) : (x9 + 1))))) == 0x65757274) ? "[" : x20);
            x20 = (int64_t)(v21_1);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_22_1 = wcslen@plt(x20);
        sub_5b5b84(sp, x20, call_22_1);
        auto call_22_3 = sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_22_3);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_137bde8;
            loc_137bd98: // loop header
            if (((local_30) & 1) != 0) goto loc_137bdf8;
            loc_137bda0: // loop header
            if (((local_50) & 1) != 0) {
                loc_137bda8: // loop header
                auto call_26_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_26_1);
            }
            loc_137bdb0: // loop header
            return x0;
        }
        auto call_29_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_29_1);
        if (((local_18) & 1) == 0) goto loc_137bd98;
        loc_137bde8:
        auto call_30_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_30_1);
        if (((local_30) & 1) == 0) goto loc_137bda0;
        loc_137bdf8:
        auto call_31_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_31_1);
        if (((local_50) & 1) != 0) goto loc_137bda8;
        goto loc_137bdb0;
        loc_137bc48:
        *(int32_t*)(local_60) = 0;
        local_58 = 0;
        loc_137bc54:
        sub_5b5f6c(&local_50, 0);
        local_60 = (int64_t)(local_40);
        *(__int128*)(&local_50) = *(__int128*)(&local_30);
        goto loc_137bc70;
        // 0x137bae0..0x137bef0: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 62 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6f2f8 (280 bytes, 70 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_30);
        sub_14d5764("[%s]", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), /* sret_x8= */ sp);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14cf60c(sp, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14a2e4c(&local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc6f2f8..0xc6f410: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x137b350 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_137b350(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591dc8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd40) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PennyPerkProperties", call_2_2, g_data_0x1373b18);
                sub_1373b80();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkUtilityBeltProperties", x2, g_data_0x137b404);
            sub_137b474();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591dc8));
        }
        return x0;
        // 0x137b350..0x137b400: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x137b474 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137b474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PennyPerkUtilityBeltProperties") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkUtilityBeltProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x137b55c, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x137b474..0x137b554: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c9c68) ---
    //   [0] 0x137b400  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x137b554  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ccbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137cd6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x137b91c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x137bae0  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
