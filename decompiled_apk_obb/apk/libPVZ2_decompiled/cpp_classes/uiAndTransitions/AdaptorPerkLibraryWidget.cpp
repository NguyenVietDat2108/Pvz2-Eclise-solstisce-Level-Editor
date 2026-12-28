// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorPerkLibraryWidget | VTable: 0x23c7b30 (101 virtual slots) | type_info 0x23c7ee0 | sizeof: 0x128 (296 bytes)
// C++ name: AdaptorPerkLibraryWidget
// Inheritance (RTTI primary bases): AdaptorPerkLibraryWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23c7e68 (offset_to_top -184, 9 slots): 0xa5fe5c, 0xa5fe90, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c7ec0 (offset_to_top -192, 4 slots): 0xa5fe64, 0xa5feb8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorPerkLibraryWidget : public HotUIAdaptor {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0xa5f96c (104 bytes, 26 instructions)
    // strings: ["AdaptorPerkLibraryWidget"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c10) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkLibraryWidget", call_1_2, &AdaptorPerkLibraryWidget_construct_0xa5f9d4);
            AdaptorPerkLibraryWidget_registerClass_0xa5fa40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        }
        return x0;
        // 0xa5f96c..0xa5f9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa5fb20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa5fb20..0xa5fb28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa5fd04 (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
    // strings: ["InnerScroll"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        this->vtable = &vtable_AdaptorPerkLibraryWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkLibraryWidget + 840)), 1, (&vtable_AdaptorPerkLibraryWidget + 928));
        this->u8_b8 = fv0_1;
        std::string sso_0 = "InnerScroll";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        call_0_2->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_110);
        x22 = (int64_t)(this->ptr_118);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_110);
        }
        this->ptr_118 = x20;
        if (x20 != 0) {
            this->ptr_118 = x20;
            operator_delete@plt(x20);
        }
        auto call_7_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0xa5fd04..0xa5fe44: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xa5fe6c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPerkLibraryWidget_vfunc_2_0xa5fd04(this);
        return operator_delete@plt(this);
        // 0xa5fe6c..0xa5fe90: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xa5fee0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a5fee4(this);
        // 0xa5fee0..0xa5fee4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62daf4 (164 bytes, 41 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62daf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        return *(int32_t*)((char*)(x8) + 0x8);
        // 0x62daf4..0x62db98: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    return sub_62eda8(sret_x8, (x0 + 40));
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x62ed44..0x62eda8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x62fdd0 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62fdd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)((call_1_1 + 232));
            if (sp != (x0 + 232)) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0xe8)) >> 1) : *(int64_t*)((char*)(x0) + 0xf0));
                sub_5afa28(sp, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf8) : (x8 + 1)), v2_1);
            }
        }
        auto call_3_1 = sub_1429ba8();
        auto call_3_2 = sub_d95710(call_3_1, sp);
        x0 = (int64_t)(call_3_2);
        if (x0 != 0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x18));
            if (((local_0) & 1) != 0) {
                loc_62fe4c: // loop header
                operator_delete@plt(local_10);
            }
            loc_62fe54: // loop header
            return ((int32_t)x19);
        }
        auto call_8_1 = sub_630200();
        x19 = (int64_t)(((((call_8_1) & 1) != 0) ? 8 : 0));
        if (((local_0) & 1) != 0) goto loc_62fe4c;
        goto loc_62fe54;
        // 0x62fdd0..0x62feb8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x63589c (264 bytes, 66 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x20) >> 60) != 0) goto loc_635938;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 4));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 16));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_635938:
        throw_length_error_0x5ac8b8(arg0);
        // 0x63589c..0x6359a4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x7d3904 (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x7d3904..0x7d3a1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x829dc4 (388 bytes, 97 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorPerkInfoWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_829f48((arg0 + 272));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 288));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = 1;
        *(uint8_t*)((char*)(arg0) + 0x138) = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_bool_Sexy_Point);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x829fd4);
        local_30 = (int64_t)(g_data_0x82c6f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x9ac9a0, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x82a27c);
        local_30 = (int64_t)(g_data_0x82c75c);
        auto call_0_6 = sub_96c4d8(*(int64_t*)(0x2513070), 0x9ac9a4, &local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x829dc4..0x829f48: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x829f48 (140 bytes, 35 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg0, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x829f48..0x829fd4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x829fd4 (680 bytes, 170 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
        if (x9 == 0) {
            auto call_1_1 = operator_new@plt(56);
            sub_9ac9b4();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2a8));
            x21 = (int64_t)(call_1_1);
        }
        sub_9ad060(x9, /* sret_x8= */ &local_8);
        if (x21 != x22) {
            x24 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x138));
            if (x21 != 0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 16));
                    x22 = (int64_t)((x22 - 16));
                } while (x21 != x22);
                operator_delete@plt(local_8);
            }
            if (((int32_t)x24) == 0) goto loc_82a0f4;
            std::string sso_8 = "Background";
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b08, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_81ca6c(arg0, &sso_8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if (((local_8) & 1) == 0) goto loc_82a0f4;
            x0 = (int64_t)(local_18);
            goto loc_82a0f0;
        }
        if (x21 != 0) {
            x0 = (int64_t)(x21);
            loc_82a0f0:
            operator_delete@plt(x0);
        }
        loc_82a0f4:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        auto v16_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v16_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
        x0 = (int64_t)(call_16_1);
        x2 = (int64_t)(v16_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x9 = (int64_t)((x21 + 0x28));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        x11 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
        if (x2 == v16_3) {
            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x9 + 1)));
            if ((((int32_t)x10) & 1) == 0) {
                if (x2 == 0) goto loc_82a1d4;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg1 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_82a1dc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_82a1d4;
            }
            if (x2 != 0) {
                auto call_24_1 = memcmp@plt();
                x0 = (int64_t)(call_24_1);
                if (((int32_t)(x0)) != 0) goto loc_82a1dc;
            }
            loc_82a1d4:
            auto call_25_1 = sub_82bfa0(arg0);
            x0 = (int64_t)(call_25_1);
        }
        loc_82a1dc:
        return x0;
        // 0x829fd4..0x82a27c: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x82a27c (668 bytes, 167 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82a27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 272), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_82a2f0;
            }
        }
        x21 = 0;
        loc_82a2f0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v4_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
        x2 = (int64_t)(v4_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x9 = (int64_t)((x21 + 0x28));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        x11 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
        if (x2 == v4_3) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x9 + 1)));
            if ((((int32_t)x10) & 1) == 0) {
                if (x2 == 0) goto loc_82a384;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg1 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_82a38c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_82a384;
            }
            if (x2 != 0) {
                auto call_12_1 = memcmp@plt();
                if (((int32_t)(call_12_1)) != 0) goto loc_82a38c;
            }
            loc_82a384:
            sub_82bdd8(arg0);
        }
        loc_82a38c:
        if (*(int64_t*)(&g_data_0x256b2a8) == 0) {
            auto call_15_1 = operator_new@plt(56);
            sub_9ac9b4();
            x20 = (int64_t)(call_15_1);
        }
        auto call_16_1 = sub_9ad060(/* sret_x8= */ &local_8);
        x0 = (int64_t)(call_16_1);
        if (x20 != x21) {
            if (x20 == 0) goto loc_82a47c;
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 16));
                x21 = (int64_t)((x21 - 16));
            } while (x20 != x21);
            x0 = (int64_t)(local_8);
            goto loc_82a478;
        }
        x21 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x138));
        if (x20 != 0) {
            auto call_21_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_21_1);
        }
        if (((int32_t)x21) != 0) {
            std::string sso_8 = "Background";
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b30, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_81ca6c(arg0, &sso_8, sp);
            auto call_23_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_23_6);
            if (((local_8) & 1) != 0) {
                x0 = (int64_t)(local_18);
                loc_82a478:
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_82a47c:
        return x0;
        // 0x82a27c..0x82a518: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x82a518 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82a518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(arg1));
        return;
        // 0x82a518..0x82a520: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82adf4 (2936 bytes, 734 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_a9 = 0, local_ab = 0, local_b0 = 0, local_c0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_c0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c0, arg1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg1);
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 16;
        *(int64_t*)((char*)(&local_a0) + 0x1) = 0x656d614e6b726550;
        local_a9 = 0;
        auto call_0_4 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_a0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_4);
        x28 = (int64_t)(&local_a0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x338));
        x23 = (int64_t)RtWeakPtr_Resolve(&local_c0);
        x23->vfunc_15(/* sret_x8= */ &local_a0);
        ((auto(*)(...))(x24))(x22, &local_a0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sub_82c188(arg0, *(int32_t*)((char*)(arg0) + 0x118), 0);
        if ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) & (1ULL << 31)) == 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(56);
                sub_9ac9b4(call_10_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2a8));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, arg1);
            auto call_11_3 = sub_62fdd0();
            auto call_11_4 = sub_9ad448(x22, &local_98, ((int32_t)(call_11_3)));
            RtWeakPtr_Reset_0x14d9154(&local_98);
            if ((((int32_t)(((int32_t)(call_11_4)))) & 1) == 0) goto loc_82b384;
            sub_82bdd8(arg0);
            loc_82afac: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) == 0) goto loc_82b030;
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 20;
            *(uint16_t*)((char*)(x28) + 0x9) = 25710;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("Background");
            local_ab = 0;
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b30, /* sret_x8= */ &local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_81ca6c(arg0, &local_a0, &local_90);
            goto loc_82b09c;
        }
        sub_82b96c(arg0);
        goto loc_82afac;
        loc_82b030:
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 20;
        *(uint16_t*)((char*)(x28) + 0x9) = 25710;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("Background");
        local_ab = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b08, /* sret_x8= */ &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_81ca6c(arg0, &local_a0, &local_88);
        loc_82b09c:
        RtWeakPtr_Reset_0x14d9154();
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 16;
        *(int64_t*)((char*)(x28) + 0x1) = 0x6e6f63496b726550;
        local_a9 = 0;
        auto call_19_1 = sub_125bf1c(x20, &local_a0);
        x21 = (int64_t)(call_19_1);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_c0);
        x8 = (int64_t)((x22 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x22 = (int64_t)((x8 + 1));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_28_1 = strlen@plt(x22);
        x23 = (int64_t)(call_28_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_a0 | 1));
                if (x23 != 0) goto loc_82b1c4;
                goto loc_82b1d4;
            }
            auto call_32_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_a8 = (int64_t)(x23);
            local_b0 = (int64_t)(call_32_1);
            local_a0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_32_1);
            loc_82b1c4:
            memcpy@plt(x24, x22, x23);
            loc_82b1d4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_5b5dd8(&local_a0, *(int32_t*)(0x2574508), /* sret_x8= */ &local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14d91c8((arg0 + 288), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x22 = (int64_t)((arg0 + 288));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x22);
            sub_1421460(x21, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            local_a0 = 0;
            local_a8 = 0;
            local_a0 = 22;
            local_b0 = 0;
            *(int32_t*)((char*)(x28) + 0x9) = 0x747865;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("UpgradeText");
            auto call_36_5 = sub_125bf1c(x20, &local_a0);
            x21 = (int64_t)(call_36_5);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(56);
                sub_9ac9b4(call_39_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2a8));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(&local_c0);
            local_70 = 0;
            local_60 = 0;
            x8 = (int64_t)((x24 + 0x28));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_82b738;
                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x38));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_60 | 1));
                    if (x23 != 0) goto loc_82b3b0;
                    goto loc_82b3c0;
                }
                auto call_51_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_51_1);
                loc_82b3b0:
                memcpy@plt(x25, x24, x23);
                loc_82b3c0:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            auto call_54_1 = sub_9af658(x22, &local_60);
            x22 = (int64_t)(((int32_t)(call_54_1)));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((int32_t)x22) > 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x128));
                if (((int32_t)(x8)) == 1) goto loc_82b4e0;
                if (((int32_t)x8) != 0) goto loc_82b6d0;
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_60_1 = operator_new@plt(232);
                    sub_9ea554(call_60_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
                }
                x0->vfunc_3();
                auto call_61_2 = sub_123f328();
                local_30 = 0;
                local_40 = 0;
                sub_5b5b84(&local_30, "[", 19);
                sub_14d5980("%", ((int32_t)(((int32_t)(call_61_2)))), /* sret_x8= */ &local_18);
                sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
                if (((local_a0) & 1) != 0) goto loc_82b600;
                local_a4 = 0;
                local_a0 = 0;
                goto loc_82b60c;
            }
            std::string sso_18 = "[PERK_MAX_LEVEL]";
            sub_14cfd1c(&sso_18, /* sret_x8= */ &local_30);
            sub_14a2e4c(&local_30, /* sret_x8= */ &local_48);
            if (((local_a0) & 1) == 0) {
                local_a4 = 0;
                local_a0 = 0;
            } else {
                *(int32_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5b5f6c(&local_a0, 0);
            local_48 = 0;
            local_50 = 0;
            local_b0 = (int64_t)(local_58);
            *(__int128*)(x28) = *(__int128*)(&local_48);
            local_58 = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x128))) == 1) {
                local_48 = 0;
                local_50 = 0;
                local_58 = 0;
                local_48 = 16;
                auto call_73_1 = sub_125bf1c(x20, &local_48);
                x19 = (int64_t)(call_73_1);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                x19->vfunc_50(1);
                x19->vfunc_44(0);
            }
            loc_82b6d0:
            x21->vfunc_103(&local_a0);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto call_90_1 = RtWeakPtr_Reset_0x14d9154(&local_c0);
            x0 = (int64_t)(call_90_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_a0);
        loc_82b384:
        sub_82bbf0(arg0);
        goto loc_82afac;
        loc_82b4e0:
        sub_14a2f54("[", /* sret_x8= */ &local_48);
        if (((local_a0) & 1) == 0) {
            local_a4 = 0;
            local_a0 = 0;
        } else {
            *(int32_t*)(local_b0) = 0;
            local_a8 = 0;
        }
        sub_5b5f6c(&local_a0, 0);
        local_b0 = (int64_t)(local_58);
        *(__int128*)(x28) = *(__int128*)(&local_48);
        goto loc_82b6d0;
        loc_82b600:
        *(int32_t*)(local_b0) = 0;
        local_a8 = 0;
        loc_82b60c:
        sub_5b5f6c(&local_a0, 0);
        local_48 = 0;
        local_50 = 0;
        local_b0 = (int64_t)(local_58);
        *(__int128*)(x28) = *(__int128*)(&local_48);
        local_58 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14d5980("%", ((int32_t)x22), /* sret_x8= */ &local_30);
        sub_14a4c04(&local_a0, "{", &local_30, /* sret_x8= */ &local_48);
        if (((local_a0) & 1) == 0) {
            local_a4 = 0;
            local_a0 = 0;
        } else {
            *(int32_t*)(local_b0) = 0;
            local_a8 = 0;
        }
        sub_5b5f6c(&local_a0, 0);
        local_48 = 0;
        local_50 = 0;
        local_b0 = (int64_t)(local_58);
        *(__int128*)(x28) = *(__int128*)(&local_48);
        local_58 = 0;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_82b6d0;
        loc_82b738:
        throw_length_error_0x5ac64c(&local_60);
        // 0x82adf4..0x82b96c: 734 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 165 basic blocks (44 unwind)
    }

    // helper @ 0x82b96c (644 bytes, 161 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82b96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x0 != 0) {
            x0->vfunc_50(1);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 16;
            local_11 = 0;
            sub_81cc84(arg0, &local_8, 0);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            std::string sso_8 = "UpgradeText";
            sub_81cc84(arg0, &sso_8, 0);
        }
        sso_8 = "UnobtainedShadow";
        sub_81cc84(arg0, &sso_8, 1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        sub_81cc84(arg0, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571a90, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_81ca6c(arg0, &local_8, sp);
        auto call_11_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_6);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        return x0;
        // 0x82b96c..0x82bbf0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0x82bbf0 (488 bytes, 122 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82bbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        std::string sso_8 = "UnobtainedShadow";
        sub_81cc84(arg0, &sso_8, 1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        sub_81cc84(arg0, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571ab8, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_81ca6c(arg0, &local_8, sp);
        auto call_8_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_6);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        return x0;
        // 0x82bbf0..0x82bdd8: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x82bdd8 (456 bytes, 114 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82bdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            x0->vfunc_50(0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x0 != 0) {
            x0->vfunc_50(0);
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            sub_81cc84(arg0, sp, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            std::string sso_0 = "UpgradeText";
            sub_81cc84(arg0, sp, 1);
        }
        sso_0 = "UnobtainedShadow";
        sub_81cc84(arg0, sp, 0);
        sso_0 = "StatusIcon";
        auto call_9_1 = sub_81cc84(arg0, sp, 0);
        x0 = (int64_t)(call_9_1);
        *(uint8_t*)((char*)(arg0) + 0x138) = 1;
        return x0;
        // 0x82bdd8..0x82bfa0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x82bfa0 (488 bytes, 122 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82bfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        std::string sso_8 = "UnobtainedShadow";
        sub_81cc84(arg0, &sso_8, 1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        sub_81cc84(arg0, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571ae0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_81ca6c(arg0, &local_8, sp);
        auto call_8_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_6);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        return x0;
        // 0x82bfa0..0x82c188: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x82c188 (848 bytes, 212 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg0 + 272));
        std::string sso_38 = "PerkDescription";
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_38);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(((int32_t)(arg2)));
        sso_38 = "PerkLevelLabel";
        auto call_2_1 = sub_125bf1c(x20, &sso_38);
        x20 = (int64_t)(call_2_1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x340));
        if ((((int32_t)x22) & 1) != 0) {
            sub_153bc90(&local_38, 5);
            ((auto(*)(...))(x24))(x21, &local_38);
            auto call_5_3 = sub_78dc64(*(int64_t*)(0x2575a98));
            sub_93dc84(x21, call_5_3);
            sub_153bc90(&local_38, 5);
            x20->vfunc_104(&local_38);
        } else {
            ((auto(*)(...))(x24))(x21, 0x25758c8);
            auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575ab8));
            sub_93dc84(x21, call_6_2);
            sub_153bc90(&local_38, 1);
            x20->vfunc_104(&local_38);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
        x22->vfunc_14(((int32_t)x19), /* sret_x8= */ &local_38);
        x21->vfunc_103(&local_38);
        sub_14d5764("LV %d", (((int32_t)x19) + 1), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20->vfunc_103(&local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x82c188..0x82c4d8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (11 unwind)
    }

    // helper @ 0x82c6f0 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c6f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, (((int32_t)x2) & 1));
        // 0x82c6f0..0x82c710: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x82c75c (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x82c75c..0x82c778: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (x8 != 0) {
                *(int64_t*)((char*)(x0) + 0x238) = x1;
                return sub_16514b8(x8);
            }
        }
        return x0;
        // 0x93dc84..0x93dca0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9a0 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a0..0x9ac9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9a4 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a4..0x9ac9a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9b4 (376 bytes, 94 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256b2a8) = arg0;
        *(int64_t*)(arg0) = &vtable_PennyPerkMgr;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_9acb2c(arg0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9acb2c);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cdc, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x9ac9b4..0x9acb2c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9acb2c (812 bytes, 203 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9acb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0x10) != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x21;
        sub_62ed44(/* sret_x8= */ &local_50);
        auto call_2_2 = sub_8bf6fc();
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        x28 = (int64_t)(local_58);
        if (x28 != local_50) {
            x26 = (int64_t)(x28);
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_40 = 0;
                local_30 = 0;
                x28 = (int64_t)((x28 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x28);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd90;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_9acc24;
                        goto loc_9acc34;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_9acc24:
                    memcpy@plt(x23, x22, x21);
                    loc_9acc34:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_123f328(x20);
                x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                if (((int32_t)(call_13_1)) >= ((int32_t)(((uint64_t)(x21) >> 32)))) {
                    local_10 = 0;
                    local_20 = 0;
                    if (((local_30) & 1) == 0) {
                        local_20 = (int64_t)(local_40);
                        *(__int128*)(&local_10) = *(__int128*)(&local_30);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd98;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x21 << 1))));
                            if (x21 != 0) goto loc_9accc4;
                            goto loc_9accd4;
                        }
                        auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_20_1);
                        loc_9accc4:
                        memcpy@plt(x23, x22, x21);
                        loc_9accd4:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_9af194(arg0, &local_10, local_48);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x26 = (int64_t)(x28);
            } while (x26 != local_50);
            goto loc_9acd20;
        }
        if (x28 != 0) {
            loc_9acd20:
            x8 = (int64_t)(local_58);
            if (x8 != x28) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x28 != x8);
                x0 = (int64_t)(local_50);
                goto loc_9acd58;
            }
            x0 = (int64_t)(x28);
            loc_9acd58:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_9acd90:
        throw_length_error_0x5ac64c(&local_30);
        loc_9acd98:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9acb2c..0x9ace58: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 64 basic blocks (4 unwind)
    }

    // helper @ 0x9ad060 (12 bytes, 3 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ad060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_63589c(sret_x8, (arg0 + 32));
        // 0x9ad060..0x9ad06c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ad448 (2404 bytes, 601 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ad448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_1_1 + 984));
            auto call_1_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
            if (((call_1_4) & 1) == 0) goto loc_9ad9d4;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x21 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, &local_18, /* sret_x8= */ sp);
            auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x21_12 = x21;
            x21 = (int64_t)(call_12_2);
            x24 = (int64_t)(*(int64_t*)((char*)(prev_x21_12) + 0x428));
            if (((call_12_4) & 1) == 0) {
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 != 0) {
                    auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_14_1);
                    goto loc_9ad5b8;
                }
            }
            x21 = 0;
            loc_9ad5b8:
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_16_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_2, arg1, /* sret_x8= */ sp);
            auto call_16_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x21_16 = x21;
            x21 = (int64_t)(call_16_2);
            x25 = (int64_t)(*(int64_t*)((char*)(prev_x21_16) + 0x430));
            if (((call_16_4) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_18_1);
                    goto loc_9ad614;
                }
            }
            x21 = 0;
            loc_9ad614:
            RtWeakPtr_Reset_0x14d9154(sp);
            if (x25 != x24) {
                auto v21_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
                auto v21_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : ((x21 + 40) + 1));
                x21 = (int64_t)(v21_1);
                x22 = (int64_t)(v21_2);
                do {
                    auto v22_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x24));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                    if (v22_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_9ad6c0;
                            x8 = (int64_t)((x24 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_9ad6b4;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_9ad6c0;
                        }
                        if (x21 == 0) goto loc_9ad6c0;
                        auto call_30_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_30_1)) == 0) goto loc_9ad6c0;
                    }
                    loc_9ad6b4:
                    x24 = (int64_t)((x24 + 24));
                } while (x24 != x25);
            }
            loc_9ad6c0:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (*(int64_t*)((char*)(x21) + 0x430) != x24) goto loc_9adc44;
            sub_62daf4();
            x22 = (int64_t)(call_37_2);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto v41_2 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x448) - *(int64_t*)((char*)(x22) + 0x440))) >> 3) * 0xaaaaaaaaaaaaaaab);
            if ((uint64_t)(v41_2) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x21))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_46_2 = sub_62daf4();
                auto v46_3 = (*(int64_t*)((char*)(x21) + 0x440) + ((int64_t)(int32_t)(((int32_t)(call_46_2))) * (int64_t)(int32_t)(24)));
                sub_603560(sp, v46_3);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                if (x25 != x24) {
                    auto v51_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x28)) >> 1) : *(int64_t*)((char*)(x21) + 0x30));
                    auto v51_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : ((x21 + 40) + 1));
                    x21 = (int64_t)(v51_1);
                    x22 = (int64_t)(v51_2);
                    do {
                        auto v52_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x24));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                        if (v52_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_9ad918;
                                x8 = (int64_t)((x24 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_9ad90c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_9ad918;
                            }
                            if (x21 == 0) goto loc_9ad918;
                            auto call_60_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_60_1)) == 0) goto loc_9ad918;
                        }
                        loc_9ad90c:
                        x24 = (int64_t)((x24 + 24));
                    } while (x24 != x25);
                }
                loc_9ad918:
                if (x22 != 0) {
                    if (x21 != x22) {
                        x8 = (int64_t)(x21);
                        x25 = (int64_t)(x21);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_9ad958;
                    }
                    x0 = (int64_t)(x22);
                    loc_9ad958:
                    operator_delete@plt(x0);
                }
                if (x21 != x24) goto loc_9adc44;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_76_2 = x21->vfunc_17();
            if (((vcall_76_2) & 1) == 0) goto loc_9adc44;
        }
        loc_9ad9d4:
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_81_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_81_2, arg1, /* sret_x8= */ sp);
        auto call_81_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_81 = x21;
        x21 = (int64_t)(call_81_2);
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x21_81) + 0x88));
        if (((call_81_4) & 1) == 0) {
            auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_82_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_82_1)));
            x0 = (int64_t)(call_82_2);
            if (x0 != 0) {
                auto call_83_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_83_1);
                goto loc_9ada80;
            }
        }
        x21 = 0;
        loc_9ada80:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x90));
        if (x8 == x22) {
        } else {
            loc_9adaa4:
            if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x20)) goto loc_9ada98;
        }
        do {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            if (*(int64_t*)((char*)(x21) + 0x90) != x22) {
                x19 = 1;
            } else {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_99_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_99_2, x19, /* sret_x8= */ sp);
                auto call_99_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x21_99 = x21;
                x21 = (int64_t)(call_99_2);
                x22 = (int64_t)(*(int64_t*)((char*)(prev_x21_99) + 0xa0));
                if (((call_99_4) & 1) == 0) {
                    auto call_100_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_100_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_100_1)));
                    x0 = (int64_t)(call_100_2);
                    if (x0 != 0) {
                        auto call_101_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_101_1);
                        goto loc_9adbc8;
                    }
                }
                x21 = 0;
                loc_9adbc8:
                RtWeakPtr_Reset_0x14d9154(sp);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa8));
                if (x8 == x22) {
                } else {
                    loc_9adbec:
                    if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x20)) goto loc_9adbe0;
                }
                loc_9adbf8:
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                loc_9adc44:
                x19 = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            goto loc_9adc50;
            loc_9ada98: // loop header
            x22 = (int64_t)((x22 + 4));
        } while (x8 == x22);
        goto loc_9adaa4;
        loc_9adbe0: // loop header
        x22 = (int64_t)((x22 + 4));
        if (x8 == x22) goto loc_9adbf8;
        goto loc_9adbec;
        // 0x9ad448..0x9addac: 601 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 165 basic blocks (36 unwind)
    }

    // helper @ 0x9af194 (712 bytes, 178 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((char*)((x0 + 0x8)) + 0x8) == *(int64_t*)((x0 + 0x8))) {
            x27 = (int64_t)(*(uint8_t*)(arg1));
            loc_9af1e4: // loop header
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x27) & 1) != 0) goto loc_9af308;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_9af36c;
        }
        x24 = 0;
        x25 = (int64_t)((arg1 + 1));
        do {
            x23 = (int64_t)RtWeakPtr_Resolve((x28 + (x24 << 4)));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x9 = (int64_t)((x23 + 0x28));
            x10 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
            x27 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                if ((((int32_t)x27) & 1) == 0) {
                    if (x2 == 0) goto loc_9af3d4;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x25);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9af2ec;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9af3d4;
                }
                if (x2 == 0) goto loc_9af3d4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_9af3d4;
            }
            loc_9af2ec:
            x24 = (int64_t)((x24 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x28)) >> 4)) > (uint64_t)(x24));
        goto loc_9af1e4;
        loc_9af308:
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_9af358;
                goto loc_9af368;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_9af358:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_9af368:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_9af36c:
            sub_9af45c(x0, sp, ((int32_t)x21), /* sret_x8= */ &local_18);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                sub_14d90ec(x21, &local_18);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 16);
            } else {
                sub_9afb18(arg0, &local_18);
            }
            auto call_30_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) != 0) {
                auto call_31_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_31_1);
            }
            loc_9af3d4:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9af194..0x9af45c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0x9af45c (508 bytes, 127 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_829f48(sret_x8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
            x24 = (int64_t)((call_1_1 + 0x80));
        }
        sub_14cfd1c(arg1, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x24));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_7d3904(x21, 117, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)x20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x9af45c..0x9af658: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0x9af658 (732 bytes, 183 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_62ed44(/* sret_x8= */ &local_30);
        auto call_0_2 = sub_8bf6fc();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x27 = (int64_t)(local_38);
        if (x27 != local_30) {
            local_8 = (int64_t)((arg1 + 1));
            x19 = -1;
            x26 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)(x27);
            do {
                local_20 = 0;
                local_10 = 0;
                x28 = (int64_t)((x28 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x28);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) - 0x18));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9af8ac;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) - 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x26);
                        if (x22 != 0) goto loc_9af730;
                        goto loc_9af740;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_8_1);
                    loc_9af730:
                    memcpy@plt(x24, x23, x22);
                    loc_9af740:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_11_1 = sub_123f328(x21);
                if (((int32_t)(call_11_1)) < ((int32_t)(((uint64_t)(*(int64_t*)((char*)(x27) - 0x8)) >> 32)))) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x27) - 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x27) - 0x20)) >> 1) : *(int64_t*)((char*)(x27) - 0x18));
                    auto v12_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(v12_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x27) - 0x20)) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((char*)(x27) - 0x20));
                    x10 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 != v12_2) goto loc_9af7fc;
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_9af7ec;
                    if (x2 == 0) goto loc_9af7f8;
                    x9 = 0;
                    do {
                        if (((int32_t)(*(uint8_t*)((char*)((x27 + x9)) - 0x1f))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_9af7fc;
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != x9);
                    goto loc_9af7f8;
                }
                x22 = 0;
                if (((local_10) & 1) == 0) {
                } else {
                    loc_9af808:
                    operator_delete@plt(local_20);
                }
                loc_9af810:
                if ((((int32_t)x22) & 1) == 0) goto loc_9af82c;
                bool cond_27 = (x28 != x27);
                x27 = (int64_t)(x28);
            } while (cond_27);
            goto loc_9af834;
        }
        x19 = -1;
        loc_9af82c:
        x28 = (int64_t)(x27);
        if (x28 != 0) {
            loc_9af834:
            x8 = (int64_t)(local_38);
            if (x8 != x28) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x28 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9af86c;
            }
            x0 = (int64_t)(x28);
            loc_9af86c:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_9af7ec:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) goto loc_9af7fc;
        }
        loc_9af7f8:
        x19 = (int64_t)(*(int32_t*)((char*)(x27) - 0x4));
        loc_9af7fc:
        x22 = 1;
        if (((local_10) & 1) == 0) goto loc_9af810;
        goto loc_9af808;
        loc_9af8ac:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9af658..0x9af934: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0x9af934 (456 bytes, 114 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))));
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x28))) >> 1) : *(int64_t*)((char*)((x22 + 0x28)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((x22 + 0x28));
                x9 = (int64_t)(*(uint8_t*)((x22 + 0x28)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + 0x28))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9afa78;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9afa70;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9afa78;
                    }
                    if (x2 == 0) goto loc_9afa78;
                    auto call_14_1 = memcmp@plt();
                    if (((int32_t)(call_14_1)) == 0) goto loc_9afa78;
                }
                loc_9afa70:
                x22 = 1;
                loc_9afa80:
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)x22) & 1) == 0) goto loc_9afa9c;
                x20 = (int64_t)((x20 + 16));
            } while (x20 != x24);
        }
        x19 = -1;
        loc_9afa9c:
        return ((int32_t)x19);
        loc_9afa78:
        x19 = (int64_t)(local_10);
        x22 = 0;
        goto loc_9afa80;
        // 0x9af934..0x9afafc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x9afafc (28 bytes, 7 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9afafc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x9afafc..0x9afb18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9afb18 (528 bytes, 132 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9afb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_9afca4;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_9afbc8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_9afbc8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_9afbd4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9afc3c;
            }
            x24 = (int64_t)(x23);
            loc_9afc3c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9afca4:
        x19 = 0;
        goto loc_9afbd4;
        // 0x9afb18..0x9afd28: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa25cdc (4 bytes, 1 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cdc..0xa25ce0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5f904 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorPerkLibraryWidget_getRtClass_0xa5f904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c10) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkLibraryWidget", call_1_2, &AdaptorPerkLibraryWidget_construct_0xa5f9d4);
            AdaptorPerkLibraryWidget_registerClass_0xa5fa40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        }
        return x0;
        // 0xa5f904..0xa5f96c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5f9d4 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorPerkLibraryWidget_construct_0xa5f9d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkLibraryWidget + 840)), 1, (&vtable_AdaptorPerkLibraryWidget + 928));
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorPerkLibraryWidget;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        return call_0_1;
        // 0xa5f9d4..0xa5fa40: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa5fa40 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorPerkLibraryWidget_registerClass_0xa5fa40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorPerkLibraryWidget") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorPerkLibraryWidget");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorPerkLibraryWidget_buildSymbols_0xa5fb28, 296, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa5fa40..0xa5fb20: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa5fb28 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorPerkLibraryWidget_buildSymbols_0xa5fb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c10) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkLibraryWidget", call_1_2, &AdaptorPerkLibraryWidget_construct_0xa5f9d4);
            AdaptorPerkLibraryWidget_registerClass_0xa5fa40();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577c10) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorPerkLibraryWidget", call_3_2, &AdaptorPerkLibraryWidget_construct_0xa5f9d4);
            AdaptorPerkLibraryWidget_registerClass_0xa5fa40();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577c10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa5fb28..0xa5fcb8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa5fe44 (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5fe44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa5fe44..0xa5fe5c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5fe5c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorPerkLibraryWidget_0xb8_vfunc_0_0xa5fe5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorPerkLibraryWidget_vfunc_2_0xa5fd04((this - 184));
        // 0xa5fe5c..0xa5fe64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5fe64 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorPerkLibraryWidget_0xc0_vfunc_0_0xa5fe64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorPerkLibraryWidget_vfunc_2_0xa5fd04((this - 192));
        // 0xa5fe64..0xa5fe6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5fe90 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorPerkLibraryWidget_0xb8_vfunc_1_0xa5fe90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPerkLibraryWidget_vfunc_2_0xa5fd04((this - 184));
        return operator_delete@plt((this - 184));
        // 0xa5fe90..0xa5feb8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5feb8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorPerkLibraryWidget_0xc0_vfunc_1_0xa5feb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPerkLibraryWidget_vfunc_2_0xa5fd04((this - 192));
        return operator_delete@plt((this - 192));
        // 0xa5feb8..0xa5fee0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5fee4 (2172 bytes, 543 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5fee4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        sub_62ed44(this, /* sret_x8= */ &local_e0);
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        x19 = (int64_t)(this);
        x24 = (int64_t)(local_e0);
        x25 = (int64_t)(local_e8);
        if (x24 != x25) {
            x26 = (int64_t)((&local_90 | 1));
            do {
                local_98 = 0;
                local_a0 = 0;
                local_90 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_a0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_90) = *(__int128*)(x24);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a60554;
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_90 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x26);
                        if (x20 != 0) goto loc_a60060;
                        goto loc_a60070;
                    }
                    auto call_21_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_21_1);
                    loc_a60060:
                    memcpy@plt(x22, x21, x20);
                    loc_a60070:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                x20 = (int64_t)(local_d0);
                x23 = (int64_t)(local_c8);
                if (x20 != x23) {
                    x21 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                    x22 = (int64_t)(((((local_90) & 1) == 0) ? x26 : local_a0));
                    do {
                        auto v26_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v26_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_a60120;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_a60114;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_a60120;
                            }
                            if (x21 == 0) goto loc_a60120;
                            auto call_34_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_34_1)) == 0) goto loc_a60120;
                        }
                        loc_a60114:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x20);
                }
                loc_a60120:
                if (x20 == x23) goto loc_a5ff3c;
                loc_a60128:
                if (((local_90) & 1) != 0) {
                    loc_a60130:
                    operator_delete@plt(local_a0);
                }
                loc_a60138:
                x24 = (int64_t)((x24 + 32));
            } while (x24 != x25);
        }
        std::string sso_90 = "InnerScroll";
        auto call_40_1 = sub_125bf1c(*(int64_t*)((char*)(x19) + 0xe8), &sso_90);
        x20 = (int64_t)(call_40_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(56);
            sub_9ac9b4(call_43_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2a8));
        }
        local_90 = (int64_t)(&vtable_PennyPerkMgr);
        sub_63589c(((char*)(&local_90) + 8), (x21 + 8));
        sub_63589c(((char*)(&local_90) + 32), (x21 + 32));
        x8 = (int64_t)(local_c8);
        if (local_d0 == x8) {
            loc_a601f0: // loop header
            auto call_45_1 = PennyPerkMgr_vfunc_0_0x9acec4(&local_90);
            x0 = (int64_t)(call_45_1);
            x19 = (int64_t)(local_c8);
            if (x19 == 0) goto loc_a604dc;
            x8 = (int64_t)(local_d0);
            if (x8 == x19) goto loc_a604d0;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x0 = (int64_t)(local_c8);
            goto loc_a604d4;
        }
        local_20 = (int64_t)((x19 + 272));
        x21 = (int64_t)("PerkInfoWidgetLibrary");
        x25 = 42;
        x26 = (int64_t)((&local_30 | 1));
        x27 = 0;
        x28 = 0;
        do {
            local_80 = 0;
            local_70 = 0;
            x9 = (int64_t)((x8 + x27));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x9);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a60564;
                x23 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_70 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_a602ec;
                    goto loc_a602fc;
                }
                auto call_59_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_59_1);
                x25 = 42;
                loc_a602ec:
                memcpy@plt(x24, x23, x22);
                loc_a602fc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x8 = (int64_t)(local_c8);
            }
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)((x8 + x27));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a6056c;
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_a6037c;
                    goto loc_a6038c;
                }
                auto call_68_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_68_1);
                x25 = 42;
                loc_a6037c:
                memcpy@plt(x24, x23, x22);
                loc_a6038c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            auto call_71_1 = sub_9af934(&local_90, &local_50);
            sub_9af45c(&local_90, &local_70, ((int32_t)(call_71_1)), /* sret_x8= */ &local_108);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_75_1 = operator_new@plt(336);
            sub_829dc4(call_75_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x118));
            x22 = (int64_t)(call_75_1);
            if (x8 != *(int64_t*)((char*)(x19) + 0x120)) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(x19) + 0x118) = (*(int64_t*)((char*)(x19) + 0x118) + 8);
            } else {
                sub_a60760(local_20, &local_48);
            }
            local_30 = 0;
            local_40 = 0;
            local_30 = (int64_t)(((int32_t)x25));
            *(int64_t*)((char*)(x26) + 0xd) = *(int64_t*)((char*)(x21) + 0xd);
            *(__int128*)(x26) = *(__int128*)(x21);
            sub_81c1b4(local_48, x20, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_82a518(local_48, 1);
            sub_81c3a0(local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_f8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_f8, &local_108);
            sub_82adf4(x22, &local_f8);
            RtWeakPtr_Reset_0x14d9154(&local_f8);
            RtWeakPtr_Reset_0x14d9154(&local_108);
            x8 = (int64_t)(local_c8);
            x27 = (int64_t)((x27 + 24));
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)((((int64_t)((local_d0 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x28));
        goto loc_a601f0;
        loc_a5ff3c: // loop header
        if (x20 != local_d8) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if (((local_90) & 1) != 0) goto loc_a5ff7c;
            *(int64_t*)((char*)(x20) + 0x10) = local_a0;
            *(__int128*)(x20) = *(__int128*)(&local_90);
            goto loc_a5ffd8;
        }
        sub_5ac6ac(&local_c8, &local_90);
        goto loc_a60128;
        loc_a5ff7c:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_a5ffc4;
                goto loc_a5ffd4;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_10_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_10_1);
            loc_a5ffc4:
            memcpy@plt(x20, x22, x21);
            loc_a5ffd4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_a5ffd8:
            local_d0 = (int64_t)((local_d0 + 24));
            if (((local_90) & 1) == 0) {
                goto loc_a60138;
            }
            goto loc_a60130;
        }
        throw_length_error_0x5ac64c(x20);
        loc_a604d0:
        x0 = (int64_t)(x19);
        loc_a604d4:
        local_d0 = (int64_t)(x19);
        auto call_83_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_83_1);
        loc_a604dc:
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x8 = (int64_t)(local_e8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_e0);
                goto loc_a6051c;
            }
            x0 = (int64_t)(x19);
            loc_a6051c:
            local_e8 = (int64_t)(x19);
            auto call_92_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_92_1);
        }
        return x0;
        loc_a60554:
        throw_length_error_0x5ac64c(&local_90);
        loc_a60564:
        throw_length_error_0x5ac64c(&local_70);
        loc_a6056c:
        throw_length_error_0x5ac64c(&local_50);
        // 0xa5fee4..0xa60760: 543 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 155 basic blocks (15 unwind)
    }

    // helper @ 0xa60760 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a60760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a60880;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a6080c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a6080c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a60818: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_a60880:
        x23 = 0;
        goto loc_a60818;
        // 0xa60760..0xa608a4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16514b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x1;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_2_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16514b8..0x16514fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23c7b30) ---
    //   [0] 0xa5f96c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa5fb20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa5fd04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa5fe6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0xa5fee0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
