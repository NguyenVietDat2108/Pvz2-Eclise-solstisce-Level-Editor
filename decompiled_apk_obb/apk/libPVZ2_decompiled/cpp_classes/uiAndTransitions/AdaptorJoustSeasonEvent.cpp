// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustSeasonEvent | VTable: 0x242be90 (101 virtual slots) | type_info 0x242c240 | sizeof: 0x148 (328 bytes)
// C++ name: AdaptorJoustSeasonEvent
// Inheritance (RTTI primary bases): AdaptorJoustSeasonEvent -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x242c1c8 (offset_to_top -184, 9 slots): 0xd4bdd4, 0xd4be08, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x242c220 (offset_to_top -192, 4 slots): 0xd4bddc, 0xd4be30, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustSeasonEvent : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    uint8_t u8_131; // +0x131
    int32_t i32_134; // +0x134
    int64_t ptr_138; // +0x138

    // vtable[0] @ 0xd4b83c (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustSeasonEvent"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584678) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonEvent", call_1_2, &AdaptorJoustSeasonEvent_construct_0xd4b8a4);
            AdaptorJoustSeasonEvent_registerClass_0xd4b958();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        }
        return x0;
        // 0xd4b83c..0xd4b8a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd4ba38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd4ba38..0xd4ba40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd4bc68 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonEvent + 840)), 1, (&vtable_AdaptorJoustSeasonEvent + 928));
        this->vtable = &vtable_AdaptorJoustSeasonEvent;
        this->u8_b8 = fv0_1;
        sub_d4bcec(this);
        RtWeakPtr_Reset_0x14d9154((this + 320));
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd4bc68..0xd4bcec: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd4bde4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustSeasonEvent_vfunc_2_0xd4bc68(this);
        return operator_delete@plt(this);
        // 0xd4bde4..0xd4be08: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xd4dfe8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return sub_d4cccc(this);
        // 0xd4dfe8..0xd4e00c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xd4c04c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4c04c..0xd4c050: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xd4c050 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(this->u8_130)) != 0) {
            loc_d4c068: // loop header
            auto call_1_1 = sub_749de8();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_d4c0b0:
                return x0;
            }
            loc_d4c074: // loop header
            sub_d4c128(this, x20);
            return sub_d4c874(this, x20);
        }
        if ((this->ptr_128 & (1ULL << 63)) != 0) goto loc_d4c068;
        auto call_4_1 = sub_106b140();
        auto call_4_2 = sub_106aecc(call_4_1, this->ptr_128);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(call_4_2);
        if (x0 != 0) goto loc_d4c074;
        goto loc_d4c0b0;
        // 0xd4c050..0xd4c0bc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[100] @ 0xd4be94 (440 bytes, 110 instructions)
    // strings: ["FeaturedPlantAnim"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 320));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 320));
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                std::string sso_0 = "FeaturedPlantAnim";
                auto call_6_1 = sub_125bf1c(this->ptr_e8, sp);
                x20 = (int64_t)(call_6_1);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1b8));
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_12_2 = ((auto(*)(...))(x23))(x20, 0, ((int32_t)((*(float*)((char*)(x19) + 0xe4) * *(float*)((char*)(x20) + 0x288)))), (*(float*)((char*)(x19) + 0xe4) * *(float*)((char*)(x20) + 0x288)), *(float*)((char*)(x20) + 0x288));
                x0 = (int64_t)(vcall_12_2);
            }
        }
        return x0;
        // 0xd4be94..0xd4c04c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d4, classCallers=12)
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

    // helper @ 0x749de8 (88 bytes, 22 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_106b140();
        return sub_106aecc(call_2_1, *(int64_t*)((char*)(x8) + 0x220));
        // 0x749de8..0x749e40: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x75015c (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75015c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        return sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        // 0x75015c..0x7501b4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7506a0 (160 bytes, 40 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7506a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x20 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x19);
        auto v4_2 = ((*(int64_t*)((char*)(x20) + 0x228) - call_4_1) & (~((int64_t)((*(int64_t*)((char*)(x20) + 0x228) - call_4_1)) >> 63)));
        return v4_2;
        // 0x7506a0..0x750740: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x750740 (240 bytes, 60 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_750740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        auto call_0_3 = sub_ce6aa4(arg0, &local_20, &local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x750740..0x750830: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x752998 (388 bytes, 97 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_752abc;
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
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_752ab4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_752a68;
                            goto loc_752a78;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_752a68:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_752a78:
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
        loc_752ab4:
        throw_length_error_0x5ac64c(x20);
        loc_752abc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x752998..0x752b1c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x757e0c (504 bytes, 126 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_757e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_757e44: // loop header
            x20 = 0;
            loc_757e48: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = SeedBankProperties_getRtClass_0x1130530();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_757f8c;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_757f8c;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_757f90;
                }
            }
            x21 = 1;
            loc_757f60: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_757e48;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_757e44;
        loc_757f8c:
        x20 = 0;
        loc_757f90:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_757f60;
        }
        x21 = 0;
        goto loc_757f60;
        // 0x757e0c..0x758004: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96b390 (504 bytes, 126 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96b390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_96b3c8: // loop header
            x20 = 0;
            loc_96b3cc: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = ZombossBattleModuleProperties_getRtClass_0x114c984();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_96b510;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_96b510;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_96b514;
                }
            }
            x21 = 1;
            loc_96b4e4: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_96b3cc;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_96b3c8;
        loc_96b510:
        x20 = 0;
        loc_96b514:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_96b4e4;
        }
        x21 = 0;
        goto loc_96b4e4;
        // 0x96b390..0x96b588: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xa43e84 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa43e84..0xa43e9c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa44aa0 (324 bytes, 81 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a44bc0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a44b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a44b4c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a44b58: // loop header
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
        loc_a44bc0:
        x23 = 0;
        goto loc_a44b58;
        // 0xa44aa0..0xa44be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa7c0dc (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7c0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_a7c128:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a7c19c;
                    loc_a7c168: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_a7c1ac;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_a7c1ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a7c1b4;
                    goto loc_a7c1c0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_a7c168;
            loc_a7c19c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_a7c1d0;
            x20 = (int64_t)(x22);
            goto loc_a7c124;
        }
        *(int64_t*)(arg1) = arg0;
        loc_a7c1d8:
        return x20;
        loc_a7c124: // loop header
        x22 = (int64_t)(x8);
        goto loc_a7c128;
        loc_a7c1ac:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_a7c1b4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_a7c124;
        }
        loc_a7c1c0:
        *(int64_t*)(arg1) = x22;
        goto loc_a7c1d8;
        loc_a7c1d0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_a7c1d8;
        // 0xa7c0dc..0xa7c1f4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xc9a72c (224 bytes, 56 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            loc_c9a764: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x23));
            x23 = (int64_t)((x23 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x24 != x23) goto loc_c9a764;
                goto loc_c9a7c4;
            }
            if (x21 != 0) {
                x21->vfunc_6(63, arg1, /* sret_x8= */ sp);
                sub_14d90ec(sret_x8, sp);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                goto loc_c9a7cc;
            }
        }
        loc_c9a7c4:
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_c9a7cc:
        return x0;
        // 0xc9a72c..0xc9a80c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d3, classCallers=59)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce6564 (776 bytes, 194 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v3_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63);
        auto v3_3 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt((((int32_t)(v3_3)) + ((int32_t)(v3_2))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v6_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v6_3 = (v6_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v6_4 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))));
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x21 = (int64_t)((((int32_t)(v6_3)) - (((int32_t)(v6_4)) * 24)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v11_2 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v11_3 = (v11_2 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v11_4 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 63);
        auto v11_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 5);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x20 = (int64_t)((((int32_t)(v11_3)) - (((int32_t)((((int32_t)(v11_5)) + ((int32_t)(v11_4))))) * 60)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xce6564..0xce686c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd4b7d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorJoustSeasonEvent_getRtClass_0xd4b7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584678) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonEvent", call_1_2, &AdaptorJoustSeasonEvent_construct_0xd4b8a4);
            AdaptorJoustSeasonEvent_registerClass_0xd4b958();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        }
        return x0;
        // 0xd4b7d4..0xd4b83c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd4b8a4 (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustSeasonEvent_construct_0xd4b8a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustSeasonEvent + 840)), 1, (&vtable_AdaptorJoustSeasonEvent + 928));
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustSeasonEvent;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 320));
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0xffffffffffffffff;
        *(uint16_t*)((char*)(call_0_1) + 0x130) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x134) = 1;
        return call_0_1;
        // 0xd4b8a4..0xd4b958: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xd4b958 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorJoustSeasonEvent_registerClass_0xd4b958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("AdaptorJoustSeasonEvent") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustSeasonEvent");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustSeasonEvent_buildSymbols_0xd4ba40, 328, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd4b958..0xd4ba38: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd4ba40 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto AdaptorJoustSeasonEvent_buildSymbols_0xd4ba40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584678) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonEvent", call_1_2, &AdaptorJoustSeasonEvent_construct_0xd4b8a4);
            AdaptorJoustSeasonEvent_registerClass_0xd4b958();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584678) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustSeasonEvent", call_3_2, &AdaptorJoustSeasonEvent_construct_0xd4b8a4);
            AdaptorJoustSeasonEvent_registerClass_0xd4b958();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584678));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd4ba40..0xd4bbd0: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd4bcec (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4bcec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "BuffsAndBruisesList";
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
        // 0xd4bcec..0xd4bdd4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xd4bdd4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustSeasonEvent_0xb8_vfunc_0_0xd4bdd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustSeasonEvent_vfunc_2_0xd4bc68((this - 184));
        // 0xd4bdd4..0xd4bddc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4bddc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustSeasonEvent_0xc0_vfunc_0_0xd4bddc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustSeasonEvent_vfunc_2_0xd4bc68((this - 192));
        // 0xd4bddc..0xd4bde4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4be08 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustSeasonEvent_0xb8_vfunc_1_0xd4be08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustSeasonEvent_vfunc_2_0xd4bc68((this - 184));
        return operator_delete@plt((this - 184));
        // 0xd4be08..0xd4be30: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4be30 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto AdaptorJoustSeasonEvent_0xc0_vfunc_1_0xd4be30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustSeasonEvent_vfunc_2_0xd4bc68((this - 192));
        return operator_delete@plt((this - 192));
        // 0xd4be30..0xd4be58: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4c128 (1868 bytes, 467 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d4c128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0;
        auto call_0_1 = sub_106b140(this);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = (int64_t)(&local_98);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x22);
        auto call_2_2 = sub_106af84(x21, call_2_1);
        auto call_2_3 = sub_106b140();
        auto call_2_4 = sub_106afe8(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        sub_14a2f54("[", /* sret_x8= */ &local_b0);
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_98 = 20;
        *(uint16_t*)((char*)(x25) + 0x9) = 25710;
        std::string sso_98 = "Background";
        auto call_2_6 = sub_125bf1c(this->ptr_e8, &sso_98);
        x21 = (int64_t)(call_2_6);
        x22 = (int64_t)(call_2_4);
        x23 = (int64_t)(this->ptr_e8);
        sso_98 = "BackgroundGlow";
        auto call_4_1 = sub_125bf1c(x23, &sso_98);
        x23 = (int64_t)(call_4_1);
        x23->vfunc_44(0);
        if (arg1 != 0) {
            if (x22 != 0) {
                this->ptr_138 = *(int64_t*)(arg1);
                if ((uint64_t)(*(int64_t*)(arg1)) < (uint64_t)(*(int64_t*)(x22))) {
                    sub_14a2f54("[", /* sret_x8= */ &local_98);
                    if (((local_b0) & 1) != 0) goto loc_d4c310;
                    local_b4 = 0;
                    local_b0 = 0;
                    goto loc_d4c31c;
                }
                if ((nzcv & 4u) != 0u) {
                    this->i32_134 = 1;
                    x23->vfunc_44(1);
                } else {
                    this->i32_134 = 2;
                    sub_14a2f54("[", /* sret_x8= */ &local_98);
                    if (((local_b0) & 1) == 0) {
                        local_b4 = 0;
                        local_b0 = 0;
                    } else {
                        *(int32_t*)(local_c0) = 0;
                        local_b8 = 0;
                    }
                    sub_5b5f6c(&local_b0, 0);
                    local_c0 = (int64_t)(local_a8);
                    *(__int128*)(&local_b0) = *(__int128*)(&local_98);
                }
                loc_d4c38c:
                sub_d4cccc(this);
            }
        }
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_98 = 42;
        *(int64_t*)((char*)(x25) + 0xe) = *(int64_t*)((char*)("CurrentTournamentFlag") + 0xd);
        sso_98 = "CurrentTournamentFlag";
        sub_81cc84(this, &sso_98, (((int32_t)(this->i32_134)) == 1));
        sub_14cfa48("[SEASON_CURRENT]", /* sret_x8= */ &local_70);
        sub_14a2e4c(&local_70, /* sret_x8= */ &local_98);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        std::string sso_70 = "CurrentLabel";
        sub_81c924(this, &sso_70, &local_98);
        sso_70 = "TournamentContextLabel";
        sub_81c924(this, &sso_70, &local_b0);
        auto call_28_1 = sub_75015c();
        auto call_28_2 = sub_106b140();
        sub_106b048(call_28_2, *(int64_t*)(call_28_1), *(int64_t*)((char*)(call_28_1) + 0x8), /* sret_x8= */ &local_70);
        x8 = (int64_t)((local_78 - local_70));
        x10 = (int64_t)(local_78);
        x11 = (int64_t)(local_70);
        if (x8 != 0) {
            x9 = 0x7fffffff;
            x12 = 0;
            x13 = (int64_t)(*(int64_t*)(arg1));
            do {
                x9 = (int64_t)(((*(int64_t*)(*(int64_t*)((x10 - 0x8))) == x13) ? ((int32_t)x12) : ((int32_t)x9)));
                x10 = (int64_t)((x10 - 0x8));
                x12 = (int64_t)((((int32_t)x12) + 1));
            } while (x11 != x10);
            goto loc_d4c4fc;
        }
        x9 = 0x7fffffff;
        loc_d4c4fc:
        std::string sso_50 = "TournamentCountLabel";
        sub_14d5764("%i/%i", (((int32_t)x9) + 1), ((uint64_t)(x8) >> 3), /* sret_x8= */ &local_20);
        sub_14cfa34(&local_20, /* sret_x8= */ &local_38);
        sub_81c924(this, &sso_50, &local_38);
        if (((local_38) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d4c718;
            loc_d4c570: // loop header
            loc_d4c580: // loop header
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_37_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_37_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_37_1) + 0x10) = *(int64_t*)((char*)("TournamentCountFlairStar") + 0x10);
            *(__int128*)(call_37_1) = *(__int128*)("TournamentCountFlairStar");
            *(uint8_t*)((char*)(call_37_1) + 0x18) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            sub_81cc84(this, &local_50, (((int32_t)(this->i32_134)) == 1));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_39_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_39_1);
            *(int64_t*)((char*)(call_39_1) + 0x10) = *(int64_t*)((char*)("TournamentCountFlairLock") + 0x10);
            *(__int128*)(call_39_1) = *(__int128*)("TournamentCountFlairLock");
            *(__int128*)(&local_50) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_39_1) + 0x18) = 0;
            sub_81cc84(this, &local_50, (((int32_t)(this->i32_134)) == 2));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            auto call_41_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_41_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_41_1) + 0x9) = *(__int128*)((char*)("TournamentCountFlairCheck") + 0x9);
            *(__int128*)(call_41_1) = *(__int128*)("TournamentCountFlairCheck");
            *(uint8_t*)((char*)(call_41_1) + 0x19) = 0;
            sub_81cc84(this, &local_50, (((int32_t)(this->i32_134)) == 0));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                local_78 = (int64_t)(x0);
                auto call_44_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_44_1);
            }
            if (((local_98) & 1) != 0) {
                auto call_46_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_46_1);
            }
            if (((local_b0) & 1) != 0) {
                auto call_48_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_48_1);
            }
            return x0;
        }
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_d4c570;
        loc_d4c718:
        operator_delete@plt(local_30);
        if (((local_50) & 1) != 0) goto loc_d4c578;
        goto loc_d4c580;
        loc_d4c310:
        *(int32_t*)(local_c0) = 0;
        local_b8 = 0;
        loc_d4c31c:
        sub_5b5f6c(&local_b0, 0);
        local_c0 = (int64_t)(local_a8);
        *(__int128*)(&local_b0) = *(__int128*)(&local_98);
        this->i32_134 = 0;
        sub_153bc20(&local_88, 128, 128, 128, 255);
        *(__int128*)((x21 + 632)) = *(__int128*)(&local_88);
        goto loc_d4c38c;
        // 0xd4c128..0xd4c874: 467 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 99 basic blocks (15 unwind)
    }

    // helper @ 0xd4c874 (1112 bytes, 278 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d4c874(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "EventMainContainer";
        sub_81cc84(this, &sso_50, (((int32_t)(this->u8_131)) == 0));
        x20 = (int64_t)(arg1);
        sso_50 = "EventUnknownContainer";
        sub_81cc84(this, &sso_50, this->u8_131);
        auto call_4_1 = sub_106cc28((arg1 + 64));
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)((call_4_1 + 0x28));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d4cbe4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_d4c9c0;
                goto loc_d4c9d0;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_d4c9c0:
            memcpy@plt(x22, x21, x20);
            loc_d4c9d0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_13_1 = sub_65fe58();
        local_30 = 0;
        local_40 = 0;
        x20 = (int64_t)(call_13_1);
        if (((local_50) & 1) == 0) {
            local_40 = (int64_t)(local_60);
            *(__int128*)(&local_30) = *(__int128*)(&local_50);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d4cbec;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_d4ca50;
                goto loc_d4ca60;
            }
            auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_19_1);
            loc_d4ca50:
            memcpy@plt(x23, x22, x21);
            loc_d4ca60:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_c9a72c(x20, &local_30, /* sret_x8= */ &local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_d4cedc(this, &local_28, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_48);
        if (((call_26_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_48);
                sub_d4d288(this, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((int32_t)(this->u8_131)) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_48);
                    sub_d4d88c(this, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
        }
        auto call_34_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_34_1);
        if (((local_50) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_d4cbe4:
        throw_length_error_0x5ac64c(&local_50);
        loc_d4cbec:
        throw_length_error_0x5ac64c(&local_30);
        // 0xd4c874..0xd4cccc: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 65 basic blocks (9 unwind)
    }

    // helper @ 0xd4cccc (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d4cccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_134);
        if (((int32_t)(x0->i32_134)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_d4ce54;
                std::string sso_20 = "TournamentTimeLabel";
                sub_14a2f54("[", /* sret_x8= */ &local_8);
                auto call_3_2 = sub_81c924(this, &sso_20, &local_8);
                x0 = (int64_t)(call_3_2);
                goto loc_d4ce34;
            }
            sub_7506a0();
            sso_20 = "TournamentTimeLabel";
            sub_750740(/* sret_x8= */ &local_8);
            auto call_4_3 = sub_81c924(this, &sso_20, &local_8);
            x0 = (int64_t)(call_4_3);
            goto loc_d4ce34;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(this->ptr_138);
        if (x20 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sub_111b408(x20);
        sso_20 = "TournamentTimeLabel";
        sub_ce6564((x22 - call_7_1), /* sret_x8= */ &local_8);
        auto call_7_3 = sub_81c924(this, &sso_20, &local_8);
        x0 = (int64_t)(call_7_3);
        loc_d4ce34:
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        loc_d4ce54:
        return x0;
        // 0xd4cccc..0xd4cedc: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xd4cedc (940 bytes, 235 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4cedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_60);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x22 = (int64_t)(call_2_1);
                goto loc_d4cf58;
            }
        }
        x22 = 0;
        loc_d4cf58:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_d4ddf0(x22);
        x23 = (int64_t)(call_4_3);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_96b390(x21);
        local_60 = 0;
        local_70 = 0;
        if (call_8_2 != 0) {
            sub_5afa28(&local_60, "[TOURNEY_NAME_ZOMBOSS]", 22);
        } else {
            if (x22 != 0) {
                sub_5afa28(&local_60, "[TOURNEY_NAME_BOOST]", 20);
            } else {
                sub_5afa28(&local_60, "[TOURNEY_NAME_BASIC]", 20);
            }
        }
        sub_14cf60c(&local_60, /* sret_x8= */ &local_28);
        sub_14a2e4c(&local_28, /* sret_x8= */ &local_40);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_14a4c04(&local_40, "{", arg2, /* sret_x8= */ &local_28);
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(&local_40, 0);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 38;
        local_50 = (int64_t)(local_38);
        *(__int128*)(&local_40) = *(__int128*)(&local_28);
        *(__int128*)(&local_0) = *(__int128*)("TournamentNameLabel");
        std::string sso_28 = "TournamentNameLabel";
        auto call_18_2 = sub_81c924(arg0, &sso_28, &local_40);
        x0 = (int64_t)(call_18_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) != 0) {
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 38;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            sub_153bc90(&local_18, 4);
            sub_81c994(arg0, &local_28, &local_18);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            sso_28 = "TournamentCountLabel";
            sub_153bc90(&local_18, 4);
            auto call_23_2 = sub_81c994(arg0, &sso_28, &local_18);
            x0 = (int64_t)(call_23_2);
        }
        if (((local_40) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_26_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        // 0xd4cedc..0xd4d288: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0xd4d288 (1540 bytes, 385 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4d288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, g_data_0x1c48058, 0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_757e0c(x21);
        auto call_4_3 = sub_752998(&local_58, (call_4_2 + 136));
        x0 = (int64_t)(call_4_3);
        if (x21 != x8) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x22 = (int64_t)(call_6_1);
            }
            auto call_7_1 = sub_5badac((x22 + 8), x21);
            x21 = (int64_t)(call_7_1);
            if ((x22 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            sub_14d91c8((arg0 + 320), &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_10_3 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 320));
            x0 = (int64_t)(call_10_3);
            x21 = (int64_t)((arg0 + 320));
            if (((x0) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_15_1);
                if (x22 != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_c6f2f8(x22, /* sret_x8= */ &local_40);
                    if (((local_70) & 1) == 0) {
                        local_70 = 0;
                    } else {
                        *(int32_t*)(local_80) = 0;
                        local_78 = 0;
                    }
                    sub_5b5f6c(&local_70, 0);
                    local_80 = (int64_t)(local_50);
                    *(__int128*)(&local_70) = *(__int128*)(&local_40);
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
                    local_20 = 0;
                    local_30 = 0;
                    if (((local_70) & 1) == 0) {
                        local_30 = (int64_t)(local_80);
                        *(__int128*)(&local_20) = *(__int128*)(&local_70);
                    } else {
                        sub_5b5b84(&local_20, local_80, local_78);
                    }
                    sub_d4cedc(arg0, &local_38, &local_20);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                    x0 = (int64_t)(call_28_1);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x131))) == 0) {
                        std::string sso_40 = "FeaturedPlantAnim";
                        auto call_29_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
                        x19 = (int64_t)(call_29_1);
                        x20 = (int64_t)RtWeakPtr_Resolve(x21);
                        local_10 = 0;
                        local_0 = 0;
                        x8 = (int64_t)((x21 + 0x8));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_0) = *(__int128*)(x8);
                        } else {
                            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d4d72c;
                            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                            if ((uint64_t)(x20) < (uint64_t)(23)) {
                                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                                x22 = (int64_t)((sp | 1));
                                if (x20 != 0) goto loc_d4d678;
                                goto loc_d4d688;
                            }
                            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                            x22 = (int64_t)(call_41_1);
                            loc_d4d678:
                            memcpy@plt(x22, x21, x20);
                            loc_d4d688:
                            *(uint8_t*)((char*)(x22) + x20) = 0;
                        }
                        auto call_44_1 = sub_125eb40(x19, sp);
                        x0 = (int64_t)(call_44_1);
                        if (((local_0) & 1) != 0) {
                            auto call_45_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_45_1);
                        }
                    }
                }
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x21) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_58);
                goto loc_d4d6e8;
            }
            x0 = (int64_t)(x21);
            loc_d4d6e8:
            auto call_55_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_55_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_57_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_57_1);
        }
        return x0;
        loc_d4d72c:
        throw_length_error_0x5ac64c(sp);
        // 0xd4d288..0xd4d88c: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 106 basic blocks (17 unwind)
    }

    // helper @ 0xd4d88c (1380 bytes, 345 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4d88c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_5 = 0, local_50 = 0, local_7 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_d4d90c;
            }
        }
        x20 = 0;
        loc_d4d90c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_d4e00c(x20);
        x22 = (int64_t)(call_4_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_d4e204(x20);
        x23 = (int64_t)(call_8_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_d4e3fc(x21);
        x0 = (int64_t)(call_12_2);
        if (x22 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(x22) + 0x9c));
            if (x0 == 0) goto loc_d4d9fc;
            loc_d4d9e8: // loop header
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x0) + 0x7c))));
            goto loc_d4da00;
        }
        x21 = 0;
        if (x0 != 0) goto loc_d4d9e8;
        loc_d4d9fc:
        x8 = 0;
        loc_d4da00:
        std::string sso_0 = "EventStat1Label";
        sub_ce5ec0(((int32_t)(x8)), /* sret_x8= */ &local_40);
        sub_81c924(arg0, sp, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_0 = "EventStat2Label";
        sub_14d5764("%d", ((int32_t)x21), /* sret_x8= */ &local_28);
        sub_14cfa34(&local_28, /* sret_x8= */ &local_40);
        sub_81c924(arg0, sp, &local_40);
        if (((local_40) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_d4dc94;
            loc_d4dacc: // loop header
            loc_d4dadc: // loop header
            auto call_25_1 = sub_d4bcec(arg0);
            x0 = (int64_t)(call_25_1);
            if (x20 != 0) {
                local_8 = 0;
                local_10 = 0;
                local_0 = 12;
                local_5 = 27745;
                local_1 = 0x626f6c67;
                local_7 = 0;
                auto call_26_1 = sub_a7c518((x20 + 128), sp);
                x0 = (int64_t)(call_26_1);
                x21 = (int64_t)(call_26_1);
                x22 = (int64_t)((x20 + 136));
                if (((local_0) & 1) != 0) {
                    auto call_27_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_27_1);
                }
                if (x22 != x21) {
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 12;
                    local_5 = 27745;
                    local_1 = 0x626f6c67;
                    local_7 = 0;
                    auto call_29_1 = sub_a7c0dc((x20 + 128), &local_40, sp);
                    x0 = (int64_t)(call_29_1);
                    x21 = (int64_t)(*(int64_t*)(call_29_1));
                    x22 = (int64_t)((x20 + 128));
                    x23 = (int64_t)(call_29_1);
                    if (*(int64_t*)(x0) == 0) goto loc_d4dca8;
                    if (((local_0) & 1) != 0) {
                        loc_d4db84: // loop header
                        auto call_31_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_31_1);
                    }
                    loc_d4db8c: // loop header
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                    if (x25 != x26) {
                        x27 = (int64_t)((sp | 1));
                        do {
                            local_8 = 0;
                            local_10 = 0;
                            local_0 = 0;
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                                local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                                *(__int128*)(&local_0) = *(__int128*)(x25);
                            } else {
                                x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d4dd1c;
                                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                                if ((uint64_t)(x20) < (uint64_t)(23)) {
                                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                                    x22 = (int64_t)(x27);
                                    if (x20 != 0) goto loc_d4dc10;
                                    goto loc_d4dc20;
                                }
                                auto call_40_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                                x22 = (int64_t)(call_40_1);
                                loc_d4dc10:
                                memcpy@plt(x22, x21, x20);
                                loc_d4dc20:
                                *(uint8_t*)((char*)(x22) + x20) = 0;
                            }
                            auto call_43_1 = sub_d4e5f4(arg0, sp);
                            x0 = (int64_t)(call_43_1);
                            if (((local_0) & 1) != 0) {
                                auto call_44_1 = operator_delete@plt(local_10);
                                x0 = (int64_t)(call_44_1);
                            }
                            x25 = (int64_t)((x25 + 32));
                        } while (x26 != x25);
                    }
                }
            }
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_28) & 1) == 0) goto loc_d4dacc;
        loc_d4dc94:
        operator_delete@plt(local_38);
        if (((local_0) & 1) != 0) goto loc_d4dad4;
        goto loc_d4dadc;
        loc_d4dca8:
        auto call_51_1 = operator_new@plt(80);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        *(int64_t*)((char*)(call_51_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_51_1) + 0x48) = 0;
        *(int64_t*)(call_51_1) = 0;
        *(int64_t*)((char*)(call_51_1) + 0x8) = 0;
        *(__int128*)((char*)(call_51_1) + 0x20) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_51_1) + 0x30) = local_10;
        *(int64_t*)((char*)(call_51_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_51_1) + 0x10) = local_40;
        *(int64_t*)(x23) = call_51_1;
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
        x21 = (int64_t)(call_51_1);
        if (x8 != 0) {
            *(int64_t*)(x22) = x8;
        } else {
        }
        auto call_54_1 = sub_5ad004(*(int64_t*)((char*)(x20) + 0x88));
        *(int64_t*)((char*)(x20) + 0x90) = (*(int64_t*)((char*)(x20) + 0x90) + 1);
        x0 = (int64_t)(call_54_1);
        if (((local_0) & 1) != 0) goto loc_d4db84;
        goto loc_d4db8c;
        loc_d4dd1c:
        throw_length_error_0x5ac64c(sp);
        // 0xd4d88c..0xd4ddf0: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 83 basic blocks (11 unwind)
    }

    // helper @ 0xd4ddf0 (504 bytes, 126 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4ddf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_d4de28: // loop header
            x20 = 0;
            loc_d4de2c: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = BoosteramaModuleProperties_getRtClass_0x115dd30();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_d4df70;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_d4df70;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_d4df74;
                }
            }
            x21 = 1;
            loc_d4df44: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_d4de2c;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_d4de28;
        loc_d4df70:
        x20 = 0;
        loc_d4df74:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = BoosteramaModuleProperties_getRtClass_0x115dd30();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_d4df44;
        }
        x21 = 0;
        goto loc_d4df44;
        // 0xd4ddf0..0xd4dfe8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd4e00c (504 bytes, 126 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4e00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_d4e044: // loop header
            x20 = 0;
            loc_d4e048: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = LastStandMinigameProperties_getRtClass_0x96572c();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_d4e18c;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_d4e18c;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_d4e190;
                }
            }
            x21 = 1;
            loc_d4e160: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_d4e048;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_d4e044;
        loc_d4e18c:
        x20 = 0;
        loc_d4e190:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = LastStandMinigameProperties_getRtClass_0x96572c();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_d4e160;
        }
        x21 = 0;
        goto loc_d4e160;
        // 0xd4e00c..0xd4e204: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd4e204 (504 bytes, 126 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4e204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_d4e23c: // loop header
            x20 = 0;
            loc_d4e240: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = ZombieResistancesModuleProperties_getRtClass_0xcb4fd0();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_d4e384;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_d4e384;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_d4e388;
                }
            }
            x21 = 1;
            loc_d4e358: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_d4e240;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_d4e23c;
        loc_d4e384:
        x20 = 0;
        loc_d4e388:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = ZombieResistancesModuleProperties_getRtClass_0xcb4fd0();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_d4e358;
        }
        x21 = 0;
        goto loc_d4e358;
        // 0xd4e204..0xd4e3fc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd4e3fc (504 bytes, 126 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4e3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_d4e434: // loop header
            x20 = 0;
            loc_d4e438: // loop header
            return x20;
        }
        x23 = 0;
        x24 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x8 + x23));
            if (x21 != 0) {
                auto call_10_1 = JoustGameModuleProperties_getRtClass_0xa6247c();
                auto vcall_10_2 = x21->vfunc_4(call_10_1);
                if (((vcall_10_2) & 1) != 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_d4e57c;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_d4e57c;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_13_1);
                    goto loc_d4e580;
                }
            }
            x21 = 1;
            loc_d4e550: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_d4e438;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x24));
        goto loc_d4e434;
        loc_d4e57c:
        x20 = 0;
        loc_d4e580:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_20_1 = JoustGameModuleProperties_getRtClass_0xa6247c();
            auto vcall_20_2 = x20->vfunc_4(call_20_1);
            x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            x21 = 0;
            goto loc_d4e550;
        }
        x21 = 0;
        goto loc_d4e550;
        // 0xd4e3fc..0xd4e5f4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xd4e5f4 (400 bytes, 100 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4e5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        std::string sso_0 = "BuffsAndBruisesList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x22 = (int64_t)(call_0_1);
        auto call_2_1 = operator_new@plt(320);
        sub_81c094();
        *(int64_t*)((char*)(call_2_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x118) = 0;
        double fv2_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorLevelZombieResistanceItem + 840)), 1, (&vtable_AdaptorLevelZombieResistanceItem + 928));
        *(int64_t*)(call_2_1) = &vtable_AdaptorLevelZombieResistanceItem;
        *(__int128*)((char*)(call_2_1) + 0xb8) = fv2_3;
        sub_5afa28((call_2_1 + 280), g_data_0x1c7dc30, 0);
        *(float*)((char*)(call_2_1) + 0x130) = 1.0f;
        *(float*)((char*)(call_2_1) + 0x134) = 1.0f;
        sub_dc0568(call_2_1, x22, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x21 = (int64_t)(call_2_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x120)) {
            *(int64_t*)(x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 8);
        } else {
            sub_a44aa0((arg0 + 272), sp);
        }
        auto call_5_1 = sub_81c3a0(local_0);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xd4e5f4..0xd4e784: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xdc0568 (88 bytes, 22 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc0568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        x0 = (int64_t)((arg0 + 280));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg2) + 0x18);
        return x0;
        // 0xdc0568..0xdc05c0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x106af84 (100 bytes, 25 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106af84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x9);
            do {
                x11 = (int64_t)((x11 - 0x88));
                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x1)) {
                    auto v6_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((x9 - x12)) >> 3))) * 0xf0f0f0f1)))))) + (((int32_t)(((uint64_t)(x8) >> 3))) * 0xf0f0f0f1));
                    return (((int32_t)(v6_1)) - 1);
                }
                x12 = (int64_t)(x11);
            } while (x10 != x12);
            return -1;
        }
        return -1;
        // 0x106af84..0x106afe8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x106afe8 (68 bytes, 17 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106afe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28))) >> 3) * 0xf0f0f0f0f0f0f0f1);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(v1_1) <= (uint64_t)(x9)) {
                return 0;
            }
            return (x8 + (x9 * 136));
        }
        return 0;
        // 0x106afe8..0x106b02c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x106b048 (248 bytes, 62 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x106cc28 (572 bytes, 143 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106cc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106ce64(x19, 111, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106cc28..0x106ce64: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106ce64 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106ce64..0x106cf7c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x106f2dc (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x242be90) ---
    //   [0] 0xd4b83c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd4ba38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd4bc68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd4bde4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xd4dfe8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [98] 0xd4c04c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xd4c050  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0xd4be94  own implementation (rendered above); introduced by HotUIAdaptor
};
