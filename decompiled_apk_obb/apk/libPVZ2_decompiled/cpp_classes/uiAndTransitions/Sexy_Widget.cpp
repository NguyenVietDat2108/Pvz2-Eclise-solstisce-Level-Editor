// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Widget | VTable: 0x24dcb70 (92 virtual slots) | type_info 0x24dce50 | sizeof: 0xb8 (184 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25982d0) = call_1_1;
            auto call_1_2 = WidgetContainer_getRtClass_0x163dfd4();
            call_1_1->vfunc_8("Widget", call_1_2, &Widget_construct_0x14cbb1c);
            Widget_registerClass_0x14cbbc4();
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
    // helper @ 0x81c1b4 (76 bytes, 19 instructions, role=shared_helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((arg0 + 208));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        return x0;
        // 0x81c1b4..0x81c200: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cba4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto Widget_getRtClass_0x14cba4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25982d0) = call_1_1;
            auto call_1_2 = WidgetContainer_getRtClass_0x163dfd4();
            call_1_1->vfunc_8("Widget", call_1_2, &Widget_construct_0x14cbb1c);
            Widget_registerClass_0x14cbbc4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        }
        return x0;
        // 0x14cba4c..0x14cbab4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14cbb1c (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto Widget_construct_0x14cbb1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_163e2ac();
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_Widget;
        *(int64_t*)((call_0_1 + 0x78)) = 0;
        sub_155dfc8((call_0_1 + 144));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0xb4) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(double*)((char*)(call_0_1) + 0x70) = 1.27e-321;
        *(int32_t*)((char*)(call_0_1) + 0xb0) = -1;
        return call_0_1;
        // 0x14cbb1c..0x14cbbc4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x14cbbc4 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto Widget_registerClass_0x14cbbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 12;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &Widget_buildSymbols_0x14cbc8c, 184, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x14cbbc4..0x14cbc84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14cbc8c (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto Widget_buildSymbols_0x14cbc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25982d0) = call_1_1;
            auto call_1_2 = WidgetContainer_getRtClass_0x163dfd4();
            call_1_1->vfunc_8("Widget", call_1_2, &Widget_construct_0x14cbb1c);
            Widget_registerClass_0x14cbbc4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25982d0) = call_3_1;
            auto call_3_2 = WidgetContainer_getRtClass_0x163dfd4();
            call_3_1->vfunc_8("Widget", call_3_2, &Widget_construct_0x14cbb1c);
            Widget_registerClass_0x14cbbc4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25982d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "WidgetContainer";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x14cbc8c..0x14cbe14: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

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
