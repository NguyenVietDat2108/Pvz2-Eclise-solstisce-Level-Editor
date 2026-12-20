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
    // helper @ 0x12b2b7c (308 bytes, 77 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(1)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = 1;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x10) goto loc_12b2c18;
            }
            x11 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_12b2c18:
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3)));
        if (x8 != 0) {
            auto v9_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + 1));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x44))) + ((int32_t)(((int32_t)(v9_1))) >> 1)));
        }
        auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) + 1));
        sub_1692f08(arg2, /* sret_x8= */ &local_8);
        local_10 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)(((int32_t)(v10_1))) >> 1)))));
        sub_1692be8(arg2, &local_10, 1, *(float*)(&local_c));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            auto vcall_11_1 = x0->vfunc_2(*(int64_t*)((char*)(arg0) + 0x20));
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x12b2b7c..0x12b2cb0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            auto v1_1 = std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            x8 = (int64_t)(v1_1);
            x9 = (int64_t)(((int32_t)(std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))))));
            s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            s1 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1))))))))));
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692c4c
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692c50
                    if (s1 == s2) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692c5c
                        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1692c60
                        if (s0 == s2) {
                            loc_1692c9c:
                            return x0;
                        }
                    }
                    x0->vfunc_54(((int32_t)(s1)), ((int32_t)(s0)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        return x0->vfunc_2(arg0);
                    }
                }
            }
        }
        goto loc_1692c9c;
        // 0x1692be8..0x1692ca8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1692f08 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 452));
        return;
        // 0x1692f08..0x1692f18: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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
