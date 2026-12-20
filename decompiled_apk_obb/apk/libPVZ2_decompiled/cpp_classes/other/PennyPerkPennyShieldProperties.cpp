// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkPennyShieldProperties | VTable: 0x23b9640 (18 virtual slots) | type_info 0x23b96d0
// C++ name: PennyPerkPennyShieldProperties
// Inheritance (RTTI primary bases): PennyPerkPennyShieldProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkPennyShieldProperties : public PennyPerkProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0x9a22a4 (104 bytes, 26 instructions)
    // strings: ["PennyPerkPennyShieldProperties"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575468));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575468) = call_1_1;
            auto call_1_2 = sub_1373a48();
            call_1_1->vfunc_8("PennyPerkPennyShieldProperties", call_1_2, g_data_0x9a230c);
            sub_9a237c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575468));
        }
        return x0;
        // 0x9a22a4..0x9a230c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a245c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a245c..0x9a2464: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9a3394 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkPennyShieldProperties;
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) {
            this->ptr_108 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_f0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e8);
                goto loc_9a3408;
            }
            x0 = (int64_t)(x20);
            loc_9a3408:
            this->ptr_f0 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x9a3394..0x9a3444: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9a3444 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkPennyShieldProperties;
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) {
            this->ptr_108 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_f0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e8);
                goto loc_9a34b8;
            }
            x0 = (int64_t)(x20);
            loc_9a34b8:
            this->ptr_f0 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x9a3444..0x9a34fc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x9a28c0 (300 bytes, 75 instructions)
    // strings: ["PlantHolonut"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "PlantHolonut";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) != 0) {
            loc_9a2940: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_9a2938;
        goto loc_9a2940;
        // 0x9a28c0..0x9a29ec: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x9a29ec (524 bytes, 131 instructions)
    // strings: ["%","{","%","{","%","{"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cfd1c((this + 88), /* sret_x8= */ &local_18);
        float fv0_2 = *(float*)((char*)(this->ptr_b8) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        sub_14d5980("%", ((int32_t)(fv0_2)), fv0_2, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t*)(this->ptr_d0))[x22 ], /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14d5980("%", ((int32_t*)(this->ptr_100))[x22 ], /* sret_x8= */ sp);
        auto call_6_2 = sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_9a2b3c;
            loc_9a2af8: // loop header
            if (((local_30) & 1) != 0) {
                loc_9a2b00: // loop header
                auto call_9_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_9_1);
            }
            loc_9a2b08: // loop header
            return x0;
        }
        auto call_12_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_12_1);
        if (((local_18) & 1) == 0) goto loc_9a2af8;
        loc_9a2b3c:
        auto call_13_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_13_1);
        if (((local_30) & 1) != 0) goto loc_9a2b00;
        goto loc_9a2b08;
        // 0x9a29ec..0x9a2bf8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a237c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a237c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PennyPerkPennyShieldProperties") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkPennyShieldProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x9a2464, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9a237c..0x9a245c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1373a48 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d40) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("PennyPerkProperties", call_1_2, g_data_0x1373b18);
            sub_1373b80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        }
        return x0;
        // 0x1373a48..0x1373ab0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23b9640) ---
    //   [0] 0x9a22a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9a245c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9a3394  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9a3444  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9a28c0  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x9a29ec  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
