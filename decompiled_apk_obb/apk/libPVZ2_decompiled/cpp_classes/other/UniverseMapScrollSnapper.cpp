// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UniverseMapScrollSnapper | VTable: 0x24b9e30 (4 virtual slots) | type_info 0x24b9e50
// C++ name: UniverseMapScrollSnapper
// Inheritance (RTTI primary bases): UniverseMapScrollSnapper -> Sexy::ScrollSnapper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UniverseMapScrollSnapper : public Sexy_ScrollSnapper {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x7951c8 (40 bytes, 10 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_UniverseMapScrollSnapper;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            *(int64_t*)((char*)(x0) + 0x10) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0x7951c8..0x7951f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12b31a4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_UniverseMapScrollSnapper;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x12b31a4..0x12b31e4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12b2b44 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_3() /* UniverseMapScrollSnapper::vfunc_3 */;
        return sub_12b2b7c(this, this->i32_28, arg1);
        // 0x12b2b44..0x12b2b7c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12b2d5c (444 bytes, 111 instructions)
    // floats: [0.35]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) + 1));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(this->ptr_8)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(this->ptr_8)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(this->ptr_8)) + 0x4c))) + 1));
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(this->ptr_8)) + 0x44))) + ((int32_t)(((int32_t)(v0_2))) >> 1));
        auto call_0_4 = sub_1693080(arg1, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_4);
        x22 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 1));
        x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4c));
        if (((int32_t)(x22)) < ((int32_t)(((int32_t)((*(float*)(&local_0) + ((float)((int32_t)(((int32_t)(v0_3))))))))))) {
            this->i32_28 = 0;
        } else {
            auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_10) - 0x8)) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_10) - 0x8)) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_10) - 0x8)) + 0x4c))) + 1));
            auto v2_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_10) - 0x8)) + 0x44))) + ((int32_t)(((int32_t)(v2_1))) >> 1));
            auto call_2_3 = sub_1693080(arg1, /* sret_x8= */ sp);
            x0 = (int64_t)(call_2_3);
            x8 = (int64_t)(this->ptr_8);
            x9 = (int64_t)((this->ptr_10 - this->ptr_8));
            if (((int32_t)x22) > ((int32_t)(((int32_t)((*(float*)(&local_0) + ((float)((int32_t)(((int32_t)(v2_2))))))))))) {
                this->i32_28 = ((int32_t)((((int32_t)(((uint64_t)(x9) >> 3))) - 1)));
            } else {
                if (x9 != 0) {
                    x24 = 0;
                    s8 = (float)(0.35f);
                    do {
                        auto v8_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x24 << 3))) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x24 << 3))) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x24 << 3))) + 0x4c))) + 1));
                        auto v8_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x24 << 3))) + 0x44))) + ((int32_t)(((int32_t)(v8_1))) >> 1));
                        auto call_8_3 = sub_1693080(arg1, /* sret_x8= */ sp);
                        auto v8_4 = (((int32_t)(((int32_t)((*(float*)(&local_0) + ((float)((int32_t)(((int32_t)(v8_2)))))))))) - ((int32_t)x22));
                        auto v8_5 = (((((int32_t)(((int32_t)((*(float*)(&local_0) + ((float)((int32_t)(((int32_t)(v8_2)))))))))) - ((int32_t)x22)) >= 0) ? ((int32_t)(v8_4)) : (-((int32_t)(v8_4))));
                        bool cond_8 = (*(int64_t*)((char*)(x8) + (x24 << 3)) == this->ptr_20);
                        x0 = (int64_t)(call_8_3);
                        int64_t prev_x8_8 = x8;
                        x8 = (int64_t)(v8_5);
                        x25 = (int64_t)(*(int64_t*)((char*)(prev_x8_8) + (x24 << 3)));
                        if (cond_8) goto loc_12b2e58;
                        if (((int32_t)x8) < ((int32_t)x23)) {
                            loc_12b2ec4:
                            this->i32_28 = ((int32_t)x24);
                            x23 = (int64_t)(((int32_t)x8));
                        }
                        loc_12b2ecc:
                        x8 = (int64_t)(this->ptr_8);
                        x24 = (int64_t)((x24 + 1));
                    } while ((uint64_t)(((int64_t)((this->ptr_10 - x8)) >> 3)) > (uint64_t)(x24));
                }
            }
        }
        return x0;
        loc_12b2e58: // loop header
        s0 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x4c))); // 0x12b2e60
        nzcv = arm64_fcmp_nzcv((s0 * s8), ((float)((int32_t)x8))); // 0x12b2e68
        if ((s0 * s8) <= ((float)((int32_t)x8))) {
            goto loc_12b2ecc;
        }
        goto loc_12b2ec4;
        // 0x12b2d5c..0x12b2f18: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b9e30) ---
    //   [0] 0x7951c8  own implementation (rendered above); introduced by UniverseMapScrollSnapper; deleting destructor (calls operator delete)
    //   [1] 0x12b31a4  own implementation (rendered above); introduced by UniverseMapScrollSnapper; deleting destructor (calls operator delete)
    //   [2] 0x12b2b44  own implementation (rendered above); introduced by UniverseMapScrollSnapper
    //   [3] 0x12b2d5c  own implementation (rendered above); introduced by UniverseMapScrollSnapper
};
