// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustWinStreakDisplay | VTable: 0x2499050 (101 virtual slots) | type_info 0x2499400 | sizeof: 0x118 (280 bytes)
// C++ name: AdaptorJoustWinStreakDisplay
// Inheritance (RTTI primary bases): AdaptorJoustWinStreakDisplay -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2499388 (offset_to_top -184, 9 slots): 0x11286ac, 0x11286b4, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24993e0 (offset_to_top -192, 4 slots): 0x11286dc, 0x11286e4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustWinStreakDisplay : public HotUIAdaptor {
public:
    // vtable[0] @ 0x1127f84 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustWinStreakDisplay"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b830) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustWinStreakDisplay", call_1_2, &AdaptorJoustWinStreakDisplay_construct_0x1127fec);
            AdaptorJoustWinStreakDisplay_registerClass_0x1128054();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        }
        return x0;
        // 0x1127f84..0x1127fec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1128134 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1128134..0x112813c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1128688 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x1128688..0x11286ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x1128314 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1128318(this);
        // 0x1128314..0x1128318: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x749f0c (120 bytes, 30 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 == 0) goto loc_749f60;
            loc_749f2c: // loop header
            auto call_2_1 = sub_106b140();
            auto call_2_2 = sub_106aecc(call_2_1, x19);
            x0 = (int64_t)((call_2_2 != 0));
            goto loc_749f64;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) goto loc_749f2c;
        loc_749f60:
        x0 = 0;
        loc_749f64:
        return x0;
        // 0x749f0c..0x749f84: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74aeb0 (116 bytes, 29 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74aeb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x34))) == 0) goto loc_74aef4;
            loc_74aed0: // loop header
            x0 = 0;
            goto loc_74af04;
        }
        operator_new@plt(584);
        sub_8db6ac();
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x34))) != 0) goto loc_74aed0;
        loc_74aef4:
        auto call_4_1 = sub_74af24();
        nzcv = arm64_fcmp_nzcv(call_4_1, 1.0f); // 0x74aefc
        x0 = (int64_t)((call_4_1 >= 1.0f));
        loc_74af04:
        return x0;
        // 0x74aeb0..0x74af24: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74af24 (128 bytes, 32 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74af24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        } else {
            x20 = 0;
        }
        auto call_3_1 = sub_ce4d8c();
        auto call_3_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
        auto call_3_3 = sub_aab864(call_3_1, call_3_2);
        x0 = (int64_t)(call_3_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x18));
        if (x20 != 0) {
        } else {
            s0 = (float)(((x8 == 0) ? 0.0f : 1.0f)); // 0x74af94
        }
        return x0;
        // 0x74af24..0x74afa4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x7502e0 (480 bytes, 120 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7502e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_603560(sp, (call_2_2 + 88));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v2_4 = *(uint8_t*)((*(int64_t*)((char*)(x9) + 0x220) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(call_2_3);
        x8 = (int64_t)((*(int64_t*)((char*)(x9) + 0x220) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x220));
        if (((v2_4) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x8 = (int64_t)((x21 + (((int32_t)(x20)) * 24)));
            x20 = (int64_t)(*(int64_t*)((char*)((x21 + (((int32_t)(x20)) * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_750458;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_7503d0;
                goto loc_7503e0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_7503d0:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_7503e0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x21 == 0) goto loc_75042c;
        }
        x8 = (int64_t)(local_8);
        if (x8 != x21) {
            x19 = (int64_t)(x8);
            do {
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
            } while (x21 != x8);
            x0 = (int64_t)(local_0);
            goto loc_750424;
        }
        x0 = (int64_t)(x21);
        loc_750424:
        auto call_18_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_18_1);
        loc_75042c:
        return x0;
        loc_750458:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7502e0..0x7504c0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x751958 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x21 == 0) goto loc_751a1c;
            loc_751998: // loop header
            auto call_2_1 = sub_106b140();
            auto call_2_2 = sub_106aecc(call_2_1, x21);
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_751a20;
            sub_7502e0(((int32_t)x20), /* sret_x8= */ sp);
            auto call_3_2 = sub_106d3f4(sp);
            x20 = (int64_t)(call_3_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto v5_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0xeeeeeeeeeeeeeeef);
            auto v5_2 = (*(int64_t*)((char*)(x20) + 0x28) + ((int64_t)(int32_t)(((int32_t)((((int32_t)x19) - (((int32_t)(((uint64_t)(((int32_t)(x19))) / (uint64_t)(v5_1)))) * ((int32_t)(v5_1))))))) * (int64_t)(int32_t)(120)));
            x0 = (int64_t)(v5_2);
            goto loc_751a20;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x21 != 0) goto loc_751998;
        loc_751a1c:
        x0 = 0;
        loc_751a20:
        return x0;
        // 0x751958..0x751a74: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x751a74 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x21 != 0) goto loc_751ad4;
            goto loc_751b4c;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x21 != 0) {
            loc_751ad4:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x21);
            if (call_4_2 != 0) {
                sub_7502e0(((int32_t)x20), /* sret_x8= */ sp);
                auto call_5_2 = sub_106d3f4(sp);
                x20 = (int64_t)(call_5_2);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_7_1 = sub_715bf0();
                auto v7_2 = ((((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x38))) > ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x38))));
                auto v7_3 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - *(int64_t*)((char*)(x20) + 0x28))) >> 3) * 0xeeeeeeeeeeeeeeef);
                x0 = (int64_t)((((int32_t)(((uint64_t)(((((int32_t)x19) > 1) ? ((int32_t)(v7_2)) : (0 + 1))) / (uint64_t)(v7_3)))) + 1));
                goto loc_751b50;
            }
        }
        loc_751b4c:
        x0 = 1;
        loc_751b50:
        return x0;
        // 0x751a74..0x751ba4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x751ba4 (232 bytes, 58 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x20 != 0) goto loc_751bec;
            goto loc_751c60;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x20 != 0) {
            loc_751bec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x20);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                auto call_7_1 = sub_106b140();
                auto call_7_2 = sub_106aecc(call_7_1, *(int64_t*)((char*)(x8) + 0x220));
                auto call_7_3 = sub_106c3dc((call_7_2 + 40));
                x8 = (int64_t)(*(int64_t*)((char*)(call_7_3) + 0x30));
                x9 = (int64_t)((*(int64_t*)((char*)(call_7_3) + 0x38) - *(int64_t*)((char*)(call_7_3) + 0x30)));
                if ((*(int64_t*)((char*)(call_7_3) + 0x38) - x8) != 0) {
                    auto v8_1 = ((((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))) > ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
                    x0 = (int64_t)(*(int32_t*)((char*)(x8) + (((((int32_t)x19) > 0) ? ((int32_t)(v8_1)) : 0) << 2)));
                    goto loc_751c64;
                }
            }
        }
        loc_751c60:
        x0 = -1;
        loc_751c64:
        return x0;
        // 0x751ba4..0x751c8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb9b00 (1612 bytes, 403 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        arg0->vfunc_101(0, 1);
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_50);
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_10);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20->vfunc_103(&local_50);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
            x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x111))) != 0));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) != 0) {
                loc_db9bd8: // loop header
                x20 = (int64_t)((((int32_t)x20) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) != 0)))));
            }
            loc_db9be8: // loop header
            if (((int32_t)x20) == 0) goto loc_db9f10;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if (x22 == 0) goto loc_db9f10;
            std::string sso_10 = "RewardImage";
            auto call_7_1 = sub_125bf1c(x19, &sso_10);
            x23 = (int64_t)(call_7_1);
            sso_10 = "RewardSeedPacket";
            auto call_9_1 = sub_125bf1c(x19, &sso_10);
            x24 = (int64_t)(call_9_1);
            x28 = (int64_t)(*(int32_t*)((char*)(x22) + 0x20));
            if (((int32_t)(x28)) != 24) goto loc_db9d1c;
            local_10 = 0;
            local_20 = 0;
            x8 = (int64_t)((x22 + 40));
            if (&local_10 != x8) {
                auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(&local_10, v13_1, v13_2);
            }
            sub_91be80(x24, &local_10);
            if (((local_10) & 1) == 0) goto loc_db9d70;
            operator_delete@plt(local_20);
            goto loc_db9d70;
        }
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x112))) != 0) goto loc_db9bd8;
        goto loc_db9be8;
        loc_db9d1c:
        sub_1292084(&local_8, x22, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_1421460(x23, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x28) != 23) {
            *(int32_t*)((char*)(x23) + 0x28c) = ((int32_t)(0x3f4ccccd /* 0.8f */));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_db9d70:
        x24->vfunc_44((((int32_t)x28) == 24));
        x23->vfunc_44((((int32_t)x28) != 24));
        sso_10 = "RewardTextLabel";
        auto call_21_3 = sub_125bf1c(x19, &sso_10);
        x23 = (int64_t)(call_21_3);
        auto v23_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) * ((int32_t)(*(int32_t*)((char*)(x22) + 0x58))))));
        sub_14d5980("x", v23_1, /* sret_x8= */ &local_10);
        x23->vfunc_103(&local_10);
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) * ((int32_t)(*(int32_t*)((char*)(x22) + 0x58)))));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23->vfunc_44((((int32_t)x22) > 1));
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        auto call_25_2 = sub_125bf1c(x19, &local_10);
        x22 = (int64_t)(call_25_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22->vfunc_103(&local_50);
        sso_10 = "CrownTextLabel";
        auto call_27_2 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_27_2);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x11c), /* sret_x8= */ &local_10);
        x22->vfunc_103(&local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        loc_db9f10:
        sso_10 = "RewardsRoot";
        auto call_31_1 = sub_125bf1c(x19, &sso_10);
        x21 = (int64_t)(call_31_1);
        sso_10 = "CheckmarkContainer";
        auto call_33_1 = sub_125bf1c(x19, &sso_10);
        x22 = (int64_t)(call_33_1);
        sso_10 = "ExplosionContainer";
        auto call_35_1 = sub_125bf1c(x19, &sso_10);
        x23 = (int64_t)(call_35_1);
        x23->vfunc_44(0);
        x22->vfunc_44((((int32_t)x20) ^ 1));
        x21->vfunc_44(((int32_t)x20));
        sub_125c314(x19);
        auto call_37_5 = sub_8bb01c();
        x0 = (int64_t)(call_37_5);
        if (((local_50) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        // 0xdb9b00..0xdba14c: 403 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (21 unwind)
    }

    // helper @ 0xdba14c (24 bytes, 6 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dba14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0x120) = *(__int128*)((char*)(arg1) + 0x10);
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((char*)(arg0) + 0x110) = *(__int128*)(arg1);
        return sub_db9b00(arg0);
        // 0xdba14c..0xdba164: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106c3dc (572 bytes, 143 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106c3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106c618(x19, 113, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106c3dc..0x106c618: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106c618 (280 bytes, 70 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106c618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106c618..0x106c730: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x106d3f4 (572 bytes, 143 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106d3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106d630(x19, 114, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106d3f4..0x106d630: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106d630 (280 bytes, 70 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106d630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106d630..0x106d748: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1127f1c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto AdaptorJoustWinStreakDisplay_getRtClass_0x1127f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b830) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustWinStreakDisplay", call_1_2, &AdaptorJoustWinStreakDisplay_construct_0x1127fec);
            AdaptorJoustWinStreakDisplay_registerClass_0x1128054();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        }
        return x0;
        // 0x1127f1c..0x1127f84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1127fec (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto AdaptorJoustWinStreakDisplay_construct_0x1127fec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustWinStreakDisplay + 840)), 1, (&vtable_AdaptorJoustWinStreakDisplay + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustWinStreakDisplay;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x110) = 0;
        return call_0_1;
        // 0x1127fec..0x1128054: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1128054 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto AdaptorJoustWinStreakDisplay_registerClass_0x1128054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("AdaptorJoustWinStreakDisplay") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustWinStreakDisplay");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustWinStreakDisplay_buildSymbols_0x112813c, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1128054..0x1128134: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x112813c (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto AdaptorJoustWinStreakDisplay_buildSymbols_0x112813c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b830) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustWinStreakDisplay", call_1_2, &AdaptorJoustWinStreakDisplay_construct_0x1127fec);
            AdaptorJoustWinStreakDisplay_registerClass_0x1128054();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b830) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustWinStreakDisplay", call_3_2, &AdaptorJoustWinStreakDisplay_construct_0x1127fec);
            AdaptorJoustWinStreakDisplay_registerClass_0x1128054();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b830));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x112813c..0x11282cc: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1128318 (700 bytes, 175 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1128318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_74adb8(arg0);
        std::string sso_10 = "EntryList";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(call_0_2);
        auto v2_1 = (((uint64_t)(((int32_t)(x21))) / (uint64_t)(*(int64_t*)((char*)(x22) + 0x18))) * *(int64_t*)((char*)(x22) + 0x18));
        x23 = (int64_t)(v2_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        x28 = (int64_t)(((int32_t)(x21)));
        if ((uint64_t)(x27) <= (uint64_t)(x28)) {
            if ((x28 - x23) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                    x23 = (int64_t)((((int32_t)x23) - ((int32_t)x27)));
                }
            }
        }
        auto call_6_1 = sub_75c2b8();
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("ShiftingWinstreakDisplay") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("ShiftingWinstreakDisplay");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, &local_10);
        x0 = (int64_t)(call_6_3);
        x22 = (int64_t)((((int32_t)x21) - 3));
        x24 = (int64_t)((((int32_t)(((((int32_t)x21) - 3) > 0))) & ((int32_t)(call_6_3))));
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        x8 = (int64_t)(((((int32_t)x24) != 0) ? ((int32_t)x22) : ((int32_t)x23)));
        if (x27 != 0) {
            local_8 = (int64_t)(((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))) + (1 - ((int32_t)x21))));
            x22 = (int64_t)("WinStreakEntry%d");
            x25 = 0;
            x26 = (int64_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))));
            do {
                sub_14d5764(x22, ((int32_t)((x25 + 1))), /* sret_x8= */ &local_30);
                auto call_10_2 = sub_125bf1c(x20, &local_30);
                local_28 = 0;
                local_11 = 0;
                local_10 = (int64_t)(((int32_t)(((x26 + x25) < x28))));
                x23 = (int64_t)((x25 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x210));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                    auto call_11_1 = sub_74aeb0();
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)x21) >= 1) {
                        local_11 = (int64_t)(((int32_t)((((int32_t)((((int32_t)((local_8 + x25))) == 0))) & ((int32_t)((((int32_t)x0) ^ 1)))))));
                    }
                }
                auto call_13_1 = sub_749f0c();
                if (((call_13_1) & 1) != 0) {
                    auto call_14_1 = sub_74c8ac();
                    auto call_14_2 = sub_751958(call_14_1, ((int32_t)((x26 + x25))));
                    local_28 = (int64_t)(call_14_2);
                    auto call_14_3 = sub_751ba4(((int32_t)((x26 + x25))));
                    auto call_14_4 = sub_74c8ac();
                    auto call_14_5 = sub_751a74(call_14_4, ((int32_t)((x26 + x25))));
                    local_20 = (int64_t)(((int32_t)(call_14_5)));
                }
                auto call_15_1 = sub_dba14c(x24, &local_10);
                x0 = (int64_t)(call_15_1);
                if (((local_30) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_16_1);
                }
                x25 = (int64_t)(x23);
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        return x0;
        // 0x1128318..0x11285d4: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x11286ac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto AdaptorJoustWinStreakDisplay_0xb8_vfunc_0_0x11286ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        // 0x11286ac..0x11286b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11286b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto AdaptorJoustWinStreakDisplay_0xb8_vfunc_1_0x11286b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 184));
        return operator_delete@plt((this - 184));
        // 0x11286b4..0x11286dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11286dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto AdaptorJoustWinStreakDisplay_0xc0_vfunc_0_0x11286dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        // 0x11286dc..0x11286e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11286e4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto AdaptorJoustWinStreakDisplay_0xc0_vfunc_1_0x11286e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200((this - 192));
        return operator_delete@plt((this - 192));
        // 0x11286e4..0x112870c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2499050) ---
    //   [0] 0x1127f84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1128134  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81c200  inherited, implemented by HotUIAdaptor; introduced by Sexy::RtObject
    //   [3] 0x1128688  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [99] 0x1128314  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
