// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE | VTable: 0x24a1f68 (9 virtual slots) | type_info 0x24a1fb0
// C++ name: std::__ndk1::__function::__func<OnlineIdentityService::requestAuthValidation()::$_2, std::__ndk1::allocator<OnlineIdentityService::requestAuthValidation()::$_2>, void (Sexy::StructuredData const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE -> NSt6__ndk110__function6__baseIFvRKN4Sexy14StructuredDataEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_OnlineIdentityService_requestAuthValidation_2_std_ndk1_allocator_OnlineIdentityService_requestAuthValidation_2_void_Sexy_StructuredData_const : public std_function_base_F_void_const_Sexy_StructuredData {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x11933ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11933ec..0x11933f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x119300c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x119300c..0x1193010: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1193010 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_OnlineIdentityService_requestAuthValidation_2_std_allocator_OnlineIdentityService_requestAuthValidation_2_void_Sexy_StructuredData_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1193010..0x119304c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x119304c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_OnlineIdentityService_requestAuthValidation_2_std_allocator_OnlineIdentityService_requestAuthValidation_2_void_Sexy_StructuredData_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x119304c..0x1193068: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1193068 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1193068..0x119306c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x119306c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x119306c..0x1193070: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1193070 (852 bytes, 213 instructions)
    // strings: ["$.hasError","$.result","FAIL","$.expectedId"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1632b8c(arg1, "$.hasError", 0);
        auto call_0_2 = sub_16328c4(arg1, "$.result", "FAIL");
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        auto call_0_3 = strlen@plt(call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(call_0_3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_1193134;
                *(uint8_t*)((char*)(x24) + x23) = 0;
                if ((((int32_t)x21) & 1) != 0) goto loc_119314c;
                goto loc_11931ac;
            }
            auto call_5_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_5_1);
            loc_1193134:
            auto call_6_1 = memcpy@plt(x24, x22, x23);
            *(uint8_t*)((char*)(x24) + x23) = 0;
            x0 = (int64_t)(call_6_1);
            if ((((int32_t)x21) & 1) != 0) {
                loc_119314c: // loop header
                *(uint8_t*)((char*)(x19) + 0x28) = 0;
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x2c));
                if (((int32_t)(x8)) > 2) goto loc_119323c;
                *(int32_t*)((char*)(x19) + 0x2c) = ((int32_t)((((int32_t)x8) + 1)));
                *(int64_t*)((char*)(x19) + 0x8) = 0;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                        x9 = (int64_t)(excl_10_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x20);
                    }
                }
                auto call_13_1 = sub_1191ff4(x19);
                x0 = (int64_t)(call_13_1);
                goto loc_11932f8;
            }
            loc_11931ac:
            x8 = (int64_t)(local_20);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) == 4) {
                if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)))) == 0x4c494146) goto loc_119314c;
            }
            if (*(int64_t*)(&g_data_0x256d228) == 0) {
                auto call_17_1 = operator_new@plt(0x180);
                sub_105d5e8(call_17_1);
            }
            auto call_18_1 = sub_105d80c();
            call_18_1->vfunc_4(/* sret_x8= */ &local_8);
            x21 = (int64_t)((x19 + 0x30));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x40)) = 0;
                *(int64_t*)((char*)(x19) + 0x38) = 0;
            }
            auto call_22_1 = sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_18;
            *(__int128*)(x21) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_22_1);
            x8 = (int64_t)(local_20);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) == 8) {
                if (*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)) == 0x484354414d53494d) {
                    auto call_24_1 = sub_16328c4(arg1, "$.expectedId", g_data_0x1c7dc30);
                    auto call_24_2 = strlen@plt(call_24_1);
                    auto call_24_3 = sub_5afa28(x21, call_24_1, call_24_2);
                    x0 = (int64_t)(call_24_3);
                }
            }
            *(uint16_t*)((char*)(x19) + 0x28) = 257;
            loc_11932f8:
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                    x9 = (int64_t)(excl_28_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1193358;
            }
            if (((local_20) & 1) != 0) {
                loc_1193324: // loop header
                auto call_31_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_31_1);
            }
            loc_119332c: // loop header
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_119323c:
        *(uint8_t*)((char*)(x19) + 0x29) = 1;
        goto loc_11932f8;
        loc_1193358:
        x20->vfunc_2();
        auto call_34_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_34_2);
        if (((local_20) & 1) != 0) goto loc_1193324;
        goto loc_119332c;
        // 0x1193070..0x11933c4: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 43 basic blocks (3 unwind)
    }

    // vtable[7] @ 0x11933c4 (28 bytes, 7 instructions)
    // strings: ["ZN21OnlineIdentityService21requestAuthValidationEvE3$_2"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21OnlineIdentityService21requestAuthValidationEvE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0x11933c4..0x11933e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11933e0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x11933e0..0x11933ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1191ff4 (1552 bytes, 388 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1191ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_78 = 0, local_a0 = 0, local_c0 = 0, local_e0 = 0;
        auto call_0_1 = sub_1679b24(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(arg0) + 0x8) == 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_11beda0(x21, 93);
            auto call_3_2 = sub_14d8788();
            auto call_3_3 = sub_14d8934(call_3_2, "A");
            local_48 = (int64_t)(((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_4 = sub_14d8788();
            sub_14d89c4(call_3_4, ((int32_t)(((int32_t)(call_3_3)))));
            auto call_3_6 = sub_14d8788();
            auto call_3_7 = sub_14d896c(call_3_6, ((int32_t)(((int32_t)(call_3_3)))));
            sub_14ee610(call_3_1, &local_48, /* sret_x8= */ &local_18);
            auto call_3_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_3_1, &local_18);
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)(call_3_9);
            x8 = (int64_t)((call_3_9 + 0x8));
            if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11924e0;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_30 | 1));
                    if (x21 != 0) goto loc_119218c;
                    goto loc_119219c;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_119218c:
                memcpy@plt(x23, x22, x21);
                loc_119219c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_12_2 = sub_14d8788();
            sub_14d89ec(call_12_2, local_48);
            sub_60fb50(&local_30, "/validate", 9);
            sub_1631fd8(&local_48);
            sub_16335e8(&local_48, *(int64_t*)(0x25a0428));
            if (*(int64_t*)(&g_data_0x256d228) == 0) {
                auto call_13_1 = operator_new@plt(0x180);
                sub_105d5e8(call_13_1);
            }
            auto call_14_1 = sub_105d80c();
            call_14_1->vfunc_4(/* sret_x8= */ &local_18);
            sub_1633500(&local_48, "pcpId", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x20->vfunc_7(/* sret_x8= */ &local_18);
            sub_1633500(&local_48, "personaId", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x20->vfunc_6(/* sret_x8= */ &local_18);
            sub_1633500(&local_48, "token", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
            x21 = (int64_t)(&local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_16322c8(&local_48);
            auto call_20_2 = sub_167f5b4();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_20_2);
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_20_2)) + 0x20));
            if (((local_30) & 1) == 0) {
                local_10 = (int64_t)(local_40);
                *(__int128*)(&local_0) = *(__int128*)(&local_30);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11924e8;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1192378;
                    goto loc_1192388;
                }
                auto call_26_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_26_1);
                loc_1192378:
                memcpy@plt(x23, x22, x21);
                loc_1192388:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto v29_1 = &vtable_std_function_func_OnlineIdentityService_requestAuthValidation_2_std_allocator_OnlineIdentityService_requestAuthValidation_2_void_Sexy_StructuredData_const;
            local_c0 = (int64_t)((v29_1 + 16));
            local_e0 = (int64_t)(&local_c0);
            ((auto(*)(...))(x26))(x20, sp, &local_48, &local_c0, /* sret_x8= */ &local_18);
            local_18 = 0;
            local_20 = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x10) = local_20;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_e0);
            if (&local_c0 != x0) {
                if (x0 == 0) goto loc_1192464;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1192460;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1192460:
            ((auto(*)(...))(x8))(x0);
            loc_1192464:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(local_a0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_50_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_48);
            x0 = (int64_t)(call_50_1);
            if (((local_30) & 1) != 0) {
                auto call_51_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_51_1);
            }
        }
        return x0;
        loc_11924e0:
        throw_length_error_0x5ac64c(&local_30);
        loc_11924e8:
        throw_length_error_0x5ac64c(sp);
        // 0x1191ff4..0x1192604: 388 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 90 basic blocks (11 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24a1f68) ---
    //   [0] 0x11933ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [1] 0x119300c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1193010  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [3] 0x119304c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [4] 0x1193068  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [5] 0x119306c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [6] 0x1193070  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [7] 0x11933c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
    //   [8] 0x11933e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService21requestAuthValidationEvE3$_2NS_9allocatorIS3_EEFvRKN4Sexy14StructuredDataEEEE
};
