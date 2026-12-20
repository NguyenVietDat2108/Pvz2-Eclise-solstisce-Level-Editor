// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkPlantHealingProperties | VTable: 0x238c470 (18 virtual slots) | type_info 0x238c500
// C++ name: PennyPerkPlantHealingProperties
// Inheritance (RTTI primary bases): PennyPerkPlantHealingProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkPlantHealingProperties : public PennyPerkProperties {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0x6cda94 (104 bytes, 26 instructions)
    // strings: ["PennyPerkPlantHealingProperties"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d6e0) = call_1_1;
            auto call_1_2 = sub_1373a48();
            call_1_1->vfunc_8("PennyPerkPlantHealingProperties", call_1_2, g_data_0x6cdafc);
            sub_6cdbfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d6e0));
        }
        return x0;
        // 0x6cda94..0x6cdafc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6cdcdc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cdcdc..0x6cdce4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6cf114 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PennyPerkPlantHealingProperties;
        this->ptr_100 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 256));
        x21 = (int64_t)(this->ptr_110);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_118);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_110);
                goto loc_6cf18c;
            }
            x0 = (int64_t)(x21);
            loc_6cf18c:
            this->ptr_118 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            this->ptr_f0 = x0;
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
        // 0x6cf114..0x6cf1e0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6cf1e0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkPlantHealingProperties_vfunc_2_0x6cf114(this);
        return operator_delete@plt(this);
        // 0x6cf1e0..0x6cf204: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6ce118 (568 bytes, 142 instructions)
    // strings: ["%","{","%","{","%","{"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) < 9) ? ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) : 9);
        sub_14cfd1c((this + 88), /* sret_x8= */ &local_18);
        sub_14d5980("%", ((int32_t)(*(float*)((char*)(this->ptr_b8) + (((uint64_t)(uint32_t)(((int32_t)(v0_1)))) << 2)))), *(float*)((char*)(this->ptr_b8) + (((uint64_t)(uint32_t)(((int32_t)(v0_1)))) << 2)), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)(v0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t)((((float*)(this->ptr_d0))[x22 ] * 100.0f))), (((float*)(this->ptr_d0))[x22 ] * 100.0f), /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        s8 = (float)(100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14d5980("%", ((int32_t)((((float*)(this->ptr_e8))[x22 ] * s8))), (((float*)(this->ptr_e8))[x22 ] * s8), /* sret_x8= */ sp);
        auto call_6_2 = sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_6ce294;
            loc_6ce24c: // loop header
            if (((local_30) & 1) != 0) {
                loc_6ce254: // loop header
                auto call_9_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_9_1);
            }
            loc_6ce25c: // loop header
            return x0;
        }
        auto call_12_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_12_1);
        if (((local_18) & 1) == 0) goto loc_6ce24c;
        loc_6ce294:
        auto call_13_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_13_1);
        if (((local_30) & 1) != 0) goto loc_6ce254;
        goto loc_6ce25c;
        // 0x6ce118..0x6ce350: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cdbfc (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cdbfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("PennyPerkPlantHealingProperties") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkPlantHealingProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6cdce4, 296, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6cdbfc..0x6cdcdc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (18 slots of 0x238c470) ---
    //   [0] 0x6cda94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6cdcdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6cf114  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6cf1e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x6ce118  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
