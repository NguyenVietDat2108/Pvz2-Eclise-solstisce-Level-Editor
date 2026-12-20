// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProfilesDialog | VTable: 0x237b968 (95 virtual slots) | type_info 0x237bd70
// C++ name: ProfilesDialog
// Inheritance (RTTI primary bases): ProfilesDialog -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ScrollWidgetListener@+0xb8, Sexy::ButtonListener@+0xc0
// Secondary vtable 0x237bc70 (offset_to_top -184, 5 slots): 0x5f8590, 0x5f86cc, 0x5f8998, 0x5f899c, 0x5f89a0
// Secondary vtable 0x237bca8 (offset_to_top -192, 9 slots): 0x5f85f8, 0x5f873c, 0x5daf20, 0x5afa04, 0x5f8960, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class ProfilesDialog : public Sexy_Widget {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    __int128 u8_b8; // +0xb8

    // vtable[2] @ 0x5f852c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ProfilesDialog + 792)), 1, (&vtable_ProfilesDialog + 848));
        this->vtable = &vtable_ProfilesDialog;
        this->u8_b8 = fv0_1;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x5f852c..0x5f8590: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5f8660 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ProfilesDialog + 792)), 1, (&vtable_ProfilesDialog + 848));
        this->vtable = &vtable_ProfilesDialog;
        this->u8_b8 = fv0_1;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x5f8660..0x5f86cc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x5f87ac (408 bytes, 102 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575978));
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 75);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 27);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 150);
        local_10 = 0;
        local_20 = 0;
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(((int32_t)(call_0_5)));
        x25 = (int64_t)(this->i32_4c);
        if (((local_30) & 1) == 0) {
            local_20 = (int64_t)(local_40);
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
        } else {
            sub_5b5b84(&local_10, local_40, local_38);
        }
        sub_153bb9c(sp, 0x25758f8);
        auto call_3_2 = sub_16b3a3c(x20, arg1, &local_10, 1, sp, 0, ((float)((int32_t)x21)), ((float)((int32_t)x22)), ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x23))))))));
        x0 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5f87ac..0x5f8944: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[92] @ 0x5f8944 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_6a3e8c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb00));
        // 0x5f8944..0x5f8960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x5f8990 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8990..0x5f8994: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x5f8994 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8994..0x5f8998: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a3e8c (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a3e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bdf4c(*(int64_t*)((char*)(arg0) + 0xd0));
        // 0x6a3e8c..0x6a3e94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bdf4c (480 bytes, 120 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bdf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != *(int64_t*)((char*)(x0) + 0xc0)) {
            if ((x8 - x9) != 8) goto loc_12bdff0;
            ((RtObject*)(*(int64_t*)((char*)(x8) - 0x8)))->vfunc_44(0);
            sub_1555bc4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), arg0);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xf8));
            x0 = (int64_t)(arg0);
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x160));
            goto loc_12be114;
        }
        return x0;
        loc_12bdff0:
        *(int32_t*)((char*)((arg0 + 0xd8)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) + 0x8) = *(int64_t*)((arg0 + 0xd8));
        return sub_12be130();
        loc_12be114:
        return ((auto(*)(...))(x2))(x0);
        // 0x12bdf4c..0x12be12c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12be130 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12be130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12be008(arg0);
        // 0x12be130..0x12be138: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_378 = 0, local_3c = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_153c064(arg3);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_40, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_40, arg3);
        }
        sub_16df248(&local_378, 0);
        sub_16db750(&local_50, 0);
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_6_1 = sub_16b4688(arg0, &local_20, ((int32_t)(farg2)), &local_3c);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x21);
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x290));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_11_1 = sub_16b76cc(sp);
        x1 = (int64_t)(call_11_1);
        x3 = (int64_t)((x20 + 8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16e3494(&local_378, x1, x2, x3, &local_50, 127, farg0, farg1, (farg0 + farg2), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x22);
        sub_16b706c();
        auto call_16_2 = sub_16b7c84();
        auto call_16_3 = sub_153be9c(&local_40);
        sub_16b6160(call_16_2, ((int32_t)(call_16_3)));
        sub_16b60f8(call_16_2, &local_50);
        sub_16b6154(call_16_2, 0);
        sub_16b619c(call_16_2, 1.0f);
        sub_16b4550(&local_50);
        sub_16df530(&local_378);
        x19 = (int64_t)(call_16_2);
        return x19;
        // 0x16b3b9c..0x16b3df4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x16b4688 (276 bytes, 69 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b4688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_16df248(&local_18, 0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(arg0);
        loc_16b46cc: // loop header
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(x24);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_4_1 = sub_16b5150(x22, sp);
        x23 = (int64_t)(((int32_t)(call_4_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x23) > ((int32_t)x20)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2c8));
            if (x24 != 0) goto loc_16b46cc;
        }
        *(int32_t*)(arg3) = ((int32_t)x23);
        sub_16df530(&local_18);
        return x22;
        // 0x16b4688..0x16b479c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (95 slots of 0x237b968) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x5f852c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x5f8660  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x5f87ac  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5f8944  own implementation (rendered above); introduced by ProfilesDialog
    //   [93] 0x5f8990  own implementation (rendered above); introduced by ProfilesDialog
    //   [94] 0x5f8994  own implementation (rendered above); introduced by ProfilesDialog
};
