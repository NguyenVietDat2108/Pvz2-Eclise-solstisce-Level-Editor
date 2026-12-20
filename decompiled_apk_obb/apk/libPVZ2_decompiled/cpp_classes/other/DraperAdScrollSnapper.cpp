// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdScrollSnapper | VTable: 0x23a1c20 (4 virtual slots) | type_info 0x23a1f30
// C++ name: DraperAdScrollSnapper
// Inheritance (RTTI primary bases): DraperAdScrollSnapper -> Sexy::ScrollSnapper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdScrollSnapper : public Sexy_ScrollSnapper {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    uint8_t u8_34; // +0x34

    // vtable[0] @ 0x81917c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_DraperAdScrollSnapper), 1, &vtable_Sexy_Event0);
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 == x21) goto loc_8191f8;
            do {
                ((RtObject*)((x20 - 0x30)))->vfunc_2();
                x20 = (int64_t)((x20 - 0x30));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_10);
            goto loc_8191fc;
        }
        return x0;
        loc_8191f8:
        x0 = (int64_t)(x21);
        loc_8191fc:
        this->ptr_18 = x21;
        return operator_delete@plt(x0);
        // 0x81917c..0x819210: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x819210 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_DraperAdScrollSnapper), 1, &vtable_Sexy_Event0);
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_819280;
            }
            x0 = (int64_t)(x21);
            loc_819280:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x819210..0x81929c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8193a0 (468 bytes, 117 instructions)
    // floats: [-350,350]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        sub_169308c(arg1, /* sret_x8= */ &local_10);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(this->ptr_28) + 0x108));
        x23 = (int64_t)(*(int64_t*)((char*)(this->ptr_28) + 0x110));
        if (x22 != x23) {
            if (((int32_t)(this->u8_34)) == 0) goto loc_8194e0;
        }
        loc_8193f4: // loop header
        local_8 = 0;
        x22 = (int64_t)(this->ptr_28);
        if (x22 != 0) {
            if (*(int64_t*)((char*)(x22) + 0x108) != *(int64_t*)((char*)(x22) + 0x110)) {
                auto call_4_1 = sub_5d7904(g_data_0x2571940);
                auto v4_2 = *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x108)) + (this->i32_30 << 3))) + 0x44);
                auto v4_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x48))));
                auto v4_4 = (((int32_t)(v4_2)) - ((uint32_t)(((int32_t)((((int32_t)(v4_3)) & (~((int32_t)(((int32_t)(v4_3))) >> 31)))))) >> 1));
                local_8 = (int64_t)(((int32_t)(v4_4)));
            }
        }
        sub_1692be8(arg1, &local_8, 1);
        this->u8_34 = 0;
        x0 = (int64_t)(this->ptr_10);
        x8 = (int64_t)((((int64_t)((this->ptr_18 - this->ptr_10)) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((this->ptr_18 - x0)) >> 4) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            auto vcall_6_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_6_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x22 = 88;
                do {
                    auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)((this->ptr_10 + x22))))(((this->ptr_10 + x22) - 0x28));
                    x0 = (int64_t)(vcall_8_1);
                    x20 = (int64_t)((x20 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        loc_8194e0:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), 0.0f); // 0x8194e4
        s8 = (float)(*(float*)(&local_10));
        if (s8 == 0.0f) goto loc_8193f4;
        auto call_12_1 = sub_6d0e88(*(int64_t*)(0x25a4618), -350.0f);
        nzcv = arm64_fcmp_nzcv(s8, call_12_1); // 0x819504
        x24 = 0x25a4618;
        if (s8 < call_12_1) {
            x8 = (int64_t)(this->i32_30);
            if ((uint64_t)((((int64_t)((x23 - x22)) >> 3) - 1)) > (uint64_t)(x8)) {
                this->i32_30 = ((int32_t)((((int32_t)x8) + 1)));
                this->u8_34 = 1;
                goto loc_8193f4;
            }
        }
        auto call_15_1 = sub_6d0e88(*(int64_t*)(x24), 350.0f);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), call_15_1); // 0x81954c
        if (*(float*)(&local_10) <= call_15_1) goto loc_8193f4;
        x8 = (int64_t)((((int32_t)(this->i32_30)) - 1));
        if (x8 < 0) goto loc_8193f4;
        this->i32_30 = ((int32_t)x8);
        this->u8_34 = 1;
        goto loc_8193f4;
        // 0x8193a0..0x819574: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x819574 (360 bytes, 90 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            sub_96c79c(*(int64_t*)(0x2513070), 0x6a7224);
            auto call_1_2 = sub_169308c(arg1, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_1_2);
            if (*(int64_t*)((char*)(x22) + 0x108) != *(int64_t*)((char*)(x22) + 0x110)) {
                nzcv = arm64_fcmp_nzcv(*(float*)(&local_10), 0.0f); // 0x8195d8
                if (*(float*)(&local_10) != 0.0f) {
                    auto call_3_1 = sub_1693080(arg1, /* sret_x8= */ &local_8);
                    auto v3_2 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) + 1));
                    x0 = (int64_t)(call_3_1);
                    x8 = (int64_t)(this->i32_30);
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x108));
                    x11 = (int64_t)((*(int64_t*)((char*)(x22) + 0x110) - *(int64_t*)((char*)(x22) + 0x108)));
                    x12 = (int64_t)(v3_2);
                    x20 = (int64_t)(((int32_t)(this->i32_30)));
                    if ((*(int64_t*)((char*)(x22) + 0x110) - x9) != 0) {
                        auto v4_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x8 << 3))) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x8 << 3))) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x8 << 3))) + 0x4c))) + 1));
                        auto v4_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x8 << 3))) + 0x44))) + ((int32_t)(((int32_t)(v4_1))) >> 1));
                        float fv4_3 = (((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x12)) >> 1)))))) - (*(float*)(&local_8) + ((float)((int32_t)(((int32_t)(v4_2)))))));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        x20 = (int64_t)(((int32_t)x8));
                        s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)x12)) >> 1)))))));
                        s1 = (float)(*(float*)(&local_8));
                        s2 = (float)(fabsf(fv4_3));
                        do {
                            auto v5_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x10 << 3))) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x10 << 3))) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x10 << 3))) + 0x4c))) + 1));
                            auto v5_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + (x10 << 3))) + 0x44))) + ((int32_t)(((int32_t)(v5_1))) >> 1));
                            nzcv = arm64_fcmp_nzcv(fabsf((s0 - (s1 + ((float)((int32_t)(((int32_t)(v5_2)))))))), s2); // 0x819674
                            float prev_s2_5_3 = s2;
                            s2 = (float)(((fabsf((s0 - (s1 + ((float)((int32_t)(((int32_t)(v5_2)))))))) < s2) ? fabsf((s0 - (s1 + ((float)((int32_t)(((int32_t)(v5_2)))))))) : s2)); // 0x819680
                            int64_t prev_x10_5 = x10;
                            x10 = (int64_t)((x10 + 1));
                            x20 = (int64_t)(((fabsf((s0 - (s1 + ((float)((int32_t)(((int32_t)(v5_2)))))))) < s2) ? ((int32_t)prev_x10_5) : ((int32_t)x20)));
                        } while ((uint64_t)(x11) > (uint64_t)(x10));
                    }
                    if (((int32_t)x8) != ((int32_t)x20)) {
                        this->u8_34 = 1;
                        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_28) + 0x120));
                        if (x0 != 0) {
                            auto call_8_1 = sub_13a54b0(x0, ((int32_t)x20));
                            x0 = (int64_t)(call_8_1);
                        }
                        this->i32_30 = ((int32_t)x20);
                    }
                }
            }
        }
        return x0;
        // 0x819574..0x8196dc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13a54b0 (64 bytes, 16 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a54b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int32_t)(arg1)));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3)) > (uint64_t)(((int32_t)(x1)))) {
            x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0xb8));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x11 << 3))) + 0xb6) = 0;
            }
            *(int32_t*)((char*)(x0) + 0xb8) = ((int32_t)x1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0xb6) = 1;
        }
        return x0;
        // 0x13a54b0..0x13a54f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x169308c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169308c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x158);
        return;
        // 0x169308c..0x1693098: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23a1c20) ---
    //   [0] 0x81917c  own implementation (rendered above); introduced by DraperAdScrollSnapper; deleting destructor (calls operator delete)
    //   [1] 0x819210  own implementation (rendered above); introduced by DraperAdScrollSnapper; deleting destructor (calls operator delete)
    //   [2] 0x8193a0  own implementation (rendered above); introduced by DraperAdScrollSnapper
    //   [3] 0x819574  own implementation (rendered above); introduced by DraperAdScrollSnapper
};
