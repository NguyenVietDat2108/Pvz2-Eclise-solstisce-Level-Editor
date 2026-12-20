// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE | VTable: 0x24a1ee8 (9 virtual slots) | type_info 0x24a1f30
// C++ name: std::__ndk1::__function::__func<OnlineIdentityService::ForceRequestAuthValidation()::$_1, std::__ndk1::allocator<OnlineIdentityService::ForceRequestAuthValidation()::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_OnlineIdentityService_ForceRequestAuthValidation_1_std_ndk1_allocator_OnlineIdentityService_ForceRequestAuthValidation_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1192f78 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1192f78..0x1192f7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1192f7c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_OnlineIdentityService_ForceRequestAuthValidation_1_std_allocator_OnlineIdentityService_ForceRequestAuthValidation_1_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x1192f7c..0x1192fb8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1192fb8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_OnlineIdentityService_ForceRequestAuthValidation_1_std_allocator_OnlineIdentityService_ForceRequestAuthValidation_1_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1192fb8..0x1192fd4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1192fd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1192fd4..0x1192fd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1192fd8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1192fd8..0x1192fdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1192fdc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1191ff4(this->ptr_8);
        // 0x1192fdc..0x1192fe4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1192fe4 (28 bytes, 7 instructions)
    // strings: ["ZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x1192fe4..0x1193000: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1193000 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1193000..0x119300c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16341a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        if (call_0_1 != 0) {
            if (arg1 == 0) goto loc_1634320;
            loc_16341d4: // loop header
            auto call_2_1 = sub_153fce4(arg0);
            auto call_2_2 = sub_153c814(arg0);
            x8 = (int64_t)(((call_2_1 + ((int32_t)(call_2_2))) - arg2));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)(((int32_t)(call_2_2)));
            if ((uint64_t)(x22) < (uint64_t)(x8)) {
                x9 = (int64_t)((arg1 + arg2));
                do {
                    x10 = (int64_t)(*(uint8_t*)(x22));
                    if (arg2 >= 1) {
                        if (((int32_t)x10) != 0) {
                            x11 = 0;
                            loc_1634214: // loop header
                            if (((int32_t)((((int32_t)x10) & 255))) != ((int32_t)(*(uint8_t*)((char*)(arg1) + x11)))) goto loc_1634264;
                            bool cond_8 = ((uint64_t)(((arg1 + x11) + 1)) >= (uint64_t)(x9));
                            x10 = (int64_t)(*(uint8_t*)((char*)((x22 + x11)) + 0x1));
                            x11 = (int64_t)((x11 + 1));
                            if (!cond_8) {
                                if (((int32_t)x10) != 0) goto loc_1634214;
                            }
                            if ((arg1 + x11) != x9) goto loc_1634264;
                            loc_1634250: // loop header
                            if (((int32_t)x10) != 0) goto loc_1634264;
                            goto loc_1634324;
                        }
                    }
                    if (arg1 == x9) goto loc_1634250;
                    loc_1634264:
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)(x8));
            }
            auto call_15_1 = sub_153fce4(arg0);
            sub_153d7ac(arg0, arg1, arg2);
            sub_153cdc0(arg0, 0);
            auto call_15_4 = sub_153fce4(arg0);
            x0 = (int64_t)(call_15_4);
            x22 = (int64_t)(call_15_1);
            if (x0 != x22) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x8 != x9) {
                    do {
                        *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x22)));
                        x10 = (int64_t)(*(int32_t*)(x8));
                        if (((int32_t)(x10)) != 7) {
                            if (((int32_t)x10) != 1) goto loc_16342fc;
                        }
                        *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x22)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        loc_16342fc:
                        x8 = (int64_t)((x8 + 32));
                    } while (x8 != x9);
                }
            }
            x22 = (int64_t)((x0 + x23));
            goto loc_1634324;
        }
        sub_153cdc0(arg0, 0);
        if (arg1 != 0) goto loc_16341d4;
        loc_1634320:
        x22 = 0;
        loc_1634324:
        return x22;
        // 0x16341a8..0x163433c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1679b24 (88 bytes, 22 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        if (x8 == 0) {
            operator_new@plt(112);
            sub_1679c2c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5008));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x1679b24..0x1679b7c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1679c2c (600 bytes, 150 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1679c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleIdentityDriverImpl), 1, (&vtable_Sexy_NimbleIdentityDriverImpl + 144));
        *(int64_t*)(&g_data_0x25a5008) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x18) = 0;
        *(int64_t*)(call_0_2) = &vtable_Sexy_NimbleEaAuthConnector;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_2;
        *(uint16_t*)((char*)(arg0) + 0x68) = 0;
        auto call_0_3 = sub_1683f70();
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1679e84);
        call_0_3->vfunc_2(&local_38);
        auto call_0_5 = sub_1683ce0();
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1679e88);
        call_0_5->vfunc_6(&local_8);
        auto call_0_7 = sub_1679e8c(arg0);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1679c2c..0x1679e84: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x167f5b4 (88 bytes, 22 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167f5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        if (x8 == 0) {
            operator_new@plt(72);
            sub_167f664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a5040));
        }
        return ((x8 == 0) ? 0 : (x8 - 8));
        // 0x167f5b4..0x167f60c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x167f664 (724 bytes, 181 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167f664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleNetworkDriverImpl), 1, (&vtable_Sexy_NimbleNetworkDriverImpl + 80));
        *(int64_t*)(&g_data_0x25a5040) = (arg0 + 8);
        *(__int128*)(arg0) = fv0_1;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_Sexy_Event1_int;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x167f938);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_40, &local_28);
        x8 = (int64_t)(local_48);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_10) = *(__int128*)(&local_50);
        auto call_3_1 = EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_NETWORK_STATUS_CHANGE, sp);
        x0 = (int64_t)(call_3_1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_7_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_7_2);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                auto call_12_2 = std_shared_weak_count_release_weak@plt(arg0);
                x0 = (int64_t)(call_12_2);
            }
        }
        return x0;
        // 0x167f664..0x167f938: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24a1ee8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [1] 0x1192f78  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1192f7c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [3] 0x1192fb8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [4] 0x1192fd4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [5] 0x1192fd8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [6] 0x1192fdc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [7] 0x1192fe4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
    //   [8] 0x1193000  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21OnlineIdentityService26ForceRequestAuthValidationEvE3$_1NS_9allocatorIS3_EEFvvEEE
};
