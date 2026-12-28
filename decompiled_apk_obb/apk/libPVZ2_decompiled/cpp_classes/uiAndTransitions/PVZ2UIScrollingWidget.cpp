// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIScrollingWidget | VTable: 0x24bb0f8 (93 virtual slots) | type_info 0x24bb780
// C++ name: PVZ2UIScrollingWidget
// Inheritance (RTTI primary bases): PVZ2UIScrollingWidget -> Sexy::ScrollWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24bb3f0 (offset_to_top -184, 3 slots): 0x12c01fc, 0x12c0204, 0x16949b4
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIScrollingWidget : public Sexy_ScrollWidget {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_1e8; // +0x1e8

    // vtable[3] @ 0x12c01d4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ScrollWidget_vfunc_2_0x1692868(this);
        return operator_delete@plt(this);
        // 0x12c01d4..0x12c01f8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x12bd424 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->i32_1e8)) != 0) {
            local_8 = 0;
            auto call_1_1 = sub_637880((x0 + 488), x1, &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12bd424..0x12bd480: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x637880 (160 bytes, 40 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b943c8) + (x8 << 2)) + g_data_0x1b943c8)))))) { // jump table @ 0x1b943c8
                case 0: goto loc_6378a4;
                case 1: goto loc_6378c0;
                case 2: goto loc_6378dc;
                case 3: goto loc_6378f0;
                case 4: goto loc_63790c;
                default: goto loc_6378bc;
            }
            loc_6378a4:
            return sub_154fec4(x1, *(int64_t*)((char*)(x0) + 0x8), ((int32_t)(*(int32_t*)(x2))), *(int32_t*)((char*)(x2) + 0x4));
        }
        loc_6378bc:
        return x0;
        loc_6378c0:
        return sub_15506a8(x1, *(int64_t*)((char*)(x0) + 0x8), ((int32_t)(*(int32_t*)(x2))), *(int32_t*)((char*)(x2) + 0x4), *(int32_t*)((char*)(x2) + 0x8), *(int32_t*)((char*)(x2) + 0xc));
        loc_6378dc:
        return sub_155dfe8(x1, x2, *(int64_t*)((char*)(x0) + 0x8));
        loc_6378f0:
        return sub_155e3fc(x1, x2, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x18), *(int64_t*)((char*)(x0) + 0x20), 0);
        loc_63790c:
        return sub_155e748(x1, x2, *(int64_t*)((char*)(x0) + 0x8));
        // 0x637880..0x637920: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12c01fc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto PVZ2UIScrollingWidget_0xb8_vfunc_0_0x12c01fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_ScrollWidget_vfunc_2_0x1692868((this - 184));
        // 0x12c01fc..0x12c0204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c0204 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto PVZ2UIScrollingWidget_0xb8_vfunc_1_0x12c0204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ScrollWidget_vfunc_2_0x1692868((this - 184));
        return operator_delete@plt((this - 184));
        // 0x12c0204..0x12c022c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155e3fc (600 bytes, 150 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x12 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_1c = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = (int64_t)(((int32_t)(arg5)));
        auto call_0_1 = sub_1523624(arg2);
        sub_15506a8(arg0, arg2, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_0_1)), *(int32_t*)((char*)(arg1) + 0xc));
        auto call_0_3 = sub_1523624(arg3);
        auto call_0_4 = sub_1523624(arg2);
        auto call_0_5 = sub_1523624(arg4);
        auto v0_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_4))))) - ((int32_t)(call_0_5)));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        float fv0_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) - *(float*)((char*)(arg0) + 0x10));
        float fv0_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))) - *(float*)((char*)(arg0) + 0x14));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_9 = (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) * ((int32_t)(((int32_t)(call_0_3)))));
        auto v0_10 = ((((int32_t)(v0_6)) == ((int32_t)(v0_9))) ? ((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) : (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) + 1));
        auto call_0_11 = sub_1523624(arg2, fv0_7, fv0_8, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
        auto v0_12 = ((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) > ((int32_t)(((int32_t)(fv0_7))))) ? ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) : ((int32_t)(((int32_t)(fv0_7)))));
        auto v0_13 = ((((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7)))))))) ? ((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7))))))));
        auto v0_14 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) > ((int32_t)(((int32_t)(fv0_8))))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : ((int32_t)(((int32_t)(fv0_8)))));
        x2 = (int64_t)(v0_14);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x12 = (int64_t)(local_1c);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(v0_6);
        x27 = (int64_t)(((int32_t)(fv0_8)));
        x28 = (int64_t)(v0_10);
        if ((((int32_t)(v0_13)) - ((int32_t)(v0_12))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x27))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x27)))));
            if ((((int32_t)(v1_1)) - ((int32_t)x2)) >= 0) goto loc_155e53c;
        }
        loc_155e53c:
        sub_1551b30(arg0);
        if (((int32_t)x25) >= 1) {
            if (((local_0) & 1) != 0) {
                auto call_5_1 = sub_1523624(arg2);
                sub_15506a8(arg0, arg3, (((int32_t)(call_5_1)) + ((int32_t)(*(int32_t*)(arg1)))), *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)x25), *(int32_t*)((char*)(arg1) + 0xc));
                goto loc_155e5d4;
            }
        }
        if (((int32_t)x28) >= 1) {
            x27 = 0;
            do {
                auto call_8_1 = sub_1523624(arg2);
                auto call_8_2 = sub_1523624(arg3);
                sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)x27) + ((int32_t)((((int32_t)(call_8_1)) + ((int32_t)(*(int32_t*)(arg1))))))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_8_2)), *(int32_t*)((char*)(arg1) + 0xc));
                x27 = (int64_t)((((int32_t)x27) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)x28) - 1));
            } while (x28 != 0);
        }
        loc_155e5d4:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_c));
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_4));
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_1c));
        auto call_9_1 = sub_1523624(x24);
        auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_9_1)));
        auto call_9_3 = sub_1523624(x24);
        return sub_15506a8(arg0, x24, ((int32_t)(v9_2)), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_9_3)), *(int32_t*)((char*)(arg1) + 0xc));
        // 0x155e3fc..0x155e654: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x16949b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    auto PVZ2UIScrollingWidget_0xb8_vfunc_2_0x16949b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_ScrollWidget_vfunc_92_0x16941d0((this - 184));
        // 0x16949b4..0x16949bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x24bb0f8) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x1692868  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::RtObject
    //   [3] 0x12c01d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x1693098  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x1693150  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x1693b34  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x12bd424  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x1693180  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::Widget
    //   [53] 0x12c01f8  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::Widget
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
    //   [76] 0x169335c  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::Widget
    //   [77] 0x169349c  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::Widget
    //   [78] 0x1693934  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::Widget
    //   [79] 0x1693a9c  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::Widget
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
    //   [92] 0x16941d0  inherited, implemented by Sexy::ScrollWidget; introduced by Sexy::ScrollWidget
};
