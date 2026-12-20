// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Widget | VTable: 0x24dcb70 (92 virtual slots) | type_info 0x24dce50
// C++ name: Sexy::Widget
// Inheritance (RTTI primary bases): Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Widget : public Sexy_WidgetContainer {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    uint8_t u8_70; // +0x70
    uint8_t u8_72; // +0x72
    uint8_t u8_77; // +0x77
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    double f64_90; // +0x90
    float f32_94; // +0x94
    double f64_98; // +0x98
    float f32_9c; // +0x9c
    uint8_t u8_b4; // +0xb4
    uint8_t u8_b5; // +0xb5

    // vtable[0] @ 0x14cbab4 (104 bytes, 26 instructions)
    // strings: ["Widget"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25982d0) = call_1_1;
            auto call_1_2 = sub_163dfd4();
            call_1_1->vfunc_8("Widget", call_1_2, g_data_0x14cbb1c);
            sub_14cbbc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        }
        return x0;
        // 0x14cbab4..0x14cbb1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14cbc84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14cbc84..0x14cbc8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14cbea0 (68 bytes, 17 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_Widget;
        this->ptr_80 = this->ptr_78;
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_WidgetContainer_vfunc_2_0x163e30c(this);
        // 0x14cbea0..0x14cbee4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14cbee4 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_Widget;
        this->ptr_80 = this->ptr_78;
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        Sexy_WidgetContainer_vfunc_2_0x163e30c(this);
        return operator_delete@plt(this);
        // 0x14cbee4..0x14cbf30: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x14cc4f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_WidgetContainer_vfunc_33_0x163f4cc(this);
        // 0x14cc4f8..0x14cc4fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x14cc4fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc4fc..0x14cc500: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x14cc070 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc070..0x14cc074: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x14cc004 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc004..0x14cc008: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x14cc010 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(x0->u8_70)) != ((int32_t)((((int32_t)(x1)) & 1)))) {
            this->u8_70 = ((int32_t)x8);
            x9 = (int64_t)(this->vtable);
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0xd8));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0xe0));
            }
            ((auto(*)(...))(x8))(this);
            x0 = (int64_t)(this->ptr_20);
            if (x0 != 0) {
                return sub_15564cc();
            }
        }
        return x0;
        // 0x14cc010..0x14cc070: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x14cc084 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        this->ptr_80 = this->ptr_78;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) >= 1) {
            x20 = 0;
            x22 = (int64_t)(((int32_t)x2));
            x23 = (int64_t)((x1 + 4));
            do {
                sub_153bc10(&local_8, *(int32_t*)((char*)(x23) - 0x4), *(int32_t*)(x23), *(int32_t*)((char*)(x23) + 0x4));
                this->vfunc_47(((int32_t)x20), &local_8) /* Sexy::Widget::vfunc_47 */;
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x23 + 12));
            } while (x22 != x20);
        }
        auto vcall_3_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x14cc084..0x14cc13c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x14cc13c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        this->ptr_80 = this->ptr_78;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) >= 1) {
            x20 = 0;
            x22 = (int64_t)(((int32_t)x2));
            x23 = (int64_t)((x1 + 8));
            do {
                sub_153bc20(&local_8, *(int32_t*)((char*)(x23) - 0x8), *(int32_t*)((char*)(x23) - 0x4), *(int32_t*)(x23), *(int32_t*)((char*)(x23) + 0x4));
                this->vfunc_47(((int32_t)x20), &local_8) /* Sexy::Widget::vfunc_47 */;
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x23 + 0x10));
            } while (x22 != x20);
        }
        auto vcall_3_1 = this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x14cc13c..0x14cc1f0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x14cc1f0 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((this + 0x78)));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x78)) + 0x8) - *(int64_t*)((this + 0x78)))) >> 4));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((this + 0x78));
        if (((int32_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - x8)) >> 4))) <= ((int32_t)(x20))) {
            x10 = (int64_t)((((int32_t)(x20)) + 1));
            if ((uint64_t)(x9) < (uint64_t)(x10)) {
                sub_14cd174(this, (x10 - x9));
                x8 = (int64_t)(this->vtable);
            } else {
                if ((nzcv & 6u) == 2u) {
                    this->ptr_80 = (x8 + (x10 << 4));
                }
            }
        }
        *(__int128*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 4)) = *(__int128*)(arg2);
        return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        // 0x14cc1f0..0x14cc27c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x14cc27c (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25982e8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14cc298: // loop header
            auto v1_1 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x80) - *(int64_t*)((char*)(x0) + 0x78))) >> 4))) > ((int32_t)x1)) ? (*(int64_t*)((char*)(x0) + 0x78) + (((int64_t)(int32_t)(((int32_t)x1))) << 4)) : g_data_0x25982d8);
            return v1_1;
        }
        local_8 = (int64_t)(x0);
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25982e8);
        x0 = (int64_t)(local_8);
        int64_t prev_x1_2 = x1;
        x1 = (int64_t)(((int32_t)x1));
        x19 = (int64_t)(((int32_t)prev_x1_2));
        if (((int32_t)(((int32_t)(call_2_1)))) == 0) goto loc_14cc298;
        sub_153bb8c(g_data_0x25982d8);
        __cxa_guard_release@plt(g_data_0x25982e8);
        x0 = (int64_t)(local_8);
        x1 = (int64_t)(((int32_t)x19));
        goto loc_14cc298;
        // 0x14cc27c..0x14cc328: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[49] @ 0x14cc328 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(this->ptr_78);
        if (((int32_t)(((uint64_t)((this->ptr_80 - x9)) >> 4))) > ((int32_t)(x1))) {
            return sub_153bb9c(x8, (x9 + (((int64_t)(int32_t)(((int32_t)x1))) << 4)));
        }
        return sub_153bb9c(x8, x2);
        // 0x14cc328..0x14cc354: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x14cc450 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)(x0->u8_b4)) == ((int32_t)((((int32_t)(x1)) & 1)))) {
            loc_14cc470: // loop header
            return x0;
        }
        this->u8_b4 = ((int32_t)x8);
        if ((((int32_t)x1) & 1) != 0) {
            x0 = (int64_t)(this->ptr_20);
            if (x0 != 0) {
                x0->vfunc_14(this);
            }
            return this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        }
        this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(this->ptr_20);
        if (x0 == 0) goto loc_14cc470;
        return x0->vfunc_15(this);
        // 0x14cc450..0x14cc4e4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x14cc544 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_20);
        if (x0->ptr_20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x80));
            if ((((int32_t)x1) & 1) == 0) goto loc_14cc560;
            return sub_14e6a8c(x0, 1);
        }
        return x0;
        loc_14cc560:
        return sub_14e6a8c(x0, 0);
        // 0x14cc544..0x14cc568: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x14cc354 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x0->i32_44)) == ((int32_t)(x22))) {
            if (((int32_t)(this->i32_48)) == ((int32_t)x23)) {
                if (((int32_t)(this->i32_4c)) == ((int32_t)x21)) {
                    if (((int32_t)(this->i32_50)) == ((int32_t)x20)) {
                        loc_14cc3f0:
                        return x0;
                    }
                }
            }
        }
        this->vfunc_28() /* Sexy::WidgetContainer::vfunc_28 */;
        this->i32_44 = ((int32_t)x22);
        this->i32_48 = ((int32_t)x23);
        this->i32_4c = ((int32_t)x21);
        this->i32_50 = ((int32_t)x20);
        this->vfunc_27() /* Sexy::WidgetContainer::vfunc_27 */;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            return sub_15564cc();
        }
        goto loc_14cc3f0;
        // 0x14cc354..0x14cc404: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x14cc404 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52(((int32_t)(*(int32_t*)(arg1))), *(int32_t*)((char*)(arg1) + 0x4), *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc)) /* Sexy::Widget::vfunc_52 */;
        // 0x14cc404..0x14cc41c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x14cc41c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52(arg1, arg2, this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        // 0x14cc41c..0x14cc42c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x14cc42c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_52((((int32_t)(this->i32_44)) + ((int32_t)(arg1))), (((int32_t)(this->i32_48)) + ((int32_t)(arg2))), this->i32_4c, this->i32_50) /* Sexy::Widget::vfunc_52 */;
        // 0x14cc42c..0x14cc448: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x14cc448 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_77;
        // 0x14cc448..0x14cc450: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x14cc074 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc074..0x14cc078: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x14cc078 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_57() /* Sexy::Widget::vfunc_57 */;
        // 0x14cc078..0x14cc084: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x14cc4e4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_72 = 1;
        return;
        // 0x14cc4e4..0x14cc4f0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x14cc4f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_72 = 0;
        return;
        // 0x14cc4f0..0x14cc4f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x14cc500 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc500..0x14cc504: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x14cc504 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this);
        if (((int32_t)(arg1)) == 9) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) != 0) {
                x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa0));
                if (x1 == 0) {
                    loc_14cc538:
                    return x0;
                }
                loc_14cc524: // loop header
                return x0->vfunc_19();
            }
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if (x1 != 0) goto loc_14cc524;
        }
        goto loc_14cc538;
        // 0x14cc504..0x14cc53c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x14cc53c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc53c..0x14cc540: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x14cc540 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc540..0x14cc544: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0x14cc568 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc568..0x14cc56c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0x14cc56c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc56c..0x14cc570: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x14cc570 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc570..0x14cc574: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x14cc574 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x5 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x8)) == 3) {
            return x0->vfunc_69(x1, x2, 2, 1);
        }
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x228));
        if ((((int32_t)x8) & (1ULL << 31)) == 0) {
            return ((auto(*)(...))(x5))(x0, x1, x2, 0, ((int32_t)x8));
        }
        return ((auto(*)(...))(x5))(x0, x1, x2, 1, (-((int32_t)x8)));
        // 0x14cc574..0x14cc5b8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[69] @ 0x14cc5b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc5b8..0x14cc5bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x14cc5bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc5bc..0x14cc5c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0x14cc5c0 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0, x19 = 0, x21 = 0, x22 = 0;
        this->vfunc_70() /* Sexy::Widget::vfunc_70 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x22)) == 3) {
            x5 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x240));
        } else {
            x5 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x240));
            if ((((int32_t)x22) & (1ULL << 31)) == 0) {
                x0 = (int64_t)(this);
                goto loc_14cc640;
            }
        }
        x0 = (int64_t)(this);
        loc_14cc640:
        return ((auto(*)(...))(x5))(x0);
        // 0x14cc5c0..0x14cc650: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[72] @ 0x14cc650 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc650..0x14cc654: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0x14cc654 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc654..0x14cc658: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[74] @ 0x14cc658 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cc658..0x14cc65c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0x14cc008 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x14cc008..0x14cc010: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x14cd124 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_68(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), *(int32_t*)((char*)(arg1) + 0x14), 1) /* Sexy::Widget::vfunc_68 */;
        // 0x14cd124..0x14cd13c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0x14cd13c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_73(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), *(int32_t*)((char*)(arg1) + 0x14)) /* Sexy::Widget::vfunc_73 */;
        // 0x14cd13c..0x14cd150: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x14cd150 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_71(((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), *(int32_t*)((char*)(arg1) + 0x14), 1) /* Sexy::Widget::vfunc_71 */;
        // 0x14cd150..0x14cd168: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0x14cd168 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cd168..0x14cd16c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0x14cd16c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cd16c..0x14cd170: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x14cd170 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14cd170..0x14cd174: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[82] @ 0x5af9d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_b5;
        // 0x5af9d4..0x5af9dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[83] @ 0x14cc674 (240 bytes, 60 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0;
        local_20 = 0;
        local_10 = 0;
        x5 = (int64_t)(arg5);
        x21 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(x5))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x5) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x5);
        } else {
            sub_5b5b84(&local_10, *(int64_t*)((char*)(x5) + 0x10), *(int64_t*)((char*)(x5) + 0x8));
        }
        sub_153bc90(sp, -1);
        auto call_3_2 = sub_16b3a3c(arg2, arg1, &local_10, 1, sp, 0, 0.0f, ((float)((int32_t)x21)), ((float)((int32_t)x23)));
        x0 = (int64_t)(call_3_2);
        if (((local_10) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x14cc674..0x14cc764: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[84] @ 0x14cc764 (420 bytes, 105 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_8 = (int64_t)(arg5);
        local_60 = 0;
        local_50 = 0;
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(this->i32_4c);
        x27 = (int64_t)(*(int32_t*)(arg7));
        x28 = (int64_t)(*(int32_t*)((char*)(arg7) + 0x4));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(&local_50, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        sub_153bb9c(&local_40, arg6);
        sub_16b3a3c(arg2, arg1, &local_50, 1, &local_40, 0, ((float)((int32_t)x27)), ((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)x21))))))), ((float)((int32_t)x22)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_30 = 0;
        local_20 = 0;
        x22 = (int64_t)(this->i32_4c);
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        sub_153bb9c(&local_10, local_8);
        auto call_8_2 = sub_16b3a3c(arg2, arg1, &local_20, 1, &local_10, 0, 0.0f, ((float)((int32_t)x21)), ((float)((int32_t)x22)));
        x0 = (int64_t)(call_8_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x14cc764..0x14cc908: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[85] @ 0x14cc908 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_b0 = 0;
        local_40 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg6)));
        x24 = (int64_t)(((int32_t)(arg7)));
        x25 = (int64_t)(((((int32_t)(local_b0)) != 0) ? ((int32_t)((((int32_t)((((int32_t)(local_b0)) == 1))) << 1))) : (0 + 1)));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        sub_153bb9c(&local_20, arg3);
        sub_16b3a3c(arg2, arg1, &local_30, ((int32_t)x25), &local_20, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)x24)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg4) + 0x10), *(int64_t*)((char*)(arg4) + 0x8));
        }
        auto call_8_1 = sub_16b526c(arg2, sp);
        x19 = (int64_t)(((int32_t)(call_8_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x14cc908..0x14cca94: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[86] @ 0x14cca94 (404 bytes, 101 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_40 = 0;
        local_30 = 0;
        x22 = (int64_t)(((((int32_t)(arg7)) != 0) ? ((int32_t)((((int32_t)((((int32_t)(arg7)) == 1))) << 1))) : (0 + 1)));
        x25 = (int64_t)(*(int32_t*)(arg4));
        x26 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x4));
        x27 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x8));
        x28 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg5);
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(arg5) + 0x10), *(int64_t*)((char*)(arg5) + 0x8));
        }
        sub_153bb9c(&local_20, arg3);
        sub_16b3df4(arg2, arg1, &local_30, ((int32_t)x22), 0, &local_20, 0, ((float)((int32_t)x25)), ((float)((int32_t)x26)), ((float)((int32_t)x27)), ((float)((int32_t)x28)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg5);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg5) + 0x10), *(int64_t*)((char*)(arg5) + 0x8));
        }
        sub_16b5010(arg2, sp, &local_1c, &local_18, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_18);
        return x0;
        // 0x14cca94..0x14ccc28: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[87] @ 0x14ccc28 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        local_10 = 0;
        local_0 = 0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x4);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x4) + 0x10), *(int64_t*)((char*)(x4) + 0x8));
        }
        sub_16b5010(arg2, sp, &local_24, &local_20, ((float)((int32_t)x20)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_20);
        return x0;
        // 0x14ccc28..0x14cccf0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[88] @ 0x14ccd20 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_c = 0;
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg6)));
        if (((int32_t)(x22)) < 10) {
            auto call_1_1 = sub_1523624(arg5);
            x0 = (int64_t)(call_1_1);
            x25 = 10;
            x26 = 1;
        } else {
            x25 = 10;
            x26 = 0;
            do {
                x25 = (int64_t)((((int32_t)((((int32_t)x25) + (((int32_t)x25) << 2)))) << 1));
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x25)) <= ((int32_t)x22));
            auto call_4_1 = sub_1523624(arg5);
            x0 = (int64_t)(call_4_1);
            if ((((int32_t)x26) & (1ULL << 31)) != 0) {
                loc_14cce60:
                return x0;
            }
            x26 = (int64_t)((((int32_t)x26) + 1));
        }
        auto v6_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x66666667))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(0x66666667))) >> 63))));
        local_c = (int64_t)(((int32_t)((((int32_t)(v6_1)) + ((int32_t)x24)))));
        int64_t prev_x25_6 = x25;
        x25 = (int64_t)(v6_1);
        x27 = (int64_t)(((((int32_t)x22) == 0) ? 10 : ((int32_t)prev_x25_6)));
        x28 = (int64_t)((-((int32_t)(v6_1))));
        do {
            auto v7_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(0x66666667))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(0x66666667))) >> 63))));
            auto v7_2 = ((int64_t)(int32_t)(((int32_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)(v7_1))))))) * (int64_t)(int32_t)(0x66666667));
            auto v7_3 = (((int32_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)(v7_1)))))) - (((int32_t)((((int32_t)(((int64_t)(v7_2) >> 34))) + ((int32_t)(((uint64_t)(v7_2) >> 63)))))) * 10));
            sub_154e9ac(arg1);
            auto call_7_5 = sub_152362c(arg5);
            sub_1551c20(arg1, ((int32_t)x21), ((int32_t)x20), ((int32_t)x25), ((int32_t)(call_7_5)));
            sub_154fec4(arg1, arg5, (((int32_t)x21) + (((int32_t)x28) * ((int32_t)(v7_3)))), ((int32_t)x20));
            auto call_7_8 = sub_154eb48(arg1);
            x0 = (int64_t)(call_7_8);
            x21 = (int64_t)((((int32_t)x21) + ((int32_t)(local_c))));
            x22 = (int64_t)(((int32_t)x22));
            x26 = (int64_t)((((int32_t)x26) - 1));
            x27 = (int64_t)(v7_1);
        } while (x26 != 0);
        goto loc_14cce60;
        // 0x14ccd20..0x14cce80: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x14cccf0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) < 10) {
            return 1;
        }
        x0 = 1;
        x8 = 10;
        do {
            x0 = (int64_t)((((int32_t)x0) + 1));
            x8 = (int64_t)((((int32_t)((((int32_t)x8) + (((int32_t)x8) << 2)))) << 1));
        } while (((int32_t)(x8)) <= ((int32_t)x1));
        return x0;
        // 0x14cccf0..0x14ccd20: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x14cce80 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->i32_44);
        if (((int32_t)(x0->i32_44)) > ((int32_t)(x1))) {
            return 0;
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) + ((int32_t)x8)))) > ((int32_t)x1)) {
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x48));
            if (((int32_t)(x8)) <= ((int32_t)x2)) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) + ((int32_t)x8)))) > ((int32_t)x2));
            }
            return 0;
        }
        return 0;
        // 0x14cce80..0x14cced4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[91] @ 0x14cced4 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_add_2s(this->f64_90, this->f64_44)); // 0x14ccee0
        d1 = (double)(simd_sub_2s(this->f64_4c, this->f64_90)); // 0x14ccee4
        d1 = (double)(simd_sub_2s(d1, this->f64_98)); // 0x14ccee8
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x14cced4..0x14ccef4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cd174 (440 bytes, 110 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 4)) < (uint64_t)(x20)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)(x9) >> 60) != 0) goto loc_14cd2e8;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_14cd25c;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 3)));
            if (x23 == 0) goto loc_14cd2e0;
            if (((uint64_t)(x23) >> 60) == 0) goto loc_14cd260;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            sub_153bb8c();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        do {
            return x0;
            loc_14cd25c:
            x23 = 0xfffffffffffffff;
            loc_14cd260:
            auto call_9_1 = operator_new@plt((x23 << 4));
            x21 = (int64_t)(call_9_1);
            loc_14cd26c: // loop header
            int64_t prev_x22_10 = x22;
            x22 = (int64_t)((x21 + (x22 << 4)));
            int64_t prev_x23_10 = x23;
            x23 = (int64_t)((x21 + (prev_x22_10 << 4)));
            x25 = (int64_t)((x21 + (prev_x23_10 << 4)));
            do {
                auto call_11_1 = sub_153bb8c(x23);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 - 1));
                x23 = (int64_t)((x23 + 16));
            } while (x20 != 0);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x20) {
                do {
                    auto call_13_1 = sub_153bb9c((x22 - 16), (x24 - 16));
                    x0 = (int64_t)(call_13_1);
                    x22 = (int64_t)((x22 - 16));
                    x24 = (int64_t)((x24 - 16));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_14cd2e0:
        x21 = 0;
        goto loc_14cd26c;
        loc_14cd2e8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14cd174..0x14cd32c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x14e6a8c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e6a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_28();
        // 0x14e6a8c..0x14e6a9c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c20 (124 bytes, 31 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) + ((int32_t)(arg3)));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_3 = ((((int32_t)(v0_1)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_1)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(v0_4);
        x10 = (int64_t)((((int32_t)(v0_3)) - ((int32_t)(v0_2))));
        x11 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))));
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_3)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x4)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)x4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551c90:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551c90;
        // 0x1551c20..0x1551c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1555278 (364 bytes, 91 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1555278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(((int32_t)(arg2))));
        x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x148));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
            x3 = (int64_t)(v1_1);
        }
        auto call_2_1 = sub_163e82c(arg0, ((int32_t)x22), ((int32_t)x21), x3, &local_14, &local_10, &local_c);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x19 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
        } else {
            x19 = 0;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x19 != x23) {
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
            if (x23 != 0) {
                *(uint8_t*)((char*)(x23) + 0x74) = 0;
                auto vcall_7_1 = x23->vfunc_66();
                x0 = (int64_t)(vcall_7_1);
                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x76))) != 0) {
                    auto vcall_8_1 = x23->vfunc_51(0);
                    x0 = (int64_t)(vcall_8_1);
                }
            }
            *(int64_t*)((char*)(arg0) + 0xd8) = x19;
            if (x19 == 0) goto loc_15553b4;
            *(uint8_t*)((char*)(x19) + 0x74) = 1;
            x19->vfunc_65();
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) == 0) goto loc_15553a0;
            x19->vfunc_51(1);
            goto loc_15553a0;
        }
        if (((int32_t)x26) == ((int32_t)x22)) {
            if (((int32_t)x25) == ((int32_t)x21)) goto loc_15553b4;
        }
        if (x19 != 0) {
            loc_15553a0:
            auto vcall_15_1 = x19->vfunc_67(local_10, local_c);
            x0 = (int64_t)(vcall_15_1);
        }
        loc_15553b4:
        return x0;
        // 0x1555278..0x15553e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x15564cc (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15564cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xd0) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xd8) == 0) goto loc_15565ac;
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x144));
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x148));
            x3 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) {
                auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xf0))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0xf4)))));
                x3 = (int64_t)(v3_1);
            }
            auto call_4_1 = sub_163e82c(arg0, x1, x2, x3, &local_4, 0, 0);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1556564;
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0xb4))) == 0) ? x0 : 0));
            goto loc_1556568;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) != 0) {
            auto call_7_1 = sub_1555278(arg0, *(int32_t*)((char*)(arg0) + 0x144), *(int32_t*)((char*)(arg0) + 0x148));
            x0 = (int64_t)(call_7_1);
        }
        loc_15565ac:
        return x0;
        loc_1556564:
        x8 = 0;
        loc_1556568:
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd0)) {
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x74) = 0;
            auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd8)))->vfunc_66();
            x0 = (int64_t)(vcall_10_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x76))) != 0) {
                auto vcall_11_1 = x20->vfunc_51(0);
                x0 = (int64_t)(vcall_11_1);
            }
        }
        goto loc_15565ac;
        // 0x15564cc..0x15565d4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x163e82c (516 bytes, 129 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163e82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_24 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) | ((int32_t)(arg3))))) & (~((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(v0_1);
        x28 = (int64_t)((arg0 + 8));
        if (x8 != x28) {
            x27 = 0;
            do {
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x54))) | ((int32_t)x25));
                auto v2_2 = (((int32_t)(v2_1)) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10)) + 0x58)))));
                x3 = (int64_t)(v2_2);
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x10));
                if ((((int32_t)x27) & 1) != 0) {
                    auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xf8))) | ((int32_t)x3)))) & (~((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xfc)))));
                    x3 = (int64_t)(v3_1);
                }
                if ((((int32_t)x3) & (1ULL << 4)) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x70))) != 0) {
                        auto call_6_1 = sub_163e82c(x26, (((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))), x3, &local_24, arg5, arg6);
                        x0 = (int64_t)(call_6_1);
                        if (x0 != 0) goto loc_163e9fc;
                        if (((int32_t)(local_24)) != 0) goto loc_163e9fc;
                        if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x71))) != 0) {
                            x26->vfunc_91(/* sret_x8= */ &local_10);
                            x8 = (int64_t)(local_10);
                            if (((int32_t)(x8)) <= ((int32_t)x23)) {
                                if (((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))) > ((int32_t)x23)) {
                                    x8 = (int64_t)(local_14);
                                    if (((int32_t)(x8)) <= ((int32_t)x21)) {
                                        if (((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8)))) > ((int32_t)x21)) {
                                            *(uint8_t*)(arg4) = 1;
                                            auto vcall_13_1 = x26->vfunc_75((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44)))), (((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48)))));
                                            if (((vcall_13_1) & 1) != 0) goto loc_163ea08;
                                        }
                                    }
                                }
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                x27 = (int64_t)((((int32_t)x27) | ((int32_t)((x26 == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xe0))))));
                x28 = (int64_t)(*(int64_t*)(x28));
            } while (x8 != x28);
        }
        *(uint8_t*)(arg4) = 0;
        auto vcall_16_1 = arg0->vfunc_7(((int32_t)x23), ((int32_t)x21), ((int32_t)x25), arg4, arg5);
        x0 = (int64_t)(vcall_16_1);
        loc_163e9c0: // loop header
        x26 = (int64_t)(x0);
        loc_163e9c4: // loop header
        return x26;
        loc_163e9fc:
        *(uint8_t*)(arg4) = 1;
        goto loc_163e9c0;
        loc_163ea08:
        if (arg5 != 0) {
            *(int32_t*)(arg5) = ((int32_t)((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x44))))));
        }
        if (arg6 == 0) goto loc_163e9c4;
        *(int32_t*)(arg6) = ((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x26) + 0x48))))));
        goto loc_163e9c4;
        // 0x163e82c..0x163ea30: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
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

    // helper @ 0x16b526c (180 bytes, 45 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b526c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x16b526c..0x16b5320: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b5638 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            loc_16b5654: // loop header
            sub_16b5638(arg0, *(int64_t*)(x20));
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_4();
                x0 = (int64_t)(vcall_2_1);
            }
            if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x60)) <= (uint64_t)(x20)) {
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x40)) > (uint64_t)(x20)) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(arg0) + 0x30);
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    x20 = (int64_t)(x21);
                    if (x20 != 0) goto loc_16b5654;
                    goto loc_16b56c4;
                }
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x50)))->vfunc_4(x20, *(int64_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_7_1);
            x20 = (int64_t)(x21);
            if (x20 != 0) goto loc_16b5654;
        }
        loc_16b56c4:
        return x0;
        // 0x16b5638..0x16b56d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x16b7ec0 (460 bytes, 115 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16b808c(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16b801c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16b801c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16b7ec0..0x16b808c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x16db3e4 (332 bytes, 83 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(double*)((char*)(arg0) + 0xc) = 1.5e-322;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x21, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x21;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x1a0) = 1;
        auto call_0_4 = sub_16e7c80(((arg0 + 0x48) + 420));
        *(uint16_t*)((char*)(arg0) + 0x4b0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4b2) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x4a8) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x4ac) = 0x3f800000;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x16db3e4..0x16db530: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16db530 (296 bytes, 74 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16db530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        auto call_0_1 = sub_16ba650(arg0);
        local_20 = (int64_t)(call_0_1);
        local_28 = 0;
        eastl_fixed_pool_base_init@plt(sp, (arg0 + 128), 320, 40, 8, 0);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)((arg0 + 0x20)) = 0.0;
        *(__int128*)((arg0 + 0x48)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = 0.0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = local_20;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x28) = ((int32_t)(local_28));
        eastl_fixed_pool_base_init@plt((arg0 + 0x48), x22, 320, 40, 8, 0);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x22;
        *(int64_t*)((arg0 + 0x20)) = (arg0 + 0x20);
        *(int64_t*)((char*)((arg0 + 0x48)) - 0x20) = (arg0 + 0x20);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        sub_16e7c80(((arg0 + 0x48) + 420));
        auto call_0_5 = sub_16db658(arg0, arg1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x16db530..0x16db658: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16df868 (360 bytes, 90 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16df868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        float s0 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x8f8) = (*(int64_t*)((char*)(arg0) + 0x5a0) + *(int64_t*)((char*)(arg0) + 0x598));
        *(int32_t*)((char*)(arg0) + 0x5d8) = ((int32_t)((((int32_t)((*(int64_t*)((char*)(arg0) + 0x5a8) == *(int64_t*)((char*)(arg0) + 0x5c0)))) << 1)));
        *(int64_t*)((char*)(arg0) + 0x588) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(__int128*)((arg0 + 1400)) = *(__int128*)((char*)(arg0) + 0x590);
        *(__int128*)((arg0 + 1448)) = *(__int128*)((char*)(arg0) + 0x590);
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(arg0) + 0x5a0);
        *(uint8_t*)((char*)(arg0) + 0x54c) = 0;
        *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
        *(double*)((arg0 + 2468)) = 0.0f;
        if (((arg1) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4ac), 0.0f); // 0x16df8dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x4ac));
            if (s0 <= 0.0f) {
                s0 = (float)((ceilf(*(float*)((char*)(arg0) + 0x8e8)) - floorf(*(float*)((char*)(arg0) + 0x8ec))));
            }
            *(float*)((char*)(arg0) + 0x548) = (*(float*)((char*)(arg0) + 0x548) + (s0 * *(float*)((char*)(arg0) + 0x4b4)));
        }
        x8 = (int64_t)((arg0 + 1521));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if (x9 != x8) {
            if (x9 != *(int64_t*)((char*)(arg0) + 0x5f0)) goto loc_16df93c;
            goto loc_16df95c;
        }
        if (x9 != (x9 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1))) {
            loc_16df93c:
            *(uint16_t*)(x9) = 0;
            x9 = (int64_t)(*(int64_t*)((arg0 + 1512)));
            if (x9 != x8) {
                *(int64_t*)((char*)(arg0) + 0x5f0) = x9;
            } else {
                *(uint8_t*)((char*)(arg0) + 0x5f0) = 0;
            }
        }
        loc_16df95c:
        *(int64_t*)((char*)(arg0) + 0x618) = *(int64_t*)((char*)(arg0) + 0x610);
        *(int64_t*)((char*)(arg0) + 0x810) = *(int64_t*)((char*)(arg0) + 0x808);
        *(int64_t*)((char*)(arg0) + 0x838) = *(int64_t*)((char*)(arg0) + 0x830);
        *(int64_t*)((char*)(arg0) + 0x860) = *(int64_t*)((char*)(arg0) + 0x858);
        *(int64_t*)((char*)(arg0) + 0x888) = *(int64_t*)((char*)(arg0) + 0x880);
        *(int64_t*)((char*)(arg0) + 0x8b0) = *(int64_t*)((char*)(arg0) + 0x8a8);
        auto call_11_1 = sub_16b5638((arg0 + 1592), *(int64_t*)((char*)(arg0) + 0x650));
        *(int64_t*)((char*)(arg0) + 0x640) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x648) = (arg0 + 1600);
        *(int64_t*)((char*)(arg0) + 0x650) = 0;
        *(uint8_t*)((char*)(arg0) + 0x658) = 0;
        *(int64_t*)((char*)(arg0) + 0x660) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x8e0) = 0;
        *(__int128*)((char*)(arg0) + 0x8d0) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x900) = 0;
        return call_11_1;
        // 0x16df868..0x16df9d0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16e0924 (396 bytes, 99 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x558)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x560))) {
            *(int64_t*)((char*)(arg0) + 0x558) = (x8 + 64);
            *(__int128*)((char*)(x8) + 0x20) = 0.0;
            *(__int128*)((char*)(x8) + 0x30) = 0.0;
            *(__int128*)(x8) = 0.0;
            *(__int128*)((char*)(x8) + 0x10) = 0.0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
        } else {
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            auto v2_1 = (((x8 - *(int64_t*)((char*)(arg0) + 0x550)) != 0) ? ((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x550))) >> 5) : (0 + 1));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x25 = (int64_t)(v2_1);
            if (x25 == 0) goto loc_16e0aa4;
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_2((x25 << 6), 0, *(int32_t*)((char*)(arg0) + 0x570));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x558));
            x22 = (int64_t)(vcall_3_1);
            loc_16e09d4: // loop header
            auto call_4_1 = memmove@plt(x22, x1, (x8 - x1));
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x30) = *(__int128*)(&local_38);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x20) = *(__int128*)(&local_28);
            *(__int128*)((char*)((x22 + (x8 - x1))) + 0x10) = *(__int128*)(&local_18);
            *(__int128*)((x22 + (x8 - x1))) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x1_4 = x1;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
            x23 = (int64_t)(((x22 + (x8 - prev_x1_4)) + 64));
            if (x1 != 0) {
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x568)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x560) - x1));
                x0 = (int64_t)(vcall_5_1);
            }
            *(int64_t*)((char*)(arg0) + 0x550) = x22;
            *(int64_t*)((char*)(arg0) + 0x558) = x23;
            *(int64_t*)((char*)(arg0) + 0x560) = (x22 + (x25 << 6));
        }
        *(int32_t*)((char*)(x23) - 0x40) = 0;
        *(int64_t*)((char*)(x23) - 0x38) = *(int64_t*)((char*)(arg0) + 0x5c8);
        *(int64_t*)((char*)(x23) - 0x30) = arg2;
        *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(arg0) + 0x538);
        *(int64_t*)((char*)(x23) - 0x20) = arg1;
        *(int64_t*)((char*)(arg0) + 0x5c0) = (*(int64_t*)((char*)(arg0) + 0x5c0) + 1);
        *(int64_t*)((char*)(arg0) + 0x5c8) = (*(int64_t*)((char*)(arg0) + 0x5c8) + arg2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x5d8) = 0;
        }
        return x0;
        loc_16e0aa4:
        x22 = 0;
        goto loc_16e09d4;
        // 0x16e0924..0x16e0ab0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16e0fb0 (1240 bytes, 310 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e0fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x5d8))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x5a8) != *(int64_t*)((char*)(arg0) + 0x5c0)) {
                *(double*)((arg0 + 2468)) = 0.0f;
                *(int64_t*)((char*)(arg0) + 0x918) = *(int64_t*)((char*)(arg0) + 0x910);
                sub_16dfa38(arg0);
                sub_16dfd88(arg0);
                sub_16e0314(arg0);
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
            x10 = (int64_t)(x23);
            do {
                x9 = (int64_t)(*(uint16_t*)((char*)((x8 + (x10 << 1))) - 0x2));
                if (((int32_t)(x9)) != 32) {
                    if (((int32_t)x9) != 12288) {
                        if (((int32_t)x9) != 160) goto loc_16e104c;
                    }
                }
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            goto loc_16e104c;
        }
        x10 = 0;
        loc_16e104c:
        *(int64_t*)((char*)(arg0) + 0x8d8) = x10;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - *(int64_t*)((char*)(arg0) + 0x880))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3)) > (uint64_t)(x10)) {
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
            if (x10 == 0) goto loc_16e10b0;
            loc_16e1070: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18), 0.0f); // 0x16e1088
            float fv13_1 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) + *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20));
            s0 = (float)(((*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x18) > 0.0f) ? fv13_1 : *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x858) + (x10 * 40))) - 0x20))); // 0x16e1090
            s0 = (float)((s0 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x858)) + 0x8)));
            goto loc_16e10b4;
        }
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
        if (x10 != 0) goto loc_16e1070;
        loc_16e10b0:
        s0 = (float)(0.0f);
        loc_16e10b4:
        *(float*)((char*)(arg0) + 0x8e4) = s0;
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        x24 = (int64_t)((arg0 + 1521));
        if (x10 != x24) {
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
        } else {
            x11 = (int64_t)((x10 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
        }
        if (((int64_t)((x11 - x10)) >> 1) != x23) {
            if ((uint64_t)(x9) > (uint64_t)(x23)) {
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(*(int64_t*)((char*)(prev_x8_21) + (x23 << 3)));
            } else {
                x8 = (int64_t)((arg0 + 2064));
                x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - *(int64_t*)((char*)(arg0) + 0x808))) >> 1));
            }
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x808));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x810) - x9)) >> 1))) > (uint64_t)(0)) {
                sub_16e4f78();
            } else {
                *(int64_t*)(x8) = (x9 + (x21 << 1));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x830));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x838) - x8)) >> 2))) > (uint64_t)(0)) {
                sub_16e54b4((arg0 + 2096));
            } else {
                *(int64_t*)((char*)(arg0) + 0x838) = (x8 + (x21 << 2));
            }
            auto v29_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x860) - *(int64_t*)((char*)(arg0) + 0x858))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x858));
            if ((uint64_t)((x21 - v29_1)) > (uint64_t)(0)) {
                sub_16e5088((arg0 + 2136));
            } else {
                *(int64_t*)((char*)(arg0) + 0x860) = (x8 + (x21 * 40));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8a8));
            x20 = (int64_t)((arg0 + 1512));
            if ((uint64_t)((x21 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8b0) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2216));
            } else {
                *(int64_t*)((char*)(arg0) + 0x8b0) = (x8 + (x21 << 3));
            }
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x5f0))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x5f0));
                x10 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x5f0) << 1)));
            }
            x1 = (int64_t)((x23 - ((int64_t)((x10 - x8)) >> 1)));
            if ((uint64_t)((x23 - ((int64_t)((x10 - x8)) >> 1))) < (uint64_t)(0)) {
                x21 = (int64_t)((x8 + (x23 << 1)));
                if (x8 == x24) goto loc_16e1248;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                if (x21 == x9) goto loc_16e12c0;
                loc_16e1224: // loop header
                if (x8 == x24) goto loc_16e125c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5f0));
                goto loc_16e1264;
            }
            if ((nzcv & 6u) == 2u) {
                sub_16e51c8(x20, x1, 0);
            }
            loc_16e12c0:
            auto v51_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x618) - *(int64_t*)((char*)(arg0) + 0x610))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x610));
            if ((uint64_t)((x23 - v51_1)) > (uint64_t)(0)) {
                sub_16e56dc((arg0 + 1552));
            } else {
                *(int64_t*)((char*)(arg0) + 0x618) = (x8 + (x23 * 24));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x880));
            if ((uint64_t)((x23 - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x888) - x8)) >> 3))) > (uint64_t)(0)) {
                sub_16e55c8((arg0 + 2176));
            } else {
                *(int64_t*)((char*)(arg0) + 0x888) = (x8 + (x23 << 3));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x910));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x918) - *(int64_t*)((char*)(arg0) + 0x910)));
            if ((*(int64_t*)((char*)(arg0) + 0x918) - x8) != 0) {
                x8 = (int64_t)((x8 + 24));
                x9 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
                x10 = 1;
                loc_16e1354: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x8) - 0x8)) < (uint64_t)(x23)) {
                    bool cond_60 = ((uint64_t)(x10) < (uint64_t)(x9));
                    x8 = (int64_t)((x8 + 24));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_60) goto loc_16e1354;
                    goto loc_16e138c;
                }
                *(int64_t*)((char*)(x8) - 0x8) = x23;
                if ((uint64_t)((x10 - x9)) > (uint64_t)(0)) {
                    sub_16e581c();
                } else {
                    *(int64_t*)((char*)(arg0) + 0x918) = x8;
                }
            }
        }
        loc_16e138c:
        *(int64_t*)((char*)(arg0) + 0x8f0) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8d0));
        x9 = (int64_t)((arg0 + 1424));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x558) - *(int64_t*)((char*)(arg0) + 0x550)));
        x14 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x550));
        if (x11 != 0) {
            x10 = 0;
            int64_t prev_x11_66 = x11;
            x11 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x588) + *(int64_t*)((char*)(arg0) + 0x580)) + x8));
            x12 = (int64_t)(((int64_t)(prev_x11_66) >> 6));
            x13 = 0;
            x14 = (int64_t)((x14 + 16));
            do {
                x15 = (int64_t)((*(int64_t*)(x14) + x13));
                if ((uint64_t)(x11) < (uint64_t)(x15)) goto loc_16e1404;
                x10 = (int64_t)((x10 + 1));
                x13 = (int64_t)(x15);
                x14 = (int64_t)((x14 + 64));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
        }
        *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg0) + 0x5d0);
        *(__int128*)(x9) = *(__int128*)((char*)(arg0) + 0x5c0);
        loc_16e1414:
        *(int64_t*)((char*)(arg0) + 0x5b8) = *(int64_t*)((char*)(x9) + 0x10);
        *(__int128*)((arg0 + 1448)) = *(__int128*)(x9);
        *(int64_t*)((char*)(arg0) + 0x908) = (*(int64_t*)((char*)(arg0) + 0x908) + x8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54c))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x8e0), *(float*)((char*)(arg0) + 0x540)); // 0x16e1444
            if (*(float*)((char*)(arg0) + 0x8e0) > *(float*)((char*)(arg0) + 0x540)) {
                sub_16e1488(arg0);
            }
        }
        sub_16e177c(arg0);
        sub_16e19c8(arg0);
        auto call_74_3 = sub_16e1ca0(arg0);
        *(int32_t*)((char*)(arg0) + 0x5d8) = 1;
        return call_74_3;
        loc_16e1248:
        x22 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        if (x21 != x22) goto loc_16e1224;
        goto loc_16e12c0;
        loc_16e125c:
        x8 = (int64_t)((x24 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
        loc_16e1264:
        memmove@plt(x21, x22, (((2 - x22) + x8) & 0xfffffffffffffffe));
        if (*(int64_t*)(x20) != x24) {
            *(int64_t*)((char*)(arg0) + 0x5f0) = (*(int64_t*)((char*)(arg0) + 0x5f0) - (x22 - x21));
        } else {
            auto v50_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5f0))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x21)))) & 0x1fe))));
            *(uint8_t*)((char*)(arg0) + 0x5f0) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v50_1)) - ((int32_t)x24))))) >> 1)));
        }
        goto loc_16e12c0;
        loc_16e1404:
        *(int64_t*)((char*)(arg0) + 0x590) = x10;
        *(int64_t*)((char*)(arg0) + 0x598) = x13;
        *(int64_t*)((char*)(arg0) + 0x5a0) = (x11 - x13);
        goto loc_16e1414;
        // 0x16e0fb0..0x16e1488: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x16e5394 (288 bytes, 72 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16e5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(((arg0 + 0x10) - 0x8)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + 0x10) - 0x8));
        x23 = (int64_t)((arg0 + 0x10));
        if ((uint64_t)(((int64_t)((*(int64_t*)((x0 + 0x10)) - *(int64_t*)(((x0 + 0x10) - 0x8)))) >> 3)) < (uint64_t)(x20)) {
            auto v1_1 = (((uint64_t)((((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1))) < (uint64_t)((arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)))) ? (arg1 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)) : (((x8 - *(int64_t*)(arg0)) != 0) ? ((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) : (0 + 1)));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(v1_1);
            if (x24 == 0) goto loc_16e54ac;
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((x24 << 3), 0, *(int32_t*)((char*)(arg0) + 0x20));
            x1 = (int64_t)(*(int64_t*)(arg0));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(vcall_2_1);
            loc_16e5414: // loop header
            memmove@plt(x21, x1, (x8 - x1));
            auto call_3_2 = memset@plt((x21 + (x8 - x1)), 0, (arg1 << 3));
            x0 = (int64_t)(call_3_2);
            int64_t prev_x1_3 = x1;
            x1 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((x21 + (x8 - prev_x1_3)) + (arg1 << 3)));
            if (x1 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4(x1, (*(int64_t*)((char*)(arg0) + 0x10) - x1));
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            x8 = (int64_t)((x21 + (x24 << 3)));
            x21 = (int64_t)(arg0);
            goto loc_16e5494;
        }
        if (arg1 != 0) {
            auto call_8_1 = memset@plt(x8, 0, (arg1 << 3));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        x8 = (int64_t)((x8 + (arg1 << 3)));
        loc_16e5494:
        *(int64_t*)(x21) = x8;
        return x0;
        loc_16e54ac:
        x21 = 0;
        goto loc_16e5414;
        // 0x16e5394..0x16e54b4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x16eab88 (12 bytes, 3 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16eab88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x25a73f0);
        // 0x16eab88..0x16eab94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x24dcb70) ---
    //   [0] 0x14cbab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14cbc84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x14cbea0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14cbee4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x14cc4f8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  own implementation (rendered above); introduced by Sexy::Widget
    //   [44] 0x14cc010  own implementation (rendered above); introduced by Sexy::Widget
    //   [45] 0x14cc084  own implementation (rendered above); introduced by Sexy::Widget
    //   [46] 0x14cc13c  own implementation (rendered above); introduced by Sexy::Widget
    //   [47] 0x14cc1f0  own implementation (rendered above); introduced by Sexy::Widget
    //   [48] 0x14cc27c  own implementation (rendered above); introduced by Sexy::Widget
    //   [49] 0x14cc328  own implementation (rendered above); introduced by Sexy::Widget
    //   [50] 0x14cc450  own implementation (rendered above); introduced by Sexy::Widget
    //   [51] 0x14cc544  own implementation (rendered above); introduced by Sexy::Widget
    //   [52] 0x14cc354  own implementation (rendered above); introduced by Sexy::Widget
    //   [53] 0x14cc404  own implementation (rendered above); introduced by Sexy::Widget
    //   [54] 0x14cc41c  own implementation (rendered above); introduced by Sexy::Widget
    //   [55] 0x14cc42c  own implementation (rendered above); introduced by Sexy::Widget
    //   [56] 0x14cc448  own implementation (rendered above); introduced by Sexy::Widget
    //   [57] 0x14cc074  own implementation (rendered above); introduced by Sexy::Widget
    //   [58] 0x14cc078  own implementation (rendered above); introduced by Sexy::Widget
    //   [59] 0x14cc4e4  own implementation (rendered above); introduced by Sexy::Widget
    //   [60] 0x14cc4f0  own implementation (rendered above); introduced by Sexy::Widget
    //   [61] 0x14cc500  own implementation (rendered above); introduced by Sexy::Widget
    //   [62] 0x14cc504  own implementation (rendered above); introduced by Sexy::Widget
    //   [63] 0x14cc53c  own implementation (rendered above); introduced by Sexy::Widget
    //   [64] 0x14cc540  own implementation (rendered above); introduced by Sexy::Widget
    //   [65] 0x14cc568  own implementation (rendered above); introduced by Sexy::Widget
    //   [66] 0x14cc56c  own implementation (rendered above); introduced by Sexy::Widget
    //   [67] 0x14cc570  own implementation (rendered above); introduced by Sexy::Widget
    //   [68] 0x14cc574  own implementation (rendered above); introduced by Sexy::Widget
    //   [69] 0x14cc5b8  own implementation (rendered above); introduced by Sexy::Widget
    //   [70] 0x14cc5bc  own implementation (rendered above); introduced by Sexy::Widget
    //   [71] 0x14cc5c0  own implementation (rendered above); introduced by Sexy::Widget
    //   [72] 0x14cc650  own implementation (rendered above); introduced by Sexy::Widget
    //   [73] 0x14cc654  own implementation (rendered above); introduced by Sexy::Widget
    //   [74] 0x14cc658  own implementation (rendered above); introduced by Sexy::Widget
    //   [75] 0x14cc008  own implementation (rendered above); introduced by Sexy::Widget
    //   [76] 0x14cd124  own implementation (rendered above); introduced by Sexy::Widget
    //   [77] 0x14cd13c  own implementation (rendered above); introduced by Sexy::Widget
    //   [78] 0x14cd150  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0x14cd168  own implementation (rendered above); introduced by Sexy::Widget
    //   [80] 0x14cd16c  own implementation (rendered above); introduced by Sexy::Widget
    //   [81] 0x14cd170  own implementation (rendered above); introduced by Sexy::Widget
    //   [82] 0x5af9d4  own implementation (rendered above); introduced by Sexy::Widget
    //   [83] 0x14cc674  own implementation (rendered above); introduced by Sexy::Widget
    //   [84] 0x14cc764  own implementation (rendered above); introduced by Sexy::Widget
    //   [85] 0x14cc908  own implementation (rendered above); introduced by Sexy::Widget
    //   [86] 0x14cca94  own implementation (rendered above); introduced by Sexy::Widget
    //   [87] 0x14ccc28  own implementation (rendered above); introduced by Sexy::Widget
    //   [88] 0x14ccd20  own implementation (rendered above); introduced by Sexy::Widget
    //   [89] 0x14cccf0  own implementation (rendered above); introduced by Sexy::Widget
    //   [90] 0x14cce80  own implementation (rendered above); introduced by Sexy::Widget
    //   [91] 0x14cced4  own implementation (rendered above); introduced by Sexy::Widget
};
