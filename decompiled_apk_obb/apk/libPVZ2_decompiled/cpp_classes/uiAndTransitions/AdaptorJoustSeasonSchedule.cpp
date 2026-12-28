// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustSeasonSchedule | VTable: 0x23b81e0 (101 virtual slots) | type_info 0x23b8590 | sizeof: 0x128 (296 bytes)
// C++ name: AdaptorJoustSeasonSchedule
// Inheritance (RTTI primary bases): AdaptorJoustSeasonSchedule -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23b8518 (offset_to_top -184, 9 slots): 0x98f554, 0x98f6c0, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23b8570 (offset_to_top -192, 4 slots): 0x98f5cc, 0x98f6c8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustSeasonSchedule : public HotUIAdaptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118

    // vtable[0] @ 0x98f098 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustSeasonSchedule"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25750b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonSchedule", call_1_2, &AdaptorJoustSeasonSchedule_construct_0x98f100);
            AdaptorJoustSeasonSchedule_registerClass_0x98f16c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        }
        return x0;
        // 0x98f098..0x98f100: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x98f24c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x98f24c..0x98f254: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x98f3e4 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonSchedule + 840)), 1, (&vtable_AdaptorJoustSeasonSchedule + 928));
        this->vtable = &vtable_AdaptorJoustSeasonSchedule;
        this->u8_b8 = fv0_1;
        sub_98f458(this);
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x98f3e4..0x98f458: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x98f644 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonSchedule + 840)), 1, (&vtable_AdaptorJoustSeasonSchedule + 928));
        this->vtable = &vtable_AdaptorJoustSeasonSchedule;
        this->u8_b8 = fv0_1;
        sub_98f458(this);
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x98f644..0x98f6c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[33] @ 0x98fa2c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this->ptr_118);
        x20 = (int64_t)(this->ptr_110);
        if (x20 != x19) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_33();
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (this != x20);
        }
        return x0;
        // 0x98fa2c..0x98fa70: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x98f6d0 (232 bytes, 58 instructions)
    // strings: ["DialogTitle"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0;
        sub_98f7b8(this);
        sub_74fef0(/* sret_x8= */ &local_20);
        std::string sso_8 = "DialogTitle";
        auto call_0_3 = sub_81c924(this, &sso_8, &local_20);
        x0 = (int64_t)(call_0_3);
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x98f6d0..0x98f7b8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7368c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7368c8..0x7369e0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x749e40 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return *(int64_t*)((char*)(x8) + 0x220);
        // 0x749e40..0x749e90: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74fef0 (620 bytes, 155 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74fef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x230));
            if (x20 != 0) goto loc_74ff54;
            goto loc_74ffc0;
        }
        auto call_3_1 = operator_new@plt(584);
        sub_8db6ac(call_3_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x230));
        if (x20 != 0) {
            loc_74ff54:
            auto call_4_1 = sub_7366fc();
            auto call_4_2 = sub_7365dc(call_4_1, x20);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    auto call_6_1 = operator_new@plt(584);
                    sub_8db6ac(call_6_1);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                auto call_7_1 = sub_7366fc();
                auto call_7_2 = sub_7365dc(call_7_1, *(int64_t*)((char*)(x8) + 0x230));
                sub_14cfd1c((call_7_2 + 40), /* sret_x8= */ &local_8);
                sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_750020;
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
                goto loc_75002c;
            }
        }
        loc_74ffc0:
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_12_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) {
            loc_750014: // loop header
            if (*(int64_t*)((char*)(sret_x8) + 0x8) != 0) goto loc_7500bc;
            goto loc_750070;
        }
        loc_750068:
        if (((uint64_t)(x8) >> 1) == 0) {
            loc_750070:
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_23_1 = sub_5b5f6c(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            x0 = (int64_t)(call_23_1);
        }
        loc_7500bc:
        return x0;
        loc_750020:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_75002c:
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_750014;
        goto loc_750068;
        // 0x74fef0..0x75015c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0x751074 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x20 = (int64_t)(arg0);
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x9) + 0x230));
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_106b140();
            return sub_106b048(call_3_1, (((uint64_t)(*(int64_t*)(x21)) < (uint64_t)(arg0)) ? arg0 : *(int64_t*)(x21)), *(int64_t*)((char*)(x21) + 0x8), /* sret_x8= */ sret_x8);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x751074..0x75111c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x98f030 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto AdaptorJoustSeasonSchedule_getRtClass_0x98f030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25750b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonSchedule", call_1_2, &AdaptorJoustSeasonSchedule_construct_0x98f100);
            AdaptorJoustSeasonSchedule_registerClass_0x98f16c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        }
        return x0;
        // 0x98f030..0x98f098: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x98f100 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto AdaptorJoustSeasonSchedule_construct_0x98f100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonSchedule + 840)), 1, (&vtable_AdaptorJoustSeasonSchedule + 928));
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustSeasonSchedule;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        return call_0_1;
        // 0x98f100..0x98f16c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x98f16c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto AdaptorJoustSeasonSchedule_registerClass_0x98f16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorJoustSeasonSchedule") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustSeasonSchedule");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustSeasonSchedule_buildSymbols_0x98f254, 296, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x98f16c..0x98f24c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x98f254 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto AdaptorJoustSeasonSchedule_buildSymbols_0x98f254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25750b0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonSchedule", call_1_2, &AdaptorJoustSeasonSchedule_construct_0x98f100);
            AdaptorJoustSeasonSchedule_registerClass_0x98f16c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25750b0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustSeasonSchedule", call_3_2, &AdaptorJoustSeasonSchedule_construct_0x98f100);
            AdaptorJoustSeasonSchedule_registerClass_0x98f16c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25750b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x98f254..0x98f3e4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x98f458 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98f458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "SeasonEventList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        auto vcall_0_2 = call_0_1->vfunc_16(0, 0);
        x0 = (int64_t)(vcall_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != x22) {
            do {
                auto call_3_1 = sub_81c4d8(*(int64_t*)(x21));
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        }
        *(int64_t*)((char*)(arg0) + 0x118) = x21;
        return x0;
        // 0x98f458..0x98f53c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x98f53c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98f53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x98f53c..0x98f554: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x98f554 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto AdaptorJoustSeasonSchedule_0xb8_vfunc_0_0x98f554(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonSchedule + 840)), 1, (&vtable_AdaptorJoustSeasonSchedule + 928));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustSeasonSchedule;
        sub_98f458((this - 0xb8));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xb8)) + 0x110));
        x19 = (int64_t)((this - 0xb8));
        if (x0 != 0) {
            *(int64_t*)((char*)(x19) + 0x118) = x0;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(x19);
        // 0x98f554..0x98f5cc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x98f5cc (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto AdaptorJoustSeasonSchedule_0xc0_vfunc_0_0x98f5cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustSeasonSchedule;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonSchedule + 840)), 1, (&vtable_AdaptorJoustSeasonSchedule + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        sub_98f458((this - 0xc0));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0xc0)) + 0x110));
        x19 = (int64_t)((this - 0xc0));
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x98f5cc..0x98f644: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x98f6c0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto AdaptorJoustSeasonSchedule_0xb8_vfunc_1_0x98f6c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustSeasonSchedule_vfunc_3_0x98f644((this - 184));
        // 0x98f6c0..0x98f6c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x98f6c8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto AdaptorJoustSeasonSchedule_0xc0_vfunc_1_0x98f6c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustSeasonSchedule_vfunc_3_0x98f644((this - 192));
        // 0x98f6c8..0x98f6d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x98f7b8 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto sub_98f7b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_749e40(this);
        auto call_0_2 = sub_751074(/* sret_x8= */ sp);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(local_0);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(local_8);
        if (x22 != x8) {
            if (x8 != x22) {
                x23 = 3;
                do {
                    x1 = (int64_t)(*(int64_t*)((x22 - 0x8)));
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)((x22 - 0x8))));
                    x22 = (int64_t)((x22 - 0x8));
                    if ((uint64_t)(*(int64_t*)(x1)) >= (uint64_t)(x20)) {
                        auto v4_1 = (((int32_t)((((int32_t)x23) == 1))) | ((int32_t)((((int32_t)((x9 != x20))) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0)))))));
                        auto call_4_2 = sub_98f8c0(this, x1, v4_1);
                        x0 = (int64_t)(call_4_2);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        if (x23 <= 0) goto loc_98f890;
                        x8 = (int64_t)(local_0);
                    }
                } while (x22 != x8);
            }
        }
        if (x8 != 0) {
            loc_98f85c: // loop header
            local_8 = (int64_t)(x8);
            auto call_8_1 = operator_delete@plt(x8);
            x0 = (int64_t)(call_8_1);
        }
        loc_98f868: // loop header
        return x0;
        loc_98f890:
        x8 = (int64_t)(local_0);
        if (x8 != 0) goto loc_98f85c;
        goto loc_98f868;
        // 0x98f7b8..0x98f8c0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x98f8c0 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98f8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        std::string sso_10 = "SeasonEventList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg2)));
        auto call_2_1 = operator_new@plt(328);
        sub_d4bbd0();
        sub_d4be58(call_2_1, *(int64_t*)(arg1), (((int32_t)x21) & 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x23 = (int64_t)(call_2_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x120)) {
            *(int64_t*)(x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 8);
        } else {
            sub_98fa70((arg0 + 272), &local_8);
        }
        sso_10 = "JoustSeasonEvent";
        sub_81c1b4(local_8, x19, &sso_10);
        auto call_7_1 = sub_81c3a0(local_8);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x98f8c0..0x98fa2c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x98fa70 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98fa70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_98fb90;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_98fb1c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_98fb1c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_98fb28: // loop header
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
        loc_98fb90:
        x23 = 0;
        goto loc_98fb28;
        // 0x98fa70..0x98fbb4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd4bbd0 (152 bytes, 38 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4bbd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonEvent + 840)), 1, (&vtable_AdaptorJoustSeasonEvent + 928));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustSeasonEvent;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 320));
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0xffffffffffffffff;
        *(uint16_t*)((char*)(arg0) + 0x130) = 1;
        *(int32_t*)((char*)(arg0) + 0x134) = 1;
        return call_0_3;
        // 0xd4bbd0..0xd4bc68: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xd4be58 (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4be58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x131) = ((int32_t)((((int32_t)(arg2)) & 1)));
        auto call_0_1 = sub_749e40(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != arg1) {
            *(int64_t*)((char*)(arg0) + 0x128) = arg1;
            *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        }
        return x0;
        // 0xd4be58..0xd4be94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x106b048 (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106b048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x24 = 0;
        int64_t local_0 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x28)) {
            int64_t prev_x8_1 = x8;
            x8 = 0x7fffffffffffffff;
            x24 = (int64_t)((prev_x8_1 - 136));
            do {
                if ((uint64_t)(x8) > (uint64_t)(arg1)) {
                    if ((uint64_t)(*(int64_t*)(x24)) < (uint64_t)(arg2)) {
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            *(int64_t*)(x8) = x24;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            auto call_6_1 = sub_106f2dc(sret_x8, sp);
                            x0 = (int64_t)(call_6_1);
                        }
                    }
                }
                bool cond_7 = (x24 != *(int64_t*)((char*)(arg0) + 0x28));
                x8 = (int64_t)(*(int64_t*)(local_0));
                x24 = (int64_t)((x24 - 136));
            } while (cond_7);
        }
        return x0;
        // 0x106b048..0x106b140: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x106f2dc (324 bytes, 81 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106f2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_106f3fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_106f388;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_106f388:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_106f394: // loop header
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
        loc_106f3fc:
        x23 = 0;
        goto loc_106f394;
        // 0x106f2dc..0x106f420: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23b81e0) ---
    //   [0] 0x98f098  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x98f24c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x98f3e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x98f644  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x98fa2c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [99] 0x98f6d0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
