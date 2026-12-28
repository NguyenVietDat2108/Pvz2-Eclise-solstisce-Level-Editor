// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StretchableNewLawnButton | VTable: 0x239ebc8 (98 virtual slots) | type_info 0x239ef10
// C++ name: StretchableNewLawnButton
// Inheritance (RTTI primary bases): StretchableNewLawnButton -> NewLawnButton -> Sexy::DialogButton -> Sexy::ButtonWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class StretchableNewLawnButton : public NewLawnButton {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    uint8_t u8_73; // +0x73
    uint8_t u8_74; // +0x74
    uint8_t u8_b4; // +0xb4
    int64_t ptr_c0; // +0xc0
    int32_t i32_1a8; // +0x1a8
    int32_t i32_1ac; // +0x1ac
    int32_t i32_1e4; // +0x1e4
    int32_t i32_1e8; // +0x1e8

    // vtable[2] @ 0x7ee4c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        // 0x7ee4c4..0x7ee4c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7ee4c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ButtonWidget_vfunc_2_0x165d990(this);
        return operator_delete@plt(this);
        // 0x7ee4c8..0x7ee4ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x7ee7a4 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x5 = 0, x8 = 0;
        int64_t local_8 = 0;
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) != 0) {
            auto call_1_1 = sub_1550050(arg1, this->ptr_c0, (((int32_t)(this->i32_1a8)) + ((int32_t)x4)), (((int32_t)(this->i32_1ac)) + ((int32_t)x5)), x8);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_1523634(arg2);
            local_8 = (int64_t)(((int32_t)((((int32_t)(this->i32_1a8)) + ((int32_t)x4)))));
            auto call_2_2 = sub_7ee53c(this, arg1, arg2, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        // 0x7ee7a4..0x7ee870: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7ee53c (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7ee53c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0, local_c = 0;
        sub_152365c(arg2, 0, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_1523650(arg2);
        if (((int32_t)(call_0_2)) > 1) {
            if (((int32_t)(this->u8_73)) != 0) {
                if (((int32_t)(this->u8_74)) != 0) {
                    x24 = (int64_t)((((int32_t)(this->u8_b4)) == 0));
                    goto loc_7ee5c0;
                }
            }
            x24 = 0;
            loc_7ee5c0:
            auto call_5_1 = sub_1523650(arg2);
            if (((int32_t)(call_5_1)) == 2) {
                if (((int32_t)x24) != 0) {
                    sub_152365c(arg2, 1, /* sret_x8= */ &local_20);
                    *(__int128*)(&local_30) = *(__int128*)(&local_20);
                }
            }
            auto call_8_1 = sub_1523650(arg2);
            if (((int32_t)(call_8_1)) == 3) {
                if (((int32_t)x24) != 0) {
                } else {
                    if (((int32_t)(this->u8_74)) == 0) goto loc_7ee62c;
                }
                sub_152365c(arg2);
                *(__int128*)(&local_30) = *(__int128*)(&local_20);
            }
        }
        loc_7ee62c:
        local_20 = (int64_t)(local_30);
        local_28 = (int64_t)(((int32_t)(this->i32_1e4)));
        local_2c = (int64_t)(((int32_t)(local_3c)));
        sub_1550050(arg1, arg2, *(int32_t*)(arg3), *(int32_t*)((char*)(arg3) + 0x4), &local_20);
        local_20 = (int64_t)(((int32_t)((((int32_t)(local_30)) + ((int32_t)(this->i32_1e4))))));
        auto v14_2 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x8)))) / (int32_t)(((int32_t)((((int32_t)((((int32_t)(local_38)) - ((int32_t)(this->i32_1e4))))) - ((int32_t)(this->i32_1e8)))))));
        local_28 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_38)) - ((int32_t)(this->i32_1e4))))) - ((int32_t)(this->i32_1e8))))));
        local_2c = (int64_t)(((int32_t)(local_3c)));
        local_8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_38)) - ((int32_t)(this->i32_1e4))))) - ((int32_t)(this->i32_1e8))))));
        auto v14_3 = (((int32_t)(v14_2)) * ((int32_t)((((int32_t)((((int32_t)(local_38)) - ((int32_t)(this->i32_1e4))))) - ((int32_t)(this->i32_1e8))))));
        auto v14_4 = (((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0xc)))) / (int32_t)(((int32_t)(local_3c)))))) * ((int32_t)(local_3c)));
        auto v14_5 = ((((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) == ((int32_t)(v14_3))) ? ((int32_t)(v14_2)) : (((int32_t)(v14_2)) + 1));
        auto v14_6 = ((((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) == ((int32_t)(v14_4))) ? ((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0xc)))) / (int32_t)(((int32_t)(local_3c)))))) : (((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0xc)))) / (int32_t)(((int32_t)(local_3c)))))) + 1));
        sub_154e9ac(arg1);
        auto v14_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) - ((int32_t)(this->i32_1e4))))) - ((int32_t)(this->i32_1e8)));
        sub_1551b30(arg1, (((int32_t)(this->i32_1e4)) + ((int32_t)(*(int32_t*)(arg3)))), *(int32_t*)((char*)(arg3) + 0x4), v14_8, *(int32_t*)((char*)(arg3) + 0xc));
        local_c = (int64_t)(((int32_t)(v14_5)));
        x24 = (int64_t)(local_3c);
        x26 = (int64_t)(v14_6);
        if (((int32_t)(v14_5)) >= 1) {
            x28 = 0;
            do {
                if (((int32_t)x26) >= 1) {
                    x23 = 0;
                    x25 = (int64_t)((((int32_t)x28) * ((int32_t)(local_8))));
                    x27 = (int64_t)(((int32_t)x26));
                    do {
                        sub_1550050(arg1, arg2, (((int32_t)((((int32_t)(*(int32_t*)(arg3))) + ((int32_t)x25)))) + ((int32_t)(this->i32_1e4))), (((int32_t)x23) + ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4)))), &local_20);
                        x23 = (int64_t)((((int32_t)x23) + ((int32_t)x24)));
                        x27 = (int64_t)((((int32_t)x27) - 1));
                    } while (x27 != 0);
                }
                x28 = (int64_t)((((int32_t)x28) + 1));
            } while (((int32_t)(x28)) != ((int32_t)(local_c)));
        }
        sub_154eb48(arg1);
        local_10 = (int64_t)(((int32_t)((((int32_t)(local_38)) - ((int32_t)(this->i32_1e8))))));
        auto call_20_2 = sub_1550050(arg1, arg2, (((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) - ((int32_t)(this->i32_1e8))), *(int32_t*)((char*)(arg3) + 0x4), &local_10);
        x0 = (int64_t)(call_20_2);
        return x0;
        // 0x7ee53c..0x7ee7a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523650 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))));
        // 0x1523650..0x152365c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (98 slots of 0x239ebc8) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x7ee4c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x7ee4c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x165e6ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x7edef0  inherited, implemented by NewLawnButton; introduced by Sexy::WidgetContainer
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
    //   [50] 0x165e390  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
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
    //   [65] 0x165e3e8  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [66] 0x165e488  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [67] 0x165e5ac  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [68] 0x5f897c  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [69] 0x165e608  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [70] 0x5f8984  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [71] 0x5f8988  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [72] 0x165e654  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x7ee434  inherited, implemented by NewLawnButton; introduced by Sexy::Widget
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
    //   [92] 0x165da50  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [93] 0x7ee7a4  own implementation (rendered above); introduced by Sexy::ButtonWidget
    //   [94] 0x6eb500  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [95] 0x165da18  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [96] 0x165da20  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
    //   [97] 0x165e780  inherited, implemented by Sexy::ButtonWidget; introduced by Sexy::ButtonWidget
};
