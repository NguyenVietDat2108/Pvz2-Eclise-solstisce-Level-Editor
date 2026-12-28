// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomSeedBank | VTable: 0x248fba0 (92 virtual slots) | type_info 0x248fe80
// C++ name: DangerRoomSeedBank
// Inheritance (RTTI primary bases): DangerRoomSeedBank -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomSeedBank : public Sexy_Widget {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0

    // vtable[2] @ 0x10af33c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomSeedBank;
        x21 = (int64_t)(this->ptr_b8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_c0);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_b8);
                goto loc_10af394;
            }
            x0 = (int64_t)(x21);
            loc_10af394:
            this->ptr_c0 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x10af33c..0x10af3b0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10af3b0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomSeedBank;
        x21 = (int64_t)(this->ptr_b8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_c0);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_b8);
                goto loc_10af408;
            }
            x0 = (int64_t)(x21);
            loc_10af408:
            this->ptr_c0 = x21;
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x10af3b0..0x10af42c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x10ae9f8 (712 bytes, 178 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_4 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_2))))), 1, ((int32_t)(call_0_3))))); // 0x10aea64
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        x24 = 0x25a4618;
        x28 = (int64_t)(this->ptr_b8);
        if (this->ptr_c0 == x28) {
            loc_10aea7c: // loop header
            auto call_1_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        *(__int128*)(&local_0) = simd_pack_f32x2(0.0f, 0.0f);
        x25 = 0;
        x26 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
            if (x21 == 0) {
                auto call_5_1 = operator_new@plt(808);
                sub_137e210(call_5_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                x28 = (int64_t)(this->ptr_b8);
            }
            x22 = (int64_t)RtWeakPtr_Resolve((x28 + x25));
            sub_137e3c4(x21, (x22 + 8));
            x22 = (int64_t)(call_10_3);
            x21 = (int64_t)RtWeakPtr_Resolve((this->ptr_b8 + x25));
            sub_10aecc0(call_14_1, arg1, x21, 0, (x22 + 8));
            auto call_14_3 = sub_6d0e74(*(int64_t*)(x24), 4);
            float fv14_4 = ((float)((int32_t)(((int32_t)((((int32_t)(call_14_3)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x50)))))))));
            double fv14_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + fv14_4), (*(float*)((char*)(arg1) + 0x14) + *(float*)(&local_4)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv14_4);
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + *(float*)(&local_4));
            x0 = (int64_t)(call_14_3);
            x8 = (int64_t)(((int64_t)((this->ptr_c0 - this->ptr_b8)) >> 3));
            x28 = (int64_t)(this->ptr_b8);
            if (x26 == (x8 - 1)) {
                local_10 = 0;
                local_20 = 0;
                sub_10aecc0(x0, arg1, x21, 1, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                x8 = (int64_t)(((int64_t)((this->ptr_c0 - this->ptr_b8)) >> 3));
                x28 = (int64_t)(this->ptr_b8);
            }
            x25 = (int64_t)((x25 + 8));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(x26) < (uint64_t)(x8));
        goto loc_10aea7c;
        // 0x10ae9f8..0x10aecc0: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10aecc0 (1340 bytes, 335 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10aecc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg4);
        if (((x20) & 1) != 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            sub_153bc20(&local_40, 255, 255, 255, 128);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_40);
        }
        x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(arg2));
        local_40 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
        local_48 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x50));
        sub_1550598(arg1, x23, &local_40, (arg2 + 72));
        if ((((int32_t)x20) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(arg2));
            sub_1550050(arg1, x23, *(int32_t*)((char*)(arg2) + 0x40), *(int32_t*)((char*)(arg2) + 0x44), (arg2 + 48));
            auto call_11_3 = sub_147d6e4();
            if (((call_11_3) & 1) != 0) {
                auto call_12_1 = sub_8bf6fc();
                auto call_12_2 = sub_1245b9c(call_12_1, 18);
                if (((call_12_2) & 1) != 0) {
                    auto call_13_1 = sub_147d698();
                    auto call_13_2 = sub_1480178(call_13_1, arg4);
                    auto call_13_3 = sub_147d698();
                    auto call_13_4 = sub_1481dc0(call_13_3, arg4, ((int32_t)(((int32_t)(call_13_2)))));
                    sub_14a2f54("[", /* sret_x8= */ &local_28);
                    sub_14a4dc8(&local_28, "{", (((int32_t)(((int32_t)(call_13_2)))) + 1), /* sret_x8= */ &local_40);
                    x22 = (int64_t)(((int32_t)(call_13_4)));
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(arg2));
                    sub_1550050(arg1, x23, *(int32_t*)((char*)((*(int64_t*)(arg2) + (((int64_t)(int32_t)(((int32_t)x22))) << 3))) + 0x128), *(int32_t*)((char*)((*(int64_t*)(arg2) + (((int64_t)(int32_t)(((int32_t)x22))) << 3))) + 0x12c), ((*(int64_t*)(arg2) + (((int64_t)(int32_t)(((int32_t)x22))) << 4)) + 248));
                    auto call_19_3 = sub_78dc64(*(int64_t*)(0x2575ac8));
                    auto call_19_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 57);
                    auto call_19_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
                    local_10 = 0;
                    local_20 = 0;
                    x22 = (int64_t)(call_19_3);
                    x23 = (int64_t)(((int32_t)(call_19_4)));
                    x24 = (int64_t)(((int32_t)(call_19_5)));
                    if (((local_40) & 1) == 0) {
                        local_20 = (int64_t)(local_50);
                        *(__int128*)(&local_10) = *(__int128*)(&local_40);
                    } else {
                        sub_5b5b84(&local_10, local_50, local_48);
                    }
                    sub_153bc90(sp, -1);
                    sub_16b3724(x22, arg1, &local_10, sp, 0, ((float)((int32_t)x23)), ((float)((int32_t)x24)));
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                }
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(arg2));
        sub_1550050(arg1, x22, *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x90), *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x94), (*(int64_t*)(arg2) + 128));
        x22 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(arg2));
        sub_1550050(arg1, x22, *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0xc0), *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0xc4), (*(int64_t*)(arg2) + 176));
        x22 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(arg2));
        auto call_38_2 = sub_1550050(arg1, x22, *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0xa8), *(int32_t*)((char*)(*(int64_t*)(arg2)) + 0xac), (*(int64_t*)(arg2) + 152));
        x0 = (int64_t)(call_38_2);
        if ((((int32_t)x20) & 1) != 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
            auto call_39_1 = sub_153bc90(&local_40, 1);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_40);
            x0 = (int64_t)(call_39_1);
        }
        return x0;
        // 0x10aecc0..0x10af1fc: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (11 unwind)
    }

    // helper @ 0x1481dc0 (300 bytes, 75 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1481dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(x20) + 0x28) - *(int64_t*)((char*)(x20) + 0x20)));
            if ((*(int64_t*)((char*)(x20) + 0x28) - x8) != 0) {
                auto v6_1 = (((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x19))))) ? ((int32_t)x19) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
                int64_t prev_x8_6 = x8;
                x8 = (int64_t)(&local_8);
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(prev_x8_6) + (((int64_t)(int32_t)(((int32_t)(v6_1)))) << 2)))) - 1));
                goto loc_1481e88;
            }
        }
        x8 = (int64_t)(&local_8);
        x19 = 0;
        loc_1481e88:
        RtWeakPtr_Reset_0x14d9154(x8);
        return ((int32_t)x19);
        // 0x1481dc0..0x1481eec: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x248fba0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x10af33c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10af3b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x10ae9f8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
};
