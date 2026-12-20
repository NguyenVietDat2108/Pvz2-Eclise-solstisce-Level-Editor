// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperNetworkerImpl | VTable: 0x24d43e0 (4 virtual slots) | type_info 0x24d4400
// C++ name: DraperNetworkerImpl
// Inheritance (RTTI primary bases): DraperNetworkerImpl -> PopCap::ServicePlatform::DraperNetworker
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperNetworkerImpl : public PopCap_ServicePlatform_DraperNetworker {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int32_t i32_c; // +0xc

    // vtable[0] @ 0x1417048 (384 bytes, 96 instructions) - deleting destructor (calls operator delete)
    // strings: ["url","timeout"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_30 = 0, local_58 = 0;
        sub_1631fd8(sp);
        sub_16335e8(sp, *(int64_t*)(0x25a0428));
        sub_1633500(sp, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_8)) != 0) {
            sub_1633598(sp, "timeout", this->i32_c);
        }
        sub_16322c8(sp);
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)(call_2_2) = &vtable_DraperHTTPListener;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x1 = (int64_t)((call_2_2 + 0x10));
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            if (arg2 == x0) goto loc_1417118;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_1417128;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_1417128:
        auto call_7_1 = sub_1535d3c();
        sub_15371cc(call_7_1, sp, x20, x20);
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_11_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_1417118:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_1417128;
        // 0x1417048..0x14171c8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x14171c8 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // strings: ["url","postData","timeout"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_30 = 0, local_58 = 0;
        sub_1631fd8(sp);
        sub_16335e8(sp, *(int64_t*)(0x25a0428));
        sub_1633500(sp, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        sub_1633710(sp, "postData", (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_8)) != 0) {
            sub_1633598(sp, "timeout", this->i32_c);
        }
        sub_16322c8(sp);
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)(call_2_2) = &vtable_DraperHTTPListener;
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x1 = (int64_t)((call_2_2 + 0x10));
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            if (arg3 == x0) goto loc_14172c0;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            *(int64_t*)((char*)(arg3) + 0x20) = 0;
            goto loc_14172d0;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_14172d0:
        auto call_7_1 = sub_1535d3c();
        sub_15371cc(call_7_1, sp, x20, x20);
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_11_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_14172c0:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14172d0;
        // 0x14171c8..0x1417374: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x1417374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1417374..0x1417378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1417378 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1417378..0x141737c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14d45f4 (36 bytes, 9 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d45f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_36(arg0);
        // 0x14d45f4..0x14d4618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1536124 (576 bytes, 144 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_NetworkServiceManager;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 0x18);
        sub_1631fd8((arg0 + 40));
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x38) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x30) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        *(double*)((char*)((arg0 + 0xe0)) + 0x10) = 2.121995791e-314;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 248), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0xffffffffffffffff;
        auto call_0_6 = sub_1732918();
        x22 = (int64_t)(call_0_6);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(200);
            sub_1732934(call_1_1);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        sub_1738cf0(/* sret_x8= */ sp);
        sub_14d45f4(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1536364();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1536124..0x1536364: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x1536364 (760 bytes, 190 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        sub_1738cf0(/* sret_x8= */ &local_18);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_42(&local_18, &local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28));
        x20 = (int64_t)(vcall_0_2);
        x26 = 0x2599998;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = 1;
        x22 = (int64_t)("partial");
        x27 = (int64_t)((&local_30 | 1));
        do {
            if (((int32_t)(local_48)) == 0) {
                x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x24 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
                if (x8 >= 7) {
                    x0 = (int64_t)(x24);
                    x28 = (int64_t)((x24 + x8));
                    loc_1536434: // loop header
                    if ((x8 - 6) != 0) {
                        auto call_9_1 = memchr@plt(x0, 112);
                        x23 = (int64_t)(call_9_1);
                        if (x23 != 0) {
                            auto call_10_1 = memcmp@plt(x23, x22, 7);
                            if (((int32_t)(call_10_1)) != 0) {
                                x0 = (int64_t)((x23 + 1));
                                x8 = (int64_t)((x28 - (x23 + 1)));
                                if ((x28 - x0) >= 7) goto loc_1536434;
                                goto loc_1536550;
                            }
                            if (x23 != x28) {
                                if ((x23 - x24) != -1) {
                                    sub_1738cf0(/* sret_x8= */ sp);
                                    sub_655b84(sp, &local_30, /* sret_x8= */ &local_18);
                                    auto vcall_15_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x28)))->vfunc_32(&local_18);
                                    auto call_15_4 = time@plt(0);
                                    x23 = (int64_t)(vcall_15_3);
                                    x24 = (int64_t)(call_15_4);
                                    if (((local_18) & 1) != 0) {
                                        operator_delete@plt(local_28);
                                    }
                                    x23 = (int64_t)((x24 - x23));
                                    if (((local_0) & 1) != 0) {
                                        operator_delete@plt(local_10);
                                    }
                                    if ((uint64_t)(x23) >= (uint64_t)(0x127501)) {
                                        sub_1738cf0(/* sret_x8= */ sp);
                                        sub_655b84(sp, &local_30, /* sret_x8= */ &local_18);
                                        if (((local_0) & 1) != 0) {
                                            operator_delete@plt(local_10);
                                        }
                                        if ((((int32_t)x21) & 1) == 0) goto loc_15363f4;
                                        auto vcall_23_1 = x19->vfunc_40(&local_18);
                                        x21 = (int64_t)(((int32_t)(vcall_23_1)));
                                        if (((local_18) & 1) != 0) {
                                            loc_1536548:
                                            operator_delete@plt(local_28);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            loc_1536550:
            auto vcall_25_1 = x19->vfunc_44(x20, &local_30);
        } while (((vcall_25_1) & 1) != 0);
        x19->vfunc_45(x20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return (((int32_t)x21) & 1);
        loc_15363f4: // loop header
        x21 = 0;
        if (((local_18) & 1) == 0) {
            goto loc_1536550;
        }
        goto loc_1536548;
        // 0x1536364..0x153665c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0x1536ed0 (140 bytes, 35 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v0_2 = *(uint8_t*)((char*)(((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + v0_1)) - 0x1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (((int32_t)(v0_2)) == 47) {
            if (((int32_t)x8) != 47) {
                loc_1536f38:
                auto call_5_1 = strlen@plt(x20);
                auto call_5_2 = sub_60fb50(arg0, x20, call_5_1);
                return call_5_2;
            }
            x20 = (int64_t)((arg1 + 1));
            goto loc_1536f38;
        }
        if (((int32_t)x8) != 47) {
            sub_636504(arg0, 1, 47);
        }
        goto loc_1536f38;
        // 0x1536ed0..0x1536f5c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x15371e4 (588 bytes, 147 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15371e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_16328c4(arg1, "$.path", 0);
        auto call_0_2 = sub_1632bf4(arg1, "$.params");
        auto call_0_3 = sub_16328c4(arg1, "$.url", 0);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(call_0_2);
        x25 = (int64_t)(call_0_1);
        x26 = (int64_t)(call_0_3);
        if (x26 != 0) {
            local_30 = 0;
            local_40 = 0;
            auto call_1_1 = strlen@plt(x26);
            x27 = (int64_t)(call_1_1);
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_15373dc;
            x20 = (int64_t)(((int32_t)x23));
            x21 = (int64_t)(arg4);
            x23 = (int64_t)(arg3);
            if ((uint64_t)(x27) >= (uint64_t)(23)) goto loc_15372cc;
            local_30 = (int64_t)(((int32_t)((x27 << 1))));
            x28 = (int64_t)((&local_30 | 1));
            if (x27 != 0) goto loc_15372ec;
            *(uint8_t*)((char*)(x28) + x27) = 0;
            if (x25 != 0) goto loc_1537304;
            goto loc_1537310;
        }
        x19 = -1;
        loc_15373a4:
        return ((int32_t)x19);
        loc_15372cc:
        auto call_7_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
        local_30 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
        x28 = (int64_t)(call_7_1);
        loc_15372ec:
        memcpy@plt(x28, x26, x27);
        *(uint8_t*)((char*)(x28) + x27) = 0;
        if (x25 != 0) {
            loc_1537304:
            sub_1536ed0(&local_30, x25);
        }
        loc_1537310:
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)(x23);
        x23 = (int64_t)(((int32_t)x20));
        x25 = (int64_t)(prev_x21_10);
        if (x24 != 0) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_1632cc0(x24, &local_18);
            sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_13_1 = sub_1537430(x20, arg1, ((int32_t)x23), &local_30, x21, x25);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_15373a4;
        loc_15373dc:
        throw_length_error_0x5ac64c(&local_30);
        // 0x15371e4..0x1537430: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1537430 (3964 bytes, 991 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1537430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_178 = 0, local_18 = 0, local_180 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        local_70 = (int64_t)(arg5);
        local_78 = (int64_t)(arg0);
        local_38 = (int64_t)(((arg4 == 0) ? &vtable_Sexy_DummyNetworkServiceListener : arg4));
        auto call_0_1 = sub_1632684(arg1, "$.postData");
        auto call_0_2 = sub_1632bf4(arg1, "$.formData");
        auto call_0_3 = sub_1632684(arg1, "$.binaryData");
        local_8 = (int64_t)(call_0_3);
        local_10 = (int64_t)(call_0_2);
        auto call_0_4 = sub_16328c4(arg1, "$.method", ((((call_0_1 | call_0_2) | call_0_3) != 0) ? "POST" : "GET"));
        auto call_0_5 = sub_16328c4(arg1, "$.channel", *(int64_t*)(&g_data_0x2599e78));
        local_18 = (int64_t)(call_0_5);
        auto call_0_6 = sub_1632aa4(arg1, "$.priority", *(int64_t*)(&g_data_0x2599e80));
        local_30 = (int64_t)(call_0_6);
        auto call_0_7 = sub_16328c4(arg1, "$.schema", 0);
        auto call_0_8 = sub_1632aa4(arg1, "$.timeout", *(int64_t*)(&g_data_0x2554568));
        local_48 = (int64_t)(call_0_8);
        auto call_0_9 = sub_16328c4(arg1, "$.trace", 0);
        auto call_0_10 = sub_1632b8c(arg1, "$.slackCerts", 0);
        local_44 = (int64_t)(((int32_t)(call_0_10)));
        auto call_0_11 = sub_16328c4(arg1, "$.clientVersion", g_data_0x1c7dc30);
        auto call_0_12 = sub_16328c4(arg1, "$.basicAuth.username", 0);
        local_90 = (int64_t)(call_0_12);
        auto call_0_13 = sub_16328c4(arg1, "$.basicAuth.password", 0);
        local_88 = (int64_t)(call_0_13);
        auto call_0_14 = sub_1632b8c(arg1, "$.resumable", 0);
        auto call_0_15 = sub_16328c4(arg1, "$.targetFilePath", 0);
        auto call_0_16 = sub_1632aa4(arg1, "$.resumePos", *(int64_t*)(&g_data_0x2599e88));
        auto call_0_17 = sub_1632aa4(arg1, "$.responseBufferSize", 0x800);
        local_98 = (int64_t)(call_0_17);
        auto call_0_18 = sub_1632aa4(arg1, "$.diskBufferSize", 0x100000);
        auto call_0_19 = sub_1632b8c(arg1, "$.disableIfRangeHeader", 1);
        x19 = (int64_t)(((int32_t)(call_0_14)));
        x20 = (int64_t)(call_0_16);
        x21 = 1;
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(((int32_t)(arg2)))));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(g_data_0x1c7dc30);
        x26 = (int64_t)(call_0_15);
        x27 = (int64_t)(((int32_t)(call_0_19)));
        x28 = (int64_t)(call_0_18);
        if (x23 != -1) {
            if ((((int32_t)x19) & 1) == 0) goto loc_153770c;
            loc_153768c: // loop header
            auto call_2_1 = operator_new@plt(336);
            local_120 = 0;
            local_128 = 0;
            local_130 = 0;
            auto call_2_2 = strlen@plt(((x26 == 0) ? x25 : x26));
            x19 = (int64_t)(((x26 == 0) ? x25 : x26));
            x25 = (int64_t)(call_2_1);
            x26 = (int64_t)(call_2_2);
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_15381e0;
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_153771c;
            local_120 = (int64_t)(((int32_t)((x26 << 1))));
            x24 = (int64_t)((&local_120 | 1));
            if (x26 != 0) goto loc_153773c;
            goto loc_153774c;
        }
        auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(local_78) + 0xf4))) < -1) ? ((int32_t)x21) : (((int32_t)(*(int32_t*)((char*)(local_78) + 0xf4))) + 1));
        *(int32_t*)((char*)(local_78) + 0xf4) = ((int32_t)(v6_1));
        x23 = (int64_t)(((int32_t)(*(int32_t*)((char*)(local_78) + 0xf4))));
        if ((((int32_t)x19) & 1) != 0) goto loc_153768c;
        loc_153770c:
        x25 = 0;
        x26 = (int64_t)(((int32_t)x23));
        loc_1537788:
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        local_120 = 0;
        local_128 = 0;
        local_170 = (int64_t)(((int32_t)((x25 != 0))));
        local_178 = (int64_t)(x25);
        local_180 = 0;
        if (x25 != 0) {
            sub_173bd34(x25, &local_120);
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        auto call_14_1 = strlen@plt(x25);
        x19 = (int64_t)(call_14_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x38))) + 0x18));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_c0 | 1));
                if (x19 != 0) goto loc_1537838;
                goto loc_1537848;
            }
            auto call_18_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_18_1);
            loc_1537838:
            memcpy@plt(x22, x25, x19);
            loc_1537848:
            *(uint8_t*)((char*)(x22) + x19) = 0;
            auto vcall_20_1 = ((auto(*)(...))(x23))(x20, &local_c0, x27, local_98);
            local_120 = (int64_t)(vcall_20_1);
            x0 = (int64_t)(vcall_20_1);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
                x0 = (int64_t)(local_120);
            }
            x0->vfunc_4(local_48);
            auto vcall_22_2 = local_120->vfunc_5((((int32_t)(local_44)) & 1));
            local_130 = (int64_t)(local_70);
            local_140 = 0;
            x0 = (int64_t)(vcall_22_2);
            if (((int32_t)(*(uint8_t*)(x24))) != 0) {
                std::string sso_c0 = "X-Client-Version";
                local_108 = 0;
                local_110 = 0;
                local_118 = 0;
                auto call_23_1 = strlen@plt(x24);
                x19 = (int64_t)(local_120);
                x20 = (int64_t)(call_23_1);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_120)) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15381c8;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_108 = (int64_t)(((int32_t)((x20 << 1))));
                    x21 = (int64_t)((&local_108 | 1));
                    if (x20 != 0) goto loc_1537954;
                    goto loc_1537964;
                }
                auto call_27_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_110 = (int64_t)(x20);
                local_118 = (int64_t)(call_27_1);
                local_108 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_27_1);
                loc_1537954:
                memcpy@plt(x21, x24, x20);
                loc_1537964:
                *(uint8_t*)((char*)(x21) + x20) = 0;
                auto vcall_29_1 = ((auto(*)(...))(x23))(x19, &sso_c0, &local_108);
                x0 = (int64_t)(vcall_29_1);
                if (((local_108) & 1) != 0) {
                    auto call_30_1 = operator_delete@plt(local_118);
                    x0 = (int64_t)(call_30_1);
                }
            }
            if (((int32_t)(local_170)) != 0) {
                pthread_mutex_lock@plt(g_data_0x2599e48);
                pthread_mutex_unlock@plt(g_data_0x2599e48);
                auto call_34_3 = sub_1738f10(local_178, x25, x27);
                x0 = (int64_t)(call_34_3);
                x19 = (int64_t)(local_178);
            }
            x24 = (int64_t)(((char*)(&local_120) + 48));
            if (x19 != 0) {
                auto call_36_1 = strlen@plt(x19);
                auto call_36_2 = sub_5afa28(x24, x19, call_36_1);
                x0 = (int64_t)(call_36_2);
            } else {
                if (((int32_t)(*(int32_t*)((char*)(x25) + 0xf0))) >= 1) {
                    sub_14d5764("%s:%p", ((local_18 == 0) ? "default" : local_18), local_70, /* sret_x8= */ &local_c0);
                    if (((local_150) & 1) == 0) {
                        local_150 = 0;
                    } else {
                        *(uint8_t*)(local_160) = 0;
                        local_158 = 0;
                    }
                    auto call_41_1 = sub_5c4644(x24, 0);
                    *(int64_t*)((char*)(x24) + 0x10) = local_d0;
                    *(__int128*)(x24) = *(__int128*)(&local_c0);
                    x0 = (int64_t)(call_41_1);
                }
            }
            if (local_90 != 0) {
                if (local_88 != 0) {
                    local_c0 = 0;
                    local_c8 = 0;
                    local_d0 = 0;
                    auto call_44_1 = strlen@plt(local_90);
                    x19 = (int64_t)(local_120);
                    x20 = (int64_t)(call_44_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_120)) + 0x30));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15381e8;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                        x21 = (int64_t)((&local_c0 | 1));
                        if (x20 != 0) goto loc_1537adc;
                        goto loc_1537aec;
                    }
                    auto call_48_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_c0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_48_1);
                    loc_1537adc:
                    memcpy@plt(x21, local_90, x20);
                    loc_1537aec:
                    *(uint8_t*)((char*)(x21) + x20) = 0;
                    local_108 = 0;
                    local_110 = 0;
                    local_118 = 0;
                    auto call_50_1 = strlen@plt(local_88);
                    x20 = (int64_t)(call_50_1);
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_15381f0;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_108 = (int64_t)(((int32_t)((x20 << 1))));
                        x21 = (int64_t)((&local_108 | 1));
                        if (x20 != 0) goto loc_1537b4c;
                        goto loc_1537b5c;
                    }
                    auto call_54_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_110 = (int64_t)(x20);
                    local_118 = (int64_t)(call_54_1);
                    local_108 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_54_1);
                    loc_1537b4c:
                    memcpy@plt(x21, local_88, x20);
                    loc_1537b5c:
                    *(uint8_t*)((char*)(x21) + x20) = 0;
                    auto vcall_56_1 = ((auto(*)(...))(x23))(x19, &local_c0, &local_108);
                    x0 = (int64_t)(vcall_56_1);
                    if (((local_108) & 1) != 0) {
                        auto call_57_1 = operator_delete@plt(local_118);
                        x0 = (int64_t)(call_57_1);
                    }
                    if (((local_c0) & 1) != 0) {
                        auto call_59_1 = operator_delete@plt(local_d0);
                        x0 = (int64_t)(call_59_1);
                    }
                }
            }
            if (local_80 != 0) {
                auto call_61_1 = operator_new@plt(48);
                sub_153c19c(call_61_1);
                local_128 = (int64_t)(call_61_1);
                sub_16a1d28(&local_c0, 0);
                sub_16a228c(&local_c0, local_128, local_80);
                std::string sso_108 = "Content-Type";
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                auto call_61_5 = operator_new@plt(32);
                local_b0 = (int64_t)(call_61_5);
                *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_61_5) + 0xe) = *(__int128*)((char*)("application/json;charset=UTF-8") + 0xe);
                *(__int128*)(call_61_5) = *(__int128*)("application/json;charset=UTF-8");
                *(uint8_t*)((char*)(call_61_5) + 0x1e) = 0;
                local_120->vfunc_2(&sso_108, &local_a0);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                auto call_65_1 = sub_153fce4(local_128);
                auto call_65_2 = sub_153c814(local_128);
                local_120->vfunc_3(call_65_1, ((int32_t)(call_65_2)));
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                if (((local_d8) & 1) != 0) {
                    operator_delete@plt(local_e8);
                }
                loc_1537cc0: // loop header
                if (((local_c0) & 1) == 0) goto loc_1537ce8;
                operator_delete@plt(local_d0);
                if (x28 != 0) goto loc_1537cec;
                goto loc_1537d90;
            }
            x1 = (int64_t)(local_10);
            if (x1 != 0) {
                sub_1538a1c(x0, x1, &local_120);
                loc_1537ce8: // loop header
                if (x28 != 0) {
                    loc_1537cec:
                    local_c0 = 0;
                    local_c8 = 0;
                    local_d0 = 0;
                    auto call_75_1 = strlen@plt(x28);
                    x19 = (int64_t)(call_75_1);
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15381d0;
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x19 << 1))));
                        x20 = (int64_t)((&local_c0 | 1));
                        if (x19 != 0) goto loc_1537d48;
                        goto loc_1537d58;
                    }
                    auto call_79_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_c0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(call_79_1);
                    loc_1537d48:
                    memcpy@plt(x20, x28, x19);
                    loc_1537d58:
                    *(uint8_t*)((char*)(x20) + x19) = 0;
                    auto call_81_1 = sub_153b1a0((x25 + 16), &local_c0);
                    x19 = (int64_t)(call_81_1);
                    if (((local_c0) & 1) != 0) {
                        operator_delete@plt(local_d0);
                    }
                    if ((x25 + 24) != x19) {
                        local_140 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                    }
                }
                loc_1537d90:
                if (((((local_150) & 1) == 0) ? ((uint64_t)(local_150) >> 1) : local_158) == 0) goto loc_1537fb8;
                auto v86_1 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
                x19 = (int64_t)((((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)));
                x20 = (int64_t)(v86_1);
                if (x20 < 2) goto loc_1537e9c;
                x0 = (int64_t)(x19);
                x8 = (int64_t)(x20);
                x21 = (int64_t)((x19 + x20));
                x22 = 12079;
                do {
                    if ((x8 - 1) == 0) goto loc_1537e9c;
                    auto call_89_1 = memchr@plt(x0, 47);
                    x0 = (int64_t)(call_89_1);
                    if (x0 == 0) goto loc_1537e9c;
                    if (((int32_t)(*(uint16_t*)(x0))) == ((int32_t)x22)) goto loc_1537e74;
                    int64_t prev_x0_91 = x0;
                    x0 = (int64_t)((x0 + 1));
                    x8 = (int64_t)((x21 - (prev_x0_91 + 1)));
                } while ((x21 - x0) >= 2);
                goto loc_1537e9c;
            }
            if (local_8 == 0) goto loc_1537ce8;
            auto call_94_1 = operator_new@plt(48);
            sub_153c19c(call_94_1);
            local_128 = (int64_t)(call_94_1);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            auto call_94_3 = strlen@plt(*(int64_t*)((char*)(local_8) + 0x10));
            x19 = (int64_t)(call_94_3);
            x20 = (int64_t)(*(int64_t*)((char*)(local_8) + 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_15381f8;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                x22 = (int64_t)((&local_c0 | 1));
                if (x19 != 0) goto loc_153809c;
                goto loc_15380ac;
            }
            auto call_126_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_126_1);
            x22 = (int64_t)((&local_c0 | 1));
            loc_153809c:
            memcpy@plt(x21, x20, x19);
            loc_15380ac:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            x19 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
            x20 = (int64_t)(((((local_c0) & 1) == 0) ? x22 : local_d0));
            if (x19 != 0) {
                do {
                    sub_153cdc0(local_128, *(uint8_t*)(x20));
                    x19 = (int64_t)((x19 - 1));
                    x20 = (int64_t)((x20 + 1));
                } while (x19 != 0);
            }
            sso_108 = "Content-Type";
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            auto call_130_1 = operator_new@plt(48);
            local_b0 = (int64_t)(call_130_1);
            *(uint8_t*)((char*)(call_130_1) + 0x20) = 100;
            *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_130_1) = *(__int128*)("application/x-www-form-urlencoded");
            *(__int128*)((char*)(call_130_1) + 0x10) = *(__int128*)((char*)("application/x-www-form-urlencoded") + 0x10);
            *(uint8_t*)((char*)(call_130_1) + 0x21) = 0;
            local_120->vfunc_2(&sso_108, &local_a0);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto call_134_1 = sub_153fce4(local_128);
            auto call_134_2 = sub_153c814(local_128);
            local_120->vfunc_3(call_134_1, ((int32_t)(call_134_2)));
            goto loc_1537cc0;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_153771c:
        auto call_8_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_128 = (int64_t)(x26);
        local_130 = (int64_t)(call_8_1);
        local_120 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_8_1);
        loc_153773c:
        memcpy@plt(x24, x19, x26);
        loc_153774c:
        *(uint8_t*)((char*)(x24) + x26) = 0;
        sub_1738a18(x25, arg1, ((int32_t)x28), &local_120, ((int32_t)x20), (((int32_t)((((int32_t)x27) ^ 1))) & 1));
        x26 = (int64_t)(((int32_t)x23));
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        goto loc_1537788;
        loc_1537e74:
        if (x0 != x21) {
            x8 = (int64_t)((x0 - x19));
            if (x8 != -1) {
                x8 = (int64_t)((x8 + 2));
                if ((uint64_t)((x20 - x8)) > (uint64_t)(0)) goto loc_1537ea8;
                loc_1537e94: // loop header
                x8 = 0xffffffffffffffff;
                goto loc_1537ecc;
            }
        }
        loc_1537e9c:
        x8 = 0;
        if ((uint64_t)((x20 - 0)) <= (uint64_t)(0)) goto loc_1537e94;
        loc_1537ea8:
        if ((nzcv & 4u) == 0u) {
            auto call_104_1 = memchr@plt((x19 + x8), 47);
            x0 = (int64_t)(call_104_1);
        } else {
            x0 = 0;
        }
        x8 = (int64_t)(((x0 != 0) ? (x0 - x19) : (~0)));
        loc_1537ecc:
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        x20 = (int64_t)((((uint64_t)(x20) < (uint64_t)(x8)) ? x20 : x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_c0 | 1));
                if (x20 != 0) goto loc_1537f24;
                goto loc_1537f34;
            }
            auto call_111_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_111_1);
            loc_1537f24:
            memcpy@plt(x21, x19, x20);
            loc_1537f34:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            local_120->vfunc_15(/* sret_x8= */ &local_108);
            sub_14d5a1c("\n>>>>>\n[%s]\n%s\n%s\n>>>>>\n\n", ((((local_150) & 1) != 0) ? local_160 : (x24 + 1)), ((((local_c0) & 1) == 0) ? (&local_c0 | 1) : x21), ((((local_108) & 1) == 0) ? (&local_108 | 1) : local_118));
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            loc_1537fb8:
            pthread_mutex_lock@plt(g_data_0x2599e48);
            pthread_mutex_unlock@plt(g_data_0x2599e48);
            if (((int32_t)(local_180)) != 0) {
                x26 = -1;
                if (((local_150) & 1) != 0) goto loc_1538034;
                goto loc_153803c;
            }
            auto call_120_1 = sub_15383d4(x25, local_18);
            x0 = (int64_t)((call_120_1 + 0x18));
            x19 = (int64_t)(call_120_1);
            if (*(int64_t*)(x0) == *(int64_t*)((char*)(x0) + 0x8)) {
                sub_1538598(x0, 2);
            }
            sub_1538e80(x19, &local_120);
            sub_1538fa8(x25, x19);
            if (((local_150) & 1) != 0) {
                loc_1538034:
                operator_delete@plt(local_160);
            }
            loc_153803c:
            return ((int32_t)x26);
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_15381c8:
        throw_length_error_0x5ac64c(&local_108);
        loc_15381d0:
        throw_length_error_0x5ac64c(&local_c0);
        loc_15381e0:
        throw_length_error_0x5ac64c(&local_120);
        loc_15381e8:
        throw_length_error_0x5ac64c(&local_c0);
        loc_15381f0:
        throw_length_error_0x5ac64c(&local_108);
        loc_15381f8:
        throw_length_error_0x5ac64c(&local_c0);
        // 0x1537430..0x15383ac: 991 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 201 basic blocks (24 unwind)
    }

    // helper @ 0x153af64 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153af64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153af64(arg0, *(int64_t*)(arg1));
            sub_153af64(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_153b02c((arg1 + 80));
            if (*(int64_t*)((char*)(arg1) + 0x48) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x40))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x38)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x38)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x40));
                *(int64_t*)((char*)(arg1) + 0x48) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                x21 = (int64_t)((arg1 + 56));
                if (x20 != x21) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x40))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x50));
                        }
                        operator_delete@plt(x20);
                        x20 = (int64_t)(x22);
                    } while (x20 != x21);
                }
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153af64..0x153b02c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153b02c (188 bytes, 47 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_153b0cc;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x28));
                x24 = (int64_t)((x21 + x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x24) - 0x20) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x50));
                if (x0 != 0) {
                    *(int64_t*)((char*)((x21 + x22)) - 0x48) = x0;
                    operator_delete@plt(x0);
                }
                Sexy_Buffer_vfunc_0_0x153c1bc(((x21 + x22) - 128));
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0xb8))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0xa8));
                }
                x22 = (int64_t)((x22 - 240));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_153b0d0;
        }
        return x0;
        loc_153b0cc:
        x0 = (int64_t)(x20);
        loc_153b0d0:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x153b02c..0x153b0e8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x153b0e8 (92 bytes, 23 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153b0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_153b0e8(arg0, *(int64_t*)(arg1));
            sub_153b0e8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x153b0e8..0x153b144: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153cdc0 (476 bytes, 119 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) - ((int32_t)((((int32_t)(v0_1)) & 0xfffffff8)))));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) - ((int32_t)((((int32_t)(x9)) & 0xfffffff8)))) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)((((int32_t)x20) & 255))) << (((int32_t)x8) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))))));
            *(uint8_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + ((int32_t)(((int32_t)(((int32_t)x9)) >> 3)))) = ((int32_t)(v1_1));
            x0 = (int64_t)((arg0 + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
            x24 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x20) & 255)))) >> (((int32_t)((8 - ((int32_t)x8)))) & 31)));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) goto loc_153ce60;
            *(uint8_t*)(x10) = ((int32_t)x24);
            goto loc_153ce50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x20);
            loc_153ce50:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            goto loc_153cf64;
        }
        x0 = (int64_t)((arg0 + 8));
        int64_t prev_x9_10 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((arg0 + 8))) + 1));
        x21 = (int64_t)(*(int64_t*)((arg0 + 8)));
        x22 = (int64_t)((prev_x9_10 - *(int64_t*)((arg0 + 8))));
        if (((x9 - *(int64_t*)(x0)) + 1) >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 != 0) goto loc_153cf20;
                x23 = 0;
                goto loc_153cf2c;
            }
            x24 = 0x7fffffffffffffff;
            loc_153cf20:
            auto call_21_1 = operator_new@plt(x24);
            x0 = (int64_t)(call_21_1);
            x23 = (int64_t)(call_21_1);
            loc_153cf2c:
            *(uint8_t*)((x23 + x22)) = ((int32_t)x20);
            x24 = (int64_t)((x23 + x24));
            x25 = (int64_t)(((x23 + x22) + 0x1));
            if (x22 >= 1) {
                auto call_23_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_23_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x24;
            if (x21 != 0) {
                x0 = (int64_t)(x21);
                loc_153cf60:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            loc_153cf64:
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 8));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
            }
            return x0;
        }
        loc_153cf98:
        throw_length_error_0x5ac8b8();
        loc_153ce60:
        x8 = (int64_t)(((x10 - *(int64_t*)(x0)) + 1));
        x20 = (int64_t)(*(int64_t*)(x0));
        x21 = (int64_t)((x10 - *(int64_t*)(x0)));
        if (x8 >= 0) {
            x9 = (int64_t)((x9 - x20));
            if ((uint64_t)(x9) <= (uint64_t)(0x3ffffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 != 0) goto loc_153ced8;
                x22 = 0;
                goto loc_153cee4;
            }
            x23 = 0x7fffffffffffffff;
            loc_153ced8:
            auto call_15_1 = operator_new@plt(x23);
            x0 = (int64_t)(call_15_1);
            x22 = (int64_t)(call_15_1);
            loc_153cee4:
            *(uint8_t*)((x22 + x21)) = ((int32_t)x24);
            x23 = (int64_t)((x22 + x23));
            x25 = (int64_t)(((x22 + x21) + 0x1));
            if (x21 >= 1) {
                auto call_17_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            if (x20 != 0) {
                x0 = (int64_t)(x20);
                goto loc_153cf60;
            }
            goto loc_153cf64;
        }
        goto loc_153cf98;
        // 0x153cdc0..0x153cf9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x153d7ac (140 bytes, 35 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 7) != 0) {
            if (arg2 == 0) {
                loc_153d828:
                return x0;
            }
            x22 = 0;
            do {
                auto call_3_1 = sub_153cdc0(arg0, *(uint8_t*)((char*)(arg1) + x22));
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
            goto loc_153d828;
        }
        auto call_5_1 = sub_153da14((arg0 + 8), *(int64_t*)((char*)(arg0) + 0x10), arg1, (arg1 + arg2));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3))));
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + (((int32_t)(arg2)) << 3)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        }
        goto loc_153d828;
        // 0x153d7ac..0x153d838: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x1632bf4 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 5) {
                            loc_1632c40:
                            return x0;
                        }
                    }
                }
            }
        }
        x0 = 0;
        goto loc_1632c40;
        // 0x1632bf4..0x1632c44: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632cc0 (916 bytes, 229 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)(x0))) != 1) {
            if (((int32_t)x8) != 6) {
                if (((int32_t)x8) != 5) goto loc_1632f2c;
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 1) goto loc_1632fc4;
                x21 = (int64_t)((arg0 + 32));
                x25 = 38;
                x27 = (int64_t)((&local_20 | 1));
                x28 = (int64_t)((&local_8 | 1));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                            if (((int32_t)(*(int32_t*)(x21))) != 5) {
                                auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                                sub_636504(arg1, 1, ((v8_1 == 0) ? 63 : ((int32_t)x25)));
                                local_8 = 0;
                                local_10 = 0;
                                local_18 = 0;
                                auto call_8_3 = strlen@plt(*(int64_t*)((char*)(x21) + 0x8));
                                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                                x23 = (int64_t)(call_8_3);
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1632ff8;
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_8 = (int64_t)(((int32_t)((x23 << 1))));
                                    x24 = (int64_t)(x28);
                                    if (x23 != 0) goto loc_1632ddc;
                                    goto loc_1632dec;
                                }
                                auto call_12_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_12_1);
                                x25 = 38;
                                loc_1632ddc:
                                memcpy@plt(x24, x22, x23);
                                loc_1632dec:
                                *(uint8_t*)((char*)(x24) + x23) = 0;
                                sub_14cefcc(&local_8, /* sret_x8= */ &local_20);
                                sub_60fb50(arg1, ((((local_20) & 1) == 0) ? x27 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                                if (((local_20) & 1) != 0) {
                                    operator_delete@plt(local_30);
                                }
                                if (((local_8) & 1) != 0) {
                                    operator_delete@plt(local_18);
                                }
                                sub_636504(arg1, 1, 61);
                                auto call_18_2 = sub_1632cc0(x21, arg1);
                                x0 = (int64_t)(call_18_2);
                            }
                        }
                    }
                    if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) <= (uint64_t)(1)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
                    } else {
                        x8 = 1;
                    }
                    x21 = (int64_t)((x21 + (x8 << 5)));
                } while (x21 != (arg0 + (*(int32_t*)((char*)(arg0) + 0x14) << 5)));
                goto loc_1632fc4;
            }
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            if (((int32_t)(x21)) == 0) goto loc_1632fc4;
            x20 = (int64_t)((arg0 + 32));
            x22 = 0;
            do {
                if (((int32_t)x22) != 0) {
                    sub_636504(arg1, 1, 44);
                }
                auto call_28_1 = sub_1632cc0(x20, arg1);
                x0 = (int64_t)(call_28_1);
                x22 = (int64_t)((((int32_t)x22) + 1));
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x20))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x14));
                } else {
                    x8 = 1;
                }
                x20 = (int64_t)((x20 + (x8 << 5)));
            } while (((int32_t)x21) != ((int32_t)x22));
            goto loc_1632fc4;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        auto call_33_1 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(call_33_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_1632f5c;
                goto loc_1632f6c;
            }
            auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_38_1);
            loc_1632f5c:
            memcpy@plt(x22, x20, x21);
            loc_1632f6c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_14cefcc(&local_8, /* sret_x8= */ &local_20);
            auto call_40_2 = sub_60fb50(arg1, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            x0 = (int64_t)(call_40_2);
            if (((local_20) & 1) != 0) {
                auto call_41_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_41_1);
            }
            if (((local_8) & 1) != 0) {
                auto call_43_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_43_1);
            }
            loc_1632fc4:
            return x0;
        }
        loc_1632ff8:
        throw_length_error_0x5ac64c(&local_8);
        loc_1632f2c:
        auto call_37_1 = sub_16362e8(arg0, arg1);
        x0 = (int64_t)(call_37_1);
        goto loc_1632fc4;
        // 0x1632cc0..0x1633054: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0x1633710 (112 bytes, 28 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1633150(arg0, arg1, 7);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = strlen@plt(arg2);
            x0 = (int64_t)(call_1_1);
        } else {
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) | 2))) != 2) {
            auto call_4_1 = sub_16341a8(arg0, arg2);
            x0 = (int64_t)(call_4_1);
            x19 = (int64_t)(call_4_1);
        }
        *(int64_t*)((char*)(x20) + 0x10) = x19;
        return x0;
        // 0x1633710..0x1633780: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0x1636780 (560 bytes, 140 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 5)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 5) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((prev_x8_1 - *(int64_t*)(arg0)));
            x25 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 5));
            if (((uint64_t)(x8) >> 59) != 0) goto loc_1636994;
            x9 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x9) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_16368b0;
            x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
            if (x24 == 0) goto loc_163698c;
            if (((uint64_t)(x24) >> 59) == 0) goto loc_16368b4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        if ((uint64_t)(arg1) < (uint64_t)(2)) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(arg1);
        } else {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_16368a4;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_16368a4:
        *(int64_t*)((char*)(arg0) + 0x8) = (x8 + (arg1 << 5));
        loc_1636974:
        return x0;
        loc_16368b0:
        x24 = 0x7ffffffffffffff;
        loc_16368b4:
        auto call_14_1 = operator_new@plt((x24 << 5));
        x23 = (int64_t)(call_14_1);
        loc_16368c0: // loop header
        x8 = (int64_t)((x23 + (x25 << 5)));
        x9 = (int64_t)((x23 + (x25 << 5)));
        x10 = (int64_t)(arg1);
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = (int64_t)((x8 + ((arg1 & 0xfffffffffffffffe) << 5)));
            x10 = (int64_t)((arg1 - (arg1 & 0xfffffffffffffffe)));
            x11 = (int64_t)((arg1 & 0xfffffffffffffffe));
            x12 = (int64_t)((x8 + 32));
            x13 = (int64_t)((arg1 & 0xfffffffffffffffe));
            do {
                *(int32_t*)((char*)(x12) - 0x20) = 0;
                *(int32_t*)(x12) = 0;
                *(int64_t*)((char*)(x12) - 0x18) = 0;
                *(int64_t*)((char*)(x12) + 0x8) = 0;
                *(int64_t*)((char*)(x12) - 0x8) = 0;
                *(int64_t*)((char*)(x12) + 0x18) = 0;
                x12 = (int64_t)((x12 + 64));
                x13 = (int64_t)((x13 - 2));
            } while (x13 != 0);
            if (x11 == arg1) goto loc_163692c;
        }
        do {
            *(int32_t*)(x9) = 0;
            *(int64_t*)((char*)(x9) + 0x8) = 0;
            *(int64_t*)((char*)(x9) + 0x18) = 0;
            x9 = (int64_t)((x9 + 32));
            x10 = (int64_t)((x10 - 1));
        } while (x10 != 0);
        loc_163692c:
        x20 = (int64_t)((x8 + (arg1 << 5)));
        x24 = (int64_t)((x23 + (x24 << 5)));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        goto loc_1636974;
        loc_163698c:
        x23 = 0;
        goto loc_16368c0;
        loc_1636994:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1636780..0x16369b0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1732918 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1536118();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        }
        return x0;
        // 0x1732918..0x1732934: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1732934 (440 bytes, 110 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1732934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_AsyncTaskManager;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 8);
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 8);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 40);
        *(int64_t*)((char*)(arg0) + 0x30) = (arg0 + 40);
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 64), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        pthread_mutex_init@plt((arg0 + 104), 0);
        pthread_cond_init@plt((arg0 + 144), 0);
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 8);
        auto call_0_7 = sub_1618498(g_data_0x1733478, arg0, 2);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1732934..0x1732aec: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x1738cf0 (192 bytes, 48 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1738cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x28)))->vfunc_9(3, /* sret_x8= */ sp);
        auto call_0_2 = sub_60fb50(sp, "resumableDownload/cacheArea/", 28);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1738cf0..0x1738db0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d43e0) ---
    //   [0] 0x1417048  own implementation (rendered above); introduced by DraperNetworkerImpl; deleting destructor (calls operator delete)
    //   [1] 0x14171c8  own implementation (rendered above); introduced by DraperNetworkerImpl; deleting destructor (calls operator delete)
    //   [2] 0x1417374  own implementation (rendered above); introduced by DraperNetworkerImpl
    //   [3] 0x1417378  own implementation (rendered above); introduced by DraperNetworkerImpl; deleting destructor (calls operator delete)
};
