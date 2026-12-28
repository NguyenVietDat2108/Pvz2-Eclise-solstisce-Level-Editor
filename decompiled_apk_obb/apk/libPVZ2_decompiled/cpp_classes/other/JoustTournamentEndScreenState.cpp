// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustTournamentEndScreenState | VTable: 0x23b51c0 (18 virtual slots) | type_info 0x23b5250 | sizeof: 0x20 (32 bytes)
// C++ name: JoustTournamentEndScreenState
// Inheritance (RTTI primary bases): JoustTournamentEndScreenState -> PVZHotUIGameState -> PVZGameState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustTournamentEndScreenState : public PVZHotUIGameState {
public:
    // vtable[0] @ 0x93a5d8 (104 bytes, 26 instructions)
    // strings: ["JoustTournamentEndScreenState"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25743f8) = call_1_1;
            auto call_1_2 = PVZHotUIGameState_getRtClass_0x11e1598();
            call_1_1->vfunc_8("JoustTournamentEndScreenState", call_1_2, &JoustTournamentEndScreenState_construct_0x93a640);
            JoustTournamentEndScreenState_registerClass_0x93a690();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        }
        return x0;
        // 0x93a5d8..0x93a640: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x93a770 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x93a770..0x93a778: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93aa98 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x93aa98..0x93aabc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x93aabc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x93aabc..0x93aac4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x93a900 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustTourneyResultsScreen_getRtClass_0x13aded4(this);
        // 0x93a900..0x93a904: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x93aac4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x93aac4..0x93aad0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x93a904 (404 bytes, 101 instructions)
    // floats: [2.121995791e-314,5e-324]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(double*)(&local_0) = 2.121995791e-314;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_74f314();
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((sp + 16));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_7501b4();
            if (((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x8))) >= 1) {
                auto call_2_1 = sub_7501b4();
                auto call_2_2 = sub_74ad68();
                local_0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x8)))))));
                local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x4))));
                x21 = (int64_t)(call_2_1);
                if (x20 == (x21 + 16)) goto loc_93a9d4;
                sub_757528(x20, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
                goto loc_93a9d4;
            }
        }
        local_8 = 1;
        *(double*)(&local_0) = 5e-324;
        auto call_4_1 = sub_7517a8(0, 0);
        x0 = (int64_t)(call_4_1);
        if (x20 != x0) {
            sub_757528(x20, *(int64_t*)(x0), *(int64_t*)((char*)(x0) + 0x8));
        }
        loc_93a9d4:
        auto call_6_1 = sub_13ae698(arg1, sp);
        x0 = (int64_t)(call_6_1);
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    ((RtObject*)((x19 - 0x78)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x78));
                } while (x20 != x19);
                x0 = (int64_t)(local_10);
                goto loc_93aa18;
            }
            x0 = (int64_t)(x20);
            loc_93aa18:
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x93a904..0x93aa98: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_7, v1_8);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
        } else {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        }
        return arg0;
        // 0x5b8044..0x5b8124: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x5ba0d8 (296 bytes, 74 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_5ba1c0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_5ba1b0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_5ba1c0;
                    }
                    if (x22 == 0) goto loc_5ba1c0;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_5ba1c0;
                }
                loc_5ba1b0:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_5ba1c8:
        auto call_14_1 = sub_5baebc(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_5ba1c0:
        } while (((int32_t)x20) != -1);
        goto loc_5ba1c8;
        // 0x5ba0d8..0x5ba200: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5ba200 (372 bytes, 93 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int64_t*)(x8) = x24;
            *(int64_t*)((char*)(x8) + 0x8) = x23;
            *(float*)((char*)(x8) + 0x10) = s8;
            *(float*)((char*)(x8) + 0x14) = s9;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 28);
            loc_5ba258: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        x26 = 0x924924924924924;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x492492492492491)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_5ba364;
            }
            auto call_6_1 = operator_new@plt((x26 * 28));
            x0 = (int64_t)(call_6_1);
            loc_5ba2e4: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            *(int64_t*)((x0 + (x25 * 28))) = x24;
            *(int64_t*)((char*)((x0 + (x25 * 28))) + 0x8) = x23;
            *(int32_t*)((char*)((x0 + (x25 * 28))) + 0x18) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 28))) + 0x10) = s8;
            *(float*)((char*)((x0 + (x25 * 28))) + 0x14) = s9;
            x20 = (int64_t)(((x0 + (x25 * 28)) + (v7_2 * 28)));
            x23 = (int64_t)(((x0 + (x25 * 28)) + 28));
            x25 = (int64_t)((x0 + (x26 * 28)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_5ba258;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5ba364:
        x0 = 0;
        goto loc_5ba2e4;
        // 0x5ba200..0x5ba374: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5baebc (404 bytes, 101 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5baebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_5baf20;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_5baf7c;
        }
        sub_5ac6ac(arg0);
        loc_5baf88:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_5bb050((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_5baf20:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_5baf68;
                goto loc_5baf78;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_5baf68:
            memcpy@plt(x20, x22, x21);
            loc_5baf78:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_5baf7c:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_5baf88;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x5baebc..0x5bb050: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x5bb050 (372 bytes, 93 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bb050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_5bb1b4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_5bb0d4: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5bb15c;
            }
            x20 = (int64_t)(x11);
            loc_5bb15c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5bb1b4:
        x0 = 0;
        goto loc_5bb0d4;
        // 0x5bb050..0x5bb1c4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 32);
        // 0x74ad68..0x74adb8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f314 (80 bytes, 20 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return *(uint8_t*)((char*)(x8) + 0x1f0);
        // 0x74f314..0x74f364: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7501b4 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7501b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 496);
        // 0x7501b4..0x750204: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7504c0 (480 bytes, 120 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7504c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        auto call_2_3 = sub_603560(sp, (call_2_2 + 112));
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
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_750638;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_7505b0;
                goto loc_7505c0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_7505b0:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_7505c0:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (x21 == 0) goto loc_75060c;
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
            goto loc_750604;
        }
        x0 = (int64_t)(x21);
        loc_750604:
        auto call_18_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_18_1);
        loc_75060c:
        return x0;
        loc_750638:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7504c0..0x7506a0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x7517a8 (432 bytes, 108 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7517a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        std::string sso_20 = "ftue_rewards_1";
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x21 != 0) goto loc_751834;
            goto loc_751888;
        }
        auto call_3_1 = operator_new@plt(584);
        sub_8db6ac(call_3_1);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x21 != 0) {
            loc_751834:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x21);
            if (call_4_2 != 0) {
                sub_7504c0(((int32_t)x20), /* sret_x8= */ &local_8);
                sub_5afa28(&sso_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
        }
        loc_751888:
        auto call_7_1 = sub_106dbc8(&sso_20);
        auto v7_2 = (((int64_t)((*(int64_t*)((char*)(call_7_1) + 0x30) - *(int64_t*)((char*)(call_7_1) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto v7_3 = (((uint64_t)(v7_2) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x19))))) ? ((int32_t)x19) : ((int32_t)((((int32_t)(v7_2)) - 1))));
        x19 = (int64_t)(v7_3);
        x20 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x28));
        return (x20 + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(24)));
        // 0x7517a8..0x751958: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x751d90 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_2 = (*(int64_t*)((char*)(call_0_1) + 0x70) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg0))))) * (int64_t)(int32_t)(24)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x70));
        x9 = (int64_t)(v0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 24)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_2 + (((int32_t)(x20)) * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_751e58;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_751e34;
                goto loc_751e44;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_751e34:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_751e44:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_751e58:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751d90..0x751e60: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x751f30 (252 bytes, 63 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58)) != 0) {
            auto v1_1 = (((uint64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int32_t)(x20)))) ? ((int32_t)(x20)) : 0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x9 = (int64_t)((x8 + (v1_1 * 24)));
            x10 = (int64_t)(v1_1);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_751fb0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_752014;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_752014:
        return x0;
        loc_751fb0:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (x10 * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (x10 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_752000;
                goto loc_752010;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_752000:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_752010:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_752014;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751f30..0x75202c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x757528 (484 bytes, 121 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_757528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xeeeeeeeeeeeeeeef));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_757668;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_757650;
            do {
                ((RtObject*)((x23 - 0x78)))->vfunc_2();
                x23 = (int64_t)((x23 - 0x78));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_757654;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_5b8044(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 120));
                x22 = (int64_t)((x22 + 120));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_7576ec:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_667fd4(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                x23 = (int64_t)((x23 + 120));
            } while (arg2 != x23);
            goto loc_7576ec;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto vcall_13_1 = ((RtObject*)((x20 - 0x78)))->vfunc_2();
                x0 = (int64_t)(vcall_13_1);
                x20 = (int64_t)((x20 - 0x78));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_7576ec;
        loc_757650:
        x0 = (int64_t)(x22);
        loc_757654:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_757668:
        x9 = 0x222222222222222;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt((x9 * 120));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + (x9 * 120));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_667fd4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (arg2 != x21);
            }
            goto loc_7576ec;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x757528..0x75770c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x81c7d4 (336 bytes, 84 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg2);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            if (v1_1 != 0) {
                sub_5b3d24(arg2, /* sret_x8= */ &local_8);
                auto call_2_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_2_2) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                        sub_1421460(x19, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                    }
                }
                auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x81c7d4..0x81c924: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x93a570 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto JoustTournamentEndScreenState_getRtClass_0x93a570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25743f8) = call_1_1;
            auto call_1_2 = PVZHotUIGameState_getRtClass_0x11e1598();
            call_1_1->vfunc_8("JoustTournamentEndScreenState", call_1_2, &JoustTournamentEndScreenState_construct_0x93a640);
            JoustTournamentEndScreenState_registerClass_0x93a690();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        }
        return x0;
        // 0x93a570..0x93a5d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93a640 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto JoustTournamentEndScreenState_construct_0x93a640(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_11e181c();
        *(int64_t*)(call_0_1) = &vtable_JoustTournamentEndScreenState;
        return call_0_1;
        // 0x93a640..0x93a690: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x93a690 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto JoustTournamentEndScreenState_registerClass_0x93a690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("JoustTournamentEndScreenState") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("JoustTournamentEndScreenState");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &JoustTournamentEndScreenState_buildSymbols_0x93a778, 32, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x93a690..0x93a770: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x93a778 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto JoustTournamentEndScreenState_buildSymbols_0x93a778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25743f8) = call_1_1;
            auto call_1_2 = PVZHotUIGameState_getRtClass_0x11e1598();
            call_1_1->vfunc_8("JoustTournamentEndScreenState", call_1_2, &JoustTournamentEndScreenState_construct_0x93a640);
            JoustTournamentEndScreenState_registerClass_0x93a690();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25743f8) = call_3_1;
            auto call_3_2 = PVZHotUIGameState_getRtClass_0x11e1598();
            call_3_1->vfunc_8("JoustTournamentEndScreenState", call_3_2, &JoustTournamentEndScreenState_construct_0x93a640);
            JoustTournamentEndScreenState_registerClass_0x93a690();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25743f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PVZHotUIGameState";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x93a778..0x93a900: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x106dbc8 (572 bytes, 143 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106dbc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_106de04(x19, 115, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106dbc8..0x106de04: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106de04 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106de04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106de04..0x106df1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x11e181c (52 bytes, 13 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e181c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_PVZHotUIGameState;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return call_0_1;
        // 0x11e181c..0x11e1850: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ae698 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ae698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)(arg1);
        x1 = (int64_t)(arg1);
        if ((arg0 + 272) != x1) {
            sub_757528((arg0 + 288), *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x18));
        }
        sub_13ae998(arg0);
        sub_13aef7c(arg0);
        sub_13af0c0(arg0);
        *(int32_t*)((char*)(arg0) + 0x190) = 0;
        return arg0->vfunc_101(0, 1);
        // 0x13ae698..0x13ae710: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ae998 (1508 bytes, 377 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ae998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) == 1))) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) > 0))));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x110));
        if (((v0_1) & 1) == 0) {
            if (((int32_t)x8) != 0) {
                if (((int32_t)x8) < 1) goto loc_13aeaa4;
                sub_14a2e4c(g_data_0x2593550, /* sret_x8= */ &local_30);
                sub_81c924(arg0, g_data_0x2593410, &local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                sub_81c7d4(arg0, g_data_0x2593500, g_data_0x2593630);
                sub_13b0524(arg0);
                x22 = -1;
                goto loc_13aeafc;
            }
        }
        sub_14a2e4c(g_data_0x2593590, /* sret_x8= */ &local_30);
        sub_81c924(arg0, g_data_0x2593410, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_81c7d4(arg0, g_data_0x2593500, g_data_0x2593670);
        sub_13afe50(arg0);
        x22 = -1;
        loc_13aeafc:
        sub_751f30(*(int32_t*)((char*)(arg0) + 0x118), /* sret_x8= */ &local_30);
        sub_81c7d4(arg0, g_data_0x25933e0, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_751d90(*(int32_t*)((char*)(arg0) + 0x118), /* sret_x8= */ sp);
        sub_14cfa34(sp, /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        sub_81c924(arg0, g_data_0x2593428, &local_30);
        if (((local_30) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13aedf8;
            loc_13aeb74: // loop header
            if (((local_0) & 1) != 0) {
                loc_13aeb7c: // loop header
                operator_delete@plt(local_10);
            }
            loc_13aeb84: // loop header
            std::string sso_30 = "BackgroundRays";
            sub_81cc84(arg0, &sso_30, 0);
            sso_30 = "PromotionIcon";
            sub_81cc84(arg0, &sso_30, 0);
            sso_30 = "DemotionIcon";
            sub_81cc84(arg0, &sso_30, 0);
            local_30 = 0;
            local_40 = 0;
            local_30 = 16;
            sub_81cc84(arg0, &local_30, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            x20 = (int64_t)("BackgroundStar");
            x23 = 0;
            do {
                std_to_string@plt((((int32_t)x23) + 1), /* sret_x8= */ &local_18);
                auto call_27_2 = sub_757acc(&local_18, 0, x20, 14);
                local_40 = (int64_t)(*(int64_t*)((char*)(call_27_2) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(call_27_2);
                *(int64_t*)(call_27_2) = 0;
                *(int64_t*)((char*)(call_27_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_27_2) + 0x10) = 0;
                sub_81cc84(arg0, &local_30, 0);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(6));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x118));
            if (((int32_t)(x8)) == 1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) > 0) goto loc_13aed78;
            }
            sub_751f30((((int32_t)x8) + ((int32_t)x22)), /* sret_x8= */ &local_30);
            sub_81c7d4(arg0, g_data_0x25933f8, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            loc_13aed78:
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x114));
            if ((uint64_t)(((int32_t)(((uint32_t)(((int32_t)(x8))) >> 4)))) < (uint64_t)(625)) goto loc_13aee0c;
            sub_14a2e4c(g_data_0x2593610, /* sret_x8= */ &local_30);
            sub_81c924(arg0, g_data_0x2593458, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_81cc84(arg0, g_data_0x2593440, 0);
            auto call_39_2 = sub_81cc84(arg0, g_data_0x2593470, 0);
            x0 = (int64_t)(call_39_2);
            goto loc_13aee60;
        }
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_13aeb74;
        loc_13aedf8:
        operator_delete@plt(local_28);
        if (((local_0) & 1) != 0) goto loc_13aeb7c;
        goto loc_13aeb84;
        loc_13aeaa4:
        sub_14a2e4c(g_data_0x2593570, /* sret_x8= */ &local_30);
        sub_81c924(arg0, g_data_0x2593410, &local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_81c7d4(arg0, g_data_0x2593500, g_data_0x2593650);
        sub_13b18c4(arg0);
        x22 = 1;
        goto loc_13aeafc;
        loc_13aee0c:
        sub_14d5764("#%d", (((int32_t)x8) + 1), /* sret_x8= */ &local_18);
        sub_14cfa34(&local_18, /* sret_x8= */ &local_30);
        auto call_43_3 = sub_81c924(arg0, g_data_0x2593440, &local_30);
        x0 = (int64_t)(call_43_3);
        if (((local_30) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_44_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_46_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_46_1);
        }
        loc_13aee60:
        return x0;
        // 0x13ae998..0x13aef7c: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 82 basic blocks (15 unwind)
    }

    // helper @ 0x13aef7c (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aef7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x118))) == 1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) >= 1) {
                sub_14a2e4c(g_data_0x25935f0, /* sret_x8= */ sp);
                sub_81c924(arg0, g_data_0x2593488, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_14a2e4c(g_data_0x25935d0, /* sret_x8= */ sp);
                sub_81c924(arg0, g_data_0x25934a0, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_14a2e4c(g_data_0x25935b0, /* sret_x8= */ sp);
                sub_81c924(arg0, g_data_0x25934b8, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_81cc84(arg0, g_data_0x2593440, 0);
                auto call_8_2 = sub_81cc84(arg0, g_data_0x25933f8, 0);
                x0 = (int64_t)(call_8_2);
            }
        }
        return x0;
        // 0x13aef7c..0x13af0c0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13af0c0 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13af0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_81cc84(arg0, g_data_0x25934e8, (*(int64_t*)((char*)(arg0) + 0x128) != *(int64_t*)((char*)(arg0) + 0x120)));
        auto call_0_2 = sub_81cc84(arg0, g_data_0x25934d0, (*(int64_t*)((char*)(arg0) + 0x128) == *(int64_t*)((char*)(arg0) + 0x120)));
        x0 = (int64_t)(call_0_2);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x10 != x9) {
            x8 = (int64_t)(*(int64_t*)(g_data_0x2593518));
            x23 = (int64_t)(g_data_0x2593518);
            if (*(int64_t*)((char*)(x23) + 0x8) != x8) {
                x20 = 0xaaaaaaaaaaaaaaab;
                x24 = 0;
                x25 = 0;
                x26 = 88;
                loc_13af16c:
                sub_81cc84(arg0, (x8 + x24), ((int32_t)(((uint64_t)((((int64_t)((x10 - x9)) >> 3) * 0xeeeeeeeeeeeeeeef)) > (uint64_t)(x25)))));
                auto call_4_2 = sub_81cc84(arg0, (*(int64_t*)((char*)(x28) + 0x530) + x24), ((int32_t)(((uint64_t)((((int64_t)((x10 - x9)) >> 3) * 0xeeeeeeeeeeeeeeef)) > (uint64_t)(x25)))));
                x0 = (int64_t)(call_4_2);
                if ((uint64_t)((((int64_t)((x10 - x9)) >> 3) * 0xeeeeeeeeeeeeeeef)) > (uint64_t)(x25)) {
                    sub_1292084(&local_40, ((*(int64_t*)((char*)(arg0) + 0x120) + x26) - 88), /* sret_x8= */ &local_38);
                    sub_81ca6c(arg0, (*(int64_t*)(&g_data_0x2593518) + x24), &local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    sub_14d5764("x%d", *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + x26), /* sret_x8= */ &local_8);
                    sub_14cfa34(&local_8, /* sret_x8= */ &local_20);
                    auto call_5_6 = sub_81c924(arg0, (*(int64_t*)((char*)(x28) + 0x530) + x24), &local_20);
                    x0 = (int64_t)(call_5_6);
                    if (((local_20) & 1) != 0) {
                        auto call_6_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_6_1);
                    }
                    if (((local_8) & 1) != 0) {
                        auto call_8_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_8_1);
                    }
                }
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) >> 3) * x20)) > (uint64_t)(x25)) goto loc_13af160;
            }
        }
        return x0;
        loc_13af160: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x24 = (int64_t)((x24 + 24));
        x26 = (int64_t)((x26 + 120));
        goto loc_13af16c;
        // 0x13af0c0..0x13af2ec: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x13afe50 (1748 bytes, 437 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13afe50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) == 1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) > 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x8, "Play_Joust_FUE_Welcome_Music_Stinger", 0);
                std::string sso_40 = "LeagueResultsIcon";
                sub_81cc84(arg0, &sso_40, 0);
                if (((local_40) & 1) == 0) goto loc_13b0124;
                x0 = (int64_t)(local_50);
                goto loc_13b0120;
            }
        }
        *(__int128*)(&local_40) = 0.0;
        *(__int128*)(&local_50) = 0.0;
        local_49 = 0;
        local_60 = 0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        local_78 = 0x10000;
        sub_5afa28(((char*)(&local_40) + 32), "intro", 5);
        sub_5afa28(((char*)(&local_40) + 8), "StayIcon", 8);
        *(double*)(&local_40) = 2.121995793e-314;
        sub_655b84(((char*)(&local_40) + 8), ((char*)(&local_40) + 32), /* sret_x8= */ &local_80);
        auto call_6_4 = sub_13b3fa4((arg0 + 376), &local_10, &local_80);
        x21 = (int64_t)(*(int64_t*)(call_6_4));
        x22 = (int64_t)((arg0 + 376));
        x23 = (int64_t)(call_6_4);
        x25 = (int64_t)(&local_40);
        if (x21 == 0) {
            auto call_7_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_7_1) + 0x30) = local_90;
            *(__int128*)(&local_80) = 0.0;
            *(__int128*)((char*)(call_7_1) + 0x58) = 0.0;
            *(__int128*)((char*)(call_7_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_7_1) + 0x38) = 0.0;
            *(int32_t*)((char*)(call_7_1) + 0x70) = 0x10000;
            local_90 = 0;
            *(int64_t*)((char*)(call_7_1) + 0x68) = 0;
            *(int64_t*)(call_7_1) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
            *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_80);
            *(int64_t*)((char*)(call_7_1) + 0x10) = local_10;
            *(int64_t*)(x23) = call_7_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            x21 = (int64_t)(call_7_1);
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x21 + 0x38)) = local_40;
        if ((x21 + 0x38) != &local_40) {
            sub_5afa28((x21 + 64), ((((local_48) & 1) == 0) ? (x25 + 9) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
            sub_5afa28((x21 + 88), ((((local_60) & 1) == 0) ? (x25 + 33) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        }
        *(int32_t*)((char*)(x21) + 0x70) = ((int32_t)(local_78));
        if (((local_80) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_13b010c;
            loc_13b00f0: // loop header
            if (((local_48) & 1) != 0) goto loc_13b011c;
            goto loc_13b0124;
        }
        operator_delete@plt(local_90);
        if (((local_60) & 1) == 0) goto loc_13b00f0;
        loc_13b010c:
        operator_delete@plt(local_70);
        if (((local_48) & 1) != 0) {
            loc_13b011c:
            x0 = (int64_t)(local_58);
            loc_13b0120:
            operator_delete@plt(x0);
        }
        loc_13b0124:
        std::string sso_10 = "BackgroundRays";
        *(__int128*)(&local_40) = 0.0;
        *(__int128*)(&local_50) = 0.0;
        local_49 = 0;
        local_60 = 0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        local_78 = 0x10000;
        sub_5afa28(((char*)(&local_40) + 32), "ScaleShineIn", 12);
        sub_5afa28(((char*)(&local_40) + 8), ((((local_10) & 1) == 0) ? (&sso_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        local_78 = 1;
        *(double*)(&local_40) = 8.4879831653e-314;
        auto call_21_3 = sub_125bf1c(x20, ((char*)(&local_40) + 8));
        local_8 = 0;
        auto call_21_4 = sub_5ba0d8((arg0 + 328), ((char*)(&local_40) + 32));
        *(int64_t*)((char*)(call_21_4) + 0x8) = *(int64_t*)(call_21_4);
        x20 = (int64_t)(call_21_4);
        x21 = (int64_t)(((char*)(&local_40) + 32));
        x22 = (int64_t)(*(int64_t*)(call_21_4));
        x23 = (int64_t)(&local_40);
        if (*(int64_t*)((char*)(x20) + 0x10) != *(int64_t*)(x20)) {
            *(int64_t*)(x22) = x25;
            *(int64_t*)((char*)(x22) + 0x8) = x25;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int32_t*)((char*)(x22) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 28);
        } else {
            auto call_23_1 = operator_new@plt(28);
            *(int64_t*)(call_23_1) = x25;
            *(int64_t*)((char*)(call_23_1) + 0x8) = x25;
            *(int64_t*)((char*)(call_23_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_23_1) + 0x18) = 0;
            *(int64_t*)(x20) = call_23_1;
            *(int64_t*)((char*)(x20) + 0x8) = (call_23_1 + 28);
            *(int64_t*)((char*)(x20) + 0x10) = (call_23_1 + 28);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        sub_5ba200(x20, &local_8, sp, 1, 0.6f);
        auto call_25_2 = sub_13b3fa4((arg0 + 376), &local_38, x21);
        x20 = (int64_t)((arg0 + 376));
        x21 = (int64_t)(call_25_2);
        x22 = (int64_t)(*(int64_t*)(call_25_2));
        if (*(int64_t*)(x21) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_30, &local_28, /* sret_x8= */ &local_80);
            *(int64_t*)(local_80) = 0;
            *(int64_t*)((char*)(local_80) + 0x8) = 0;
            *(int64_t*)((char*)(local_80) + 0x10) = local_38;
            *(int64_t*)(x21) = local_80;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
            x22 = (int64_t)(local_80);
        }
        *(int64_t*)((x22 + 0x38)) = local_40;
        if ((x22 + 0x38) != &local_40) {
            sub_5afa28((x22 + 64), ((((local_48) & 1) == 0) ? (x23 + 9) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
            sub_5afa28((x22 + 88), ((((local_60) & 1) == 0) ? (x23 + 33) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
        }
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)(local_78));
        if (((local_60) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_13b0434;
            loc_13b0364: // loop header
            loc_13b0374: // loop header
            x20 = (int64_t)((arg0 + 384));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            loc_13b0384: // loop header
            if (x21 != x20) {
                sub_81cc84(arg0, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x71));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_39 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_39);
                    } while (x21 != 0);
                    goto loc_13b0384;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b0380;
                do {
                    bool cond_42 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_42 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_42) + 0x10)));
                } while (cond_42);
                goto loc_13b0384;
            }
            auto call_44_1 = sub_81cc84(arg0, g_data_0x25933f8, 0);
            x0 = (int64_t)(call_44_1);
            return x0;
        }
        operator_delete@plt(local_70);
        if (((local_48) & 1) == 0) goto loc_13b0364;
        loc_13b0434:
        operator_delete@plt(local_58);
        if (((local_10) & 1) != 0) goto loc_13b036c;
        goto loc_13b0374;
        loc_13b0380: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b0384;
        // 0x13afe50..0x13b0524: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 73 basic blocks (5 unwind)
    }

    // helper @ 0x13b0524 (5024 bytes, 1256 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b0524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_79 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        local_78 = 0;
        *(__int128*)(&local_80) = 0.0;
        local_79 = 0;
        local_90 = 0x10000;
        sub_5afa28(((char*)(&local_58) + 32), "intro", 5);
        sub_5afa28(((char*)(&local_58) + 8), "PromotionIcon", 13);
        *(double*)(&local_58) = 2.121995793e-314;
        sub_655b84(((char*)(&local_58) + 8), ((char*)(&local_58) + 32), /* sret_x8= */ &local_98);
        auto call_0_4 = sub_13b3fa4((arg0 + 376), &local_b0, &local_98);
        x19 = (int64_t)(&local_58);
        x20 = (int64_t)((arg0 + 376));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x22 = (int64_t)(*(int64_t*)(call_0_4));
        x23 = (int64_t)(call_0_4);
        x27 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_a8;
            *(__int128*)(&local_98) = 0.0;
            *(__int128*)((char*)(call_1_1) + 0x58) = 0.0;
            *(__int128*)((char*)(call_1_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_1_1) + 0x38) = 0.0;
            *(int32_t*)((char*)(call_1_1) + 0x70) = 0x10000;
            local_a8 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x68) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_98);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_b0;
            *(int64_t*)(x23) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x22 + 0x38)) = local_58;
        if ((x22 + 0x38) != &local_58) {
            sub_5afa28((x22 + 64), ((((local_60) & 1) == 0) ? (x19 + 9) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            sub_5afa28((x22 + 88), ((((local_78) & 1) == 0) ? (x19 + 33) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        }
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)(local_90));
        if (((local_98) & 1) == 0) {
            if (((local_78) & 1) != 0) goto loc_13b07f8;
            loc_13b06e8: // loop header
            if (((local_60) & 1) != 0) {
                loc_13b06f0: // loop header
                operator_delete@plt(local_70);
            }
            loc_13b06f8: // loop header
            *(__int128*)(&local_58) = 0.0;
            *(__int128*)(&local_68) = 0.0;
            local_61 = 0;
            local_78 = 0;
            *(__int128*)(&local_80) = 0.0;
            local_79 = 0;
            local_90 = 0x10000;
            sub_5afa28(((char*)(&local_58) + 32), "TranslateNewIconIn", 18);
            auto v11_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25933e0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x25933e0) + 0x10) : (g_data_0x25933e0 + 1));
            auto v11_3 = (((((int32_t)(*(uint8_t*)(g_data_0x25933e0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25933e0)) >> 1) : *(int64_t*)((char*)(g_data_0x25933e0) + 0x8));
            sub_5afa28(((char*)(&local_58) + 8), v11_2, v11_3);
            *(double*)(&local_58) = 6.365987373e-314;
            auto call_11_5 = sub_125bf1c(x21, ((char*)(&local_58) + 8));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_11_5) + 0x44))); // 0x13b0790
            *(float*)(&local_48) = s0;
            *(float*)(&local_4c) = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_11_5) + 0x48))) + 320))))));
            *(float*)(&local_38) = s0;
            *(float*)(&local_3c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_11_5) + 0x48))))));
            auto call_11_6 = sub_5ba0d8((arg0 + 328), ((char*)(&local_58) + 32));
            *(int64_t*)((char*)(call_11_6) + 0x8) = *(int64_t*)(call_11_6);
            x19 = (int64_t)(&local_58);
            x22 = (int64_t)((arg0 + 328));
            x23 = (int64_t)(((char*)(&local_58) + 32));
            x24 = (int64_t)(call_11_6);
            x25 = (int64_t)(*(int64_t*)(call_11_6));
            x26 = (int64_t)(g_data_0x25933e0);
            if (*(int64_t*)((char*)(x24) + 0x10) == *(int64_t*)(x24)) goto loc_13b080c;
            *(int64_t*)(x25) = x20;
            *(int64_t*)((char*)(x25) + 0x8) = x20;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
            goto loc_13b0838;
        }
        operator_delete@plt(local_a8);
        if (((local_78) & 1) == 0) goto loc_13b06e8;
        loc_13b07f8:
        operator_delete@plt(local_88);
        if (((local_60) & 1) != 0) goto loc_13b06f0;
        goto loc_13b06f8;
        loc_13b080c:
        auto call_16_1 = operator_new@plt(28);
        *(int64_t*)(call_16_1) = x20;
        *(int64_t*)((char*)(call_16_1) + 0x8) = x20;
        *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
        *(int32_t*)((char*)(call_16_1) + 0x18) = 0;
        *(int64_t*)(x24) = call_16_1;
        *(int64_t*)((char*)(x24) + 0x8) = (call_16_1 + 28);
        *(int64_t*)((char*)(x24) + 0x10) = (call_16_1 + 28);
        if (x25 != 0) {
            operator_delete@plt(x25);
        }
        loc_13b0838:
        sub_5ba200(x24, &local_48, &local_38, 4, 0.6f);
        auto call_18_2 = sub_13b3fa4(local_20, &local_b0, x23);
        x20 = (int64_t)(*(int64_t*)(call_18_2));
        x23 = (int64_t)(call_18_2);
        if (x20 == 0) {
            sub_13b40bc(local_20, g_data_0x1c3cd83, &local_50, &local_30, /* sret_x8= */ &local_98);
            *(int64_t*)(local_98) = 0;
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = local_b0;
            *(int64_t*)(x23) = local_98;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                *(int64_t*)(x9) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x20 + 0x38)) = local_58;
        if ((x20 + 0x38) != &local_58) {
            sub_5afa28((x20 + 64), ((((local_60) & 1) == 0) ? (x19 + 9) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            sub_5afa28((x20 + 88), ((((local_78) & 1) == 0) ? (x19 + 33) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        }
        *(int32_t*)((char*)(x20) + 0x70) = ((int32_t)(local_90));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        local_78 = 0;
        *(__int128*)(&local_80) = 0.0;
        local_79 = 0;
        local_90 = 0x10000;
        sub_5afa28(((char*)(&local_58) + 32), "FadeNewIconIn", 13);
        auto v28_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
        sub_5afa28(((char*)(&local_58) + 8), (((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)), v28_2);
        local_48 = 0;
        *(double*)(&local_58) = 6.365987374e-314;
        *(double*)(&local_38) = simd_splat_gpr(0x437f0000);
        auto call_28_4 = sub_5ba0d8(x22, ((char*)(&local_58) + 32));
        *(int64_t*)((char*)(call_28_4) + 0x8) = *(int64_t*)(call_28_4);
        x19 = (int64_t)(&local_58);
        x23 = (int64_t)(((char*)(&local_58) + 32));
        x24 = (int64_t)(call_28_4);
        x25 = (int64_t)(*(int64_t*)(call_28_4));
        if (*(int64_t*)((char*)(x24) + 0x10) != *(int64_t*)(x24)) {
            *(int64_t*)(x25) = x20;
            *(int64_t*)((char*)(x25) + 0x8) = x20;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
        } else {
            auto call_30_1 = operator_new@plt(28);
            *(int64_t*)(call_30_1) = x20;
            *(int64_t*)((char*)(call_30_1) + 0x8) = x20;
            *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)(x24) = call_30_1;
            *(int64_t*)((char*)(x24) + 0x8) = (call_30_1 + 28);
            *(int64_t*)((char*)(x24) + 0x10) = (call_30_1 + 28);
            if (x25 != 0) {
                operator_delete@plt(x25);
            }
        }
        sub_5ba200(x24, &local_48, &local_38, 1, 0.2f);
        auto call_32_2 = sub_13b3fa4(local_20, &local_b0, x23);
        x20 = (int64_t)(*(int64_t*)(call_32_2));
        x23 = (int64_t)(call_32_2);
        s8 = (float)(0.2f);
        if (x20 == 0) {
            sub_13b40bc(local_20, g_data_0x1c3cd83, &local_50, &local_30, /* sret_x8= */ &local_98);
            *(int64_t*)(local_98) = 0;
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = local_b0;
            *(int64_t*)(x23) = local_98;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                *(int64_t*)(x9) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x20 + 0x38)) = local_58;
        if ((x20 + 0x38) != &local_58) {
            sub_5afa28((x20 + 64), ((((local_60) & 1) == 0) ? (x19 + 9) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            sub_5afa28((x20 + 88), ((((local_78) & 1) == 0) ? (x19 + 33) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        }
        *(int32_t*)((char*)(x20) + 0x70) = ((int32_t)(local_90));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        local_78 = 0;
        *(__int128*)(&local_80) = 0.0;
        local_79 = 0;
        local_90 = 0x10000;
        sub_5afa28(((char*)(&local_58) + 32), "FadePreviousIconOut", 19);
        auto v42_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25933f8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x25933f8) + 0x10) : (g_data_0x25933f8 + 1));
        auto v42_3 = (((((int32_t)(*(uint8_t*)(g_data_0x25933f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25933f8)) >> 1) : *(int64_t*)((char*)(g_data_0x25933f8) + 0x8));
        sub_5afa28(((char*)(&local_58) + 8), v42_2, v42_3);
        *(double*)(&local_58) = simd_splat_imm(0x200000002);
        local_38 = 0;
        *(double*)(&local_48) = simd_splat_gpr(0x437f0000);
        auto call_42_5 = sub_5ba0d8(x22, ((char*)(&local_58) + 32));
        *(int64_t*)((char*)(call_42_5) + 0x8) = *(int64_t*)(call_42_5);
        x19 = (int64_t)(&local_58);
        x23 = (int64_t)(((char*)(&local_58) + 32));
        x24 = (int64_t)(call_42_5);
        x25 = (int64_t)(*(int64_t*)(call_42_5));
        x26 = (int64_t)(g_data_0x25933f8);
        if (*(int64_t*)((char*)(x24) + 0x10) != *(int64_t*)(x24)) {
            *(int64_t*)(x25) = x20;
            *(int64_t*)((char*)(x25) + 0x8) = x20;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
        } else {
            auto call_44_1 = operator_new@plt(28);
            *(int64_t*)(call_44_1) = x20;
            *(int64_t*)((char*)(call_44_1) + 0x8) = x20;
            *(int64_t*)((char*)(call_44_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_44_1) + 0x18) = 0;
            *(int64_t*)(x24) = call_44_1;
            *(int64_t*)((char*)(x24) + 0x8) = (call_44_1 + 28);
            *(int64_t*)((char*)(x24) + 0x10) = (call_44_1 + 28);
            if (x25 != 0) {
                operator_delete@plt(x25);
            }
        }
        sub_5ba200(x24, &local_48, &local_38, 1, 0.4f);
        auto call_46_2 = sub_13b3fa4(local_20, &local_b0, x23);
        x20 = (int64_t)(*(int64_t*)(call_46_2));
        x23 = (int64_t)(call_46_2);
        s9 = (float)(0.4f);
        if (x20 == 0) {
            sub_13b40bc(local_20, g_data_0x1c3cd83, &local_50, &local_30, /* sret_x8= */ &local_98);
            *(int64_t*)(local_98) = 0;
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = local_b0;
            *(int64_t*)(x23) = local_98;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                *(int64_t*)(x9) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x20 + 0x38)) = local_58;
        if ((x20 + 0x38) != &local_58) {
            sub_5afa28((x20 + 64), ((((local_60) & 1) == 0) ? (x19 + 9) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            sub_5afa28((x20 + 88), ((((local_78) & 1) == 0) ? (x19 + 33) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        }
        *(int32_t*)((char*)(x20) + 0x70) = ((int32_t)(local_90));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) == 1) {
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) > 0));
        } else {
            x20 = 0;
        }
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        local_78 = 0;
        *(__int128*)(&local_80) = 0.0;
        local_79 = 0;
        local_90 = 0x10000;
        sub_5afa28(((char*)(&local_58) + 32), "ScalePreviousIconOut", 20);
        auto v59_2 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
        sub_5afa28(((char*)(&local_58) + 8), (((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)), v59_2);
        *(double*)(&local_58) = 4.2439915824e-314;
        auto call_59_4 = sub_125bf1c(x21, ((char*)(&local_58) + 8));
        *(float*)(&local_48) = *(float*)((char*)(call_59_4) + 0x28c);
        *(float*)(&local_4c) = *(float*)((char*)(call_59_4) + 0x28c);
        *(float*)(&local_38) = (*(float*)((char*)(call_59_4) + 0x28c) * s8);
        *(float*)(&local_3c) = (*(float*)((char*)(call_59_4) + 0x28c) * s8);
        auto call_59_5 = sub_5ba0d8(x22, ((char*)(&local_58) + 32));
        *(int64_t*)((char*)(call_59_5) + 0x8) = *(int64_t*)(call_59_5);
        x19 = (int64_t)(&local_58);
        x23 = (int64_t)(((char*)(&local_58) + 32));
        x24 = (int64_t)(call_59_5);
        x25 = (int64_t)(*(int64_t*)(call_59_5));
        if (*(int64_t*)((char*)(x24) + 0x10) != *(int64_t*)(x24)) {
            *(int64_t*)(x25) = x20;
            *(int64_t*)((char*)(x25) + 0x8) = x20;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
        } else {
            auto call_61_1 = operator_new@plt(28);
            *(int64_t*)(call_61_1) = x20;
            *(int64_t*)((char*)(call_61_1) + 0x8) = x20;
            *(int64_t*)((char*)(call_61_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_61_1) + 0x18) = 0;
            *(int64_t*)(x24) = call_61_1;
            *(int64_t*)((char*)(x24) + 0x8) = (call_61_1 + 28);
            *(int64_t*)((char*)(x24) + 0x10) = (call_61_1 + 28);
            if (x25 != 0) {
                operator_delete@plt(x25);
            }
        }
        sub_5ba200(x24, &local_48, &local_38, 1, d9);
        auto call_63_2 = sub_13b3fa4(local_20, &local_b0, x23);
        x20 = (int64_t)(*(int64_t*)(call_63_2));
        x23 = (int64_t)(call_63_2);
        if (x20 == 0) {
            sub_13b40bc(local_20, g_data_0x1c3cd83, &local_50, &local_30, /* sret_x8= */ &local_98);
            *(int64_t*)(local_98) = 0;
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = local_b0;
            *(int64_t*)(x23) = local_98;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
            x9 = (int64_t)(local_20);
            if (x8 != 0) {
                *(int64_t*)(x9) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x20 + 0x38)) = local_58;
        if ((x20 + 0x38) != &local_58) {
            sub_5afa28((x20 + 64), ((((local_60) & 1) == 0) ? (x19 + 9) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            sub_5afa28((x20 + 88), ((((local_78) & 1) == 0) ? (x19 + 33) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        }
        *(int32_t*)((char*)(x20) + 0x70) = ((int32_t)(local_90));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_b0 = 28;
        local_c0 = 0;
        *(int64_t*)((char*)(&local_b0) + 0x1) = *(int64_t*)("BackgroundRays");
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_61 = 0;
        *(int64_t*)((char*)(&local_b0) + 0x7) = *(int64_t*)((char*)("BackgroundRays") + 0x6);
        local_78 = 0;
        *(__int128*)(&local_80) = 0.0;
        local_79 = 0;
        local_90 = 0x10000;
        sub_5afa28(((char*)(&local_58) + 32), "ScaleShineIn", 12);
        sub_5afa28(((char*)(&local_58) + 8), ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
        local_90 = 1;
        *(double*)(&local_58) = 8.4879831653e-314;
        auto call_73_3 = sub_125bf1c(x21, ((char*)(&local_58) + 8));
        local_38 = 0;
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_73_3) + 0x288))));
        auto call_73_4 = sub_5ba0d8(x22, ((char*)(&local_58) + 32));
        *(int64_t*)((char*)(call_73_4) + 0x8) = *(int64_t*)(call_73_4);
        x19 = (int64_t)(&local_58);
        x21 = (int64_t)(call_73_4);
        x22 = (int64_t)(*(int64_t*)(call_73_4));
        x23 = (int64_t)(((char*)(&local_58) + 32));
        x24 = (int64_t)(((char*)(&local_58) + 8));
        x28 = (int64_t)(&local_b0);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int64_t*)(x22) = x20;
            *(int64_t*)((char*)(x22) + 0x8) = x20;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int32_t*)((char*)(x22) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 28);
        } else {
            auto call_75_1 = operator_new@plt(28);
            *(int64_t*)(call_75_1) = x20;
            *(int64_t*)((char*)(call_75_1) + 0x8) = x20;
            *(int64_t*)((char*)(call_75_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_75_1) + 0x18) = 0;
            *(int64_t*)(x21) = call_75_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_75_1 + 28);
            *(int64_t*)((char*)(x21) + 0x10) = (call_75_1 + 28);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        sub_5ba200(x21, &local_38, &local_30, 1, 0.5f);
        auto call_77_2 = sub_13b3fa4(x24, &local_50, x23);
        x20 = (int64_t)(*(int64_t*)(call_77_2));
        x21 = (int64_t)(call_77_2);
        if (x20 == 0) {
            sub_13b40bc(x24, g_data_0x1c3cd83, &local_48, &local_40, /* sret_x8= */ &local_98);
            *(int64_t*)(local_98) = 0;
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = local_50;
            *(int64_t*)(x21) = local_98;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
            if (x8 != 0) {
                *(int64_t*)(x24) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x20 + 0x38)) = local_58;
        if ((x20 + 0x38) != &local_58) {
            sub_5afa28((x20 + 64), ((((local_60) & 1) == 0) ? (x19 + 9) : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            sub_5afa28((x20 + 88), ((((local_78) & 1) == 0) ? (x19 + 33) : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
        }
        *(int32_t*)((char*)(x20) + 0x70) = ((int32_t)(local_90));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x19 = (int64_t)(&local_58);
        x20 = (int64_t)(((char*)(&local_58) + 33));
        x21 = 0x10000;
        x22 = (int64_t)(((char*)(&local_58) + 9));
        x23 = (int64_t)(((char*)(&local_58) + 8));
        x24 = (int64_t)(((char*)(&local_58) + 32));
        x27 = 0;
        do {
            *(__int128*)(&local_58) = 0.0;
            *(__int128*)(&local_68) = 0.0;
            local_61 = 0;
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            local_79 = 0;
            local_90 = (int64_t)(((int32_t)x21));
            sub_5afa28(x24, "intro", 5);
            std_to_string@plt((((int32_t)x27) + 1), /* sret_x8= */ &local_98);
            auto call_93_3 = sub_757acc(&local_98, 0, "BackgroundStar", 14);
            *(int64_t*)((char*)(x28) + 0x7) = *(int64_t*)((char*)(call_93_3) + 0x8);
            local_b0 = (int64_t)(*(int64_t*)((char*)(call_93_3) + 0x1));
            *(int64_t*)(call_93_3) = 0;
            *(int64_t*)((char*)(call_93_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_93_3) + 0x10) = 0;
            x26 = (int64_t)(*(uint8_t*)(call_93_3));
            if (((local_60) & 1) == 0) {
                local_60 = 0;
            } else {
                *(uint8_t*)(local_70) = 0;
                local_68 = 0;
            }
            sub_5c4644(x23, 0);
            *(int64_t*)((char*)(&local_b0) + 0x7) = 0;
            local_60 = (int64_t)(((int32_t)x26));
            *(int64_t*)((char*)(x22) + 0x7) = *(int64_t*)((char*)(&local_b0) + 0x7);
            *(int64_t*)(x22) = local_b0;
            local_b0 = 0;
            x28 = (int64_t)(&local_b0);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            sub_655b84(x23, x24, /* sret_x8= */ &local_98);
            auto call_98_2 = sub_13b3fa4(local_20, &local_b0, &local_98);
            x25 = (int64_t)(*(int64_t*)(call_98_2));
            x26 = (int64_t)(call_98_2);
            if (x25 == 0) {
                auto call_99_1 = operator_new@plt(120);
                *(int64_t*)((char*)(call_99_1) + 0x30) = local_a8;
                local_a8 = 0;
                *(__int128*)(&local_98) = 0.0;
                *(int64_t*)((char*)(call_99_1) + 0x68) = 0;
                *(__int128*)((char*)(call_99_1) + 0x58) = 0.0;
                *(__int128*)((char*)(call_99_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_99_1) + 0x38) = 0.0;
                *(int32_t*)((char*)(call_99_1) + 0x70) = ((int32_t)x21);
                *(int64_t*)(call_99_1) = 0;
                *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
                *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_98);
                *(int64_t*)((char*)(call_99_1) + 0x10) = local_b0;
                *(int64_t*)(x26) = call_99_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
                x9 = (int64_t)(local_20);
                x25 = (int64_t)(call_99_1);
                if (x8 != 0) {
                    *(int64_t*)(x9) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x26) + 0x180));
                *(int64_t*)((char*)(x26) + 0x188) = (*(int64_t*)((char*)(x26) + 0x188) + 1);
            }
            *(int64_t*)((x25 + 0x38)) = local_58;
            if ((x25 + 0x38) != x19) {
                sub_5afa28((x25 + 64), ((((local_60) & 1) == 0) ? x22 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                sub_5afa28((x25 + 88), ((((local_78) & 1) == 0) ? x20 : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
            }
            *(int32_t*)((char*)(x25) + 0x70) = ((int32_t)(local_90));
            if (((local_98) & 1) != 0) goto loc_13b1264;
            if (((local_78) & 1) != 0) goto loc_13b1274;
            loc_13b147c:
            if (((local_60) & 1) != 0) {
                loc_13b1484:
                operator_delete@plt(local_70);
            }
            loc_13b148c:
            x27 = (int64_t)((((int32_t)x27) + 1));
        } while ((uint64_t)(((int32_t)(x27))) < (uint64_t)(6));
        x19 = 0x10000;
        x20 = (int64_t)(((char*)(&local_58) + 33));
        x21 = (int64_t)(((char*)(&local_58) + 8));
        x22 = (int64_t)(((char*)(&local_58) + 32));
        x23 = (int64_t)(((char*)(&local_58) + 9));
        x24 = (int64_t)(&local_58);
        x27 = 0;
        do {
            *(__int128*)(&local_58) = 0.0;
            *(__int128*)(&local_68) = 0.0;
            local_61 = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            local_79 = 0;
            local_90 = (int64_t)(((int32_t)x19));
            sub_5afa28(x22, "loop", 4);
            std_to_string@plt((((int32_t)x27) + 1), /* sret_x8= */ &local_98);
            auto call_114_3 = sub_757acc(&local_98, 0, "BackgroundStar", 14);
            *(int64_t*)((char*)(x28) + 0x7) = *(int64_t*)((char*)(call_114_3) + 0x8);
            local_b0 = (int64_t)(*(int64_t*)((char*)(call_114_3) + 0x1));
            *(int64_t*)(call_114_3) = 0;
            *(int64_t*)((char*)(call_114_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_114_3) + 0x10) = 0;
            x26 = (int64_t)(*(uint8_t*)(call_114_3));
            if (((local_60) & 1) == 0) {
                local_60 = 0;
            } else {
                *(uint8_t*)(local_70) = 0;
                local_68 = 0;
            }
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(&local_b0) + 0x7) = 0;
            local_60 = (int64_t)(((int32_t)x26));
            *(int64_t*)((char*)(x23) + 0x7) = *(int64_t*)((char*)(&local_b0) + 0x7);
            *(int64_t*)(x23) = local_b0;
            local_b0 = 0;
            x28 = (int64_t)(&local_b0);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            local_90 = 257;
            sub_655b84(x21, x22, /* sret_x8= */ &local_98);
            auto call_119_2 = sub_13b3fa4(local_20, &local_b0, &local_98);
            x0 = (int64_t)(call_119_2);
            x25 = (int64_t)(*(int64_t*)(call_119_2));
            x26 = (int64_t)(call_119_2);
            if (*(int64_t*)(x0) == 0) {
                auto call_120_1 = operator_new@plt(120);
                *(int64_t*)((char*)(call_120_1) + 0x30) = local_a8;
                local_a8 = 0;
                *(__int128*)(&local_98) = 0.0;
                *(int64_t*)((char*)(call_120_1) + 0x68) = 0;
                *(__int128*)((char*)(call_120_1) + 0x58) = 0.0;
                *(__int128*)((char*)(call_120_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_120_1) + 0x38) = 0.0;
                *(int32_t*)((char*)(call_120_1) + 0x70) = ((int32_t)x19);
                *(int64_t*)(call_120_1) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
                *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_98);
                *(int64_t*)((char*)(call_120_1) + 0x10) = local_b0;
                *(int64_t*)(x26) = call_120_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(local_20)));
                x9 = (int64_t)(local_20);
                x25 = (int64_t)(call_120_1);
                if (x8 != 0) {
                    *(int64_t*)(x9) = x8;
                } else {
                }
                auto call_123_1 = sub_5ad004(*(int64_t*)((char*)(x26) + 0x180));
                *(int64_t*)((char*)(x26) + 0x188) = (*(int64_t*)((char*)(x26) + 0x188) + 1);
                x0 = (int64_t)(call_123_1);
            }
            *(int64_t*)((x25 + 0x38)) = local_58;
            if ((x25 + 0x38) != x24) {
                sub_5afa28((x25 + 64), ((((local_60) & 1) == 0) ? x23 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                auto call_125_2 = sub_5afa28((x25 + 88), ((((local_78) & 1) == 0) ? x20 : local_88), ((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80));
                x0 = (int64_t)(call_125_2);
            }
            *(int32_t*)((char*)(x25) + 0x70) = ((int32_t)(local_90));
            if (((local_98) & 1) != 0) goto loc_13b14c0;
            if (((local_78) & 1) != 0) goto loc_13b14d0;
            loc_13b16e0:
            if (((local_60) & 1) != 0) {
                loc_13b16e8:
                auto call_129_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_129_1);
            }
            loc_13b16f0:
            x27 = (int64_t)((((int32_t)x27) + 1));
        } while ((uint64_t)(((int32_t)(x27))) < (uint64_t)(6));
        x19 = (int64_t)((x22 + 384));
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x178));
        if (x20 != x19) {
            loc_13b1710: // loop header
            auto call_132_1 = sub_81cc84(x22, (x20 + 64), *(uint8_t*)((char*)(x20) + 0x71));
            x0 = (int64_t)(call_132_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_133 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x20 = (int64_t)(prev_x8_133);
                } while (x20 != 0);
                goto loc_13b1764;
            }
            x8 = (int64_t)((x20 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                do {
                    bool cond_136 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_136 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_136) + 0x10)));
                } while (cond_136);
                loc_13b1764:
                if (x20 != x19) goto loc_13b1710;
                goto loc_13b177c;
            }
            x20 = (int64_t)(x9);
            if (x20 != x19) goto loc_13b1710;
        }
        loc_13b177c:
        return x0;
        loc_13b1264: // loop header
        operator_delete@plt(local_a8);
        if (((local_78) & 1) != 0) {
            loc_13b1274: // loop header
            operator_delete@plt(local_88);
            if (((local_60) & 1) != 0) goto loc_13b1484;
            goto loc_13b148c;
        }
        goto loc_13b147c;
        loc_13b14c0: // loop header
        auto call_111_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_111_1);
        if (((local_78) & 1) != 0) {
            loc_13b14d0: // loop header
            auto call_112_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_112_1);
            if (((local_60) & 1) != 0) goto loc_13b16e8;
            goto loc_13b16f0;
        }
        goto loc_13b16e0;
        // 0x13b0524..0x13b18c4: 1256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 182 basic blocks (22 unwind)
    }

    // helper @ 0x13b18c4 (2996 bytes, 749 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b18c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_c = 0;
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        local_39 = 0;
        local_50 = 0;
        *(__int128*)(&local_58) = 0.0;
        local_51 = 0;
        local_68 = 0x10000;
        sub_5afa28(((char*)(&local_30) + 32), "intro", 5);
        sub_5afa28(((char*)(&local_30) + 8), "DemotionIcon", 12);
        *(double*)(&local_30) = 2.121995793e-314;
        sub_655b84(((char*)(&local_30) + 8), ((char*)(&local_30) + 32), /* sret_x8= */ &local_70);
        auto call_0_4 = sub_13b3fa4((arg0 + 376), &local_28, &local_70);
        x20 = (int64_t)((arg0 + 376));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x22 = (int64_t)(*(int64_t*)(call_0_4));
        x23 = (int64_t)(call_0_4);
        x24 = (int64_t)(&local_30);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_80;
            *(__int128*)(&local_70) = 0.0;
            *(__int128*)((char*)(call_1_1) + 0x58) = 0.0;
            *(__int128*)((char*)(call_1_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_1_1) + 0x38) = 0.0;
            *(int32_t*)((char*)(call_1_1) + 0x70) = 0x10000;
            local_80 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x68) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_28;
            *(int64_t*)(x23) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x22 + 0x38)) = local_30;
        if ((x22 + 0x38) != &local_30) {
            sub_5afa28((x22 + 64), ((((local_38) & 1) == 0) ? (x24 + 9) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            sub_5afa28((x22 + 88), ((((local_50) & 1) == 0) ? (x24 + 33) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        }
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)(local_68));
        if (((local_70) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_13b1b94;
            loc_13b1a84: // loop header
            if (((local_38) & 1) != 0) {
                loc_13b1a8c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13b1a94: // loop header
            *(__int128*)(&local_30) = 0.0;
            *(__int128*)(&local_40) = 0.0;
            local_39 = 0;
            local_50 = 0;
            *(__int128*)(&local_58) = 0.0;
            local_51 = 0;
            local_68 = 0x10000;
            sub_5afa28(((char*)(&local_30) + 32), "TranslateNewIconIn", 18);
            auto v11_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25933e0))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x25933e0) + 0x10) : (g_data_0x25933e0 + 1));
            auto v11_3 = (((((int32_t)(*(uint8_t*)(g_data_0x25933e0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25933e0)) >> 1) : *(int64_t*)((char*)(g_data_0x25933e0) + 0x8));
            sub_5afa28(((char*)(&local_30) + 8), v11_2, v11_3);
            *(double*)(&local_30) = 6.365987373e-314;
            auto call_11_5 = sub_125bf1c(x21, ((char*)(&local_30) + 8));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_11_5) + 0x44))); // 0x13b1b28
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_11_5) + 0x48))))));
            *(float*)(&local_10) = s0;
            *(float*)(&local_8) = s0;
            *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_11_5) + 0x48))) - 210))))));
            auto call_11_6 = sub_5ba0d8((arg0 + 328), ((char*)(&local_30) + 32));
            *(int64_t*)((char*)(call_11_6) + 0x8) = *(int64_t*)(call_11_6);
            x22 = (int64_t)((arg0 + 328));
            x23 = (int64_t)(((char*)(&local_30) + 32));
            x24 = (int64_t)(call_11_6);
            x25 = (int64_t)(*(int64_t*)(call_11_6));
            x27 = (int64_t)(g_data_0x25933e0);
            x28 = (int64_t)(&local_30);
            if (*(int64_t*)((char*)(x24) + 0x10) == *(int64_t*)(x24)) goto loc_13b1ba8;
            *(int64_t*)(x25) = x26;
            *(int64_t*)((char*)(x25) + 0x8) = x26;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
            goto loc_13b1bd4;
        }
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_13b1a84;
        loc_13b1b94:
        operator_delete@plt(local_60);
        if (((local_38) & 1) != 0) goto loc_13b1a8c;
        goto loc_13b1a94;
        loc_13b1ba8:
        auto call_16_1 = operator_new@plt(28);
        *(int64_t*)(call_16_1) = x26;
        *(int64_t*)((char*)(call_16_1) + 0x8) = x26;
        *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
        *(int32_t*)((char*)(call_16_1) + 0x18) = 0;
        *(int64_t*)(x24) = call_16_1;
        *(int64_t*)((char*)(x24) + 0x8) = (call_16_1 + 28);
        *(int64_t*)((char*)(x24) + 0x10) = (call_16_1 + 28);
        if (x25 != 0) {
            operator_delete@plt(x25);
        }
        loc_13b1bd4:
        sub_5ba200(x24, &local_10, &local_8, 4, 0.6f);
        auto call_18_2 = sub_13b3fa4(x20, &local_28, x23);
        x23 = (int64_t)(call_18_2);
        x24 = (int64_t)(*(int64_t*)(call_18_2));
        s8 = (float)(0.6f);
        if (*(int64_t*)(x23) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_20, &local_18, /* sret_x8= */ &local_70);
            *(int64_t*)(local_70) = 0;
            *(int64_t*)((char*)(local_70) + 0x8) = 0;
            *(int64_t*)((char*)(local_70) + 0x10) = local_28;
            *(int64_t*)(x23) = local_70;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x24 + 0x38)) = local_30;
        if ((x24 + 0x38) != &local_30) {
            sub_5afa28((x24 + 64), ((((local_38) & 1) == 0) ? (x28 + 9) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            sub_5afa28((x24 + 88), ((((local_50) & 1) == 0) ? (x28 + 33) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        }
        *(int32_t*)((char*)(x24) + 0x70) = ((int32_t)(local_68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        local_39 = 0;
        local_50 = 0;
        *(__int128*)(&local_58) = 0.0;
        local_51 = 0;
        local_68 = 0x10000;
        sub_5afa28(((char*)(&local_30) + 32), "FadeNewIconIn", 13);
        auto v28_2 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
        sub_5afa28(((char*)(&local_30) + 8), (((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)), v28_2);
        local_10 = 0;
        *(double*)(&local_30) = 6.365987374e-314;
        *(double*)(&local_8) = simd_splat_gpr(0x437f0000);
        auto call_28_4 = sub_5ba0d8(x22, ((char*)(&local_30) + 32));
        *(int64_t*)((char*)(call_28_4) + 0x8) = *(int64_t*)(call_28_4);
        x23 = (int64_t)(((char*)(&local_30) + 32));
        x24 = (int64_t)(call_28_4);
        x25 = (int64_t)(*(int64_t*)(call_28_4));
        x28 = (int64_t)(&local_30);
        if (*(int64_t*)((char*)(x24) + 0x10) != *(int64_t*)(x24)) {
            *(int64_t*)(x25) = x26;
            *(int64_t*)((char*)(x25) + 0x8) = x26;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
        } else {
            auto call_30_1 = operator_new@plt(28);
            *(int64_t*)(call_30_1) = x26;
            *(int64_t*)((char*)(call_30_1) + 0x8) = x26;
            *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)(x24) = call_30_1;
            *(int64_t*)((char*)(x24) + 0x8) = (call_30_1 + 28);
            *(int64_t*)((char*)(x24) + 0x10) = (call_30_1 + 28);
            if (x25 != 0) {
                operator_delete@plt(x25);
            }
        }
        sub_5ba200(x24, &local_10, &local_8, 1, 0.2f);
        auto call_32_2 = sub_13b3fa4(x20, &local_28, x23);
        x23 = (int64_t)(call_32_2);
        x24 = (int64_t)(*(int64_t*)(call_32_2));
        if (*(int64_t*)(x23) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_20, &local_18, /* sret_x8= */ &local_70);
            *(int64_t*)(local_70) = 0;
            *(int64_t*)((char*)(local_70) + 0x8) = 0;
            *(int64_t*)((char*)(local_70) + 0x10) = local_28;
            *(int64_t*)(x23) = local_70;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x24 + 0x38)) = local_30;
        if ((x24 + 0x38) != &local_30) {
            sub_5afa28((x24 + 64), ((((local_38) & 1) == 0) ? (x28 + 9) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            sub_5afa28((x24 + 88), ((((local_50) & 1) == 0) ? (x28 + 33) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        }
        *(int32_t*)((char*)(x24) + 0x70) = ((int32_t)(local_68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        local_39 = 0;
        local_50 = 0;
        *(__int128*)(&local_58) = 0.0;
        local_51 = 0;
        local_68 = 0x10000;
        sub_5afa28(((char*)(&local_30) + 32), "FadePreviousIconOut", 19);
        auto v42_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25933f8))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x25933f8) + 0x10) : (g_data_0x25933f8 + 1));
        auto v42_3 = (((((int32_t)(*(uint8_t*)(g_data_0x25933f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25933f8)) >> 1) : *(int64_t*)((char*)(g_data_0x25933f8) + 0x8));
        sub_5afa28(((char*)(&local_30) + 8), v42_2, v42_3);
        *(double*)(&local_30) = simd_splat_imm(0x200000002);
        local_8 = 0;
        local_69 = 1;
        *(double*)(&local_10) = simd_splat_gpr(0x437f0000);
        auto call_42_5 = sub_5ba0d8(x22, ((char*)(&local_30) + 32));
        *(int64_t*)((char*)(call_42_5) + 0x8) = *(int64_t*)(call_42_5);
        x23 = (int64_t)(((char*)(&local_30) + 32));
        x24 = (int64_t)(call_42_5);
        x25 = (int64_t)(*(int64_t*)(call_42_5));
        x27 = (int64_t)(g_data_0x25933f8);
        x28 = (int64_t)(&local_30);
        if (*(int64_t*)((char*)(x24) + 0x10) != *(int64_t*)(x24)) {
            *(int64_t*)(x25) = x26;
            *(int64_t*)((char*)(x25) + 0x8) = x26;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int32_t*)((char*)(x25) + 0x18) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 28);
        } else {
            auto call_44_1 = operator_new@plt(28);
            *(int64_t*)(call_44_1) = x26;
            *(int64_t*)((char*)(call_44_1) + 0x8) = x26;
            *(int64_t*)((char*)(call_44_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_44_1) + 0x18) = 0;
            *(int64_t*)(x24) = call_44_1;
            *(int64_t*)((char*)(x24) + 0x8) = (call_44_1 + 28);
            *(int64_t*)((char*)(x24) + 0x10) = (call_44_1 + 28);
            if (x25 != 0) {
                operator_delete@plt(x25);
            }
        }
        sub_5ba200(x24, &local_10, &local_8, 1, d8);
        auto call_46_2 = sub_13b3fa4(x20, &local_28, x23);
        x23 = (int64_t)(call_46_2);
        x24 = (int64_t)(*(int64_t*)(call_46_2));
        if (*(int64_t*)(x23) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_20, &local_18, /* sret_x8= */ &local_70);
            *(int64_t*)(local_70) = 0;
            *(int64_t*)((char*)(local_70) + 0x8) = 0;
            *(int64_t*)((char*)(local_70) + 0x10) = local_28;
            *(int64_t*)(x23) = local_70;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
        }
        *(int64_t*)((x24 + 0x38)) = local_30;
        if ((x24 + 0x38) != &local_30) {
            sub_5afa28((x24 + 64), ((((local_38) & 1) == 0) ? (x28 + 9) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            sub_5afa28((x24 + 88), ((((local_50) & 1) == 0) ? (x28 + 33) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        }
        *(int32_t*)((char*)(x24) + 0x70) = ((int32_t)(local_68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        local_39 = 0;
        local_50 = 0;
        *(__int128*)(&local_58) = 0.0;
        local_51 = 0;
        local_68 = 0x10000;
        sub_5afa28(((char*)(&local_30) + 32), "TranslatePreviousIconOut", 24);
        auto v56_2 = (((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x27)) >> 1) : *(int64_t*)((char*)(x27) + 0x8));
        sub_5afa28(((char*)(&local_30) + 8), (((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x10) : (x27 + 1)), v56_2);
        local_69 = 1;
        *(double*)(&local_30) = 4.243991582e-314;
        auto call_56_4 = sub_125bf1c(x21, ((char*)(&local_30) + 8));
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_56_4) + 0x44))); // 0x13b219c
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_56_4) + 0x48))); // 0x13b21a0
        *(float*)(&local_10) = s0;
        *(float*)(&local_14) = s1;
        *(float*)(&local_8) = s0;
        *(float*)(&local_c) = (s1 + 320.0f);
        auto call_56_5 = sub_5ba0d8(x22, ((char*)(&local_30) + 32), s0, (s1 + 320.0f), 320.0f);
        *(int64_t*)((char*)(call_56_5) + 0x8) = *(int64_t*)(call_56_5);
        x21 = (int64_t)(call_56_5);
        x22 = (int64_t)(*(int64_t*)(call_56_5));
        x23 = (int64_t)(((char*)(&local_30) + 32));
        x24 = (int64_t)(((char*)(&local_30) + 8));
        x25 = (int64_t)(&local_30);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int64_t*)(x22) = x24;
            *(int64_t*)((char*)(x22) + 0x8) = x24;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int32_t*)((char*)(x22) + 0x18) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 28);
        } else {
            auto call_58_1 = operator_new@plt(28);
            *(int64_t*)(call_58_1) = x24;
            *(int64_t*)((char*)(call_58_1) + 0x8) = x24;
            *(int64_t*)((char*)(call_58_1) + 0x10) = 0;
            *(int32_t*)((char*)(call_58_1) + 0x18) = 0;
            *(int64_t*)(x21) = call_58_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_58_1 + 28);
            *(int64_t*)((char*)(x21) + 0x10) = (call_58_1 + 28);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        sub_5ba200(x21, &local_10, &local_8, 4, d8);
        auto call_60_2 = sub_13b3fa4(x20, &local_28, x23);
        x0 = (int64_t)(call_60_2);
        x21 = (int64_t)(call_60_2);
        x22 = (int64_t)(*(int64_t*)(call_60_2));
        if (*(int64_t*)(x0) == 0) {
            sub_13b40bc(x20, g_data_0x1c3cd83, &local_20, &local_18, /* sret_x8= */ &local_70);
            *(int64_t*)(local_70) = 0;
            *(int64_t*)((char*)(local_70) + 0x8) = 0;
            *(int64_t*)((char*)(local_70) + 0x10) = local_28;
            *(int64_t*)(x21) = local_70;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            auto call_63_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x180));
            *(int64_t*)((char*)(arg0) + 0x188) = (*(int64_t*)((char*)(arg0) + 0x188) + 1);
            x0 = (int64_t)(call_63_1);
        }
        *(int64_t*)((x22 + 0x38)) = local_30;
        if ((x22 + 0x38) != &local_30) {
            sub_5afa28((x22 + 64), ((((local_38) & 1) == 0) ? (x25 + 9) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            auto call_65_2 = sub_5afa28((x22 + 88), ((((local_50) & 1) == 0) ? (x25 + 33) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
            x0 = (int64_t)(call_65_2);
        }
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)(local_68));
        if (((local_50) & 1) != 0) {
            auto call_67_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_67_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_69_1);
        }
        x20 = (int64_t)((arg0 + 384));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        loc_13b2350: // loop header
        if (x21 != x20) {
            auto call_73_1 = sub_81cc84(arg0, (x21 + 64), *(uint8_t*)((char*)(x21) + 0x71));
            x0 = (int64_t)(call_73_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_74 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_74);
                } while (x21 != 0);
                goto loc_13b2350;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_13b234c;
            do {
                bool cond_77 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_77 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_77) + 0x10)));
            } while (cond_77);
            goto loc_13b2350;
        }
        return x0;
        loc_13b234c: // loop header
        x21 = (int64_t)(x9);
        goto loc_13b2350;
        // 0x13b18c4..0x13b2478: 749 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 101 basic blocks (11 unwind)
    }

    // helper @ 0x13b3fa4 (280 bytes, 70 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b3fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_13b3ff0:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13b4064;
                    loc_13b4030: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_13b4074;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_13b4074;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_13b407c;
                    goto loc_13b4088;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_13b4030;
            loc_13b4064:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_13b4098;
            x20 = (int64_t)(x22);
            goto loc_13b3fec;
        }
        *(int64_t*)(arg1) = arg0;
        loc_13b40a0:
        return x20;
        loc_13b3fec: // loop header
        x22 = (int64_t)(x8);
        goto loc_13b3ff0;
        loc_13b4074:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_13b407c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_13b3fec;
        }
        loc_13b4088:
        *(int64_t*)(arg1) = x22;
        goto loc_13b40a0;
        loc_13b4098:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_13b40a0;
        // 0x13b3fa4..0x13b40bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x13b40bc (280 bytes, 70 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b40bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13b41b8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_13b4164;
                goto loc_13b4174;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_13b4164:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_13b4174:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(__int128*)((char*)(x20) + 0x38) = 0.0;
        *(__int128*)((char*)(x20) + 0x48) = 0.0;
        *(uint8_t*)((char*)(x20) + 0x41) = 0;
        *(__int128*)((char*)(x20) + 0x58) = 0.0;
        *(uint8_t*)((char*)(x20) + 0x59) = 0;
        *(int32_t*)((char*)(x20) + 0x70) = 0x10000;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return 0.0;
        loc_13b41b8:
        throw_length_error_0x5ac64c();
        // 0x13b40bc..0x13b41d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23b51c0) ---
    //   [0] 0x93a5d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x93a770  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x93aa98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11e1850  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [8] 0x11e1860  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [9] 0x11e18d0  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [10] 0x11e2000  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [11] 0x7201bc  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [12] 0x7201c8  inherited, implemented by PVZGameState; introduced by PVZGameState
    //   [13] 0x11e18e4  inherited, implemented by PVZHotUIGameState; introduced by PVZHotUIGameState
    //   [14] 0x93aabc  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [15] 0x93a900  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [16] 0x93aac4  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [17] 0x93a904  own implementation (rendered above); introduced by PVZHotUIGameState
};
