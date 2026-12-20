// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidDiagDriver | VTable: 0x24e4950 (11 virtual slots) | type_info 0x24e49b0
// C++ name: Sexy::AndroidDiagDriver
// Inheritance (RTTI primary bases): Sexy::AndroidDiagDriver -> Sexy::BaseDiagDriver -> Sexy::IDiagDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidDiagDriver : public Sexy_BaseDiagDriver {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x168dd04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_BaseDiagDriver_vfunc_0_0x176ed50(this);
        // 0x168dd04..0x168dd08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x168dd08 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_BaseDiagDriver_vfunc_0_0x176ed50(this);
        return operator_delete@plt(this);
        // 0x168dd08..0x168dd2c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x168dd2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x168dd2c..0x168dd34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x168dd34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168dd34..0x168dd38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x168dd38 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            x20 = (int64_t)(g_data_0x1c7dc30);
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c5c3e0
                case 0: case 1: goto loc_168dd84;
                case 2: goto loc_168ddb4;
                case 3: goto loc_168ddec;
                case 4: goto loc_168de1c;
                case 5: goto loc_168de7c;
                default: goto loc_168dde4;
            }
            loc_168dd84:
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_166c998(sp);
            sub_176ed78(this, ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            goto loc_168de48;
        }
        loc_168dde4:
        x20 = 0;
        loc_168de7c:
        return x20;
        loc_168ddb4:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_166ca84(sp);
        sub_176ed78(this, ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        loc_168de48:
        strcpy@plt(this->ptr_8, ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x20 = (int64_t)(this->ptr_8);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_168de7c;
        loc_168ddec:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_166c7c0(sp);
        sub_176ed78(this, ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        goto loc_168de48;
        loc_168de1c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_166c8ac(sp);
        sub_176ed78(this, ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        goto loc_168de48;
        // 0x168dd38..0x168ded0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x168ded0 (68 bytes, 17 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) == 3) goto loc_168df04;
            if (((int32_t)x1) != 2) {
                loc_168df0c:
                return x0;
            }
            auto call_3_1 = sub_166cbf0();
            x0 = (int64_t)(call_3_1);
            goto loc_168df08;
        }
        auto call_4_1 = sub_166cb70();
        x0 = (int64_t)(call_4_1);
        loc_168df08:
        goto loc_168df0c;
        loc_168df04:
        auto call_5_1 = sub_166cc70();
        x0 = (int64_t)(call_5_1);
        goto loc_168df08;
        // 0x168ded0..0x168df14: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168df14 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x25 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = pthread_self@plt();
        auto call_0_2 = operator_new@plt(40);
        *(int64_t*)((call_0_2 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x1e) = 0;
        *(int32_t*)((char*)(call_0_2) + 0x10) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(call_0_2) + 0x14) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)(call_0_2) = arg2;
        *(int64_t*)((char*)(call_0_2) + 0x8) = call_0_1;
        auto call_0_3 = operator_new@plt(92);
        *(int32_t*)((char*)(call_0_3) + 0x58) = 0;
        pthread_mutex_init@plt(call_0_3, 0);
        pthread_cond_init@plt((call_0_3 + 40), 0);
        *(int64_t*)((char*)(call_0_2) + 0x18) = call_0_3;
        *(uint8_t*)((char*)(call_0_2) + 0x24) = 0;
        auto call_0_6 = pthread_create@plt(sp, 0, g_data_0x168e0a0, call_0_2);
        x0 = 0;
        x19 = (int64_t)(call_0_2);
        x25 = (int64_t)((call_0_2 + 0x18));
        if (((int32_t)(((int32_t)(call_0_6)))) == 0) {
            pthread_mutex_lock@plt(*(int64_t*)(x25));
            x20 = (int64_t)(*(int64_t*)(x25));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) == 0) {
                gettimeofday@plt(&local_8, 0);
                local_18 = (int64_t)((local_8 + 0x418937));
                pthread_cond_timedwait@plt((x20 + 40), x20, &local_18);
            }
            *(int32_t*)((char*)(x20) + 0x58) = 0;
            pthread_mutex_unlock@plt(x20);
            x20 = (int64_t)(*(int64_t*)(x25));
            if (x20 != 0) {
                pthread_cond_destroy@plt((x20 + 40));
                pthread_mutex_destroy@plt(x20);
                operator_delete@plt(x20);
            }
            *(int64_t*)((char*)(x19) + 0x18) = 0;
            x0 = (int64_t)(x19);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) == 0) {
                operator_delete@plt(x0);
                x0 = 0;
            }
        }
        return x0;
        // 0x168df14..0x168e0a0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x168e0a8 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = operator_new@plt(92);
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            pthread_mutex_init@plt(call_1_1, 0);
            pthread_cond_init@plt((call_1_1 + 40), 0);
            *(int64_t*)((char*)(arg1) + 0x18) = call_1_1;
            *(uint8_t*)((char*)(arg1) + 0x24) = 1;
            auto call_1_4 = pthread_create@plt(sp, 0, g_data_0x168e0a0, arg1);
            if (((int32_t)(call_1_4)) == 0) goto loc_168e124;
        }
        x0 = 0;
        loc_168e1b0:
        return x0;
        loc_168e124:
        pthread_mutex_lock@plt(*(int64_t*)((char*)(arg1) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) == 0) {
            gettimeofday@plt(&local_8, 0);
            local_18 = (int64_t)((local_8 + 0x418937));
            pthread_cond_timedwait@plt((x20 + 40), x20, &local_18);
        }
        *(int32_t*)((char*)(x20) + 0x58) = 0;
        pthread_mutex_unlock@plt(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x20 != 0) {
            pthread_cond_destroy@plt((x20 + 40));
            pthread_mutex_destroy@plt(x20);
            operator_delete@plt(x20);
        }
        operator_delete@plt(arg1);
        x0 = 1;
        goto loc_168e1b0;
        // 0x168e0a8..0x168e1f0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x168e1f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168e1f0..0x168e1f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x168e1f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168e1f8..0x168e200: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166529c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_35(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166529c..0x166533c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166b870 (160 bytes, 40 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_53(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166b870..0x166b910: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166c7c0 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c7c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1f8));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(arg0, x22, call_5_1);
                }
                x19->vfunc_170(x21, x22);
                return x19->vfunc_23(x21);
            }
        }
        return x0;
        // 0x166c7c0..0x166c8ac: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166c8ac (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x200));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(arg0, x22, call_5_1);
                }
                x19->vfunc_170(x21, x22);
                return x19->vfunc_23(x21);
            }
        }
        return x0;
        // 0x166c8ac..0x166c998: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166c998 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166c998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1e8));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(arg0, x22, call_5_1);
                }
                x19->vfunc_170(x21, x22);
                return x19->vfunc_23(x21);
            }
        }
        return x0;
        // 0x166c998..0x166ca84: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166ca84 (236 bytes, 59 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166ca84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1f0));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(arg0, x22, call_5_1);
                }
                x19->vfunc_170(x21, x22);
                return x19->vfunc_23(x21);
            }
        }
        return x0;
        // 0x166ca84..0x166cb70: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x166cb70 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166cb70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x208));
        }
        return 0xffffffffffffffff;
        // 0x166cb70..0x166cbf0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166cbf0 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166cbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x210));
        }
        return 0xffffffffffffffff;
        // 0x166cbf0..0x166cc70: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x166cc70 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166cc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1664e60();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
            return sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x628)) + 0x218));
        }
        return 0xffffffffffffffff;
        // 0x166cc70..0x166ccf0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x176ed78 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_176ed78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this->ptr_8);
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            if ((uint64_t)(this->ptr_10) >= (uint64_t)(x1)) {
                loc_176edac:
                return x0;
            }
        }
        this->ptr_10 = x1;
        auto call_2_1 = realloc@plt(x0, (x1 + 1));
        this->ptr_8 = call_2_1;
        x0 = (int64_t)(call_2_1);
        goto loc_176edac;
        // 0x176ed78..0x176edb8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e4950) ---
    //   [0] 0x168dd04  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [1] 0x168dd08  own implementation (rendered above); introduced by Sexy::BaseDiagDriver; deleting destructor (calls operator delete)
    //   [2] 0x168dd2c  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [3] 0x168dd34  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [4] 0x168dd38  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [5] 0x176edb8  inherited, implemented by Sexy::BaseDiagDriver; introduced by Sexy::BaseDiagDriver
    //   [6] 0x168ded0  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [7] 0x168df14  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [8] 0x168e0a8  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [9] 0x168e1f0  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
    //   [10] 0x168e1f8  own implementation (rendered above); introduced by Sexy::BaseDiagDriver
};
