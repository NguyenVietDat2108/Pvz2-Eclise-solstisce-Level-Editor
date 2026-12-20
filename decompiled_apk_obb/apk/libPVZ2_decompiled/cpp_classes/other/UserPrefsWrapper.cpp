// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UserPrefsWrapper | VTable: 0x2430ee8 (8 virtual slots) | type_info 0x2430f28
// C++ name: UserPrefsWrapper
// Inheritance (RTTI primary bases): UserPrefsWrapper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UserPrefsWrapper {
public:
    // vtable[0] @ 0xd8bcbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd8bcbc..0xd8bcc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd8bcc0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd8bcc0..0xd8bcc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd8b12c (300 bytes, 75 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b234;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_d8b1d0;
                goto loc_d8b1e0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_d8b1d0:
            memcpy@plt(x23, x22, x21);
            loc_d8b1e0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_67e700(arg1, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_d8b234:
        throw_length_error_0x5ac64c(sp);
        // 0xd8b12c..0xd8b258: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd8b258 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d8b354;
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_d8b2f4;
                goto loc_d8b304;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_d8b2f4:
            memcpy@plt(x22, x21, x20);
            loc_d8b304:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_67e6fc(arg1, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_67e88c();
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_d8b354:
        throw_length_error_0x5ac64c(sp);
        // 0xd8b258..0xd8b378: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[4] @ 0xd8b384 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_67e828(arg1, ((int32_t)((((int32_t)(arg2)) & 1))));
        return sub_67e88c();
        // 0xd8b384..0xd8b3a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xd8b378 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_67e7c4(arg1, 0);
        // 0xd8b378..0xd8b384: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xd8b3a4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_67e830(arg1, ((int32_t)(arg2)));
        // 0xd8b3a4..0xd8b3b0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd8b3b0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_67e888(arg1, ((int32_t)(arg2)));
        return sub_67e88c();
        // 0xd8b3b0..0xd8b3cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e6fc (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16691b8(arg0);
        // 0x67e6fc..0x67e700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x67e700 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_1668958(arg0, sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        } else {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x67e700..0x67e7c4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x67e7c4 (100 bytes, 25 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_16690b4(arg0, &local_4);
        auto v0_2 = ((((call_0_1) & 1) != 0) ? ((int32_t)((((int32_t)(local_4)) != 0))) : ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)(v0_2);
        return (((int32_t)x8) & 1);
        // 0x67e7c4..0x67e828: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x67e828 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16694b4(arg0, (((int32_t)(arg1)) & 1));
        // 0x67e828..0x67e830: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x67e830 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1668e50(arg0, &local_4);
        x0 = (int64_t)(((((call_0_1) & 1) != 0) ? ((int32_t)(local_4)) : ((int32_t)(((int32_t)(arg1))))));
        return x0;
        // 0x67e830..0x67e888: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x67e888 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16693e0(arg0);
        // 0x67e888..0x67e88c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x67e88c (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e88c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x67e88c..0x67e890: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x166529c (160 bytes, 40 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x166857c (516 bytes, 129 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166857c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x22 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x22));
            if (x0 == 0) goto loc_1668754;
        }
        auto vcall_2_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_2_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_1668754;
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_4_1)));
            if (((int32_t)(x21)) != 0) goto loc_1668754;
        }
        auto vcall_5_1 = x21->vfunc_169(arg0, 0);
        x0 = (int64_t)(vcall_5_1);
        x22 = (int64_t)(vcall_5_1);
        if (x0 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_6_1 = strlen@plt(x22);
            x23 = (int64_t)(call_6_1);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_166875c;
            if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_16686cc;
            local_0 = (int64_t)(((int32_t)((x23 << 1))));
            x24 = (int64_t)((sp | 1));
            if (x23 != 0) goto loc_16686ec;
            goto loc_16686fc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1668728:
        return x0;
        loc_16686cc:
        auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
        x24 = (int64_t)(call_11_1);
        loc_16686ec:
        memcpy@plt(x24, x22, x23);
        loc_16686fc:
        *(uint8_t*)((char*)(x24) + x23) = 0;
        auto vcall_13_1 = x21->vfunc_170(arg0, x22);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        x0 = (int64_t)(vcall_13_1);
        goto loc_1668728;
        loc_1668754:
        abort@plt();
        loc_166875c:
        throw_length_error_0x5ac64c(sp);
        // 0x166857c..0x1668780: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1668958 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (x20 != 0) {
            sub_1668abc(arg0, /* sret_x8= */ sp);
            local_0 = 0;
            local_20 = (int64_t)(local_0);
            sub_1668c30(sp);
            auto vcall_1_3 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) goto loc_16689ec;
            x1 = 0;
            goto loc_16689f0;
        }
        x19 = 0;
        loc_1668a64:
        return ((int32_t)x19);
        loc_16689ec:
        x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        loc_16689f0:
        auto call_5_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x60), local_20);
        local_18 = (int64_t)(call_5_1);
        x0 = (int64_t)(call_5_1);
        if (x0 != 0) {
            sub_166857c(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(uint16_t*)(arg1) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
                *(int64_t*)((char*)(arg1) + 0x8) = 0;
            }
            sub_5c4644(arg1, 0);
            *(int64_t*)((char*)(arg1) + 0x10) = local_10;
            *(__int128*)(arg1) = *(__int128*)(&local_0);
            x0 = (int64_t)(local_18);
        }
        sub_1668c30(&local_18);
        sub_1668c30(&local_20);
        x19 = (int64_t)((x0 != 0));
        goto loc_1668a64;
        // 0x1668958..0x1668abc: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1668abc (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x23 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 == 0) goto loc_1668c28;
        }
        auto vcall_2_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x21 = (int64_t)(((int32_t)(vcall_2_1)));
        if (((int32_t)(x21)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x21));
            if (((int32_t)x21) != -2) goto loc_1668c28;
            auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x21 = (int64_t)(((int32_t)(vcall_4_1)));
            if (((int32_t)(x21)) != 0) goto loc_1668c28;
        }
        auto vcall_5_1 = x21->vfunc_167(x20);
        auto vcall_5_2 = x21->vfunc_228();
        x20 = (int64_t)(vcall_5_1);
        if ((((int32_t)(vcall_5_2)) & 255) != 0) {
            x21->vfunc_16();
        }
        *(int64_t*)(sret_x8) = x20;
        local_0 = 0;
        auto call_7_1 = sub_1668c30(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        loc_1668c28:
        abort@plt();
        // 0x1668abc..0x1668c30: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1668c30 (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            local_0 = 0;
            x0 = (int64_t)(*(int64_t*)(0x25a4438));
            x22 = 0x25a4438;
            if (x0 == 0) {
                __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 == 0) goto loc_1668d48;
            }
            auto vcall_3_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
            x20 = (int64_t)(((int32_t)(vcall_3_1)));
            if (((int32_t)(x20)) != 0) {
                __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x20));
                if (((int32_t)x20) != -2) goto loc_1668d44;
                auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_4(sp, 0);
                pthread_setspecific@plt(*(int32_t*)(0x255556c), local_0);
                if (((int32_t)(((int32_t)(vcall_5_1)))) != 0) goto loc_1668d44;
            }
            auto vcall_6_1 = local_0->vfunc_23(x19);
            x0 = (int64_t)(vcall_6_1);
        }
        return x0;
        loc_1668d44:
        abort@plt();
        loc_1668d48:
        abort@plt();
        // 0x1668c30..0x1668d50: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1668e50 (292 bytes, 73 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x58), x21);
            if ((((int32_t)(call_3_1)) & 255) == 0) goto loc_1668f44;
            auto vcall_4_1 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x10), 0);
            x1 = 0;
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x628));
            if (((int32_t)((((int32_t)(vcall_4_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_6_1 = sub_1669014(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x68), x21);
            *(int32_t*)(arg1) = ((int32_t)(call_6_1));
            x20 = 1;
            goto loc_1668f48;
        }
        x20 = 0;
        loc_1668f5c:
        return ((int32_t)x20);
        loc_1668f44:
        x20 = 0;
        loc_1668f48:
        x19->vfunc_23(x21);
        goto loc_1668f5c;
        // 0x1668e50..0x1668f74: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1669014 (160 bytes, 40 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_50(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1669014..0x16690b4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16690b4 (260 bytes, 65 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16690b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x21 = (int64_t)(vcall_1_1);
            x22 = 0;
            x24 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x58), x21);
            if ((((int32_t)(call_3_1)) & 255) == 0) goto loc_1669188;
            auto call_4_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x70), x21);
            *(uint8_t*)(arg1) = ((int32_t)(((((int32_t)(call_4_1)) & 255) != 0)));
            x20 = 1;
            goto loc_166918c;
        }
        x20 = 0;
        loc_16691a0:
        return ((int32_t)x20);
        loc_1669188:
        x20 = 0;
        loc_166918c:
        x19->vfunc_23(x21);
        goto loc_16691a0;
        // 0x16690b4..0x16691b8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16691b8 (268 bytes, 67 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16691b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x78), x20, x21);
            x19->vfunc_23(x21);
            x19->vfunc_23(x20);
            x22 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_16692ac;
        }
        x22 = 0;
        loc_16692ac:
        return ((int32_t)x22);
        // 0x16691b8..0x16692c4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16693e0 (212 bytes, 53 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16693e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x80), x21, ((int32_t)x20));
            x19->vfunc_23(x21);
            x20 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_166949c;
        }
        x20 = 0;
        loc_166949c:
        return ((int32_t)x20);
        // 0x16693e0..0x16694b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x16694b4 (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16694b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x88), x21, (((int32_t)x20) & 1));
            x19->vfunc_23(x21);
            x20 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_1669570;
        }
        x20 = 0;
        loc_1669570:
        return ((int32_t)x20);
        // 0x16694b4..0x1669588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x2430ee8) ---
    //   [0] 0xd8bcbc  own implementation (rendered above); introduced by UserPrefsWrapper
    //   [1] 0xd8bcc0  own implementation (rendered above); introduced by UserPrefsWrapper; deleting destructor (calls operator delete)
    //   [2] 0xd8b12c  own implementation (rendered above); introduced by UserPrefsWrapper; deleting destructor (calls operator delete)
    //   [3] 0xd8b258  own implementation (rendered above); introduced by UserPrefsWrapper; deleting destructor (calls operator delete)
    //   [4] 0xd8b384  own implementation (rendered above); introduced by UserPrefsWrapper
    //   [5] 0xd8b378  own implementation (rendered above); introduced by UserPrefsWrapper
    //   [6] 0xd8b3a4  own implementation (rendered above); introduced by UserPrefsWrapper
    //   [7] 0xd8b3b0  own implementation (rendered above); introduced by UserPrefsWrapper
};
