// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CompleteLevelNodeQuestBase | VTable: 0x237cfc0 (43 virtual slots) | type_info 0x237d120
// C++ name: CompleteLevelNodeQuestBase
// Inheritance (RTTI primary bases): CompleteLevelNodeQuestBase -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CompleteLevelNodeQuestBase : public Quest {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_48; // +0x48

    // vtable[0] @ 0x60de08 (104 bytes, 26 instructions)
    // strings: ["CompleteLevelNodeQuestBase"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256adc0) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("CompleteLevelNodeQuestBase", call_1_2, g_data_0x60de70);
            sub_60de78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        }
        return x0;
        // 0x60de08..0x60de70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x60df58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x60df58..0x60df60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x60f978 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x60f978..0x60f99c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x60e0e4 (320 bytes, 80 instructions)
    // strings: ["[QUEST_MORE_STEPS_LEFT_LABEL]","[QUEST_ONE_STEP_LEFT_LABEL]","{"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_32() /* Quest::vfunc_32 */;
        auto v0_2 = ((((int32_t)(((int32_t)(vcall_0_1)))) == 1) ? "[QUEST_ONE_STEP_LEFT_LABEL]" : "[QUEST_MORE_STEPS_LEFT_LABEL]");
        auto call_0_3 = operator_new@plt(32);
        local_20 = 33;
        memcpy@plt(call_0_3, v0_2, ((((int32_t)(((int32_t)(vcall_0_1)))) == 1) ? 27 : 29));
        *(uint8_t*)((char*)(call_0_3) + ((((int32_t)(((int32_t)(vcall_0_1)))) == 1) ? 27 : 29)) = 0;
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_0_6 = sub_14a4dc8(&local_8, "{", ((int32_t)(((int32_t)(vcall_0_1)))), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_6);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x60e0e4..0x60e224: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[10] @ 0x60e224 (96 bytes, 24 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto vcall_0_1 = this->vfunc_32() /* Quest::vfunc_32 */;
        if (((int32_t)(vcall_0_1)) >= 2) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            return sub_5b5b84(sret_x8, "[", 29);
        }
        return Quest_vfunc_10_0x13155b4(this, /* sret_x8= */ sret_x8);
        // 0x60e224..0x60e284: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x60e374 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_60e284();
        return sub_1313edc((call_0_1 + 56), /* sret_x8= */ sret_x8);
        // 0x60e374..0x60e39c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x60e39c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_60e284();
        return sub_142c704();
        // 0x60e39c..0x60e3b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x60e3b0 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_48)) != -1) {
            return x0->vfunc_29();
        }
        return -1;
        // 0x60e3b0..0x60e3d0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x60f99c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x60f99c..0x60f9a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x60f9ac (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6e697053;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 101;
        return;
        // 0x60f9ac..0x60f9d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60de78 (224 bytes, 56 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60de78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("CompleteLevelNodeQuestBase") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelNodeQuestBase");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x60df60, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x60de78..0x60df58: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60e284 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_60e284(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x19->vfunc_13();
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(vcall_4_2);
        return x19;
        // 0x60e284..0x60e374: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6304e0 (136 bytes, 34 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6304e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_13a2170(x21, ((int32_t)x19));
                x0 = (int64_t)((((int32_t)(((((int32_t)x19) - 1) < 0))) & ((int32_t)(((int32_t)(call_2_2))))));
                x8 = (int64_t)(((int32_t)(call_2_2)));
                x20 = (int64_t)(call_2_1);
                if ((((int32_t)x19) - 1) >= 0) {
                    if ((((int32_t)x8) & 1) != 0) {
                        return sub_123f7cc(x20);
                    }
                }
            }
        }
        return x0;
        // 0x6304e0..0x630568: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd95b88 (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                if (*(int64_t*)((char*)(x10) + 0x28) != *(int64_t*)((char*)(x10) + 0x20)) {
                    x25 = 0;
                    x26 = 344;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
                        if (*(int64_t*)((char*)(x9) + x26) == arg1) {
                            x8 = (int64_t)(((x9 + x26) - 344));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
                                *(int64_t*)(x9) = x8;
                                *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                            } else {
                                auto call_7_1 = sub_d98a2c(arg2, sp);
                                x0 = (int64_t)(call_7_1);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        }
                        auto v9_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x20));
                        x10 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                        x25 = (int64_t)((x25 + 1));
                        x26 = (int64_t)((x26 + 384));
                    } while ((uint64_t)((((int64_t)(v9_1) >> 7) * x24)) > (uint64_t)(x25));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0xd95b88..0xd95ca4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1141e3c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 176);
        // 0x1141e3c..0x1141e44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1144c84 (968 bytes, 242 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) - 2));
        x19 = (int64_t)(arg1);
        x20 = 0;
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) - 2)))) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c176f8) + (x8 << 2)) + g_data_0x1c176f8)))))) { // jump table @ 0x1c176f8
                case 0: case 1: goto loc_1144cd4;
                case 2: goto loc_1144d94;
                case 3: goto loc_1144d6c;
                case 4: case 5: case 6: case 7: case 8: goto loc_1144f8c;
                case 9: case 10: goto loc_1144cfc;
                default: goto loc_1144f8c;
            }
            loc_1144cd4:
            local_50 = 0;
            local_40 = 0;
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(x8);
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1144fbc;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((&local_40 | 1));
                    if (x19 != 0) goto loc_1144ddc;
                    goto loc_1144dec;
                }
                auto call_17_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_17_1);
                loc_1144ddc:
                memcpy@plt(x21, x20, x19);
                loc_1144dec:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            auto call_20_1 = sub_5e961c(3, &local_40, 0);
            x20 = (int64_t)(((int32_t)(call_20_1)));
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_1144f88:
                operator_delete@plt(x0);
            }
        }
        loc_1144f8c:
            loc_1144fb8:
        x0 = (int64_t)((((int32_t)x20) & 1));
        loc_1144fa0:
        return x0;
        loc_1144cfc:
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 1) {
                auto call_6_1 = sub_1241534(arg1, (x8 + 56));
                x0 = (int64_t)(call_6_1);
                x0 = (int64_t)((((int32_t)x0) & 1));
                goto loc_1144fa0;
            }
        }
        x20 = 0;
        goto loc_1144f8c;
        loc_1144d6c:
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1144fc4;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_1144e94;
                goto loc_1144ea4;
            }
            auto call_30_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_30_1);
            loc_1144e94:
            memcpy@plt(x21, x20, x19);
            loc_1144ea4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_33_1 = sub_5e961c(4, sp, 0);
        x20 = (int64_t)(((int32_t)(call_33_1)));
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            goto loc_1144f88;
        }
        goto loc_1144f8c;
        loc_1144d94:
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1144fcc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_1144eec;
                goto loc_1144efc;
            }
            auto call_35_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_35_1);
            loc_1144eec:
            memcpy@plt(x22, x21, x20);
            loc_1144efc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_10813b4(&local_20, /* sret_x8= */ &local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
        auto call_42_2 = sub_1243d60(arg1, *(int32_t*)((char*)(x20) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)(((int32_t)(call_42_2)));
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_1144f88;
        }
        goto loc_1144f8c;
        loc_1144fbc:
        throw_length_error_0x5ac64c(&local_40);
        loc_1144fc4:
        throw_length_error_0x5ac64c(sp);
        loc_1144fcc:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1144c84..0x114504c: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0x1145060 (96 bytes, 24 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1145060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) - 8)))) < (uint64_t)(3)) {
            return 1;
        }
        x8 = (int64_t)((x0 + 0x38));
        x9 = (int64_t)(*(uint8_t*)((x0 + 0x38)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        }
        auto call_5_1 = sub_1241550(x1, ((x9 == 0) ? (x0 + 32) : x8));
        return (((int32_t)(call_5_1)) > 2);
        // 0x1145060..0x11450c0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1313edc (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95a2c(call_0_1, arg0);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x130));
        if (*(int64_t*)((char*)(x0) + 0x130) != 0) {
            x22 = (int64_t)((x20 + 304));
            loc_1313f10: // loop header
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_1145060(x21, call_2_1);
            x0 = (int64_t)(call_2_2);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 1) {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x130));
                    if (x21 == 0) goto loc_1313f68;
                    auto call_5_1 = sub_8bf6fc();
                    auto call_5_2 = sub_1145060(x21, call_5_1);
                    x0 = (int64_t)(call_5_2);
                    if (((x0) & 1) != 0) goto loc_1313f68;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x130));
                }
                x20 = (int64_t)(x8);
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x130));
                x22 = (int64_t)((x8 + 304));
                if (*(int64_t*)((char*)(x20) + 0x130) != 0) goto loc_1313f10;
            }
        }
        loc_1313f68:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1313ffc;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_1313fd8;
                goto loc_1313fe8;
            }
            auto call_14_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_14_1);
            loc_1313fd8:
            auto call_15_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_15_1);
            loc_1313fe8:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_1313ffc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1313edc..0x1314004: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x142ad10 (708 bytes, 177 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ad10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_1141e3c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(call_0_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_0_1)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x8));
        if (v0_2 != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = sub_1141e3c(arg0);
            auto call_1_3 = sub_75c7c0(call_1_1, call_1_2);
            if (((call_1_3) & 1) == 0) goto loc_142ae00;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 56));
        if (x0 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        }
        auto call_4_1 = sub_d95080(x0, x21);
        x24 = (int64_t)(*(uint8_t*)((char*)(call_4_1) + 0x95));
        if (((int32_t)(x24)) != 0) {
            loc_142adb4: // loop header
            local_8 = 0;
            local_0 = 0;
            auto call_5_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
            if (((call_5_1) & 1) != 0) {
                x9 = (int64_t)(local_0);
                x10 = (int64_t)((local_8 - local_0));
                if ((local_8 - x9) == 0) goto loc_142aebc;
                x8 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    if (*(int64_t*)((char*)(x9) + (x8 << 3)) == arg0) goto loc_142ae90;
                    x8 = (int64_t)((x8 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x8));
                goto loc_142aebc;
            }
            x21 = 0;
            loc_142ae0c: // loop header
            x0 = (int64_t)(local_0);
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            x8 = (int64_t)((1 << (((int32_t)x8) & 31)));
            if ((((int32_t)(x8)) & 62) != 0) {
                goto loc_142ae48;
            }
        }
        loc_142ae48:
        auto call_20_1 = sub_1241550(arg1);
        auto call_20_2 = sub_1144c84(arg0, arg1);
        x0 = (int64_t)(call_20_2);
        x21 = 3;
        if (((int32_t)(((int32_t)(call_20_1)))) <= 2) {
            if ((((int32_t)x0) & 1) == 0) {
                x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
                x9 = (int64_t)((arg0 + 0x38));
                if (((x8) & 1) != 0) goto loc_142af00;
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
                x25 = (int64_t)((x9 + 1));
                if (x8 < 10) goto loc_142adb4;
                goto loc_142af0c;
            }
        }
        loc_142aed0: // loop header
        return ((int32_t)x21);
        loc_142ae00:
        x21 = 1;
        goto loc_142aed0;
        loc_142ae90:
        if (((int32_t)x8) != -1) {
            if (((int32_t)x24) == 0) goto loc_142af5c;
            auto call_27_1 = sub_6304e0(((int32_t)x8));
            x0 = (int64_t)(local_0);
            x21 = (int64_t)(((((call_27_1) & 1) == 0) ? 1 : (1 + 1)));
            if (x0 != 0) goto loc_142aec8;
            goto loc_142aed0;
        }
        loc_142aebc:
        x0 = (int64_t)(local_0);
        x21 = 0;
        if (x0 != 0) {
            loc_142aec8:
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_142aed0;
        loc_142af00:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 < 10) goto loc_142adb4;
        loc_142af0c:
        x0 = (int64_t)(x25);
        x21 = (int64_t)("dangerroom");
        x26 = (int64_t)((x25 + x8));
        loc_142af1c: // loop header
        if ((x8 - 9) == 0) goto loc_142adb4;
        auto call_36_1 = memchr@plt(x0, 100);
        x22 = (int64_t)(call_36_1);
        if (x22 == 0) goto loc_142adb4;
        auto call_37_1 = memcmp@plt(x22, x21, 10);
        if (((int32_t)(call_37_1)) != 0) {
            x0 = (int64_t)((x22 + 1));
            x8 = (int64_t)((x26 - (x22 + 1)));
            if ((x26 - x0) >= 10) goto loc_142af1c;
            goto loc_142adb4;
        }
        if (x22 == x26) goto loc_142adb4;
        if ((x22 - x25) == -1) goto loc_142adb4;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 == 0) goto loc_142adb4;
        if (x0 == arg0) goto loc_142adb4;
        auto call_45_1 = sub_142ad10(x0, arg1);
        x21 = (int64_t)(((((int32_t)(call_45_1)) != 3) ? 1 : (1 + 1)));
        goto loc_142aed0;
        loc_142af5c:
        auto call_40_1 = sub_142c304(sp, arg1, ((int32_t)x8));
        x21 = (int64_t)(((int32_t)(call_40_1)));
        goto loc_142ae0c;
        // 0x142ad10..0x142afd4: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (1 unwind)
    }

    // helper @ 0x142bd60 (364 bytes, 91 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_142becc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_8 = 0;
            local_10 = 0;
            sub_d95b88(*(int64_t*)(&g_data_0x25947e8), x20, &local_8);
            x8 = (int64_t)(local_10);
            if (local_8 != x8) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (*(int64_t*)((char*)(x8) + 0x168) == *(int64_t*)((char*)(x20) + 0x168)) {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 6) {
                        local_20 = (int64_t)(x8);
                        x20 = (int64_t)(x8);
                    }
                }
            }
            *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg1);
            loc_142bdec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 6) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    sub_142e968(arg1, &local_20);
                }
                x20 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x130));
                if (x20 != 0) goto loc_142bdec;
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x8) {
                if ((uint64_t)((x9 - 8)) > (uint64_t)(x8)) {
                    x9 = (int64_t)((x9 - 16));
                    do {
                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                        bool cond_14 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                        x8 = (int64_t)((x8 + 0x8));
                        x9 = (int64_t)((x9 - 8));
                    } while (cond_14);
                }
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = 1;
        }
        return x0;
        // 0x142bd60..0x142becc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x142becc (200 bytes, 50 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142becc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7e0));
        }
        auto call_2_1 = sub_d95080(x8, arg0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), (*(int64_t*)((char*)(x0) + 0x80) - 24));
            x19 = (int64_t)(call_3_1);
            if (x19 == 0) {
                loc_142bf84:
                return x19;
            }
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) == 1) {
                    auto call_5_1 = sub_1141e3c(x19);
                    auto v5_2 = (((((int32_t)(*(uint8_t*)(call_5_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_5_1)) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x8));
                    if (v5_2 == 0) goto loc_142bf84;
                    auto call_6_1 = sub_75c2b8();
                    auto call_6_2 = sub_1141e3c(x19);
                    auto call_6_3 = sub_75c7c0(call_6_1, call_6_2);
                    if (((call_6_3) & 1) != 0) goto loc_142bf84;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x130));
            } while (x19 != 0);
            goto loc_142bf84;
        }
        x19 = 0;
        goto loc_142bf84;
        // 0x142becc..0x142bf94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x142c304 (300 bytes, 75 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x19)) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x23) goto loc_142c3bc;
            x24 = (int64_t)(x23);
            do {
                x8 = (int64_t)(*(int64_t*)((x23 - 0x8)));
                x23 = (int64_t)((x23 - 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) == 1) {
                    auto call_4_1 = sub_1241534(arg1, (x8 + 56));
                    if (((call_4_1) & 1) != 0) goto loc_142c368;
                }
                x24 = (int64_t)(x23);
            } while (x22 != x24);
            x24 = (int64_t)(x22);
            loc_142c368:
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x24 == x8) goto loc_142c3bc;
            x11 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
            if (x11 == 0) goto loc_142c3bc;
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
            if (x9 != 0) {
                x10 = 0;
                x12 = (int64_t)(((int64_t)(x9) >> 3));
                do {
                    if (*(int64_t*)((char*)(x8) + (x10 << 3)) == x11) goto loc_142c3ac;
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x12) > (uint64_t)(x10));
            }
            x10 = -1;
            loc_142c3ac:
            if (((int32_t)x10) <= ((int32_t)x19)) goto loc_142c3d4;
        }
        do {
            x0 = 2;
            loc_142c3c0: // loop header
            return x0;
            loc_142c3bc:
            x0 = 1;
            goto loc_142c3c0;
            loc_142c3d4:
            x0 = 3;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x10 = (int64_t)(((int32_t)((((int32_t)x10) + 1))));
            if ((uint64_t)(x9) <= (uint64_t)(x10)) goto loc_142c3c0;
            loc_142c3ec: // loop header
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x14))) != 1) {
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x9) > (uint64_t)(x10)) goto loc_142c3ec;
                goto loc_142c3c0;
            }
            x8 = (int64_t)(((((int32_t)x19) != ((int32_t)x10)) ? ((int32_t)x10) : (~0)));
        } while (((int32_t)x19) == ((int32_t)x10));
        x0 = 3;
        if (((int32_t)x8) == -1) goto loc_142c3c0;
        x0 = (int64_t)(((((int32_t)x8) > ((int32_t)x19)) ? ((int32_t)x0) : (0 + 1)));
        goto loc_142c3c0;
        // 0x142c304..0x142c430: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x142c704 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            local_8 = 0;
            local_0 = 0;
            auto call_1_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                x8 = (int64_t)(local_0);
                x21 = (int64_t)(call_2_1);
                if (local_8 != x8) goto loc_142c7fc;
                x20 = 0;
                loc_142c764: // loop header
                x21 = -1;
                loc_142c768: // loop header
                auto call_5_1 = sub_8bf6fc();
                auto call_5_2 = sub_1145060(x20, call_5_1);
                x9 = (int64_t)(((int32_t)x21));
                if (((call_5_2) & 1) != 0) goto loc_142c8b0;
                loc_142c780: // loop header
                if (((int32_t)x21) > ((int32_t)x9)) goto loc_142c8b0;
                x8 = (int64_t)(local_0);
                int64_t prev_x9_7 = x9;
                x9 = (int64_t)(((int32_t)(x9)));
                x10 = (int64_t)(((int32_t)(x21)));
                x11 = (int64_t)(((((((int32_t)(x21)) > ((int32_t)(prev_x9_7))) ? ((int32_t)(x21)) : ((int32_t)(prev_x9_7))) + 1) - ((int32_t)(x21))));
                if ((uint64_t)(((((x10 > x9) ? x10 : x9) + 1) - x10)) >= (uint64_t)(2)) goto loc_142c8c4;
                x19 = 0;
                goto loc_142c914;
            }
            x0 = (int64_t)(local_0);
            x20 = 1;
            if (x0 != 0) {
                loc_142c7c0: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_142c7c8: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_142c7d0;
        }
        x19 = -1;
        loc_142c7d0:
        return ((int32_t)x19);
        loc_142c7fc:
        x20 = 0;
        x24 = 0;
        do {
            auto call_16_1 = sub_142ad10(*(int64_t*)((char*)(x8) + (x24 << 3)), x21);
            x0 = (int64_t)(call_16_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
            if (((int32_t)((((int32_t)(x0)) | 1))) != 3) {
                if (((int32_t)x0) == 1) goto loc_142c858;
                x22 = (int64_t)(x20);
            }
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(local_8);
            x20 = (int64_t)(x22);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x24));
        x9 = (int64_t)((x9 - x8));
        x20 = (int64_t)(x22);
        if (x9 == 0) {
            goto loc_142c764;
        }
        loc_142c864:
        x10 = (int64_t)(((int64_t)(x9) >> 3));
        x21 = 0;
        loc_142c86c: // loop header
        if (*(int64_t*)((char*)(x8) + (x21 << 3)) != x20) {
            x21 = (int64_t)((x21 + 1));
            if ((uint64_t)(x10) > (uint64_t)(x21)) goto loc_142c86c;
            x21 = -1;
        }
        x9 = 0;
        loc_142c88c: // loop header
        if (*(int64_t*)((char*)(x8) + (x9 << 3)) != arg0) {
            x9 = (int64_t)((x9 + 1));
            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_142c88c;
            x9 = -1;
        }
        if (((int32_t)x9) < ((int32_t)x21)) {
            loc_142c8b0:
            x19 = 0;
            loc_142c8b4: // loop header
            x0 = (int64_t)(local_0);
            x20 = 0;
            if (x0 != 0) goto loc_142c7c0;
            goto loc_142c7c8;
        }
        if ((nzcv & 4u) != 0u) goto loc_142c768;
        goto loc_142c780;
        loc_142c858:
        x8 = (int64_t)(local_0);
        x9 = (int64_t)((local_8 - local_0));
        if ((local_8 - x8) == 0) goto loc_142c764;
        goto loc_142c864;
        loc_142c8c4:
        int64_t prev_x10_35 = x10;
        x10 = (int64_t)(((x11 & 0xfffffffffffffffe) + x10));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((x11 & 0xfffffffffffffffe));
        x15 = (int64_t)(((x8 + (prev_x10_35 << 3)) + 8));
        x16 = (int64_t)((x11 & 0xfffffffffffffffe));
        do {
            auto v36_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x15) - 0x8)) + 0x14))) != 1) ? ((int32_t)x12) : (((int32_t)x12) + 1));
            auto v36_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x15)) + 0x14))) != 1) ? ((int32_t)x13) : (((int32_t)x13) + 1));
            x12 = (int64_t)(v36_1);
            x13 = (int64_t)(v36_2);
            x15 = (int64_t)((x15 + 16));
            x16 = (int64_t)((x16 - 2));
        } while (x16 != 0);
        x19 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (x11 == x14) goto loc_142c8b4;
        loc_142c914: // loop header
        auto v38_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x14))) != 1) ? ((int32_t)x19) : (((int32_t)x19) + 1));
        bool cond_38 = (x10 < x9);
        x10 = (int64_t)((x10 + 1));
        x19 = (int64_t)(v38_1);
        if (cond_38) goto loc_142c914;
        goto loc_142c8b4;
        // 0x142c704..0x142c968: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0x142e968 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142e968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_142ea88;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_142ea14;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_142ea14:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142ea20: // loop header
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
        loc_142ea88:
        x23 = 0;
        goto loc_142ea20;
        // 0x142e968..0x142eaac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x237cfc0) ---
    //   [0] 0x60de08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x60df58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x60f978  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x60e0e4  own implementation (rendered above); introduced by Quest
    //   [10] 0x60e224  own implementation (rendered above); introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x13151c8  inherited, implemented by Quest; introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x60e374  own implementation (rendered above); introduced by Quest
    //   [29] 0x60e39c  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x60e3b0  own implementation (rendered above); introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x60f99c  own implementation (rendered above); introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x60f9ac  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x60f9d4  inherited, implemented by Quest; introduced by Quest
};
