// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UniverseNavDotBar | VTable: 0x239a760 (92 virtual slots) | type_info 0x239aa40
// C++ name: UniverseNavDotBar
// Inheritance (RTTI primary bases): UniverseNavDotBar -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class UniverseNavDotBar : public Sexy_Widget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_b8; // +0xb8
    int32_t i32_bc; // +0xbc
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8

    // vtable[2] @ 0x79ed88 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_UniverseNavDotBar;
        this->ptr_c8 = &vtable_Sexy_Event1_int;
        x21 = (int64_t)(this->ptr_d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_d8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_79edf4;
            }
            x0 = (int64_t)(x21);
            loc_79edf4:
            this->ptr_d8 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x79ed88..0x79ee10: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x79ee10 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_UniverseNavDotBar;
        this->ptr_c8 = &vtable_Sexy_Event1_int;
        x21 = (int64_t)(this->ptr_d0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_d8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_79ee7c;
            }
            x0 = (int64_t)(x21);
            loc_79ee7c:
            this->ptr_d8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x79ee10..0x79eea0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x79ea1c (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(this->i32_b8)) * 25))) - 25));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((((int32_t)(call_0_1)) >= 0) ? ((int32_t)(call_0_1)) : (((int32_t)(call_0_1)) + 1)));
        x25 = 0x25a4618;
        if (((int32_t)(this->i32_b8)) >= 1) {
            x21 = 0;
            x24 = (int64_t)(g_data_0x2570630);
            x26 = 0;
            x27 = (int64_t)((-((int32_t)(((int32_t)x8)) >> 1)));
            x28 = (int64_t)(g_data_0x2570608);
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)x26) == ((int32_t)(this->i32_bc))) ? x24 : x28), /* sret_x8= */ &local_8);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
                auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x22 = (int64_t)(call_2_1);
                if (((call_2_4) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x22 = (int64_t)(call_4_1);
                        goto loc_79eb0c;
                    }
                }
                x22 = 0;
                loc_79eb0c:
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (x22 != 0) {
                    auto call_7_1 = sub_152282c();
                    auto vcall_7_2 = x22->vfunc_4(call_7_1);
                    x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_8_2 = sub_6d0e74(*(int64_t*)(x25), ((int32_t)x21));
                auto call_8_3 = sub_154fec4(arg1, x22, (((int32_t)(call_8_2)) + ((int32_t)x27)), 0);
                x0 = (int64_t)(call_8_3);
                x21 = (int64_t)((((int32_t)x21) + 25));
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)(this->i32_b8)));
        }
        return x0;
        // 0x79ea1c..0x79ebd4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[76] @ 0x79ebd4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_c0 != 0) {
            return x0;
        }
        *(int64_t*)((char*)(x0) + 0xc0) = *(int64_t*)(x1);
        return sub_79ebec(x0, (x1 + 0x10));
        // 0x79ebd4..0x79ebec: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x79ecc8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_c0 == *(int64_t*)(x1)) {
            return sub_79ebec(x0, (x1 + 16));
        }
        return x0;
        // 0x79ecc8..0x79ece4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x79ece4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_c0 == *(int64_t*)(x1)) {
            *(int64_t*)((char*)(x0) + 0xc0) = 0;
            return sub_79ebec(x0, (x1 + 16));
        }
        return x0;
        // 0x79ece4..0x79ed04: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x79ebec (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_79ebec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(this->i32_b8)) * 25))) - 25));
        auto v0_2 = (-((int32_t)(((int32_t)(((((int32_t)(call_0_1)) >= 0) ? ((int32_t)(call_0_1)) : (((int32_t)(call_0_1)) + 1))))) >> 1));
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 25);
        auto v0_4 = ((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(v0_2)))))) / (int32_t)(((int32_t)(call_0_3))));
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(v0_4);
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            if (((int32_t)x20) < ((int32_t)(this->i32_b8))) {
                x0 = (int64_t)(this->ptr_d0);
                x8 = (int64_t)((((int64_t)((this->ptr_d8 - this->ptr_d0)) >> 4) * 0xaaaaaaaaaaaaaaab));
                if (((int32_t)((((int64_t)((this->ptr_d8 - x0)) >> 4) * 0xaaaaaaaaaaaaaaab))) >= 1) {
                    auto vcall_3_1 = x0->vfunc_5(((int32_t)x20));
                    x0 = (int64_t)(vcall_3_1);
                    x21 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x21 != 0) {
                        x22 = 88;
                        do {
                            auto vcall_5_1 = ((auto(*)(...))(*(int64_t*)((this->ptr_d0 + x22))))(((this->ptr_d0 + x22) - 0x28), ((int32_t)x20));
                            x0 = (int64_t)(vcall_5_1);
                            x21 = (int64_t)((x21 - 1));
                            x22 = (int64_t)((x22 + 48));
                        } while (x21 != 0);
                    }
                }
            }
        }
        return x0;
        // 0x79ebec..0x79ecc8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x239a760) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x79ed88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x79ee10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0x79ea1c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [76] 0x79ebd4  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x79ecc8  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0x79ece4  own implementation (rendered above); introduced by Sexy::Widget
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
