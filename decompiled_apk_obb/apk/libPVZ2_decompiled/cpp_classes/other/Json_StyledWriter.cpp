// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Json::StyledWriter | VTable: 0x24dc388 (3 virtual slots) | type_info 0x24dc3d0
// C++ name: Json::StyledWriter
// Inheritance (RTTI primary bases): Json::StyledWriter -> Json::Writer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Json_StyledWriter : public Json_Writer {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int32_t i32_54; // +0x54
    uint8_t u8_58; // +0x58

    // vtable[0] @ 0x14c0ed8 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Json_StyledWriter;
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_14c0f28;
            loc_14c0f0c: // loop header
            x20 = (int64_t)(this->ptr_8);
            if (x20 != 0) goto loc_14c0f38;
            goto loc_14c0f78;
        }
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_14c0f0c;
        loc_14c0f28:
        operator_delete@plt(this->ptr_30);
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            loc_14c0f38:
            x8 = (int64_t)(this->ptr_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_8);
                goto loc_14c0f70;
            }
            x0 = (int64_t)(x20);
            loc_14c0f70:
            this->ptr_10 = x20;
            operator_delete@plt(x0);
        }
        loc_14c0f78:
        return Json_Writer_vfunc_0_0x14c35dc(this);
        // 0x14c0ed8..0x14c0f8c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c6a68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Json_StyledWriter_vfunc_0_0x14c0ed8(this);
        return operator_delete@plt(this);
        // 0x14c6a68..0x14c6a8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c3d5c (292 bytes, 73 instructions)
    // strings: ["\n"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_5afa28((this + 32), g_data_0x1c7dc30, 0);
        this->u8_58 = 0;
        sub_5afa28((this + 56), g_data_0x1c7dc30, 0);
        sub_14c3e80(this, arg1);
        sub_14c3fa8(this, arg1);
        sub_14c45ac(this, arg1);
        auto call_0_6 = sub_60fb50((this + 32), "\n", 1);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_6);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 32));
        if (((x20->u8_20) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x21);
        } else {
            x21 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14c3e78;
            x20 = (int64_t)(this->ptr_30);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_14c3e50;
                goto loc_14c3e60;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14c3e50:
            auto call_7_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_7_1);
            loc_14c3e60:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_14c3e78:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14c3d5c..0x14c3e80: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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

    // helper @ 0x14bf570 (116 bytes, 29 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x14bfc84 (156 bytes, 39 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x14c0d7c (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c0d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != 0) {
            return (*(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x1))) << 3)) != 0);
        }
        return 0;
        // 0x14c0d7c..0x14c0d9c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14c0d9c (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c0d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(sret_x8);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x9) + (((uint64_t)(uint32_t)(((int32_t)x1))) << 3)));
            if (x20 != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                auto call_2_1 = strlen@plt(x20);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_14c0e4c;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14c0e04;
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_14c0e24;
                goto loc_14c0e34;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_14c0e38:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_14c0e04:
        auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_7_1);
        loc_14c0e24:
        auto call_8_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_8_1);
        loc_14c0e34:
        x8 = (int64_t)((x19 + x21));
        goto loc_14c0e38;
        loc_14c0e4c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14c0d9c..0x14c0e54: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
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

    // helper @ 0x14c3e80 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14c3e80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_14c0d7c(arg1, 0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            sub_14c0d9c(arg1, 0, /* sret_x8= */ &local_8);
            sub_14c5134(&local_8, /* sret_x8= */ &local_20);
            sub_60fb50((this + 32), ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x19 = (int64_t)((this + 32));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_5_1 = sub_60fb50(x19, "\n", 1);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x14c3e80..0x14c3fa8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x14c3fa8 (1540 bytes, 385 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14c3fa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_2 = 0, local_20 = 0, local_28 = 0, local_37 = 0, local_8 = 0;
        auto call_0_1 = sub_14bed5c(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c4af88
                case 0: goto loc_14c4000;
                case 1: goto loc_14c41f4;
                case 2: goto loc_14c4050;
                case 3: goto loc_14c40cc;
                case 4: goto loc_14c4030;
                case 5: goto loc_14c4248;
                case 6: goto loc_14c42b4;
                case 7: goto loc_14c40ec;
                default: goto loc_14c4414;
            }
            loc_14c4000:
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 8;
            auto call_2_1 = sub_14c480c(this, &local_18);
            x0 = (int64_t)(call_2_1);
            loc_14c42a4:
            if (((local_18) & 1) != 0) {
                x0 = (int64_t)(local_28);
                loc_14c4410: // loop header
                auto call_53_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_53_1);
            }
        }
        loc_14c4414:
        return x0;
        loc_14c4030:
        sub_14bf0f0(arg1);
        sub_14c307c(/* sret_x8= */ &local_18);
        auto call_3_3 = sub_14c480c(this, &local_18);
        x0 = (int64_t)(call_3_3);
        goto loc_14c42a4;
        loc_14c4050:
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
                if (x21 != 0) goto loc_14c42e4;
                goto loc_14c42f4;
            }
            auto call_30_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_30_1);
            loc_14c42e4:
            memcpy@plt(x22, x20, x21);
            loc_14c42f4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_32_1 = sub_14c480c(this, sp);
            x0 = (int64_t)(call_32_1);
            loc_14c4404:
            if (((local_0) & 1) != 0) {
                x0 = (int64_t)(local_10);
                goto loc_14c4410;
            }
            goto loc_14c4414;
        }
        loc_14c44dc:
        throw_length_error_0x5ac64c(sp);
        loc_14c40cc:
        sub_14bf298(arg1);
        sub_14c2ec8(/* sret_x8= */ &local_18);
        auto call_10_3 = sub_14c480c(this, &local_18);
        x0 = (int64_t)(call_10_3);
        goto loc_14c42a4;
        loc_14c40ec:
        sub_14c097c(arg1, /* sret_x8= */ &local_18);
        if (local_18 != local_20) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 31490;
            local_2 = 0;
            sub_14c4c7c(this, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_14c4d3c(this);
            x22 = (int64_t)((this + 32));
            x23 = (int64_t)(" : ");
            x24 = (int64_t)(",");
            loc_14c4154: // loop header
            auto call_15_1 = sub_14c0328(arg1, x21);
            sub_14c3e80(this, call_15_1);
            x25 = (int64_t)(call_15_1);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            } else {
            }
            sub_14c307c(/* sret_x8= */ sp);
            sub_14c4c7c(this, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_60fb50(x22, x23, 3);
            sub_14c3fa8(this, x25);
            x21 = (int64_t)((x21 + 24));
            if (x21 == local_20) goto loc_14c444c;
            sub_60fb50(x22, x24, 1);
            sub_14c45ac(this, x25);
            goto loc_14c4154;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        auto call_33_1 = sub_14c480c(this, sp);
        x0 = (int64_t)(call_33_1);
        loc_14c4330: // loop header
        if (((local_0) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_35_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_20);
            if (x8 == this) goto loc_14c4440;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (this != x8);
            x0 = (int64_t)(local_18);
            goto loc_14c4410;
        }
        goto loc_14c4414;
        loc_14c41f4:
        auto call_22_1 = sub_14bf208(arg1);
        local_37 = 0;
        x0 = (int64_t)(call_22_1);
        x8 = 0xcccccccccccccccd;
        x9 = 10;
        x10 = (int64_t)(((call_22_1 >= 0) ? call_22_1 : (-call_22_1)));
        x20 = (int64_t)(((char*)(&local_18) + 30));
        do {
            auto v23_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x10) * (unsigned __int128)(uint64_t)(x8)) >> 64))) >> 3);
            *(uint8_t*)(x20) = ((int32_t)((((int32_t)((((int32_t)x10) - (((int32_t)(v23_1)) * ((int32_t)x9))))) | 48)));
            bool cond_23 = ((uint64_t)(x10) > (uint64_t)(9));
            x10 = (int64_t)(v23_1);
            x20 = (int64_t)((x20 - 0x1));
        } while (cond_23);
        if ((x0 & (1ULL << 63)) == 0) {
            x20 = (int64_t)((x20 + 1));
        } else {
            *(uint8_t*)(x20) = 45;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_44_1 = strlen@plt(x20);
        x21 = (int64_t)(call_44_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14c43e4;
                goto loc_14c43f4;
            }
            auto call_48_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_48_1);
            loc_14c43e4:
            memcpy@plt(x22, x20, x21);
            loc_14c43f4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_50_1 = sub_14c480c(this, sp);
            x0 = (int64_t)(call_50_1);
            goto loc_14c4404;
        }
        goto loc_14c44dc;
        loc_14c4248:
        auto call_26_1 = sub_14bf2f8(arg1);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = (int64_t)(((int32_t)((((((call_26_1) & 1) != 0) ? 4 : (4 + 1)) << 1))));
        memcpy@plt((&local_18 | 1), ((((call_26_1) & 1) != 0) ? "true" : "false"), ((((call_26_1) & 1) != 0) ? 4 : (4 + 1)));
        *(uint8_t*)((char*)((&local_18 | 1)) + ((((call_26_1) & 1) != 0) ? 4 : (4 + 1))) = 0;
        auto call_26_3 = sub_14c480c(this, &local_18);
        x0 = (int64_t)(call_26_3);
        goto loc_14c42a4;
        loc_14c42b4:
        auto call_29_1 = sub_14c491c(this, arg1);
        x0 = (int64_t)(call_29_1);
        goto loc_14c4414;
        loc_14c4440:
        x0 = (int64_t)(this);
        goto loc_14c4410;
        loc_14c444c:
        sub_14c45ac(this, x25);
        x0 = (int64_t)((this + 0x38));
        x8 = (int64_t)(*(uint8_t*)((this + 0x38)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            x10 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x10 = (int64_t)(this->ptr_40);
        }
        x9 = (int64_t)((x10 - this->i32_54));
        x11 = (int64_t)(this->i32_54);
        if ((uint64_t)(x9) > (uint64_t)(x10)) {
            sub_636504(x0, (-x11), 0);
        } else {
            if ((((int32_t)x8) & 1) == 0) {
                *(uint8_t*)((char*)((x0 + x9)) + 0x1) = 0;
                *(uint8_t*)(x0) = ((int32_t)((x9 << 1)));
            } else {
                *(uint8_t*)((char*)(this->ptr_48) + x9) = 0;
                this->ptr_40 = x9;
            }
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 32002;
        local_2 = 0;
        auto call_65_1 = sub_14c4c7c(this, sp);
        x0 = (int64_t)(call_65_1);
        goto loc_14c4330;
        // 0x14c3fa8..0x14c45ac: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 97 basic blocks (10 unwind)
    }

    // helper @ 0x14c45ac (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto sub_14c45ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_14c0d7c(arg1, 1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            sub_14c0d9c(arg1, 1, /* sret_x8= */ sp);
            sub_14c5134(sp, /* sret_x8= */ &local_18);
            auto call_1_3 = sub_757acc(&local_18, 0, " ", 1);
            local_40 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_1_3);
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x10) = 0;
            *(int64_t*)(call_1_3) = 0;
            sub_60fb50((this + 32), ((((local_30) & 1) == 0) ? (&local_30 | 1) : *(int64_t*)((char*)(call_1_3) + 0x10)), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            if (((local_30) & 1) != 0) goto loc_14c4740;
            if (((local_18) & 1) != 0) goto loc_14c4750;
            loc_14c466c: // loop header
            if (((local_0) & 1) != 0) {
                loc_14c4674: // loop header
                operator_delete@plt(local_10);
            }
        }
        loc_14c467c: // loop header
        auto call_5_1 = sub_14c0d7c(arg1, 2);
        x0 = (int64_t)(call_5_1);
        if (((x0) & 1) != 0) {
            sub_60fb50((this + 32), "\n", 1);
            sub_14c0d9c(arg1, 2, /* sret_x8= */ &local_18);
            sub_14c5134(&local_18, /* sret_x8= */ &local_30);
            sub_60fb50((this + 32), ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x20 = (int64_t)((this + 32));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_10_1 = sub_60fb50(x20, "\n", 1);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_14c4740:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_14c466c;
        loc_14c4750:
        operator_delete@plt(local_28);
        if (((local_0) & 1) != 0) goto loc_14c4674;
        goto loc_14c467c;
        // 0x14c45ac..0x14c480c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0x14c480c (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c480c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 == *(int64_t*)((char*)(arg0) + 0x18)) goto loc_14c4880;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_14c4898;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_14c48f4;
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
        auto call_4_2 = sub_60fb50((arg0 + 32), (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v4_1);
        x0 = (int64_t)(call_4_2);
        loc_14c4900:
        return x0;
        loc_14c4880:
        return sub_5ac6ac((arg0 + 8));
        loc_14c4898:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_14c48e0;
                goto loc_14c48f0;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_10_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_10_1);
            loc_14c48e0:
            auto call_11_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_11_1);
            loc_14c48f0:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_14c48f4:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 24);
            goto loc_14c4900;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x14c480c..0x14c491c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x14c491c (864 bytes, 216 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c491c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_14bf570(arg1);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int32_t)(call_0_1)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x24)) != 0) {
            auto call_1_1 = sub_14c4ec4(arg0, arg1);
            if (((call_1_1) & 1) == 0) goto loc_14c4b18;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 23298;
            local_22 = 0;
            sub_14c4c7c(arg0, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_14c4d3c(arg0);
            local_0 = (int64_t)((arg0 + 56));
            local_18 = (int64_t)((arg0 + 57));
            local_10 = (int64_t)((arg0 + 33));
            x21 = 24;
            x22 = 0;
            x23 = (int64_t)((arg0 + 32));
            int64_t prev_x24_4 = x24;
            x24 = (int64_t)(",");
            x26 = (int64_t)((((int32_t)prev_x24_4) - 1));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            loc_14c4a04:
            auto call_6_1 = sub_14bfc84(x20, ((int32_t)x22));
            sub_14c3e80(arg0, call_6_1);
            x25 = (int64_t)(call_6_1);
            if (x27 != x28) {
                auto v7_1 = (*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(((int32_t)x21))));
                sub_14c4c7c(arg0, v7_1);
                if (((int32_t)x26) != ((int32_t)x22)) goto loc_14c49e4;
                goto loc_14c4ad0;
            }
            x8 = (int64_t)(*(uint8_t*)(x23));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_14c4a98;
                loc_14c4a54: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_14c4a70;
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x9 = (int64_t)(local_10);
                goto loc_14c4a74;
            }
            if (*(int64_t*)((char*)(arg0) + 0x28) != 0) goto loc_14c4a54;
            loc_14c4a98:
            auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x38)) >> 1) : *(int64_t*)((char*)(arg0) + 0x40));
            auto v19_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg0) + 0x48));
            sub_60fb50(x23, v19_2, v19_1);
            loc_14c4abc:
            sub_14c3fa8(arg0, x25);
            if (((int32_t)x26) != ((int32_t)x22)) goto loc_14c49e4;
            loc_14c4ad0:
            sub_14c45ac(arg0, x25);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x38));
            if (((x8) & 1) != 0) goto loc_14c4ba0;
            x10 = (int64_t)(((uint64_t)(x8) >> 1));
            goto loc_14c4ba4;
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        auto call_23_1 = sub_14c480c(arg0, &local_20);
        x0 = (int64_t)(call_23_1);
        loc_14c4c14:
        if (((local_20) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_37_1);
        }
        loc_14c4c24:
        return x0;
        loc_14c49e4: // loop header
        sub_60fb50(x23, x24, 1);
        sub_14c45ac(arg0, x25);
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_14c4a04;
        loc_14c4a70:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        loc_14c4a74:
        x8 = (int64_t)(*(uint8_t*)((char*)((x9 + x8)) - 0x1));
        if (((int32_t)(x8)) != 10) {
            if (((int32_t)x8) == 32) goto loc_14c4abc;
            sub_6363d8(x23, 10);
        }
        goto loc_14c4a98;
        loc_14c4b18:
        sub_60fb50((arg0 + 32), "[ ", 2);
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(", ");
        x22 = 0;
        x23 = (int64_t)(((int32_t)x24));
        do {
            if (x22 != 0) {
                sub_60fb50(x20, x21, 2);
            }
            auto v27_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x8) + x22)))) & 1) != 0) ? *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + x22)) + 0x10) : ((*(int64_t*)((char*)(arg0) + 0x8) + x22) + 1));
            auto v27_2 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x8) + x22)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x8) + x22))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x8) + x22)) + 0x8));
            sub_60fb50(x20, v27_1, v27_2);
            x22 = (int64_t)((x22 + 24));
            x23 = (int64_t)((x23 - 1));
        } while (x23 != 0);
        auto call_28_1 = sub_60fb50(x20, " ]", 2);
        x0 = (int64_t)(call_28_1);
        goto loc_14c4c24;
        loc_14c4ba0:
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        loc_14c4ba4:
        x9 = (int64_t)((x10 - *(int32_t*)((char*)(arg0) + 0x54)));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x54));
        if ((uint64_t)(x9) > (uint64_t)(x10)) {
            sub_636504(local_0, (-x11), 0);
        } else {
            if ((((int32_t)x8) & 1) == 0) {
                *(uint8_t*)((char*)((local_0 + x9)) + 0x1) = 0;
                *(uint8_t*)(local_0) = ((int32_t)((x9 << 1)));
            } else {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + x9) = 0;
                *(int64_t*)((char*)(arg0) + 0x40) = x9;
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 23810;
        local_22 = 0;
        auto call_35_1 = sub_14c4c7c(arg0, &local_20);
        x0 = (int64_t)(call_35_1);
        goto loc_14c4c14;
        // 0x14c491c..0x14c4c7c: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0x14c4c7c (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c4c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x20)));
        x19 = (int64_t)((arg0 + 0x20));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_14c4cec;
            loc_14c4ca8: // loop header
            if ((((int32_t)x8) & 1) != 0) goto loc_14c4cc4;
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x9 = (int64_t)((arg0 + 1));
            goto loc_14c4cc8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) goto loc_14c4ca8;
        loc_14c4cec:
        auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? (arg0 + 57) : *(int64_t*)((char*)(arg0) + 0x48));
        auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x38)) >> 1) : *(int64_t*)((char*)(arg0) + 0x40));
        sub_60fb50(arg0, v10_1, v10_2);
        loc_14c4d10:
        auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        return sub_60fb50(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v11_1);
        loc_14c4cc4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        loc_14c4cc8:
        x8 = (int64_t)(*(uint8_t*)((char*)((x9 + x8)) - 0x1));
        if (((int32_t)(x8)) != 10) {
            if (((int32_t)x8) == 32) goto loc_14c4d10;
            sub_6363d8(arg0, 10);
        }
        goto loc_14c4cec;
        // 0x14c4c7c..0x14c4d3c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14c4d3c (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c4d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x54));
        if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(-16)) {
            if ((uint64_t)(((int32_t)x20)) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (((int32_t)x20) != 0) goto loc_14c4dc4;
                goto loc_14c4dd4;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_4_1);
            x22 = (int64_t)((sp | 1));
            loc_14c4dc4:
            memset@plt(x21, 32, x20);
            loc_14c4dd4:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_6_1 = sub_60fb50((arg0 + 56), ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x14c4d3c..0x14c4e58: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14c4ec4 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c4ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_14bf570(arg1);
        auto v0_2 = (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) + (((int32_t)(((int32_t)(call_0_1)))) << 1)))) >= ((int32_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x48))));
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x8)) + 0x48));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        x25 = (int64_t)(v0_2);
        x26 = (int64_t)((((int32_t)(((int32_t)(call_0_1)))) + (((int32_t)(((int32_t)(call_0_1)))) << 1)));
        if (x8 != *(int64_t*)(x22)) {
            x27 = (int64_t)(x8);
            do {
                x27 = (int64_t)((x27 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x27);
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (((int32_t)x21) >= 1) {
            if (((int32_t)x26) < ((int32_t)x23)) {
                x23 = 0;
                loc_14c4f50: // loop header
                auto call_8_1 = sub_14bfc84(arg1, ((int32_t)x23));
                auto call_8_2 = sub_14bf674();
                x24 = (int64_t)(call_8_1);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = sub_14bf690(x24);
                    if (((call_9_1) & 1) == 0) goto loc_14c4f88;
                }
                auto call_10_1 = sub_14bf570(x24);
                x25 = (int64_t)((((int32_t)(call_10_1)) != 0));
                loc_14c4f8c:
                x23 = (int64_t)((((int32_t)x23) + 1));
                if (((int32_t)(x23)) < ((int32_t)x21)) {
                    if ((((int32_t)x25) & 1) == 0) goto loc_14c4f50;
                }
            }
        }
        x24 = 1;
        if ((((int32_t)x25) & 1) == 0) {
            sub_d19fcc(arg0, ((int32_t)(x21)));
            *(uint8_t*)((char*)(arg0) + 0x58) = ((int32_t)x24);
            x22 = (int64_t)((((int32_t)((((int32_t)x21) << 1))) + 2));
            x23 = (int64_t)(((int32_t)(x21)));
            if (((int32_t)x21) >= 1) {
                x21 = 0;
                x24 = 0;
                do {
                    auto call_17_1 = sub_14bfc84(arg1, ((int32_t)x21));
                    sub_14c3fa8(arg0, call_17_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) + x24))) & 1) == 0) {
                        x8 = (int64_t)(((uint64_t)(x9) >> 1));
                    } else {
                        x8 = (int64_t)(*(int64_t*)((char*)((x8 + x24)) + 0x8));
                    }
                    x21 = (int64_t)((x21 + 1));
                    x22 = (int64_t)((((int32_t)x22) + ((int32_t)x8)));
                    x24 = (int64_t)((x24 + 24));
                } while (x21 < x23);
            }
            *(uint8_t*)((char*)(arg0) + 0x58) = 0;
            x24 = (int64_t)((((int32_t)x22) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        }
        return ((int32_t)x24);
        loc_14c4f88:
        x25 = 0;
        goto loc_14c4f8c;
        // 0x14c4ec4..0x14c5048: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x14c5134 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c5134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_5c4644(sret_x8, v0_1);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(v0_3);
        x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (x8 != 0) {
            x20 = (int64_t)((x21 + x8));
            loc_14c5190: // loop header
            x22 = (int64_t)((x21 + 0x1));
            if (((int32_t)(*(uint8_t*)(x21))) == 13) {
                auto call_3_1 = sub_6363d8(sret_x8, 10);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1))) == 10) ? (x21 + 2) : x22));
                loc_14c51bc: // loop header
                if (x21 != x20) goto loc_14c5190;
                goto loc_14c51d8;
            }
            auto call_6_1 = sub_6363d8(sret_x8);
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(x22);
            goto loc_14c51bc;
        }
        loc_14c51d8:
        return x0;
        // 0x14c5134..0x14c5208: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24dc388) ---
    //   [0] 0x14c0ed8  own implementation (rendered above); introduced by Json::Writer; deleting destructor (calls operator delete)
    //   [1] 0x14c6a68  own implementation (rendered above); introduced by Json::Writer; deleting destructor (calls operator delete)
    //   [2] 0x14c3d5c  own implementation (rendered above); introduced by Json::Writer
};
