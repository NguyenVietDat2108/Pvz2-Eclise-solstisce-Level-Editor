// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE | VTable: 0x24a1fe8 (9 virtual slots) | type_info 0x24a2030
// C++ name: std::__ndk1::__function::__func<OnlineIdentityService::RequestForceIdAssociation(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_3, std::__ndk1::allocator<OnlineIdentityService::RequestForceIdAssociation(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_3>, void (Sexy::StructuredData const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE -> NSt6__ndk110__function6__baseIFvRKN4Sexy14StructuredDataEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_OnlineIdentityService_RequestForceIdAssociation_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_3_std_ndk1_allocator_OnlineIdentityService_RequestForceIdAssociation_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_3_void_Sexy_StructuredData_const : public std_function_base_F_void_const_Sexy_StructuredData {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x11933f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_std_allocator_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_void_Sexy_StructuredData_const;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x11933f0..0x1193414: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1193414 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_std_allocator_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_void_Sexy_StructuredData_const;
        this->vtable = (v0_1 + 16);
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1193414..0x1193454: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1193454 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(40);
        auto v0_2 = &vtable_std_function_func_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_std_allocator_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_void_Sexy_StructuredData_const;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((call_0_1 + 0x8)) = 0;
        x0 = (int64_t)((call_0_1 + 0x8));
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1193530;
            x22 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x19 + 9));
                if (x21 != 0) goto loc_11934fc;
                goto loc_119350c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x10) = x21;
            *(int64_t*)((char*)(x19) + 0x18) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_11934fc:
            memcpy@plt(x23, x22, x21);
            loc_119350c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x19) + 0x20) = this->ptr_20;
        return x19;
        loc_1193530:
        throw_length_error_0x5ac64c();
        // 0x1193454..0x1193548: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1193548 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = &vtable_std_function_func_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_std_allocator_OnlineIdentityService_RequestForceIdAssociation_std_string_const_3_void_Sexy_StructuredData_const;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((arg1 + 0x8)) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x21 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1193618;
            x23 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg1 + 0x1));
                if (x22 != 0) goto loc_11935e8;
                goto loc_11935f8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x10) = x22;
            *(int64_t*)((char*)(arg1) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg1) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_11935e8:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_11935f8:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)(arg1) + 0x20) = this->ptr_20;
        return x0;
        loc_1193618:
        throw_length_error_0x5ac64c(arg1);
        // 0x1193548..0x1193620: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1193620 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x1193620..0x1193634: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1193634 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1193634..0x1193664: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1193664 (920 bytes, 230 instructions)
    // strings: ["$.hasError","$.result","FAIL"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1632b8c(arg1, "$.hasError", 0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(this->ptr_20);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_16328c4(arg1, "$.result", "FAIL");
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            auto call_1_2 = strlen@plt(call_1_1);
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)(call_1_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1193994;
            x26 = (int64_t)((this + 8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_1193728;
                goto loc_1193738;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_1193728:
            memcpy@plt(x22, x20, x21);
            loc_1193738:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            x8 = (int64_t)(local_20);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) == 4) {
                if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)))) == 0x4c494146) goto loc_11938e0;
            }
            *(uint8_t*)((char*)(x25) + 0x28) = 1;
            x0 = (int64_t)((x25 + 48));
            if (x0 != x26) {
                sub_5afa28(x0, ((((this->u8_8) & 1) != 0) ? this->ptr_18 : (x26 + 1)), ((((this->u8_8) & 1) == 0) ? ((uint64_t)(this->u8_8) >> 1) : this->ptr_10));
            }
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x26);
            } else {
                x21 = (int64_t)(this->ptr_10);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_119399c;
                x19 = (int64_t)(this->ptr_18);
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1193830;
                    goto loc_1193840;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_17_1);
                loc_1193830:
                memcpy@plt(x22, x19, x21);
                loc_1193840:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            auto call_20_1 = sub_6aa9dc(x20, g_data_0x1191890, sp);
            x0 = (int64_t)(call_20_1);
            loc_1193858: // loop header
            if (((local_0) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_22_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_24_1);
            }
        }
        *(int64_t*)((char*)(x25) + 0x18) = 0;
        *(int64_t*)((char*)(x25) + 0x20) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                x9 = (int64_t)(excl_27_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_29_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_29_2);
            }
        }
        return x0;
        loc_11938e0:
        *(uint8_t*)((char*)(x25) + 0x28) = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x26);
        } else {
            x21 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11939a4;
            x19 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1193964;
                goto loc_1193974;
            }
            auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_38_1);
            loc_1193964:
            memcpy@plt(x22, x19, x21);
            loc_1193974:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto call_41_1 = sub_6aa9dc(x20, g_data_0x1191894, sp);
        x0 = (int64_t)(call_41_1);
        goto loc_1193858;
        loc_1193994:
        throw_length_error_0x5ac64c(&local_20);
        loc_119399c:
        throw_length_error_0x5ac64c(sp);
        loc_11939a4:
        throw_length_error_0x5ac64c(sp);
        // 0x1193664..0x11939fc: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 53 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x11939fc (28 bytes, 7 instructions)
    // strings: ["ZN21OnlineIdentityService25RequestForceIdAssociationERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE3$_3"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21OnlineIdentityService25RequestForceIdAssociationERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE3$_3") ? (this + 8) : 0);
        return v0_1;
        // 0x11939fc..0x1193a18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1193a18 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1193a18..0x1193a24: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16328c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 1) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x16328c4..0x1632924: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632b8c (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 4) {
                            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0));
                        }
                    }
                }
            }
        }
        return (((int32_t)x19) & 1);
        // 0x1632b8c..0x1632bf4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24a1fe8) ---
    //   [0] 0x11933f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE; deleting destructor (calls operator delete)
    //   [1] 0x1193414  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1193454  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1193548  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE
    //   [4] 0x1193620  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE
    //   [5] 0x1193634  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE
    //   [6] 0x1193664  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE
    //   [7] 0x11939fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE
    //   [8] 0x1193a18  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService25RequestForceIdAssociationERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_3NS6_ISB_EEFvRKN4Sexy14StructuredDataEEEE
};
