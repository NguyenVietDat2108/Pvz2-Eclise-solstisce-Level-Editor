// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Json::FastWriter | VTable: 0x24dc360 (3 virtual slots) | type_info 0x24dc3b0
// C++ name: Json::FastWriter
// Inheritance (RTTI primary bases): Json::FastWriter -> Json::Writer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Json_FastWriter : public Json_Writer {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20

    // vtable[0] @ 0x14c6a04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Json_FastWriter;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x14c6a04..0x14c6a28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c6a28 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Json_FastWriter;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x14c6a28..0x14c6a68: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c360c (236 bytes, 59 instructions)
    // strings: ["\n"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_5afa28((this + 8), g_data_0x1c7dc30, 0);
        sub_14c36f8(this, arg1);
        auto call_0_3 = sub_60fb50((this + 8), "\n", 1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((this + 8));
        x21 = (int64_t)(this);
        if (((x21->u8_8) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x20 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14c36f0;
            x21 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14c36cc;
                goto loc_14c36dc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14c36cc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14c36dc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14c36f0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14c360c..0x14c36f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x85ff68 (492 bytes, 123 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_85ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90)))), (uint32_t)1U); // 0x860014
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if ((nzcv & 4u) != 0u) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)8U); // 0x860068
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)(64)) : 0x4u; // 0x860070
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, (((nzcv & 4u) != 0u) ? ((int32_t)x20) : ((int32_t)(x20))));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8600bc: // loop header
        return arg0;
        // 0x85ff68..0x860154: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xd19fcc (344 bytes, 86 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d19fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            if ((uint64_t)(x1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_d1a0d0;
            auto call_2_1 = operator_new@plt(((x1 + (x1 << 1)) << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((call_2_1 + ((x1 + (x1 << 1)) << 3)));
            x9 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((x22 - x19) != 0) {
                x10 = (int64_t)(x9);
                do {
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x22) - 0x8);
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x22) - 0x18);
                    *(int64_t*)((char*)(x22) - 0x18) = 0;
                    *(int64_t*)((char*)(x22) - 0x10) = 0;
                    *(int64_t*)((char*)(x22) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                    x22 = (int64_t)((x22 - 24));
                } while (x19 != x22);
                *(int64_t*)(arg0) = x10;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x11) - 0x8));
                            x0 = (int64_t)(call_8_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_d1a0c0:
                    return x0;
                }
                loc_d1a0a0: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_d1a0a0;
        }
        goto loc_d1a0c0;
        loc_d1a0d0:
        auto call_14_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xd19fcc..0xd1a124: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14bed5c (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bed5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x8);
        // 0x14bed5c..0x14bed64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14bf0f0 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bf0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(arg0);
        // 0x14bf0f0..0x14bf0f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14bf208 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bf208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4add4) + (x9 << 2)) + g_data_0x1c4add4)))))) { // jump table @ 0x1c4add4
                case 0: case 1: {
                    return *(int64_t*)(x8);
                }
                case 2: {
                    return ((int64_t)(*(double*)(x8)));
                }
                case 3: break;
                case 4: {
                    x0 = (int64_t)(*(uint8_t*)(x8));
                    break;
                }
                default: break;
            }
        }
        return x0;
        // 0x14bf208..0x14bf250: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14bf250 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bf250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ade8) + (x9 << 2)) + g_data_0x1c4ade8)))))) { // jump table @ 0x1c4ade8
                case 0: case 1: {
                    return *(int64_t*)(x8);
                }
                case 2: {
                    return ((uint64_t)(*(double*)(x8)));
                }
                case 3: break;
                case 4: {
                    x0 = (int64_t)(*(uint8_t*)(x8));
                    break;
                }
                default: break;
            }
        }
        return x0;
        // 0x14bf250..0x14bf298: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14bf298 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bf298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4adfc) + (x8 << 2)) + g_data_0x1c4adfc)))))) { // jump table @ 0x1c4adfc
                case 0: {
                    d0 = (double)(simd_scvtf(*(double*)(x0))); // 0x14bf2c4
                    return d0;
                }
                case 1: {
                    d0 = (double)(simd_ucvtf(*(double*)(x0))); // 0x14bf2d0
                    return d0;
                }
                case 2: {
                    return *(double*)(x0);
                }
                case 3: break;
                case 4: {
                    d0 = (double)(((((int32_t)(*(uint8_t*)(x0))) == 0) ? 0.0 : 1.0)); // 0x14bf2f0
                    break;
                }
                default: break;
            }
        }
        return x0;
        // 0x14bf298..0x14bf2f8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14bf2f8 (136 bytes, 34 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bf2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) - 1)))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ae10) + (x8 << 2)) + g_data_0x1c4ae10)))))) { // jump table @ 0x1c4ae10
                case 0: case 1: goto loc_14bf31c;
                case 2: goto loc_14bf340;
                case 3: goto loc_14bf350;
                case 4: goto loc_14bf368;
                case 5: case 6: goto loc_14bf324;
                default: goto loc_14bf338;
            }
            loc_14bf31c:
            x8 = (int64_t)(*(int64_t*)(x0));
            loc_14bf32c:
            return (x8 != 0);
        }
        loc_14bf338:
        return 0;
        loc_14bf324:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x10));
        goto loc_14bf32c;
        loc_14bf340:
        nzcv = arm64_fcmp_nzcv(*(double*)(x0), 0.0); // 0x14bf344
        return (*(double*)(x0) != 0.0);
        loc_14bf350:
        x8 = (int64_t)(*(int64_t*)(x0));
        if (x8 != 0) {
            return (((int32_t)(*(uint8_t*)(x8))) != 0);
        }
        return 0;
        loc_14bf368:
        return (((int32_t)(*(uint8_t*)(x0))) != 0);
        // 0x14bf2f8..0x14bf380: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14bf570 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bf570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 7) {
            if (((int32_t)x8) != 6) {
                return 0;
            }
            x8 = (int64_t)(*(int64_t*)(x0));
            if (*(int64_t*)((char*)(x8) + 0x10) == 0) {
                return 0;
            }
            int64_t prev_x8_3 = x8;
            x8 = (int64_t)((x8 + 0x8));
            x10 = (int64_t)(*(int64_t*)((prev_x8_3 + 0x8)));
            if (*(int64_t*)(x8) != 0) {
                do {
                    x9 = (int64_t)(x10);
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                } while (*(int64_t*)((char*)(x9) + 0x8) != 0);
                goto loc_14bf5bc;
            }
            do {
                bool cond_6 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_6 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(prev_x8_6) + 0x10));
            } while (cond_6);
            loc_14bf5bc:
            return (((int32_t)(*(int32_t*)((char*)(x9) + 0x28))) + 1);
        }
        return *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x10);
        // 0x14bf570..0x14bf5e4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14bfc84 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bfc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            x20 = (int64_t)((*(int64_t*)(x0) + 0x8));
            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(x0) + 0x8)));
            if (*(int64_t*)(x20) != 0) {
                x21 = (int64_t)(x20);
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    if (x0 != 0) {
                        auto call_4_1 = strcmp@plt(x0, 0);
                        x8 = (int64_t)(((uint32_t)(((int32_t)(call_4_1))) >> 31));
                    } else {
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) < ((int32_t)x19)));
                    }
                    x21 = (int64_t)(((((int32_t)x8) != 0) ? x21 : x22));
                    x22 = (int64_t)(*(int64_t*)(((((int32_t)x8) != 0) ? (x22 + 8) : x22)));
                } while (x22 != 0);
                if (x21 != x20) {
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) <= ((int32_t)x19)) goto loc_14bfd18;
                }
            }
        }
        x0 = (int64_t)(g_data_0x2598040);
        loc_14bfd08: // loop header
        return x0;
        loc_14bfd18:
        x0 = (int64_t)((x21 + 48));
        goto loc_14bfd08;
        // 0x14bfc84..0x14bfd20: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14c0328 (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c0328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            x21 = (int64_t)((*(int64_t*)(x0) + 0x8));
            x22 = (int64_t)(*(int64_t*)((*(int64_t*)(x0) + 0x8)));
            if (*(int64_t*)(x21) != 0) {
                x20 = (int64_t)(x21);
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    if (x0 != 0) {
                        auto call_4_1 = strcmp@plt(x0, x19);
                        x0 = (int64_t)(call_4_1);
                    } else {
                        x0 = (int64_t)(*(int32_t*)((char*)(x22) + 0x28));
                    }
                    x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x22));
                    x22 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x22 + 8) : x22)));
                } while (x22 != 0);
                if (x20 != x21) {
                    if (x19 != 0) {
                        auto call_9_1 = strcmp@plt(x19, *(int64_t*)((char*)(x20) + 0x20));
                        if ((((int32_t)(call_9_1)) & (1ULL << 31)) != 0) goto loc_14c03c0;
                        loc_14c03ac: // loop header
                        x0 = (int64_t)((x20 + 48));
                        goto loc_14c03c8;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) <= 0) goto loc_14c03ac;
                }
            }
        }
        loc_14c03c0:
        x0 = (int64_t)(g_data_0x2598040);
        loc_14c03c8:
        return x0;
        // 0x14c0328..0x14c03d8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14c097c (664 bytes, 166 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c097c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            auto call_1_1 = sub_d19fcc(&local_20, *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x10));
            x0 = (int64_t)(call_1_1);
            x25 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x27 = (int64_t)((*(int64_t*)(arg0) + 0x8));
            if (x25 == x27) goto loc_14c0b30;
            local_0 = (int64_t)(((char*)(&local_20) + 8));
            x26 = (int64_t)(((char*)(&local_20) + 16));
            x28 = (int64_t)((&local_8 | 1));
            loc_14c09f8: // loop header
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_3_1 = strlen@plt(*(int64_t*)((char*)(x25) + 0x20));
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(call_3_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_14c0b80;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)(x28);
                if (x20 != 0) goto loc_14c0a54;
                goto loc_14c0a64;
            }
            auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_7_1);
            loc_14c0a54:
            auto call_8_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_8_1);
            loc_14c0a64:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(local_28);
            if ((uint64_t)(x8) < (uint64_t)(local_30)) {
                *(int64_t*)((char*)(x8) + 0x10) = local_18;
                *(__int128*)(x8) = *(__int128*)(&local_8);
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_28 = (int64_t)((local_28 + 24));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_14c0ac8;
                goto loc_14c0ad8;
            }
            auto call_12_1 = sub_5b102c(&local_20, &local_8);
            x0 = (int64_t)(call_12_1);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_14c0ac8: // loop header
                int64_t prev_x8_15 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_15);
                if (x25 != 0) goto loc_14c0ac8;
                goto loc_14c0b04;
            }
            loc_14c0ad8:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_18 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
                } while (cond_18);
                loc_14c0b04:
                if (x25 != x27) goto loc_14c09f8;
                goto loc_14c0b1c;
            }
            x25 = (int64_t)(x9);
            if (x25 != x27) goto loc_14c09f8;
            loc_14c0b1c:
            x9 = (int64_t)(local_0);
            goto loc_14c0b3c;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        loc_14c0b50:
        return x0;
        loc_14c0b30:
        x9 = (int64_t)(((char*)(&local_20) + 8));
        x26 = (int64_t)(((char*)(&local_20) + 16));
        loc_14c0b3c:
        *(int64_t*)(sret_x8) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)(x9);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)(x26);
        goto loc_14c0b50;
        loc_14c0b80:
        throw_length_error_0x5ac64c(&local_8);
        // 0x14c097c..0x14c0c14: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0x14c2ec8 (344 bytes, 86 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c2ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sprintf@plt(&local_8, "%#.16g");
        auto call_0_2 = strlen@plt(&local_8);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(((char*)(((char*)(&local_8) + call_0_2)) - 0x1));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(&local_8);
        if (((int32_t)(*(uint8_t*)(((char*)(((char*)(x20) + x0)) - 0x1)))) == 48) {
            if ((uint64_t)(x8) > (uint64_t)(x20)) {
                x9 = (int64_t)(&local_8);
                x10 = (int64_t)(((char*)(((char*)(&local_8) + x0)) - 2));
                loc_14c2f2c: // loop header
                x8 = (int64_t)(x10);
                if ((uint64_t)(x8) > (uint64_t)(x9)) {
                    x10 = (int64_t)((x8 - 0x1));
                    if (((int32_t)(*(uint8_t*)(x8))) == 48) goto loc_14c2f2c;
                }
            }
            x9 = (int64_t)(&local_8);
            if ((uint64_t)(x8) >= (uint64_t)(x9)) {
                x10 = (int64_t)(x8);
                loc_14c2f58: // loop header
                x11 = (int64_t)(*(uint8_t*)(x10));
                if ((uint64_t)(((int32_t)((((int32_t)(x11)) - 48)))) < (uint64_t)(10)) {
                    x10 = (int64_t)((x10 - 1));
                    if ((uint64_t)(x10) >= (uint64_t)(x9)) goto loc_14c2f58;
                    goto loc_14c2f84;
                }
                if (((int32_t)x11) == 46) {
                    *(uint8_t*)((char*)(x8) + 0x2) = 0;
                }
            }
        }
        loc_14c2f84:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = strlen@plt(&local_8);
        x0 = (int64_t)(call_12_1);
        x20 = (int64_t)(call_12_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14c2fd8;
                goto loc_14c2fe8;
            }
            auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_16_1);
            loc_14c2fd8:
            auto call_17_1 = memcpy@plt(x19, &local_8, x20);
            x0 = (int64_t)(call_17_1);
            loc_14c2fe8:
            *(uint8_t*)((x19 + x20)) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14c2ec8..0x14c3020: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x14c307c (1376 bytes, 344 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c307c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto call_0_1 = strpbrk@plt(arg0, g_data_0x1c4afcf);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (call_0_1 != 0) {
            loc_14c30c0: // loop header
            auto call_1_1 = strlen@plt(arg0);
            local_20 = 0;
            sub_5c4644(&local_20, ((call_1_1 << 1) + 3));
            auto call_1_3 = sub_60fb50(&local_20, "\"", 1);
            local_10 = (int64_t)((&local_38 | 1));
            local_18 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
            x0 = (int64_t)(call_1_3);
            x21 = (int64_t)(((char*)(&local_50) + 112));
            x22 = (int64_t)(((char*)(&local_50) + 16));
            x23 = (int64_t)((&local_50 | 8));
            x24 = (int64_t)(g_data_0x1c4aed0);
            x25 = (int64_t)(((char*)(&local_50) + 24));
            x27 = (int64_t)(vtable_for_std_basic_ostringstream_char);
            x28 = (int64_t)(((char*)(&local_50) + 72));
            loc_14c3150: // loop header
            x1 = (int64_t)(*(uint8_t*)(x20));
            if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(34)) {
                return ((auto(*)(...))((*(int32_t*)((char*)(x24) + (x1 << 2)) + x24)))(x0);
            }
            if (((int32_t)x1) == 92) {
                auto call_7_1 = sub_60fb50(&local_20, "\\\\", 2);
                x0 = (int64_t)(call_7_1);
                goto loc_14c314c;
            }
            if ((uint64_t)(((int32_t)((((int32_t)x1) - 1)))) <= (uint64_t)(30)) {
                auto v9_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
                auto v9_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
                local_50 = (int64_t)(v9_1);
                local_c0 = (int64_t)(v9_2);
                std_ios_base_init@plt(x21, x23);
                local_c0 = (int64_t)((x27 + 64));
                *(__int128*)(&local_50) = simd_insert_u64(std::bit_cast<double>((x27 + 24)), 1, local_18);
                std_locale_locale_ctor@plt(x22);
                *(__int128*)((char*)(x25) + 0x10) = 0.0;
                *(__int128*)((char*)(x25) + 0x20) = 0.0;
                *(__int128*)(x25) = 0.0;
                *(__int128*)(x28) = 0.0;
                *(__int128*)((char*)(x28) + 0x10) = 0.0;
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                sub_637210(x23, &local_38);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                auto call_11_1 = sub_66fbc0(&local_50, "\\u", 2);
                auto v11_2 = (((int32_t)(*(int32_t*)((char*)((call_11_1 + *(int64_t*)((char*)(*(int64_t*)(call_11_1)) - 0x18))) + 0x8))) & -75);
                *(int32_t*)((char*)((call_11_1 + *(int64_t*)((char*)(*(int64_t*)(call_11_1)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v11_2)) | 8)));
                auto v11_3 = (((int32_t)(*(int32_t*)((char*)((call_11_1 + *(int64_t*)((char*)(*(int64_t*)(call_11_1)) - 0x18))) + 0x8))) | 0x4000);
                *(int32_t*)((char*)((call_11_1 + *(int64_t*)((char*)(*(int64_t*)(call_11_1)) - 0x18))) + 0x8) = ((int32_t)(v11_3));
                *(int32_t*)((char*)((call_11_1 + *(int64_t*)((char*)(*(int64_t*)(call_11_1)) - 0x18))) + 0x90) = 48;
                *(int64_t*)((char*)((call_11_1 + *(int64_t*)((char*)(*(int64_t*)(call_11_1)) - 0x18))) + 0x18) = 4;
                sub_85ff68(call_11_1, *(uint8_t*)(x20));
                sub_637518(x23, /* sret_x8= */ &local_38);
                sub_60fb50(&local_20, ((((local_38) & 1) == 0) ? local_10 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                local_c0 = (int64_t)((x27 + 64));
                local_50 = (int64_t)((x27 + 24));
                local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
                if (((local_98) & 1) != 0) {
                    operator_delete@plt(local_a8);
                }
                local_58 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
                std_locale_locale_dtor@plt(x22);
                auto call_15_2 = std_ios_base_ios_base_dtor@plt(x21);
                x0 = (int64_t)(call_15_2);
                x20 = (int64_t)((x20 + 1));
                goto loc_14c3150;
            }
            auto call_21_1 = sub_6363d8(&local_20);
            x0 = (int64_t)(call_21_1);
            goto loc_14c314c;
        }
        x9 = (int64_t)(*(uint8_t*)(arg0));
        if (((int32_t)(x9)) != 0) {
            x8 = (int64_t)((arg0 + 1));
            do {
                if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x9) - 1))) & 255)))) < (uint64_t)(31)) goto loc_14c30c0;
                bool cond_25 = (((int32_t)(*(uint8_t*)(x8))) != 0);
                int64_t prev_x8_25 = x8;
                x8 = (int64_t)((x8 + 0x1));
                x9 = (int64_t)(*(uint8_t*)(prev_x8_25));
            } while (cond_25);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 8706;
        auto call_26_1 = strlen@plt(arg0);
        auto call_26_2 = sub_60fb50(&local_38, arg0, call_26_1);
        local_60 = (int64_t)(*(int64_t*)((char*)(call_26_2) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_26_2);
        *(int64_t*)(call_26_2) = 0;
        *(int64_t*)((char*)(call_26_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_26_2) + 0x10) = 0;
        auto call_26_3 = sub_60fb50(&local_50, "\"", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_26_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_26_3);
        *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_26_3) + 0x10) = 0;
        *(int64_t*)(call_26_3) = 0;
        x0 = (int64_t)(call_26_3);
        if (((local_50) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_27_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_29_1);
        }
        loc_14c34ac:
        return x0;
        loc_14c314c: // loop header
        x20 = (int64_t)((x20 + 1));
        goto loc_14c3150;
        // 0x14c307c..0x14c35dc: 344 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (14 unwind)
    }

    // helper @ 0x14c36f8 (1564 bytes, 391 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14c36f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_37 = 0, local_8 = 0;
        auto call_0_1 = sub_14bed5c(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c4af5c
                case 0: goto loc_14c3754;
                case 1: goto loc_14c39bc;
                case 2: goto loc_14c37a4;
                case 3: goto loc_14c3824;
                case 4: goto loc_14c3768;
                case 5: goto loc_14c3a10;
                case 6: goto loc_14c3a80;
                case 7: goto loc_14c3860;
                default: goto loc_14c3c28;
            }
            loc_14c3754:
            loc_14c3b00:
            auto call_41_1 = sub_60fb50();
            x0 = (int64_t)(call_41_1);
        }
        loc_14c3c28:
        return x0;
        loc_14c3768:
        sub_14bf0f0(arg1);
        sub_14c307c(/* sret_x8= */ &local_18);
        auto call_3_3 = sub_60fb50((this + 8), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x0 = (int64_t)(call_3_3);
        loc_14c3a70:
        if (((local_18) & 1) != 0) {
            x0 = (int64_t)(local_28);
            loc_14c3c24:
            auto call_57_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_57_1);
        }
        goto loc_14c3c28;
        loc_14c37a4:
        auto call_4_1 = sub_14bf250(arg1);
        local_37 = 0;
        x0 = (int64_t)(call_4_1);
        x8 = 0xcccccccccccccccd;
        x9 = 10;
        x20 = (int64_t)(((char*)(&local_18) + 31));
        do {
            auto v5_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x0) * (unsigned __int128)(uint64_t)(x8)) >> 64))) >> 3);
            *(uint8_t*)((x20 - 0x1)) = ((int32_t)((((int32_t)((((int32_t)x0) - (((int32_t)(v5_1)) * ((int32_t)x9))))) | 48)));
            bool cond_5 = ((uint64_t)(x0) > (uint64_t)(9));
            x0 = (int64_t)(v5_1);
            x20 = (int64_t)((x20 - 0x1));
        } while (cond_5);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_1 = strlen@plt(x20);
        x21 = (int64_t)(call_6_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14c3b30;
                goto loc_14c3b40;
            }
            auto call_42_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_42_1);
            x23 = (int64_t)((sp | 1));
            loc_14c3b30:
            memcpy@plt(x22, x20, x21);
            loc_14c3b40:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_44_1 = sub_60fb50((this + 8), ((((local_0) & 1) == 0) ? x23 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_44_1);
            loc_14c3c0c:
            if (((local_0) & 1) != 0) {
                x0 = (int64_t)(local_10);
                goto loc_14c3c24;
            }
            goto loc_14c3c28;
        }
        loc_14c3c5c:
        throw_length_error_0x5ac64c(sp);
        loc_14c3824:
        sub_14bf298(arg1);
        sub_14c2ec8(/* sret_x8= */ &local_18);
        auto call_10_3 = sub_60fb50((this + 8), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        x0 = (int64_t)(call_10_3);
        goto loc_14c3a70;
        loc_14c3860:
        sub_14c097c(arg1, /* sret_x8= */ &local_18);
        sub_60fb50((this + 8), "{", 1);
        x8 = (int64_t)(local_18);
        x21 = (int64_t)((this + 8));
        if (x8 != local_20) {
            x22 = (int64_t)(",");
            x23 = (int64_t)(x8);
            x24 = (int64_t)(": ");
            x26 = (int64_t)(":");
            x27 = 1;
            x28 = (int64_t)((sp | 1));
            if (x23 != x23) {
                loc_14c38c0: // loop header
                sub_60fb50(x21, x22, 1);
            }
            loc_14c38e0:
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            } else {
            }
            sub_14c307c(/* sret_x8= */ sp);
            sub_60fb50(x21, ((((local_0) & 1) == 0) ? x28 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_60fb50(x21, ((((int32_t)(this->u8_20)) == 0) ? x26 : x24), ((((int32_t)(this->u8_20)) == 0) ? x27 : (x27 + 1)));
            auto call_20_2 = sub_14c0328(x20, x23);
            sub_14c36f8(this, call_20_2);
            x23 = (int64_t)((x23 + 24));
            if (x23 != local_20) goto loc_14c38d4;
        }
        auto call_21_1 = sub_60fb50(x21, "}", 1);
        x0 = (int64_t)(call_21_1);
        if (this != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_18);
                goto loc_14c3c20;
            }
            x0 = (int64_t)(this);
            loc_14c3c20:
            goto loc_14c3c24;
        }
        goto loc_14c3c28;
        loc_14c38d4: // loop header
        if (x23 != local_18) goto loc_14c38c0;
        goto loc_14c38e0;
        loc_14c39bc:
        auto call_28_1 = sub_14bf208(arg1);
        local_37 = 0;
        x0 = (int64_t)(call_28_1);
        x8 = 0xcccccccccccccccd;
        x9 = 10;
        x10 = (int64_t)(((call_28_1 >= 0) ? call_28_1 : (-call_28_1)));
        x20 = (int64_t)(((char*)(&local_18) + 30));
        do {
            auto v29_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x10) * (unsigned __int128)(uint64_t)(x8)) >> 64))) >> 3);
            *(uint8_t*)(x20) = ((int32_t)((((int32_t)((((int32_t)x10) - (((int32_t)(v29_1)) * ((int32_t)x9))))) | 48)));
            bool cond_29 = ((uint64_t)(x10) > (uint64_t)(9));
            x10 = (int64_t)(v29_1);
            x20 = (int64_t)((x20 - 0x1));
        } while (cond_29);
        if ((x0 & (1ULL << 63)) == 0) {
            x20 = (int64_t)((x20 + 1));
        } else {
            *(uint8_t*)(x20) = 45;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_46_1 = strlen@plt(x20);
        x21 = (int64_t)(call_46_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14c3bd8;
                goto loc_14c3be8;
            }
            auto call_50_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_50_1);
            x23 = (int64_t)((sp | 1));
            loc_14c3bd8:
            memcpy@plt(x22, x20, x21);
            loc_14c3be8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_52_1 = sub_60fb50((this + 8), ((((local_0) & 1) == 0) ? x23 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_52_1);
            goto loc_14c3c0c;
        }
        goto loc_14c3c5c;
        loc_14c3a10:
        auto call_32_1 = sub_14bf2f8(arg1);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = (int64_t)(((int32_t)((((((call_32_1) & 1) != 0) ? 4 : (4 + 1)) << 1))));
        memcpy@plt((&local_18 | 1), ((((call_32_1) & 1) != 0) ? "true" : "false"), ((((call_32_1) & 1) != 0) ? 4 : (4 + 1)));
        *(uint8_t*)((char*)((&local_18 | 1)) + ((((call_32_1) & 1) != 0) ? 4 : (4 + 1))) = 0;
        auto call_32_3 = sub_60fb50((this + 8), (&local_18 | 1), ((((call_32_1) & 1) != 0) ? 4 : (4 + 1)));
        x0 = (int64_t)(call_32_3);
        goto loc_14c3a70;
        loc_14c3a80:
        sub_60fb50((this + 8), "[", 1);
        auto call_35_2 = sub_14bf570(arg1);
        x21 = (int64_t)((this + 8));
        x22 = (int64_t)(((int32_t)(call_35_2)));
        if (((int32_t)(x22)) >= 1) {
            x23 = 0;
            x24 = (int64_t)(",");
            do {
                if (((int32_t)x23) != 0) {
                    sub_60fb50(x21, x24, 1);
                }
                auto call_39_1 = sub_14bfc84(arg1, ((int32_t)x23));
                sub_14c36f8(this, call_39_1);
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)x22) != ((int32_t)(x23)));
        }
        goto loc_14c3b00;
        // 0x14c36f8..0x14c3d14: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 85 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24dc360) ---
    //   [0] 0x14c6a04  own implementation (rendered above); introduced by Json::Writer; deleting destructor (calls operator delete)
    //   [1] 0x14c6a28  own implementation (rendered above); introduced by Json::Writer; deleting destructor (calls operator delete)
    //   [2] 0x14c360c  own implementation (rendered above); introduced by Json::Writer
};
