// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatefulFramework | VTable: 0x2421450 (176 virtual slots) | type_info 0x24219d0 | sizeof: 0xf0 (240 bytes)
// C++ name: PlantStatefulFramework
// Inheritance (RTTI primary bases): PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatefulFramework : public PlantFramework {
public:
    // Member Fields (9 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_e0; // +0xe0

    // vtable[0] @ 0xca3928 (104 bytes, 26 instructions)
    // strings: ["PlantStatefulFramework"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582a30) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStatefulFramework", call_1_2, &PlantStatefulFramework_construct_0xca3990);
            PlantStatefulFramework_registerClass_0xca39d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582a30));
        }
        return x0;
        // 0xca3928..0xca3990: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xca4510 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xca4510..0xca4518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xca6b24 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatefulFramework;
        sub_ca6f84((this + 216), this->ptr_e0);
        sub_ca6fd0((this + 192), this->ptr_c8);
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xca6b24..0xca6b7c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xca6b7c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatefulFramework;
        sub_ca6f84((this + 216), this->ptr_e0);
        sub_ca6fd0((this + 192), this->ptr_c8);
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xca6b7c..0xca6bdc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xca6674 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 72));
        x21 = (int64_t)(this->i32_10);
        do {
            if (this->ptr_60 == 0) {
                if (this->ptr_50 == 0) {
                    loc_ca66bc:
                    return x0;
                }
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_70))(x20);
            bool cond_3 = (((int32_t)(this->i32_10)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_10)));
        } while (cond_3);
        goto loc_ca66bc;
        // 0xca6674..0xca66cc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xca6a4c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((this + 0xe0));
        x11 = (int64_t)(*(int64_t*)((this + 0xe0)));
        if (*(int64_t*)((x0 + 0xe0)) != 0) {
            x8 = (int64_t)(x9);
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x9c));
            do {
                auto v2_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) < (uint64_t)(((int32_t)x10))) ? (x11 + 8) : x11);
                x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) < (uint64_t)(((int32_t)x10))) ? x8 : x11));
                x11 = (int64_t)(*(int64_t*)(v2_1));
            } while (x11 != 0);
            if (x8 == x9) {
                return 0;
            }
            if ((uint64_t)(((int32_t)x10)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20))))) {
                ((RtObject*)((x8 + 40)))->vfunc_10();
                return 1;
            }
            return 0;
        }
        return 0;
        // 0xca6a4c..0xca6acc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xca6acc (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((this + 0xc8));
        x11 = (int64_t)(*(int64_t*)((this + 0xc8)));
        if (*(int64_t*)((x0 + 0xc8)) != 0) {
            x8 = (int64_t)(x9);
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x9c));
            do {
                auto v2_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) < (uint64_t)(((int32_t)x10))) ? (x11 + 8) : x11);
                x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x20)))) < (uint64_t)(((int32_t)x10))) ? x8 : x11));
                x11 = (int64_t)(*(int64_t*)(v2_1));
            } while (x11 != 0);
            if (x8 != x9) {
                if ((uint64_t)(((int32_t)x10)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20))))) goto loc_ca6b18;
            }
        }
        return x0;
        loc_ca6b18:
        return ((RtObject*)((x8 + 40)))->vfunc_10(x1, *(int64_t*)((char*)(x8) + 0x50));
        // 0xca6acc..0xca6b24: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xca6bdc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6bdc..0xca6be0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[122] @ 0xca6be0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6be0..0xca6be4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xca6be4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6be4..0xca6be8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xca6be8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6be8..0xca6bec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[125] @ 0xca6bec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_125(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6bec..0xca6bf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[126] @ 0xca6bf0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_126(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6bf0..0xca6bf4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xca6bf4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6bf4..0xca6bf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[128] @ 0xca6bf8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6bf8..0xca6bfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[129] @ 0xca6bfc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_129(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6bfc..0xca6c00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[130] @ 0xca6c00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c00..0xca6c04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[131] @ 0xca6c04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_131(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c04..0xca6c08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[132] @ 0xca6c08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_132(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c08..0xca6c0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[133] @ 0xca6c0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_133(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c0c..0xca6c10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[134] @ 0xca6c10 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_134(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c10..0xca6c14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[135] @ 0xca6c14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_135(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c14..0xca6c18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[136] @ 0xca6c18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_136(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c18..0xca6c1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[137] @ 0xca6c1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_137(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c1c..0xca6c20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[138] @ 0xca6c20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c20..0xca6c24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[139] @ 0xca6c24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_139(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c24..0xca6c28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[140] @ 0xca6c28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_140(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c28..0xca6c2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[141] @ 0xca6c2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_141(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c2c..0xca6c30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[142] @ 0xca6c30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_142(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c30..0xca6c34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[143] @ 0xca6c34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_143(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c34..0xca6c38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[144] @ 0xca6c38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_144(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c38..0xca6c3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[145] @ 0xca6c3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_145(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c3c..0xca6c40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[146] @ 0xca6c40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_146(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c40..0xca6c44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[147] @ 0xca6c44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_147(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c44..0xca6c48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[148] @ 0xca6c48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_148(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c48..0xca6c4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[149] @ 0xca6c4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_149(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c4c..0xca6c50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[150] @ 0xca6c50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c50..0xca6c54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[151] @ 0xca6c54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_151(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c54..0xca6c58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[152] @ 0xca6c58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_152(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c58..0xca6c5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[153] @ 0xca6c5c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_153(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c5c..0xca6c60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[154] @ 0xca6c60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_154(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c60..0xca6c64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[155] @ 0xca6c64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_155(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c64..0xca6c68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[156] @ 0xca6c68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_156(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c68..0xca6c6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[157] @ 0xca6c6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_157(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c6c..0xca6c70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[158] @ 0xca6c70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c70..0xca6c74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[159] @ 0xca6c74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_159(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c74..0xca6c78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[160] @ 0xca6c78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c78..0xca6c7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[161] @ 0xca6c7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_161(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c7c..0xca6c80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[162] @ 0xca6c80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_162(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c80..0xca6c84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[163] @ 0xca6c84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_163(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c84..0xca6c88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[164] @ 0xca6c88 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_164(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c88..0xca6c8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[165] @ 0xca6c8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_165(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c8c..0xca6c90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[166] @ 0xca6c90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_166(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c90..0xca6c94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[167] @ 0xca6c94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_167(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c94..0xca6c98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xca6c98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c98..0xca6c9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xca6c9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6c9c..0xca6ca0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xca6ca0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6ca0..0xca6ca4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[171] @ 0xca6ca4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_171(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6ca4..0xca6ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[172] @ 0xca6ca8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6ca8..0xca6cac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[173] @ 0xca6cac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_173(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6cac..0xca6cb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[174] @ 0xca6cb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_174(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6cb0..0xca6cb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[175] @ 0xca6cb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_175(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca6cb4..0xca6cb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xca38c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto PlantStatefulFramework_getRtClass_0xca38c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582a30) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStatefulFramework", call_1_2, &PlantStatefulFramework_construct_0xca3990);
            PlantStatefulFramework_registerClass_0xca39d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582a30));
        }
        return x0;
        // 0xca38c0..0xca3928: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca3990 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto PlantStatefulFramework_construct_0xca3990(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(240);
        sub_ca4de0();
        return call_0_1;
        // 0xca3990..0xca39d0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xca39d0 (2880 bytes, 720 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto PlantStatefulFramework_registerClass_0xca39d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "PlantStatefulFramework";
                x0->vfunc_5(&sso_28, &PlantStatefulFramework_buildSymbols_0xca4518, 240, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2582a30) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_7_1;
            auto call_7_2 = PlantFramework_getRtClass_0x7c6f38();
            call_7_1->vfunc_8("PlantStatefulFramework", call_7_2, &PlantStatefulFramework_construct_0xca3990);
            PlantStatefulFramework_registerClass_0xca39d0();
        }
        auto call_8_1 = sub_ca4a90(x19);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f70) /* rodata 0x1ba7f70: i32x4={968, 0, 1, 0} */;
        local_10 = 28;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f20) /* rodata 0x1ba7f20: i32x4={976, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
        std::string sso_10 = "STATE_NOTREADY";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f30) /* rodata 0x1ba7f30: i32x4={984, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 14, /* sret_x8= */ &local_28);
        sub_ca4c6c(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x23 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbef70) /* rodata 0x1bbef70: i32x4={1008, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbef80) /* rodata 0x1bbef80: i32x4={1016, 0, 1, 0} */;
        sso_10 = "STATE_READY";
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_ca4c6c(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "STATE_DOINGSPECIAL";
        local_10 = 36;
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbefb0) /* rodata 0x1bbefb0: i32x4={1048, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbefc0) /* rodata 0x1bbefc0: i32x4={1056, 0, 1, 0} */;
        local_21 = 19521;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbefd0) /* rodata 0x1bbefd0: i32x4={1064, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "STATE_BEINGREMOVED";
        local_10 = 36;
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be0fd0) /* rodata 0x1be0fd0: i32x4={1088, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be0fe0) /* rodata 0x1be0fe0: i32x4={1096, 0, 1, 0} */;
        local_21 = 17477;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be0ff0) /* rodata 0x1be0ff0: i32x4={1104, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1020) /* rodata 0x1be1020: i32x4={1128, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1030) /* rodata 0x1be1030: i32x4={1136, 0, 1, 0} */;
        sso_10 = "STATE_IDLE";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1040) /* rodata 0x1be1040: i32x4={1144, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_ca4c6c(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_28 = 5;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1070) /* rodata 0x1be1070: i32x4={1168, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1140) /* rodata 0x1be1140: i32x4={1176, 0, 1, 0} */;
        sso_10 = "STATE_PLANTFOOD";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1150) /* rodata 0x1be1150: i32x4={1184, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_ca4c6c(x19, 5, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "STATE_BEING_HELPED";
        local_10 = 36;
        local_28 = 6;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1180) /* rodata 0x1be1180: i32x4={1208, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1190) /* rodata 0x1be1190: i32x4={1216, 0, 1, 0} */;
        local_21 = 17477;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be11a0) /* rodata 0x1be11a0: i32x4={1224, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 6, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1080) /* rodata 0x1be1080: i32x4={1248, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1090) /* rodata 0x1be1090: i32x4={1256, 0, 1, 0} */;
        sso_10 = "STATE_EXHAUSTED";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be10a0) /* rodata 0x1be10a0: i32x4={1264, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_ca4c6c(x19, 7, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be10d0) /* rodata 0x1be10d0: i32x4={1288, 0, 1, 0} */;
        local_28 = 8;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be10e0) /* rodata 0x1be10e0: i32x4={1296, 0, 1, 0} */;
        sso_10 = "STATE_CHARGING";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be10f0) /* rodata 0x1be10f0: i32x4={1304, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_ca4c6c(x19, 8, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 9;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1120) /* rodata 0x1be1120: i32x4={1328, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1130) /* rodata 0x1be1130: i32x4={1336, 0, 1, 0} */;
        sso_10 = "STATE_CYCLING";
        local_10 = 26;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be7570) /* rodata 0x1be7570: i32x4={1344, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 13);
        sub_ca4c6c(x19, 9, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "STATE_FRAMEWORK_BEGIN";
        local_28 = 10;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be7580) /* rodata 0x1be7580: i32x4={1368, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be7590) /* rodata 0x1be7590: i32x4={1376, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be75a0) /* rodata 0x1be75a0: i32x4={1384, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 21);
        auto call_48_2 = sub_ca4c6c(x19, 10, &local_28);
        x0 = (int64_t)(call_48_2);
        if (((local_c0) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_49_1);
        }
        return x0;
        // 0xca39d0..0xca4510: 720 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 46 stack-frame save/restore/adjust; 83 basic blocks (22 unwind)
    }

    // helper @ 0xca4518 (1400 bytes, 350 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto PlantStatefulFramework_buildSymbols_0xca4518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_29 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        std::string sso_60 = "PlantFramework";
        auto vcall_0_1 = arg0->vfunc_11(&sso_60);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582a30));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xa30) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantStatefulFramework", call_3_2, &PlantStatefulFramework_construct_0xca3990);
            PlantStatefulFramework_registerClass_0xca39d0();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa30));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa30));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xa30) = call_5_1;
            auto call_5_2 = PlantFramework_getRtClass_0x7c6f38();
            call_5_1->vfunc_8("PlantStatefulFramework", call_5_2, &PlantStatefulFramework_construct_0xca3990);
            PlantStatefulFramework_registerClass_0xca39d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582a68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ca4664: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_7_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_7_1) + 0x9) = *(__int128*)((char*)("PlantState_CmdPropertyGet") + 0x9);
            *(__int128*)(call_7_1) = *(__int128*)("PlantState_CmdPropertyGet");
            *(uint8_t*)((char*)(call_7_1) + 0x19) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            std::string sso_28 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_28, /* sret_x8= */ &local_60);
            auto call_7_4 = sub_161b22c(arg0, &local_60);
            auto vcall_7_5 = arg0->vfunc_8(1, call_7_4, 0);
            x21 = (int64_t)(vcall_7_2);
            x22 = (int64_t)(vcall_7_5);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_9_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_9_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_40, g_data_0x2582a38, call_9_1, 1);
            x21 = (int64_t)(vcall_9_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582aa0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ca49a4;
            loc_ca479c: // loop header
            auto call_14_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_14_1);
            *(__int128*)((char*)(call_14_1) + 0x9) = *(__int128*)((char*)("PlantState_CmdPropertySet") + 0x9);
            *(__int128*)(call_14_1) = *(__int128*)("PlantState_CmdPropertySet");
            *(__int128*)(&local_40) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_14_1) + 0x19) = 0;
            auto vcall_14_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_38 = 0;
            local_28 = 32;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            sub_161b238(&local_28, /* sret_x8= */ &local_60);
            auto call_14_4 = sub_161b22c(arg0, &local_60);
            auto vcall_14_5 = arg0->vfunc_8(1, call_14_4, 0);
            x22 = (int64_t)(vcall_14_2);
            x23 = (int64_t)(vcall_14_5);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_16_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_16_2 = ((auto(*)(...))(x25))(arg0, arg1, &local_40, g_data_0x2582a70, call_16_1, 1);
            x22 = (int64_t)(vcall_16_2);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_60 = "PlantState";
            auto vcall_20_1 = arg0->vfunc_7(7, 4);
            auto vcall_20_2 = arg0->vfunc_14(arg1, &sso_60, vcall_20_1, x21, x22);
            x0 = (int64_t)(vcall_20_2);
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2582a68);
        if (((int32_t)(call_24_1)) == 0) goto loc_ca4664;
        *(int64_t*)((char*)(g_data_0x2582a38) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2582a38) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2582a38) + 0x20) = 0;
        *(int64_t*)(g_data_0x2582a38) = &vtable_Sexy_Delegate2_PlantStatefulFramework_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2582a38) + 0x8) = g_data_0xca6cb8;
        *(int64_t*)((char*)(g_data_0x2582a38) + 0x28) = g_data_0xca6f30;
        __cxa_guard_release@plt(g_data_0x2582a68);
        goto loc_ca4664;
        loc_ca49a4:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2582aa0);
        if (((int32_t)(call_26_1)) == 0) goto loc_ca479c;
        *(int64_t*)((char*)(g_data_0x2582a70) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2582a70) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2582a70) + 0x20) = 0;
        *(int64_t*)(g_data_0x2582a70) = &vtable_Sexy_Delegate2_PlantStatefulFramework_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2582a70) + 0x8) = g_data_0xca6de8;
        *(int64_t*)((char*)(g_data_0x2582a70) + 0x28) = g_data_0xca6f30;
        __cxa_guard_release@plt(g_data_0x2582aa0);
        goto loc_ca479c;
        // 0xca4518..0xca4a90: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // helper @ 0xca4a90 (476 bytes, 119 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_ca4b20: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_ca4b18;
                goto loc_ca4b90;
            }
            if ((nzcv & 2u) != 0u) goto loc_ca4b54;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_ca4b54;
            x25 = (int64_t)(x8);
            goto loc_ca4b20;
        }
        x25 = (int64_t)(x24);
        loc_ca4b54:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_ca4b5c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_ca4bb8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_ca4bc4: // loop header
            auto call_21_1 = sub_ca65e4(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_ca4bc4;
                goto loc_ca4c38;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_ca4c6c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_ca4c38:
        return x19;
        loc_ca4b18: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_ca4b20;
        loc_ca4b90:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_ca4b5c;
        }
        goto loc_ca4bb8;
        // 0xca4a90..0xca4c6c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xca4c6c (372 bytes, 93 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ca4d5c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_ca4db8;
        }
        return sub_ca705c(arg0, x2);
        loc_ca4d5c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_ca4da4;
                goto loc_ca4db4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_ca4da4:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_ca4db4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_ca4db8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xca4c6c..0xca4de0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xca4de0 (5472 bytes, 1368 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_PlantStatefulFramework;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate1_PlantState;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_Sexy_Delegate1_PlantState;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = -1;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 0xc8);
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((arg0 + 0xe0) - 8));
        x21 = (int64_t)((arg0 + 192));
        x22 = 0;
        x24 = (int64_t)((arg0 + 0xc8));
        x25 = (int64_t)((arg0 + 0xe0));
        if (0 == 0) {
            auto call_1_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = arg0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_1_1;
            auto call_1_2 = sub_5ad004(call_1_1, call_1_1);
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_1_2);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1ba7f40) /* rodata 0x1ba7f40: i32x4={992, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = g_data_0xca73b8;
        x26 = (int64_t)(g_data_0xca73b8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(arg0);
            loc_ca4f1c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca4f14;
                goto loc_ca4fac;
            }
            if (((int32_t)x8) != 0) goto loc_ca4f54;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca4f54;
            x27 = (int64_t)(x8);
            goto loc_ca4f1c;
        }
        x27 = (int64_t)(arg0);
        x28 = (int64_t)(arg0);
        loc_ca4f54:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca4f5c: // loop header
            auto call_13_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_13_1) + 0x20) = 1;
            *(int32_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_13_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_18_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_18_1);
        }
        loc_ca4fd4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbef90) /* rodata 0x1bbef90: i32x4={1032, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5008: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(3)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5000;
                goto loc_ca509c;
            }
            if (((int32_t)x8) == 2) goto loc_ca5044;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5044;
            x27 = (int64_t)(x8);
            goto loc_ca5008;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5044:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca504c: // loop header
            auto call_30_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_30_1) + 0x20) = 2;
            *(int32_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_30_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_30_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_35_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_35_1);
        }
        loc_ca50c4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be0fb0) /* rodata 0x1be0fb0: i32x4={1072, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca50f8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(4)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca50f0;
                goto loc_ca518c;
            }
            if (((int32_t)x8) == 3) goto loc_ca5134;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5134;
            x27 = (int64_t)(x8);
            goto loc_ca50f8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5134:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca513c: // loop header
            auto call_47_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_47_1) + 0x20) = 3;
            *(int32_t*)((char*)(call_47_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x40) = 0;
            *(int64_t*)(call_47_1) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_47_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_47_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_47_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_47_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_52_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_52_1);
        }
        loc_ca51b4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1000) /* rodata 0x1be1000: i32x4={1112, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca51e8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca51e0;
                goto loc_ca527c;
            }
            if (((int32_t)x8) == 4) goto loc_ca5224;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5224;
            x27 = (int64_t)(x8);
            goto loc_ca51e8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5224:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca522c: // loop header
            auto call_64_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_64_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_64_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x40) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_64_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_64_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_64_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_69_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_69_1);
        }
        loc_ca52a4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1050) /* rodata 0x1be1050: i32x4={1152, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca52d8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(6)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca52d0;
                goto loc_ca536c;
            }
            if (((int32_t)x8) == 5) goto loc_ca5314;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5314;
            x27 = (int64_t)(x8);
            goto loc_ca52d8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5314:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca531c: // loop header
            auto call_81_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_81_1) + 0x20) = 5;
            *(int32_t*)((char*)(call_81_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x40) = 0;
            *(int64_t*)(call_81_1) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_81_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_81_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_81_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_81_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_86_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_86_1);
        }
        loc_ca5394:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1160) /* rodata 0x1be1160: i32x4={1192, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca53c8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca53c0;
                goto loc_ca545c;
            }
            if (((int32_t)x8) == 6) goto loc_ca5404;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5404;
            x27 = (int64_t)(x8);
            goto loc_ca53c8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5404:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca540c: // loop header
            auto call_98_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_98_1) + 0x20) = 6;
            *(int32_t*)((char*)(call_98_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x40) = 0;
            *(int64_t*)(call_98_1) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_98_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_98_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_98_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_98_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_103_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_103_1);
        }
        loc_ca5484:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be11b0) /* rodata 0x1be11b0: i32x4={1232, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca54b8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(8)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca54b0;
                goto loc_ca554c;
            }
            if (((int32_t)x8) == 7) goto loc_ca54f4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca54f4;
            x27 = (int64_t)(x8);
            goto loc_ca54b8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca54f4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca54fc: // loop header
            auto call_115_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_115_1) + 0x20) = 7;
            *(int32_t*)((char*)(call_115_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x40) = 0;
            *(int64_t*)(call_115_1) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_115_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_115_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_115_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_115_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_120_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_120_1);
        }
        loc_ca5574:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be10b0) /* rodata 0x1be10b0: i32x4={1272, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca55a8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(9)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca55a0;
                goto loc_ca563c;
            }
            if (((int32_t)x8) == 8) goto loc_ca55e4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca55e4;
            x27 = (int64_t)(x8);
            goto loc_ca55a8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca55e4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca55ec: // loop header
            auto call_132_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_132_1) + 0x20) = 8;
            *(int32_t*)((char*)(call_132_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x40) = 0;
            *(int64_t*)(call_132_1) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_132_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_132_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_132_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_132_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_137_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_137_1);
        }
        loc_ca5664:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1100) /* rodata 0x1be1100: i32x4={1312, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5698: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(10)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5690;
                goto loc_ca572c;
            }
            if (((int32_t)x8) == 9) goto loc_ca56d4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca56d4;
            x27 = (int64_t)(x8);
            goto loc_ca5698;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca56d4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca56dc: // loop header
            auto call_149_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_149_1) + 0x20) = 9;
            *(int32_t*)((char*)(call_149_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x40) = 0;
            *(int64_t*)(call_149_1) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_149_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_149_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_149_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_154_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_154_1);
        }
        loc_ca5754:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75b0) /* rodata 0x1be75b0: i32x4={1352, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5788: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(11)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5780;
                goto loc_ca581c;
            }
            if (((int32_t)x8) == 10) goto loc_ca57c4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca57c4;
            x27 = (int64_t)(x8);
            goto loc_ca5788;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca57c4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca57cc: // loop header
            auto call_166_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_166_1) + 0x20) = 10;
            *(int32_t*)((char*)(call_166_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x40) = 0;
            *(int64_t*)(call_166_1) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_166_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_166_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_166_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_166_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_171_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_171_1);
        }
        loc_ca5844:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75c0) /* rodata 0x1be75c0: i32x4={1392, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x26 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) == 0) goto loc_ca5894;
            do {
                int64_t prev_x26_174 = x26;
                x26 = (int64_t)(*(int64_t*)(x26));
                x27 = (int64_t)(prev_x26_174);
                if (x27 == 0) goto loc_ca58a4;
            } while (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) != 0);
            x22 = (int64_t)(*(int64_t*)(x27));
            if (x22 != 0) goto loc_ca5914;
            goto loc_ca58b0;
        }
        x26 = (int64_t)(x25);
        loc_ca5894:
        x22 = (int64_t)(*(int64_t*)(x25));
        x27 = (int64_t)(x25);
        if (x22 == 0) {
            loc_ca58b0:
            auto call_182_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_182_1) + 0x20) = 0;
            *(int32_t*)((char*)(call_182_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x40) = 0;
            *(int64_t*)(call_182_1) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_182_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_182_1) + 0x30) = 0;
            *(int64_t*)(x27) = call_182_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_182_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_185_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_185_1);
        }
        loc_ca5914:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbef60) /* rodata 0x1bbef60: i32x4={1000, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = g_data_0xca73d4;
        x26 = (int64_t)(g_data_0xca73d4);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5950: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5948;
                goto loc_ca59e0;
            }
            if (((int32_t)x8) != 0) goto loc_ca5988;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5988;
            x27 = (int64_t)(x8);
            goto loc_ca5950;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5988:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5990: // loop header
            auto call_197_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_197_1) + 0x20) = 1;
            *(int32_t*)((char*)(call_197_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x40) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_197_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_197_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_197_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_202_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_202_1);
        }
        loc_ca5a08:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbefa0) /* rodata 0x1bbefa0: i32x4={1040, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5a3c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(3)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5a34;
                goto loc_ca5ad0;
            }
            if (((int32_t)x8) == 2) goto loc_ca5a78;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5a78;
            x27 = (int64_t)(x8);
            goto loc_ca5a3c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5a78:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5a80: // loop header
            auto call_214_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_214_1) + 0x20) = 2;
            *(int32_t*)((char*)(call_214_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x40) = 0;
            *(int64_t*)(call_214_1) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_214_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_214_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_214_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_214_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_219_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_219_1);
        }
        loc_ca5af8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be0fc0) /* rodata 0x1be0fc0: i32x4={1080, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5b2c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(4)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5b24;
                goto loc_ca5bc0;
            }
            if (((int32_t)x8) == 3) goto loc_ca5b68;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5b68;
            x27 = (int64_t)(x8);
            goto loc_ca5b2c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5b68:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5b70: // loop header
            auto call_231_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_231_1) + 0x20) = 3;
            *(int32_t*)((char*)(call_231_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x40) = 0;
            *(int64_t*)(call_231_1) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_231_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_231_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_231_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_231_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_236_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_236_1);
        }
        loc_ca5be8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1010) /* rodata 0x1be1010: i32x4={1120, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5c1c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5c14;
                goto loc_ca5cb0;
            }
            if (((int32_t)x8) == 4) goto loc_ca5c58;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5c58;
            x27 = (int64_t)(x8);
            goto loc_ca5c1c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5c58:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5c60: // loop header
            auto call_248_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_248_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_248_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x40) = 0;
            *(int64_t*)(call_248_1) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_248_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_248_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_248_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_248_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_253_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_253_1);
        }
        loc_ca5cd8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1060) /* rodata 0x1be1060: i32x4={1160, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5d0c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(6)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5d04;
                goto loc_ca5da0;
            }
            if (((int32_t)x8) == 5) goto loc_ca5d48;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5d48;
            x27 = (int64_t)(x8);
            goto loc_ca5d0c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5d48:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5d50: // loop header
            auto call_265_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_265_1) + 0x20) = 5;
            *(int32_t*)((char*)(call_265_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x40) = 0;
            *(int64_t*)(call_265_1) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_265_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_265_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_265_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_265_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_270_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_270_1);
        }
        loc_ca5dc8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1170) /* rodata 0x1be1170: i32x4={1200, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5dfc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5df4;
                goto loc_ca5e90;
            }
            if (((int32_t)x8) == 6) goto loc_ca5e38;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5e38;
            x27 = (int64_t)(x8);
            goto loc_ca5dfc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5e38:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5e40: // loop header
            auto call_282_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_282_1) + 0x20) = 6;
            *(int32_t*)((char*)(call_282_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x40) = 0;
            *(int64_t*)(call_282_1) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_282_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_282_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_282_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_282_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_287_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_287_1);
        }
        loc_ca5eb8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be11c0) /* rodata 0x1be11c0: i32x4={1240, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5eec: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(8)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5ee4;
                goto loc_ca5f80;
            }
            if (((int32_t)x8) == 7) goto loc_ca5f28;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5f28;
            x27 = (int64_t)(x8);
            goto loc_ca5eec;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5f28:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5f30: // loop header
            auto call_299_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_299_1) + 0x20) = 7;
            *(int32_t*)((char*)(call_299_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x40) = 0;
            *(int64_t*)(call_299_1) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_299_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_299_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_299_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_299_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_304_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_304_1);
        }
        loc_ca5fa8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be10c0) /* rodata 0x1be10c0: i32x4={1280, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5fdc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(9)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5fd4;
                goto loc_ca6070;
            }
            if (((int32_t)x8) == 8) goto loc_ca6018;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca6018;
            x27 = (int64_t)(x8);
            goto loc_ca5fdc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca6018:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6020: // loop header
            auto call_316_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_316_1) + 0x20) = 8;
            *(int32_t*)((char*)(call_316_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x40) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_316_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_316_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_316_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_321_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_321_1);
        }
        loc_ca6098:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1110) /* rodata 0x1be1110: i32x4={1320, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca60cc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(10)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca60c4;
                goto loc_ca6160;
            }
            if (((int32_t)x8) == 9) goto loc_ca6108;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca6108;
            x27 = (int64_t)(x8);
            goto loc_ca60cc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca6108:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6110: // loop header
            auto call_333_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_333_1) + 0x20) = 9;
            *(int32_t*)((char*)(call_333_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x40) = 0;
            *(int64_t*)(call_333_1) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_333_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_333_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_333_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_333_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_338_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_338_1);
        }
        loc_ca6188:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1200) /* rodata 0x1be1200: i32x4={1360, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca61bc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(11)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca61b4;
                goto loc_ca6250;
            }
            if (((int32_t)x8) == 10) goto loc_ca61f8;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca61f8;
            x27 = (int64_t)(x8);
            goto loc_ca61bc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca61f8:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6200: // loop header
            auto call_350_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_350_1) + 0x20) = 10;
            *(int32_t*)((char*)(call_350_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x40) = 0;
            *(int64_t*)(call_350_1) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_350_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_350_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_350_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_350_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_355_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_355_1);
        }
        loc_ca6278:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75d0) /* rodata 0x1be75d0: i32x4={1400, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        return *(__int128*)(&g_data_0x1be75d0) /* rodata 0x1be75d0: i32x4={1400, 0, 1, 0} */;
        loc_ca4f14: // loop header
        int64_t prev_x27_4 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_4);
        goto loc_ca4f1c;
        loc_ca4fac:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca4f5c;
        }
        goto loc_ca4fd4;
        loc_ca5000: // loop header
        int64_t prev_x27_21 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_21);
        goto loc_ca5008;
        loc_ca509c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca504c;
        }
        goto loc_ca50c4;
        loc_ca50f0: // loop header
        int64_t prev_x27_38 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_38);
        goto loc_ca50f8;
        loc_ca518c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca513c;
        }
        goto loc_ca51b4;
        loc_ca51e0: // loop header
        int64_t prev_x27_55 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_55);
        goto loc_ca51e8;
        loc_ca527c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca522c;
        }
        goto loc_ca52a4;
        loc_ca52d0: // loop header
        int64_t prev_x27_72 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_72);
        goto loc_ca52d8;
        loc_ca536c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca531c;
        }
        goto loc_ca5394;
        loc_ca53c0: // loop header
        int64_t prev_x27_89 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_89);
        goto loc_ca53c8;
        loc_ca545c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca540c;
        }
        goto loc_ca5484;
        loc_ca54b0: // loop header
        int64_t prev_x27_106 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_106);
        goto loc_ca54b8;
        loc_ca554c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca54fc;
        }
        goto loc_ca5574;
        loc_ca55a0: // loop header
        int64_t prev_x27_123 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_123);
        goto loc_ca55a8;
        loc_ca563c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca55ec;
        }
        goto loc_ca5664;
        loc_ca5690: // loop header
        int64_t prev_x27_140 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_140);
        goto loc_ca5698;
        loc_ca572c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca56dc;
        }
        goto loc_ca5754;
        loc_ca5780: // loop header
        int64_t prev_x27_157 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_157);
        goto loc_ca5788;
        loc_ca581c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca57cc;
        }
        goto loc_ca5844;
        loc_ca58a4:
        x22 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x22 != 0) goto loc_ca5914;
        goto loc_ca58b0;
        loc_ca5948: // loop header
        int64_t prev_x27_188 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_188);
        goto loc_ca5950;
        loc_ca59e0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5990;
        }
        goto loc_ca5a08;
        loc_ca5a34: // loop header
        int64_t prev_x27_205 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_205);
        goto loc_ca5a3c;
        loc_ca5ad0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5a80;
        }
        goto loc_ca5af8;
        loc_ca5b24: // loop header
        int64_t prev_x27_222 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_222);
        goto loc_ca5b2c;
        loc_ca5bc0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5b70;
        }
        goto loc_ca5be8;
        loc_ca5c14: // loop header
        int64_t prev_x27_239 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_239);
        goto loc_ca5c1c;
        loc_ca5cb0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5c60;
        }
        goto loc_ca5cd8;
        loc_ca5d04: // loop header
        int64_t prev_x27_256 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_256);
        goto loc_ca5d0c;
        loc_ca5da0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5d50;
        }
        goto loc_ca5dc8;
        loc_ca5df4: // loop header
        int64_t prev_x27_273 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_273);
        goto loc_ca5dfc;
        loc_ca5e90:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5e40;
        }
        goto loc_ca5eb8;
        loc_ca5ee4: // loop header
        int64_t prev_x27_290 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_290);
        goto loc_ca5eec;
        loc_ca5f80:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5f30;
        }
        goto loc_ca5fa8;
        loc_ca5fd4: // loop header
        int64_t prev_x27_307 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_307);
        goto loc_ca5fdc;
        loc_ca6070:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6020;
        }
        goto loc_ca6098;
        loc_ca60c4: // loop header
        int64_t prev_x27_324 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_324);
        goto loc_ca60cc;
        loc_ca6160:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6110;
        }
        goto loc_ca6188;
        loc_ca61b4: // loop header
        int64_t prev_x27_341 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_341);
        goto loc_ca61bc;
        loc_ca6250:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6200;
        }
        goto loc_ca6278;
        // 0xca4de0..0xca6340: 1368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 381 basic blocks (21 unwind)
    }

    // helper @ 0xca6348 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x20 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_ca65e4(x20, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        double fv2_5 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
        auto v2_6 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
        *(__int128*)(&local_54) = fv2_5;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
        local_38 = (int64_t)(v2_6);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
        local_68 = (int64_t)(v2_8);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_a8 = 0;
        local_b0 = 0;
        local_98 = (int64_t)(v2_11);
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))));
        x9 = (int64_t)(v2_6);
        x10 = (int64_t)(v2_8);
        x11 = (int64_t)(v2_11);
        x12 = (int64_t)(*(int64_t*)(call_2_2));
        x13 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x20 = (int64_t)(((char*)(&local_8) + 152));
        x26 = (int64_t)(&local_8);
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x13) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x13);
        } else {
            x8 = (int64_t)((x12 + (((int32_t)(x21)) * 176)));
            x21 = (int64_t)(*(int64_t*)((char*)((x12 + (((int32_t)(x21)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_ca65c0;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_ca64d0;
                goto loc_ca64e0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_ca64d0:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_ca64e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_98);
        }
        *(int32_t*)((arg0 + 0x10)) = ((int32_t)x8);
        *(__int128*)((char*)((arg0 + 0x10)) + 0x1c) = *(__int128*)((char*)((x26 + 16)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x30) = x9;
        *(__int128*)((char*)((arg0 + 0x10)) + 0x10) = *(__int128*)((x26 + 16));
        *(__int128*)((char*)((arg0 + 0x10)) + 0x4c) = *(__int128*)((char*)((x26 + 64)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x60) = x10;
        *(__int128*)((char*)((arg0 + 0x10)) + 0x40) = *(__int128*)((x26 + 64));
        *(__int128*)((char*)((arg0 + 0x10)) + 0x7c) = *(__int128*)((char*)((x26 + 112)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x90) = x11;
        *(__int128*)((char*)((arg0 + 0x10)) + 0x70) = *(__int128*)((x26 + 112));
        if ((arg0 + 0x10) != &local_8) {
            auto call_12_1 = sub_5afa28((arg0 + 168), ((((local_a0) & 1) != 0) ? local_b0 : (x20 + 1)), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_ca65c0:
        throw_length_error_0x5ac64c(x20);
        // 0xca6348..0xca65e4: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xca65e4 (144 bytes, 36 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca65e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_ca6664;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_ca65e4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_ca6668:
                return x0;
            }
            auto call_7_1 = sub_ca4a90(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_ca6668;
        }
        x0 = 0;
        goto loc_ca6668;
        loc_ca6664:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_ca6668;
        // 0xca65e4..0xca6674: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xca6cb8 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ca6dc4;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_ca6d60;
                goto loc_ca6d70;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ca6d60:
            memcpy@plt(x23, x22, x21);
            loc_ca6d70:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_14fa868(x19, sp, *(int32_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_ca6dc4:
        throw_length_error_0x5ac64c(sp);
        // 0xca6cb8..0xca6de8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xca6de8 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ca6f0c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_ca6e90;
                goto loc_ca6ea0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ca6e90:
            memcpy@plt(x23, x22, x21);
            loc_ca6ea0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5b2aa4(x20, sp);
        auto call_9_2 = sub_14fcb1c(x20, ((int32_t)(call_9_1)), 0);
        auto call_9_3 = sub_ca6348(arg0, ((int32_t)(call_9_2)));
        x0 = (int64_t)(call_9_3);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_ca6f0c:
        throw_length_error_0x5ac64c(sp);
        // 0xca6de8..0xca6f30: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xca6f30 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xca6f30..0xca6f40: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca6f84 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_ca6f84(arg0, *(int64_t*)(arg1));
            sub_ca6f84(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xca6f84..0xca6fd0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca6fd0 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_ca6fd0(arg0, *(int64_t*)(arg1));
            sub_ca6fd0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xca6fd0..0xca701c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca705c (804 bytes, 201 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca705c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_ca7350;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_ca7104: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ca7360;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_ca71f8;
                    goto loc_ca7208;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_ca71f8:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_ca7208:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_ca7350:
        x21 = 0;
        goto loc_ca7104;
        loc_ca7360:
        throw_length_error_0x5ac64c(x23);
        // 0xca705c..0xca7380: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xca7380 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca7380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xca7380..0xca739c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca739c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca739c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xca739c..0xca73b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca73b8 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xca73b8..0xca73d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca73d4 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca73d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xca73d4..0xca73f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14fa868 (624 bytes, 156 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fa868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_14fa7b4(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            x8 = -1;
            x9 = (int64_t)(((int32_t)x19));
            do {
                x8 = (int64_t)((((int32_t)x8) + 1));
                x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 7));
            } while (((int32_t)(x9)) != 0);
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)(arg0) + 0x2c)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((*(int64_t*)(arg0) + 0x2c));
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(3)) goto loc_14fa8e0;
            if (((int32_t)x9) == 0) goto loc_14fa940;
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
            goto loc_14fa9a0;
        }
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            x8 = 1;
            x21 = (int64_t)((x19 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x19 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x19));
            x21 = (int64_t)((x19 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x19 + 0x10)) + 0x8) - *(int64_t*)((x19 + 0x10))));
                x19 = (int64_t)((x19 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x19, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x21));
                    x9 = (int64_t)(*(int64_t*)(x19));
                }
            }
            *(uint8_t*)((x9 + x8)) = 39;
            x8 = 1;
        }
        loc_14fa9a8:
        *(int32_t*)(x21) = ((int32_t)((((int32_t)(*(int32_t*)(x21))) + ((int32_t)x8))));
        loc_14faa80:
        return x0;
        loc_14fa8e0:
        if (((int32_t)x9) != 0) {
            x23 = (int64_t)((x21 + 40));
            x24 = (int64_t)(x21);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
            x9 = (int64_t)(*(int64_t*)(x21));
            if (x9 == 0) {
                x0 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                    auto call_24_1 = sub_807e00(x0, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_24_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = 40;
            x22 = (int64_t)((*(int64_t*)(arg0) + 44));
            x23 = (int64_t)((*(int64_t*)(arg0) + 40));
            x24 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)((x24 + 16));
        do {
            auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x19)) >> 7))) != 0) ? ((int32_t)((((int32_t)x19) | 128))) : ((int32_t)((((int32_t)x19) & 127))));
            x19 = (int64_t)(((uint32_t)(((int32_t)x19)) >> 7));
            x21 = (int64_t)(v27_1);
            if (((int32_t)(*(uint8_t*)(x22))) == 0) {
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x24));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) - *(int64_t*)((char*)(x24) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(x24) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_30_1 = sub_807e00(x20, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_30_1);
                        x8 = (int64_t)(*(int32_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)(x20));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x21);
            }
            *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        } while (((int32_t)x19) != 0);
        goto loc_14faa80;
        loc_14fa940:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 == 0) {
            x0 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) <= (uint64_t)(x8)) {
                auto call_16_1 = sub_807e00(x0, ((x8 + 1) - x10));
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        *(uint8_t*)((x9 + x8)) = 38;
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) + 1)));
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2c))) != 0) {
            x21 = (int64_t)(x20);
            loc_14fa9a0:
            x21 = (int64_t)((x21 + 40));
            loc_14fa9a4: // loop header
            x8 = 4;
            goto loc_14fa9a8;
        }
        x8 = (int64_t)(*(int32_t*)((x20 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x20));
        x21 = (int64_t)((x20 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            x20 = (int64_t)((x20 + 0x10));
            if ((uint64_t)(((x8 + 4) - (*(int64_t*)((char*)(x20) + 0x8) - x9))) > (uint64_t)(0)) {
                auto call_36_1 = sub_807e00(x20);
                x0 = (int64_t)(call_36_1);
                x8 = (int64_t)(*(int32_t*)(x21));
                x9 = (int64_t)(*(int64_t*)(x20));
            }
        }
        *(int32_t*)((x9 + x8)) = ((int32_t)x19);
        goto loc_14fa9a4;
        // 0x14fa868..0x14faad8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x14fcb1c (636 bytes, 159 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fcb1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4ca18);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ca18) + (x10 << 2)) + g_data_0x1c4ca18)))))) { // jump table @ 0x1c4ca18
                    case 0: goto loc_14fcbf8;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fcd04;
                    case 2: goto loc_14fcc7c;
                    case 8: goto loc_14fcc0c;
                    case 10: goto loc_14fcc20;
                    case 24: case 30: goto loc_14fcb8c;
                    case 26: goto loc_14fcc3c;
                    case 56: case 62: goto loc_14fcbdc;
                    case 58: goto loc_14fcc5c;
                    default: goto loc_14fcba8;
                }
                loc_14fcbf8:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fcc04;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fcc04;
            }
            loc_14fcba8:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cb14) + (x10 << 2)) + g_data_0x1c4cb14)))))) { // jump table @ 0x1c4cb14
                    case 0: goto loc_14fcbc8;
                    case 1: goto loc_14fcc98;
                    case 2: goto loc_14fccb0;
                    case 3: goto loc_14fccc4;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fcd04;
                    case 10: goto loc_14fccdc;
                    case 12: goto loc_14fcbf8;
                    default: goto loc_14fcd04;
                }
                loc_14fcbc8:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fcd44;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fcd3c;
            }
        }
        loc_14fcd04:
            loc_14fcd80:
        x0 = (int64_t)(((int32_t)x20));
        loc_14fcd18: // loop header
        return x0;
        loc_14fcb8c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fcd04;
        loc_14fcbdc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fcd04;
        loc_14fcc04:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fcc8c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fcd04;
        loc_14fcc0c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fcc30:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fcd04;
        loc_14fcc20:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fcc30;
        loc_14fcc3c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((uint32_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fcd04;
        loc_14fcc5c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((uint32_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fcd04;
        loc_14fcc7c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fcc8c;
        loc_14fcc98:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcd3c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcd44:
        auto call_47_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_47_1);
        loc_14fcd70:
        goto loc_14fcd80;
        loc_14fccb0:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcd60:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcd68:
        auto call_50_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_50_1);
        goto loc_14fcd70;
        loc_14fccc4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcd60;
        }
        goto loc_14fcd68;
        loc_14fccdc:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_41_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_41_3);
        goto loc_14fcd04;
        // 0x14fcb1c..0x14fcd98: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (176 slots of 0x2421450) ---
    //   [0] 0xca3928  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xca4510  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xca6b24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xca6b7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xca6674  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xca6a4c  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xca6acc  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0xca6bdc  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [122] 0xca6be0  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [123] 0xca6be4  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [124] 0xca6be8  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [125] 0xca6bec  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [126] 0xca6bf0  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [127] 0xca6bf4  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [128] 0xca6bf8  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [129] 0xca6bfc  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [130] 0xca6c00  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [131] 0xca6c04  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [132] 0xca6c08  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [133] 0xca6c0c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [134] 0xca6c10  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [135] 0xca6c14  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [136] 0xca6c18  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [137] 0xca6c1c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [138] 0xca6c20  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [139] 0xca6c24  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [140] 0xca6c28  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [141] 0xca6c2c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [142] 0xca6c30  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [143] 0xca6c34  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [144] 0xca6c38  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [145] 0xca6c3c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [146] 0xca6c40  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [147] 0xca6c44  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [148] 0xca6c48  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [149] 0xca6c4c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [150] 0xca6c50  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [151] 0xca6c54  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [152] 0xca6c58  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [153] 0xca6c5c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [154] 0xca6c60  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [155] 0xca6c64  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [156] 0xca6c68  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [157] 0xca6c6c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [158] 0xca6c70  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [159] 0xca6c74  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [160] 0xca6c78  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [161] 0xca6c7c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [162] 0xca6c80  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [163] 0xca6c84  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [164] 0xca6c88  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [165] 0xca6c8c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [166] 0xca6c90  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [167] 0xca6c94  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [168] 0xca6c98  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [169] 0xca6c9c  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [170] 0xca6ca0  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [171] 0xca6ca4  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [172] 0xca6ca8  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [173] 0xca6cac  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [174] 0xca6cb0  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [175] 0xca6cb4  own implementation (rendered above); introduced by PlantStatefulFramework
};
