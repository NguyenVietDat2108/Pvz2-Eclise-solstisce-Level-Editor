// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionRiftIntro | VTable: 0x24c8ca8 (17 virtual slots) | type_info 0x24c8d70
// C++ name: VaseBreakerFlowActionRiftIntro
// Inheritance (RTTI primary bases): VaseBreakerFlowActionRiftIntro -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8d40 (offset_to_top -16, 5 slots): 0x1372fb4, 0x1372ffc, 0x13713a4, 0xd4a71c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionRiftIntro : public VaseBreakerFlowAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x1370c58 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionRiftIntro"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591c18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591c18) = call_1_1;
            auto call_1_2 = sub_d47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionRiftIntro", call_1_2, g_data_0x1370cc0);
            sub_1370d6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591c18));
        }
        return x0;
        // 0x1370c58..0x1370cc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1370e4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1370e4c..0x1370e54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1372f64 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1372f64..0x1372fb4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1370fe0 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_14047d0(this);
        auto call_0_2 = sub_ce7424();
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = 0x2593760;
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = sub_ab20d8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
            if ((((int32_t)((((int32_t)x20) | ((int32_t)((((int32_t)((((int32_t)x22) >= 0))) & ((int32_t)(call_1_1)))))))) & 1) != 0) {
                return sub_1371074(this);
            }
        }
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x3b8) != 0) {
            sub_13e4b24();
        }
        return sub_13713ac(this);
        // 0x1370fe0..0x1371074: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5f4fd4;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                x22 = (int64_t)((x21 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_5f4fa4;
                    }
                    x0 = (int64_t)(x23);
                    loc_5f4fa4:
                    *(int64_t*)((char*)(x21) - 0x60) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5f4fd8;
        }
        return x0;
        loc_5f4fd4:
        x0 = (int64_t)(x20);
        loc_5f4fd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5f4f0c..0x5f4ff0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x64bcf8 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64bcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_64be18;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_64bda4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_64bda4:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_64bdb0: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_64be18:
        x23 = 0;
        goto loc_64bdb0;
        // 0x64bcf8..0x64be3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6ee24c (180 bytes, 45 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ee24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (arg0 != arg1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != 0) {
                if ((uint64_t)(x8) > (uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) << 6))) {
                    x0 = (int64_t)(*(int64_t*)(arg0));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                        *(int64_t*)((char*)(arg0) + 0x8) = 0;
                        *(int64_t*)((char*)(arg0) + 0x10) = 0;
                        *(int64_t*)(arg0) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    }
                    if ((x8 & (1ULL << 63)) != 0) goto loc_6ee2f8;
                    auto call_6_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
                    *(int64_t*)(arg0) = call_6_1;
                    *(int64_t*)((char*)(arg0) + 0x8) = 0;
                    *(int64_t*)((char*)(arg0) + 0x10) = (((uint64_t)((x8 - 1)) >> 6) + 1);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    goto loc_6ee2c4;
                }
                x0 = (int64_t)(*(int64_t*)(arg0));
                loc_6ee2c4:
                memmove@plt(x0, *(int64_t*)(arg1), ((((uint64_t)((x8 - 1)) >> 3) & 0x1ffffffffffffff8) + 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
        }
        return arg0;
        loc_6ee2f8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6ee24c..0x6ee300: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7dafa4 (332 bytes, 83 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xc8)) {
            x20 = (int64_t)((sp + 16));
            x21 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            do {
                local_0 = (int64_t)(*(int64_t*)(x23));
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x0 != 0) {
                    if ((x23 + 16) == x0) goto loc_7db020;
                    auto vcall_4_1 = x0->vfunc_2();
                    local_30 = (int64_t)(vcall_4_1);
                    goto loc_7db038;
                }
                local_30 = 0;
                loc_7db038:
                x0 = (int64_t)(local_0);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != ((int32_t)x19)) {
                    x0->vfunc_50(((int32_t)x21));
                }
                x0 = (int64_t)(local_30);
                if (x20 != x0) {
                    if (x0 == 0) goto loc_7db080;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_7db07c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_7db07c:
                auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_13_1);
                loc_7db080:
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
        }
        return x0;
        loc_7db020:
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x30)))->vfunc_3(x20);
        goto loc_7db038;
        // 0x7dafa4..0x7db0f0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x8c39a0 (508 bytes, 127 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c39a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x24 = (int64_t)(*(int64_t*)(x23));
                if (x24 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c3a38;
                    }
                    x0 = (int64_t)(x24);
                    loc_8c3a38:
                    *(int64_t*)((char*)(x22) - 0x60) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c3b6c;
                    if (x2 == 0) goto loc_8c3b80;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c3ae8: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c3ae8;
                        goto loc_8c3b80;
                    }
                }
            }
            x20 = 0;
            loc_8c3b10: // loop header
            auto call_29_1 = sub_ce4d8c();
            auto call_29_2 = sub_d6c328();
            auto call_29_3 = sub_a84a1c(*(int64_t*)((char*)(call_29_1) + 0x3e0), call_29_2);
            x0 = (int64_t)(call_29_3);
            x8 = (int64_t)(call_29_3);
            if (x0 != 0) {
                return sub_8c3b9c(arg1, x8, ((int32_t)x20));
            }
        }
        return x0;
        loc_8c3b6c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_33_1)) == 0));
            goto loc_8c3b10;
        }
        loc_8c3b80:
        x20 = 1;
        goto loc_8c3b10;
        // 0x8c39a0..0x8c3b9c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x8c41dc (816 bytes, 204 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x25 = (int64_t)(*(int64_t*)(x23));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c4284;
                    }
                    x0 = (int64_t)(x25);
                    loc_8c4284:
                    *(int64_t*)((char*)(x22) - 0x60) = x25;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c437c;
                    if (x2 == 0) goto loc_8c4398;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c4334: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c4334;
                        goto loc_8c4398;
                    }
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = 0;
            if (x0 == 0) {
                loc_8c4364: // loop header
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            loc_8c43a4:
            x0->vfunc_3();
            auto call_34_2 = sub_8c2628();
            auto call_34_3 = sub_ce4d8c();
            auto call_34_4 = sub_8cb5f8();
            auto call_34_5 = sub_a84a1c(*(int64_t*)((char*)(call_34_3) + 0x3e0), call_34_4);
            x0 = (int64_t)(call_34_5);
            x21 = (int64_t)(((int32_t)(call_34_2)));
            x22 = (int64_t)(call_34_5);
            if (x0 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 16));
                auto call_39_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_39_2);
                if (x23 != 0) {
                    auto call_40_1 = sub_8cb8f0();
                    auto vcall_40_2 = x23->vfunc_4(call_40_1);
                    x0 = (int64_t)(vcall_40_2);
                    x8 = (int64_t)(((((vcall_40_2) & 1) != 0) ? x23 : 0));
                    if ((((int32_t)x21) & 1) != 0) goto loc_8c4488;
                    goto loc_8c4480;
                }
                x8 = 0;
                if ((((int32_t)x21) & 1) == 0) {
                    loc_8c4480:
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb0))) == 0) goto loc_8c4498;
                }
                loc_8c4488:
                auto call_44_1 = sub_8c3b9c(arg1, x22, ((int32_t)x20));
                x0 = (int64_t)(call_44_1);
            }
        }
        loc_8c4498:
        return x0;
        loc_8c437c:
        if (x2 != 0) {
            auto call_31_1 = memcmp@plt();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = (int64_t)((((int32_t)(call_31_1)) == 0));
            if (x0 != 0) goto loc_8c43a4;
            goto loc_8c4364;
        }
        loc_8c4398:
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        x20 = 1;
        if (x0 == 0) goto loc_8c4364;
        goto loc_8c43a4;
        // 0x8c41dc..0x8c450c: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x8c450c (264 bytes, 66 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c450c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_8c9d90(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 104)));
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x20));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                    x22 = (int64_t)((x20 - 104));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x50));
                    if (x0 != 0) {
                        auto call_9_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_9_1);
                    }
                    x23 = (int64_t)(*(int64_t*)(x22));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x60));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_8c45e8;
                        }
                        x0 = (int64_t)(x23);
                        loc_8c45e8:
                        *(int64_t*)((char*)(x20) - 0x60) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x8c450c..0x8c4614: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x8c4650 (976 bytes, 244 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            sub_8c41dc((call_1_1 + 232), arg0);
            auto call_1_3 = sub_ce4d8c();
            auto call_1_4 = sub_8c39a0((call_1_3 + 232), arg1);
            x0 = (int64_t)(call_1_4);
            if (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8)) {
                if (*(int64_t*)(arg0) == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_8c4780;
            }
            loc_8c46c4: // loop header
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                x19 = 0x5fe6d8;
                x25 = 0x2513070;
                do {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_3(x19);
                    *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_5_1);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1));
                    x21 = (int64_t)(*(int64_t*)(x25));
                    x22 = (int64_t)(*(int64_t*)(vcall_5_1));
                    x26 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_6_1 = x22->vfunc_5(x20);
                            x0 = (int64_t)(vcall_6_1);
                            x22 = (int64_t)((x22 + 48));
                        } while (x26 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                    }
                    *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_9_1 = sub_96c98c(x21);
                        x0 = (int64_t)(call_9_1);
                    }
                    x20 = (int64_t)((x20 + 104));
                } while (x20 != x24);
            }
        }
        return x0;
        loc_8c4780:
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x708));
        if (((int32_t)(x0)) == -1) goto loc_8c46c4;
        sub_13fdfbc(/* sret_x8= */ &local_10);
        auto call_14_2 = sub_8c450c(arg0, (((int64_t)((local_18 - local_10)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x0 = (int64_t)(call_14_2);
        if (x2 != arg1) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x21 = 0;
            x22 = 0;
            x24 = 1;
            x25 = (int64_t)(&local_10);
            x26 = 0x3ffffffffffffffe;
            x27 = 0x7f7fffff;
            x28 = 0xaaaaaaaaaaaaaaab;
            do {
                *(uint8_t*)((char*)((x8 + x21)) + 0x61) = ((int32_t)x24);
                x0 = (int64_t)((x8 + x21));
                if ((x25 - x8) != x21) {
                    auto call_17_1 = sub_8ca0c4(x0, x20);
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x20));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x28));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c499c;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v21_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_23_1 = sub_5b25a8();
                    x0 = (int64_t)(call_23_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                }
                *(int64_t*)((char*)(x20) + 0x20) = (x9 + 1);
                auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v24_1;
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x50));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x58));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c49a8;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v27_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_29_1 = sub_5b25a8();
                    x0 = (int64_t)(call_29_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                }
                *(int64_t*)((char*)(x20) + 0x50) = (x9 + 1);
                auto v30_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v30_1;
                local_c = (int64_t)(((int32_t)x27));
                x9 = (int64_t)((x8 + x21));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x38));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x40))) {
                    *(int32_t*)(x10) = ((int32_t)x27);
                    *(int64_t*)((char*)(x9) + 0x38) = (x10 + 0x4);
                } else {
                    auto call_32_1 = sub_64bcf8((x9 + 48), &local_c);
                    x0 = (int64_t)(call_32_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                *(uint8_t*)((char*)((x8 + x21)) + 0x62) = 0;
                x21 = (int64_t)((x21 + 104));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x2 - x20)) >> 3) * x28)) > (uint64_t)(x22));
        }
        if (x20 == 0) goto loc_8c46c4;
        if (x2 != x20) {
            x21 = (int64_t)(x2);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x2) - 0x8));
                }
                x2 = (int64_t)(x21);
            } while (x20 != x2);
            x0 = (int64_t)(local_10);
            goto loc_8c498c;
        }
        x0 = (int64_t)(x20);
        loc_8c498c:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        goto loc_8c46c4;
        loc_8c499c:
        throw_length_error_0x5ac8b8(((x8 + x21) + 24));
        loc_8c49a8:
        throw_length_error_0x5ac8b8(((x8 + x21) + 72));
        // 0x8c4650..0x8c4a20: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // helper @ 0x8ca0c4 (604 bytes, 151 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8ca258;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_8ca240;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8ca244;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v8_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8ca300:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x24);
                } else {
                    sub_5b5b84(x0, *(int64_t*)((char*)(x24) + 0x10), *(int64_t*)((char*)(x24) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x24 = (int64_t)((x24 + 24));
            } while (arg2 != x24);
            goto loc_8ca300;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_23_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8ca300;
        loc_8ca240:
        x0 = (int64_t)(x22);
        loc_8ca244:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8ca258:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_31_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_31_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_31_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8ca300;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8ca0c4..0x8ca320: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x940cb0 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb78));
        // 0x940cb0..0x940cc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xab20d8 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x304)))) >> 31))) ^ 1);
        // 0xab20d8..0xab20e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab9dcc (980 bytes, 245 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x420));
        x20 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_ab9e48;
            loc_ab9e0c: // loop header
            x9 = (int64_t)((arg0 + 1056));
            if (x9 == sret_x8) goto loc_ab9f0c;
            sub_5ba964(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 + 4) : *(int64_t*)((char*)(arg0) + 0x430)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x428)));
            goto loc_ab9f0c;
        }
        if (*(int64_t*)((char*)(arg0) + 0x428) != 0) goto loc_ab9e0c;
        loc_ab9e48:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        sub_14cfa34((x21 + 40), /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_50;
        *(__int128*)(sret_x8) = *(__int128*)(&local_40);
        local_50 = 0;
        loc_ab9f0c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) >= 1) {
            sub_14d5980("%", /* sret_x8= */ &local_20);
            if (((local_40) & 1) == 0) {
                local_40 = 0;
            } else {
                *(int32_t*)(local_50) = 0;
                local_48 = 0;
            }
            sub_5b5f6c(&local_40, 0);
            local_50 = (int64_t)(local_30);
            *(__int128*)(&local_40) = *(__int128*)(&local_20);
        }
        sub_14a4c04(sret_x8, "{", &local_40, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_22_1 = operator_new@plt(232);
            sub_9ea554(call_22_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_23_1 = x0->vfunc_3();
        if (vcall_23_1 != 0) {
            sub_123e544(/* sret_x8= */ &local_20);
        } else {
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "-", 9);
        }
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_29_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_29_1);
        if (((local_20) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0xab9dcc..0xaba1a0: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x128ed1c (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkSelectionDialog + 840)), 1, (&vtable_AdaptorPerkSelectionDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorPerkSelectionDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_1;
        // 0x128ed1c..0x128ed70: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x128f42c (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 272));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f480;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f49c;
        }
        local_20 = 0;
        loc_128f49c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f4d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f4d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f4d0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f4d4:
        return x0;
        loc_128f480:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f49c;
        // 0x128f42c..0x128f4fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x128f4fc (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 320));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f550;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f56c;
        }
        local_20 = 0;
        loc_128f56c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f5a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f5a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f5a0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f5a4:
        return x0;
        loc_128f550:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f56c;
        // 0x128f4fc..0x128f5cc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1370d6c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1370d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("VaseBreakerFlowActionRiftIntro") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionRiftIntro");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1370e54, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1370d6c..0x1370e4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1371074 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1371074(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_98 = 0, local_a0 = 0;
        sub_13e4ac8(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        local_18 = 0;
        sub_8c4650(&local_18, sp);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        if (x21 != x8) {
            memset@plt(&local_30, 0, 100);
            x24 = (int64_t)(&local_30);
            if (x23 == x8) goto loc_1371180;
            if (x24 == x23) goto loc_1371154;
            sub_8ca0c4(&local_30, *(int64_t*)(x23), *(int64_t*)((char*)(x23) + 0x8));
            sub_6ee24c(((char*)(&local_30) + 24), (x23 + 24));
            sub_9e8130(((char*)(&local_30) + 48), *(int64_t*)((char*)(x23) + 0x30), *(int64_t*)((char*)(x23) + 0x38), /* sret_x8= */ &local_30);
            x21 = (int64_t)(&local_30);
            goto loc_1371164;
        }
        auto call_4_1 = sub_13ea904(x19, local_18, 0);
        x21 = (int64_t)(call_4_1);
        loc_1371208:
        sub_5afa28((x21 + 104), "Play_UI_StarObjective_Challenge", 31);
        sub_13e46b4(x19, 1);
        sub_13e507c(x19, 1);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x1371364);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x19, &local_98);
        sub_13eb96c(x19);
        sub_5f4f0c(sp);
        auto call_22_7 = sub_5f4f0c(&local_18);
        x0 = (int64_t)(call_22_7);
        return x0;
        loc_1371154:
        sub_6ee24c(((char*)(&local_30) + 24), ((char*)(&local_30) + 24), /* sret_x8= */ &local_30);
        loc_1371164:
        sub_6ee24c(((char*)(&local_30) + 72), (x23 + 72), /* sret_x8= */ &local_30);
        loc_1371180:
        auto call_7_1 = sub_13ea604(x19, &local_30, x21, 0);
        x0 = (int64_t)(local_78);
        x21 = (int64_t)(call_7_1);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x23 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(local_30);
                goto loc_1371200;
            }
            x0 = (int64_t)(x23);
            loc_1371200:
            operator_delete@plt(x0);
        }
        goto loc_1371208;
        // 0x1371074..0x1371364: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0x13713ac (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_13713ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        auto call_0_1 = operator_new@plt(400);
        sub_128ed1c();
        auto v0_3 = &vtable_std_function_func_VaseBreakerFlowActionRiftIntro_showPerkScreen_1_std_allocator_VaseBreakerFlowActionRiftIntro_showPerkScreen_1_void;
        local_30 = (int64_t)((v0_3 + 16));
        sub_128f42c(call_0_1, &local_30);
        x0 = (int64_t)(local_50);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_1371430;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_137142c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_137142c:
        ((auto(*)(...))(x8))(x0);
        loc_1371430:
        auto v5_1 = &vtable_std_function_func_VaseBreakerFlowActionRiftIntro_showPerkScreen_2_std_allocator_VaseBreakerFlowActionRiftIntro_showPerkScreen_2_void;
        sub_128f4fc(x19, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_137147c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1371478;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1371478:
        ((auto(*)(...))(x8))(x0);
        loc_137147c:
        sub_81c4fc(x19);
        auto vcall_10_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x9ac9a8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_10_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_10_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_10_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_11_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_11_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_14_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x13713ac..0x1371574: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13e46b4 (280 bytes, 70 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e46b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x148))) == 2) {
            std::string sso_0 = "Grass_Transition";
            auto call_1_1 = sub_94d55c(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)x20);
        if (((int32_t)x20) == 2) {
            sso_0 = "Grass_Transition";
            auto call_4_1 = sub_949798(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x13e46b4..0x13e47cc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13e4ac8 (92 bytes, 23 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x13e4ac8..0x13e4b24: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b6c (1120 bytes, 280 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) != 3) {
            if (((int32_t)x8) != 2) goto loc_13e4c60;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x0 == 0) goto loc_13e4c60;
            auto vcall_3_1 = x0->vfunc_44(0);
            x0 = (int64_t)(vcall_3_1);
            goto loc_13e4c60;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_94d55c(*(int64_t*)(0x2593760), (x21 + 352));
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_3);
        loc_13e4c60:
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4bc) + (x8 << 2)) + g_data_0x1c3f4bc)))))) { // jump table @ 0x1c3f4bc
                case 0: goto loc_13e4cc4;
                case 1: goto loc_13e4cd8;
                case 2: goto loc_13e4d40;
                case 3: case 6: goto loc_13e4f48;
                case 4: goto loc_13e4db8;
                case 5: goto loc_13e4e70;
                case 7: goto loc_13e4ccc;
                case 8: goto loc_13e4d20;
                default: goto loc_13e4f48;
            }
            loc_13e4cc4:
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        }
        loc_13e4f48:
        return x0;
        loc_13e4ccc:
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x3f800000;
        goto loc_13e4f48;
        loc_13e4cd8:
        auto v15_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3) * 0x823ee08fb823ee09);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1));
        if ((uint64_t)(v15_1) > (uint64_t)(x9)) {
            auto call_16_1 = sub_13eab7c(arg0, (x8 + (x9 * 456)));
            x0 = (int64_t)(call_16_1);
        }
        goto loc_13e4f48;
        loc_13e4d20:
        if (*(int64_t*)((char*)(arg0) + 0x108) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) == 0) goto loc_13e4f48;
        }
        auto vcall_19_1 = ((RtObject*)((arg0 + 240)))->vfunc_35();
        x0 = (int64_t)(vcall_19_1);
        goto loc_13e4f48;
        loc_13e4d40:
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_949798(*(int64_t*)(0x2593760), (x19 + 352));
        auto call_27_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_27_3);
        goto loc_13e4f48;
        loc_13e4db8:
        sub_7dafa4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xe8), 0, 1004);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_44(1);
        std::string sso_8 = "QUEST_LOG_AWARD_SCREEN";
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_8 = 44;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13ec398);
        auto call_23_3 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8, &local_28);
        x0 = (int64_t)(call_23_3);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_13e4f48;
        loc_13e4e70:
        auto v25_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) + 1));
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto v25_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) + 1));
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 145);
        auto call_25_5 = sub_1040f64();
        auto call_25_6 = sub_8ae4cc(call_25_5, 75, 1);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_25_6;
        sub_1041718(5.0f, 25.0f);
        sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_2)) + ((int32_t)(((int32_t)(v25_1))) >> 1)))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_4)) + ((int32_t)(((int32_t)(v25_3))) >> 1)))))));
        sub_ac46c4(*(int64_t*)((char*)(arg0) + 0x1a0), &local_8, 0xf4240);
        auto call_25_10 = sub_ac4cb8(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        x0 = (int64_t)(call_25_10);
        goto loc_13e4f48;
        // 0x13e4b6c..0x13e4fcc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0x13e507c (12 bytes, 3 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e507c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x13e507c..0x13e5088: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e51b0 (748 bytes, 187 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e51b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt((arg0 + 8), 0, 120);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(__int128*)((arg0 + 0xa0)) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x20) = 0.0;
        memset@plt(((arg0 + 0xa0) + 56), 0, 96);
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xa0) + 160));
        *(double*)((char*)(arg0) + 0x148) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(arg0) + 0x150) = -1;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 344));
        auto call_0_8 = memset@plt((arg0 + 352), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)(arg0) = -1;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        return call_0_8;
        // 0x13e51b0..0x13e549c: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x13e549c (644 bytes, 161 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                goto loc_13e5500;
            }
            x0 = (int64_t)(x20);
            loc_13e5500:
            *(int64_t*)((char*)(arg0) + 0x1b8) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) != 0) goto loc_13e5590;
            loc_13e5518: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) {
                loc_13e5520: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x170));
            }
            loc_13e5528: // loop header
            RtWeakPtr_Reset_0x14d9154((arg0 + 344));
            RtWeakPtr_Reset_0x14d9154((arg0 + 320));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x20 == 0) goto loc_13e55b0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            if (x8 == x20) goto loc_13e55a4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            goto loc_13e55a8;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) == 0) goto loc_13e5518;
        loc_13e5590:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x188));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) goto loc_13e5520;
        goto loc_13e5528;
        loc_13e55a4:
        x0 = (int64_t)(x20);
        loc_13e55a8:
        *(int64_t*)((char*)(arg0) + 0x110) = x20;
        operator_delete@plt(x0);
        loc_13e55b0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                goto loc_13e55fc;
            }
            x0 = (int64_t)(x20);
            loc_13e55fc:
            *(int64_t*)((char*)(arg0) + 0xe0) = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_13e5638;
            }
            x0 = (int64_t)(x21);
            loc_13e5638:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                goto loc_13e5674;
            }
            x0 = (int64_t)(x21);
            loc_13e5674:
            *(int64_t*)((char*)(arg0) + 0xa8) = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((arg0 + 152));
        RtWeakPtr_Reset_0x14d9154((arg0 + 136));
        auto call_51_3 = RtWeakPtr_Reset_0x14d9154((arg0 + 128));
        x0 = (int64_t)(call_51_3);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_13e56dc;
            loc_13e56a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_13e56ec;
            loc_13e56ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_13e56fc;
            loc_13e56b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_13e570c;
            loc_13e56bc: // loop header
            return x0;
        }
        auto call_57_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_57_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_13e56a4;
        loc_13e56dc:
        auto call_58_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_58_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_13e56ac;
        loc_13e56ec:
        auto call_59_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_59_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_13e56b4;
        loc_13e56fc:
        auto call_60_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_60_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) goto loc_13e56bc;
        loc_13e570c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x13e549c..0x13e5720: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x13ea604 (768 bytes, 192 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_198 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_50);
        local_50 = 6;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) <= (uint64_t)(1)) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea708;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea714;
        }
        if (((int32_t)x22) == 0) {
            sub_ab9dcc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_38);
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_13ea830;
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 43);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea84c;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea858;
        }
        loc_13ea730: // loop header
        sub_5ba964(((char*)(&local_50) + 56), g_data_0x1c48058, 0);
        sub_5ba964(((char*)(&local_50) + 80), g_data_0x1c48058, 0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)(&local_50);
            if (((char*)(x22) + 216) != arg1) {
                sub_8ca0c4();
            }
            sub_6ee24c((x22 + 240), (arg1 + 24));
        }
        if (*(int64_t*)(arg2) != *(int64_t*)((char*)(arg2) + 0x8)) {
            x21 = (int64_t)(&local_50);
            if (((char*)(x21) + 264) != arg2) {
                sub_8ca0c4();
            }
            sub_6ee24c((x21 + 288), (arg2 + 24));
        }
        *(double*)(&local_198) = 7.63918485034e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_50);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) + 456));
        } else {
            sub_13ed5cc((arg0 + 336), &local_50);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        sub_13e549c(&local_50);
        return (x20 - 456);
        loc_13ea708:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea714:
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_48;
        *(__int128*)(x22) = *(__int128*)(&local_38);
        goto loc_13ea730;
        loc_13ea830:
        sub_5ba964(((char*)(&local_50) + 32), g_data_0x1c48058, 0, /* sret_x8= */ &local_50);
        loc_13ea88c:
        if (((local_38) & 1) == 0) goto loc_13ea730;
        operator_delete@plt(local_48);
        goto loc_13ea730;
        loc_13ea84c:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea858:
        sub_5b5f6c(x22, 0);
        local_20 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_13ea88c;
        // 0x13ea604..0x13ea904: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x13eab38 (32 bytes, 8 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 260)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13eab38..0x13eab58: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab7c (3560 bytes, 890 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)((arg0 + 216));
        x8 = (int64_t)((arg1 + 32));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(__tp_idr_el0());
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5ba964(x0, v1_1, v1_2);
        }
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(x8)) != 9) {
            if (((int32_t)x8) != 5) goto loc_13eac6c;
            auto call_4_1 = sub_13e4b6c(arg0, 3);
            *(int32_t*)((char*)(arg0) + 0x16c) = 0;
            x0 = (int64_t)(call_4_1);
            goto loc_13eb6e4;
        }
        *(__int128*)(&local_130) = simd_insert_u64(0.0, 0, g_data_0x13eb964);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885d74(&local_128, (arg1 + 8), (arg1 + 432), 32, *(int32_t*)((char*)(arg1) + 0xd0));
        auto call_5_2 = sub_13e4b6c(arg0, 4);
        x0 = (int64_t)(call_5_2);
        loc_13eb6e4:
        return x0;
        loc_13eac6c:
        auto call_6_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xd0) = call_6_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593c98));
        x10 = (int64_t)((arg1 + 328));
        x21 = (int64_t)(call_6_1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
        if (((int32_t)(x22)) == -1) {
            x22 = (int64_t)(*(int32_t*)(x8));
        }
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x150));
        x23 = (int64_t)(*(int32_t*)((char*)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14c))) == -1) ? x8 : x10)) + 0x4));
        if (((int32_t)(x9)) == -1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto v10_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) + 1));
        auto call_10_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)((((int32_t)x23) - ((int32_t)x9)))));
        auto v10_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) + 1));
        auto call_10_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
        x21->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v10_4))) >> 1))), ((int32_t)(((int32_t)(call_10_5)))), ((int32_t)(call_10_6)));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 56));
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 80));
        auto call_10_10 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xd0), call_10_10, 0x25758f8);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - 456));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4f8) + (x8 << 2)) + g_data_0x1c3f4f8)))))) { // jump table @ 0x1c3f4f8
                case 0: goto loc_13eadb4;
                case 1: goto loc_13eaeb0;
                case 2: goto loc_13eae0c;
                case 3: goto loc_13eaf08;
                case 4: case 5: case 9: goto loc_13eb3f8;
                case 6: goto loc_13eaf38;
                case 7: goto loc_13eae48;
                case 8: goto loc_13eafe8;
                case 10: goto loc_13eb03c;
                case 11: goto loc_13eb094;
                default: goto loc_13eb3f8;
            }
            loc_13eadb4:
            operator_new@plt(344);
            x22 = (int64_t)(call_12_2);
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 128));
            sub_105398c(x21, x22);
            sub_1054cc0(x21, 0);
            sub_1054cd4(x21, 0);
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_5b5b84(&local_b8, g_data_0x1c48058, 0);
            sub_5ba964((x21 + 232), ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            if (((local_b8) & 1) != 0) {
                x0 = (int64_t)(local_c8);
                loc_13eb3e8:
                operator_delete@plt(x0);
            }
            loc_13eb3ec:
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
        }
        loc_13eb3f8:
        if (x24 != arg1) {
            loc_13eb400:
            x21 = 1;
        } else {
            loc_13eb408:
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if ((((int32_t)(x21)) & (1ULL << 2)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 13);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 3)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 14);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 5)) != 0) {
                auto call_84_1 = sub_75c2b8();
                std::string sso_58 = "ZenGarden";
                auto call_84_2 = sub_75c7c0(call_84_1, &sso_58);
                if (((call_84_2) & 1) != 0) {
                    auto call_85_1 = sub_13ab928();
                    x20 = (int64_t)(((int32_t)(call_85_1)));
                    if ((((int32_t)x20) & 1) == 0) goto loc_13eb544;
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1003, &local_58, (arg0 + 184), 8);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            loc_13eb544:
            if ((((int32_t)x21) & (1ULL << 6)) != 0) {
                auto call_92_1 = sub_d6fb2c(0);
                if (((call_92_1) & 1) != 0) {
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1004, &local_58, (arg0 + 184), 16);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                }
            }
            if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 31);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & 1) == 0) goto loc_13eb634;
        }
        loc_13eb5ec:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, "[", 17);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_13eb634:
        if ((((int32_t)x21) & (1ULL << 4)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 23);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        if ((((int32_t)x21) & (1ULL << 7)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 17);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1005, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        auto vcall_107_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_107_1);
        goto loc_13eb6e4;
        loc_13eae0c:
        auto call_15_1 = operator_new@plt(192);
        sub_c2f364();
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 152));
        sub_c2f420(call_15_1, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x21 = (int64_t)(call_15_1);
        goto loc_13eb3ec;
        loc_13eae48:
        auto call_16_1 = operator_new@plt(344);
        sub_105398c(call_16_1, *(int64_t*)((char*)(arg1) + 0x90));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        sub_5ba964((call_16_1 + 232), ((((local_a0) & 1) == 0) ? (&local_a0 | 4) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        x21 = (int64_t)(call_16_1);
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaeb0:
        operator_new@plt(344);
        x22 = (int64_t)(call_18_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 136));
        sub_105398c(x21, x22);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_5ba964((x21 + 232), ((((local_88) & 1) == 0) ? (&local_88 | 4) : local_98), ((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
        if (((local_88) & 1) != 0) {
            x0 = (int64_t)(local_98);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaf08:
        auto call_21_1 = operator_new@plt(248);
        sub_7f4220();
        x21 = (int64_t)(call_21_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
        if (*(int64_t*)((char*)(arg1) + 0xa8) == x24) {
            loc_13eaf24: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            *(uint8_t*)((char*)(arg0) + 0x125) = 0;
        } else {
            x22 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x24 + x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)((char*)(arg1) + 0xb8) + x22));
                sub_7f4440(x21, &local_78, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - x24)) >> 3)) > (uint64_t)(x23));
            goto loc_13eaf24;
        }
        goto loc_13eb400;
        loc_13eaf38:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_27_1 = operator_new@plt(312);
        sub_6edcf8(call_27_1, arg1);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), call_27_1);
        x21 = 1;
        if (x24 == arg1) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x138))) == 0) {
                goto loc_13eb5ec;
            }
            goto loc_13eb408;
        }
        goto loc_13eb5ec;
        loc_13eafe8:
        auto call_30_1 = operator_new@plt(248);
        sub_7f4220();
        auto call_30_3 = sub_115b670();
        auto call_30_4 = sub_9beedc(call_30_3, (arg0 + 384), *(int64_t*)((char*)(arg1) + 0x1a8));
        sub_ac4cb8(call_30_4, 0);
        auto call_30_6 = operator_new@plt(240);
        sub_7f37cc(call_30_6, call_30_4, 2);
        sub_7f45fc(call_30_1, call_30_6);
        x21 = (int64_t)(call_30_1);
        goto loc_13eb3ec;
        loc_13eb03c:
        operator_new@plt(344);
        x22 = (int64_t)(call_31_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 344));
        local_120 = 0;
        local_110 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x160))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)((arg1 + 352)) + 0x10));
            *(__int128*)(&local_110) = *(__int128*)((arg1 + 352));
        } else {
            sub_5b5b84(&local_110, *(int64_t*)((char*)(arg1) + 0x170), *(int64_t*)((char*)(arg1) + 0x168));
        }
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x178))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)((arg1 + 376)) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)((arg1 + 376));
        } else {
            sub_5b5b84(&local_f0, *(int64_t*)((char*)(arg1) + 0x188), *(int64_t*)((char*)(arg1) + 0x180));
        }
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x190))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)((arg1 + 400)) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)((arg1 + 400));
        } else {
            sub_5b5b84(&local_d0, *(int64_t*)((char*)(arg1) + 0x1a0), *(int64_t*)((char*)(arg1) + 0x198));
        }
        sub_10544ec(x21, x22, &local_110, &local_f0, &local_d0);
        if (((local_d0) & 1) == 0) {
            if (((local_f0) & 1) != 0) goto loc_13eb3d4;
            loc_13eb3b8: // loop header
            if (((local_110) & 1) != 0) goto loc_13eb3e4;
            goto loc_13eb3ec;
        }
        operator_delete@plt(local_e0);
        if (((local_f0) & 1) == 0) goto loc_13eb3b8;
        loc_13eb3d4:
        operator_delete@plt(local_100);
        if (((local_110) & 1) != 0) {
            loc_13eb3e4:
            x0 = (int64_t)(local_120);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eb094:
        sub_14a2f54("[", /* sret_x8= */ &local_58);
        auto call_34_2 = operator_new@plt(344);
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(call_34_2);
        if (((local_58) & 1) == 0) {
            local_50 = (int64_t)(local_68);
            *(__int128*)(&local_40) = *(__int128*)(&local_58);
        } else {
            sub_5b5b84(&local_40, local_68, local_60);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_28);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_10544ec(x21, 0, &local_40, &local_28, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_13eb33c;
            loc_13eb2c0: // loop header
            if (((local_40) & 1) != 0) {
                loc_13eb2c8: // loop header
                operator_delete@plt(local_50);
            }
            loc_13eb2d0: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            if (((local_58) & 1) == 0) goto loc_13eb3f8;
            operator_delete@plt(local_68);
            if (x24 != arg1) goto loc_13eb400;
            goto loc_13eb408;
        }
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_13eb2c0;
        loc_13eb33c:
        operator_delete@plt(local_38);
        if (((local_40) & 1) != 0) goto loc_13eb2c8;
        goto loc_13eb2d0;
        // 0x13eab7c..0x13eb964: 890 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 174 basic blocks (31 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13ed5cc (424 bytes, 106 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ed5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x823ee08fb823ee09) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x823ee08fb823ee09;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x823ee08fb823ee09));
        x22 = (int64_t)(arg1);
        x25 = 0x8fb823ee08fb82;
        if ((uint64_t)(x8) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x47dc11f7047dc0)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_13ed71c;
            }
            auto call_3_1 = operator_new@plt((x25 * 456));
            x20 = (int64_t)(call_3_1);
            loc_13ed670: // loop header
            auto call_4_1 = sub_13ed774((x20 + (x21 * 456)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x20 + (x21 * 456)));
            x22 = (int64_t)(((x20 + (prev_x21_4 * 456)) + 456));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x26 = 456;
            if (x24 != x23) {
                do {
                    auto call_5_1 = sub_13ed774((x21 - 456), (x24 - 456));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 456));
                    x24 = (int64_t)((x24 - 456));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_13ed6bc;
            }
            x24 = (int64_t)(x23);
            loc_13ed6bc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x25 * x26));
            if (x23 != x24) {
                do {
                    auto call_9_1 = sub_13e549c((x23 - 456));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 456));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_13ed71c:
        x20 = 0;
        goto loc_13ed670;
        // 0x13ed5cc..0x13ed774: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x13ed774 (1720 bytes, 430 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ed774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13edb3c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_13ed81c;
                goto loc_13ed82c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_13ed81c:
            memcpy@plt(x22, x21, x20);
            loc_13ed82c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x20 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x20, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x22 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x48), *(int64_t*)((char*)(arg1) + 0x40));
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x23 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x60), *(int64_t*)((char*)(arg1) + 0x58));
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x24 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13edb44;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_13ed958;
                goto loc_13ed968;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x20;
            *(int64_t*)((char*)(arg0) + 0x78) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_13ed958:
            memcpy@plt(x25, x21, x20);
            loc_13ed968:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), (arg1 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 152), (arg1 + 152));
        sub_13ede2c((arg0 + 160), (arg1 + 160));
        sub_13edf2c((arg0 + 184), (arg1 + 184));
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xd0)));
        sub_12d77e4((arg0 + 216), (arg1 + 216));
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
        x25 = (int64_t)((arg0 + 0xf0));
        if (x8 != 0) {
            if ((x8 & (1ULL << 63)) != 0) goto loc_13edb2c;
            auto call_29_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
            *(int64_t*)((char*)(arg0) + 0xf0) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            *(int64_t*)((char*)(arg0) + 0x100) = (((uint64_t)((x8 - 1)) >> 6) + 1);
            auto v29_2 = (*(int64_t*)((char*)(arg1) + 0xf0) + (((uint64_t)(*(int64_t*)((char*)(arg1) + 0xf8)) >> 3) & 0x1ffffffffffffff8));
            sub_13ee158(x25, *(int64_t*)((char*)(arg1) + 0xf0), 0, v29_2, (*(int64_t*)((char*)(arg1) + 0xf8) & 63));
        }
        sub_12d77e4((arg0 + 264), (arg1 + 264));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x128));
        x20 = (int64_t)((arg0 + 288));
        if (x8 != 0) {
            if ((x8 & (1ULL << 63)) != 0) goto loc_13edb34;
            auto call_32_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
            *(int64_t*)((char*)(arg0) + 0x120) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x128) = 0;
            *(int64_t*)((char*)(arg0) + 0x130) = (((uint64_t)((x8 - 1)) >> 6) + 1);
            auto v32_2 = (*(int64_t*)((char*)(arg1) + 0x120) + (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x128)) >> 3) & 0x1ffffffffffffff8));
            sub_13ee158(x20, *(int64_t*)((char*)(arg1) + 0x120), 0, v32_2, (*(int64_t*)((char*)(arg1) + 0x128) & 63));
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 320));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 320), (arg1 + 320));
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x150)));
        *(int64_t*)((char*)(arg0) + 0x148) = *(int64_t*)((char*)(arg1) + 0x148);
        sub_13ee02c((arg0 + 344), (arg1 + 344));
        *(int64_t*)((char*)(arg0) + 0x1a8) = *(int64_t*)((char*)(arg1) + 0x1a8);
        auto call_33_4 = sub_9cdd18((arg0 + 432), (arg1 + 432));
        return call_33_4;
        loc_13edb2c:
        throw_length_error_0x5ac8b8(x25);
        loc_13edb34:
        throw_length_error_0x5ac8b8(x20);
        loc_13edb3c:
        throw_length_error_0x5ac64c(arg0);
        loc_13edb44:
        throw_length_error_0x5ac64c(x24);
        // 0x13ed774..0x13ede2c: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 120 basic blocks (19 unwind)
    }

    // helper @ 0x13fdfbc (748 bytes, 187 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            x26 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if (x25 != x26) {
                x27 = (int64_t)((&local_30 | 1));
                do {
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13fe1d0;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_30 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_13fe0ac;
                            goto loc_13fe0bc;
                        }
                        auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_12_1);
                        loc_13fe0ac:
                        memcpy@plt(x22, x21, x20);
                        loc_13fe0bc:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_14cfa48(((((local_30) & 1) == 0) ? x27 : local_40), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    if (((local_50) & 1) == 0) {
                        local_50 = 0;
                    } else {
                        *(int32_t*)(local_60) = 0;
                        local_58 = 0;
                    }
                    sub_5b5f6c(&local_50, 0);
                    local_18 = 0;
                    local_60 = (int64_t)(local_28);
                    *(__int128*)(&local_50) = *(__int128*)(&local_18);
                    local_28 = 0;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_50) & 1) != 0) goto loc_13fe01c;
                        *(int64_t*)((char*)(x0) + 0x10) = local_60;
                        *(__int128*)(x0) = *(__int128*)(&local_50);
                        goto loc_13fe024;
                    }
                    auto call_23_1 = sub_6efb8c(sret_x8, &local_50);
                    x0 = (int64_t)(call_23_1);
                    if (((local_30) & 1) != 0) {
                        loc_13fe17c:
                        auto call_24_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_24_1);
                    }
                    loc_13fe184:
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
                if (((local_50) & 1) != 0) {
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
            }
        }
        return x0;
        loc_13fe01c: // loop header
        auto call_3_1 = sub_5b5b84(x0, local_60, local_58);
        x0 = (int64_t)(call_3_1);
        loc_13fe024: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        if (((local_30) & 1) == 0) {
            goto loc_13fe184;
        }
        goto loc_13fe17c;
        loc_13fe1d0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x13fdfbc..0x13fe2a8: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // helper @ 0x14047d0 (460 bytes, 115 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14047d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6d8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14048e0;
            }
            x0 = (int64_t)(x22);
            loc_14048e0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x14047d0..0x140499c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8ca8) ---
    //   [0] 0x1370c58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1370e4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4a5d8  inherited, implemented by VaseBreakerFlowAction; introduced by Sexy::RtObject
    //   [3] 0x1372f64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1370fe0  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0xd4a674  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
