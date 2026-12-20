// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnGravestonesWaveAction | VTable: 0x2426608 (20 virtual slots) | type_info 0x24266b0
// C++ name: SpawnGravestonesWaveAction
// Inheritance (RTTI primary bases): SpawnGravestonesWaveAction -> SpawnGridItemsWaveAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnGravestonesWaveAction : public SpawnGridItemsWaveAction {
public:
    // vtable[0] @ 0xd02018 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d01f68(this);
        // 0xd02018..0xd0201c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd02174 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd02174..0xd0217c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd05294 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd05294..0xd052d0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xd04370 (152 bytes, 38 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_12663d4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                return sub_1267674(arg1, 0.0f);
            }
            auto call_3_1 = sub_9ce5ec();
            auto vcall_3_2 = arg1->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_9ce5ec();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                return sub_9cf3f4(((((vcall_4_2) & 1) != 0) ? arg1 : 0));
            }
        }
        return x0;
        // 0xd04370..0xd04408: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xd04408 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_d04594();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc0) == *(int64_t*)((char*)(x0) + 0xc8)) {
            loc_d04450: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa2))) != 0) {
                auto call_2_1 = sub_d04650(*(int64_t*)(sret_x8), *(int64_t*)((char*)(sret_x8) + 0x8));
                x0 = (int64_t)(call_2_1);
            }
            return x0;
        }
        loc_d044a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) < 1) goto loc_d0448c;
        x25 = 0;
        do {
            x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_CopyAssign_0x14d920c(x22, &local_8);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
            } else {
                sub_95da9c(sret_x8, &local_8);
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while (((int32_t)(x25)) < ((int32_t)(local_10)));
        goto loc_d0448c;
        loc_d0448c: // loop header
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_5_1);
        x21 = (int64_t)((x21 + 16));
        if (x21 == x24) goto loc_d04450;
        goto loc_d044a0;
        // 0xd04408..0xd04594: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x95da9c (520 bytes, 130 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95da9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95dc10;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95db48;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95db48:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95db54: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_95dbb0;
            }
            x24 = (int64_t)(x23);
            loc_95dbb0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_95dc10:
        x19 = 0;
        goto loc_95db54;
        // 0x95da9c..0x95dca4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x9ce5ec (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ce5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575f00) = call_1_1;
            auto call_1_2 = sub_10925cc();
            call_1_1->vfunc_8("GridItemEightiesArcadeCabinet", call_1_2, g_data_0x9ce6bc);
            sub_9ce748();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f00));
        }
        return x0;
        // 0x9ce5ec..0x9ce654: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ce748 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ce748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GridItemEightiesArcadeCabinet") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemEightiesArcadeCabinet");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x9ce830, 488, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9ce748..0x9ce828: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9ced98 (348 bytes, 87 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ced98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemEightiesArcadeCabinetProps>((void*)(x19));
        }
        return x19;
        // 0x9ced98..0x9ceef4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9ceef4 (1280 bytes, 320 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ceef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1d0))) == ((int32_t)(x21))) {
            loc_9cef34: // loop header
            return x0;
        }
        *(int32_t*)((char*)(arg0) + 0x1d0) = ((int32_t)x21);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_2);
        if ((uint64_t)(((int32_t)x21)) > (uint64_t)(4)) goto loc_9cef34;
        switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1bc1e80
            case 0: goto loc_9ceffc;
            case 1: goto loc_9cf1f8;
            case 2: goto loc_9cf154;
            case 3: goto loc_9cf26c;
            case 4: goto loc_9cf108;
            default: goto loc_9cef34;
        }
        loc_9ceffc:
        local_10 = 0;
        local_18 = 0;
        local_10 = 8;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_30 = 0;
        local_11 = 0x656c6469;
        local_15 = 0;
        local_20 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_10, 0, &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 1)));
        arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffb)));
        auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x10925c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_11_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(arg0);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_16_1 = sub_9cf4f8(arg0, 0.0f);
        x0 = (int64_t)(call_16_1);
        goto loc_9cef34;
        loc_9cf108:
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1d4) = (((TimeMgr*)(x20))->m_curTime + 2.0f);
        goto loc_9cef34;
        loc_9cf154:
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1d4) = (((TimeMgr*)(x21))->m_curTime + 2.0f);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x155))) != 0) goto loc_9cef34;
        local_10 = 12;
        local_15 = 25974;
        local_11 = 0x69746361;
        local_18 = 0;
        local_20 = 0;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        local_30 = 0;
        auto call_23_1 = sub_9dbedc(x20, &local_10, 0, &local_28);
        x0 = (int64_t)(call_23_1);
        loc_9cf258:
        if (((local_10) & 1) == 0) goto loc_9cef34;
        auto call_27_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_27_1);
        goto loc_9cef34;
        loc_9cf1f8:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffe)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x155))) != 0) goto loc_9cef34;
        local_10 = 0;
        local_18 = 0;
        local_10 = 8;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_30 = 0;
        local_11 = 0x656c6469;
        local_15 = 0;
        local_20 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_25_1 = sub_9dbedc(x20, &local_10, 0, &local_28);
        x0 = (int64_t)(call_25_1);
        goto loc_9cf258;
        loc_9cf26c:
        auto call_28_1 = sub_9ced98(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(call_28_1) + 0x1f8));
        s9 = (float)(*(float*)((char*)(call_28_1) + 0x1fc));
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(104);
            memset@plt(call_29_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_29_1;
            *(int64_t*)(call_29_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_29_1);
        }
        auto call_30_1 = sub_14ceebc();
        auto v30_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_30_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v30_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_30_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v30_4 = *(int64_t*)((char*)(call_30_1) + (((*(int64_t*)((char*)(call_30_1) + 0x1380) + 1) - (((uint64_t)(v30_2) >> 1) * 624)) << 3));
        auto v30_5 = *(int64_t*)((char*)(call_30_1) + (((*(int64_t*)((char*)(call_30_1) + 0x1380) + 397) - (((uint64_t)(v30_3) >> 1) * 624)) << 3));
        auto v30_6 = ((v30_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v30_4)) & 1)))) & 0x9908b0df) ^ v30_5) ^ ((uint64_t)(v30_6) >> 1));
        auto v30_7 = (((uint64_t)(*(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v30_8 = (0x9d2c5680 & ((v30_7 ^ *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3))) << 7));
        auto v30_9 = (0xefc60000 & ((v30_8 ^ (v30_7 ^ *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)))) << 15));
        auto v30_10 = (v30_9 ^ (v30_8 ^ (v30_7 ^ *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)))));
        float fv30_11 = ((s9 - s8) * ((((float)((uint64_t)((v30_10 ^ ((uint64_t)(v30_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(int64_t*)((char*)(call_30_1) + 0x1380) = ((*(int64_t*)((char*)(call_30_1) + 0x1380) + 1) - (((uint64_t)(v30_2) >> 1) * 624));
        *(float*)((char*)(arg0) + 0x1d8) = (((TimeMgr*)(x20))->m_curTime + (s8 + fv30_11));
        *(float*)((char*)(arg0) + 0x1dc) = (((TimeMgr*)(x20))->m_curTime + (s8 + fv30_11));
        x0 = (int64_t)(call_30_1);
        goto loc_9cef34;
        // 0x9ceef4..0x9cf3f4: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0x9cf3f4 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cf3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        return sub_9ceef4(arg0, 0);
        // 0x9cf3f4..0x9cf43c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9cf4f8 (584 bytes, 146 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cf4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_9cf5a0;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_9cf5a0;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_9cf5a4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_9cf61c:
        s0 = (float)(0.0f);
        loc_9cf6a0:
        *(float*)(&local_18) = s0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_17_1 = arg0->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_17_1);
        return x0;
        loc_9cf5a0:
        x21 = 0;
        loc_9cf5a4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16(&local_10);
        nzcv = arm64_fcmp_nzcv((farg0 / 1000.0f), 0.0f); // 0x9cf65c
        x20 = (int64_t)(local_1c);
        s0 = (float)((farg0 / 1000.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9cf668
            if (s0 < 1.0f) {
                auto call_14_1 = sub_7ca638(4);
                float fv14_2 = ((call_14_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x20)))))))) + ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)(fv14_2)));
            } else {
                x20 = 0;
            }
        }
        s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)x20))))))));
        goto loc_9cf6a0;
        // 0x9cf4f8..0x9cf740: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xd00c94 (224 bytes, 56 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d00c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SpawnGridItemsWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGridItemsWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd00d7c, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd00c94..0xd00d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd01f68 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25835d0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5b8) = call_2_1;
                auto call_2_2 = sub_8cd1d8();
                call_2_1->vfunc_8("SpawnGridItemsWaveAction", call_2_2, g_data_0xd00c1c);
                sub_d00c94();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5b8));
            }
            ((auto(*)(...))(x22))(x19, "SpawnGravestonesWaveAction", x2, g_data_0xd0201c);
            sub_d02094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835d0));
        }
        return x0;
        // 0xd01f68..0xd02018: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd02094 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d02094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("SpawnGravestonesWaveAction") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGravestonesWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd0217c, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd02094..0xd02174: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd04594 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d04594(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d04604;
            }
        }
        x19 = 0;
        loc_d04604:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd04594..0xd04650: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd04650 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d04650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd04650..0xd04768: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10925cc (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10925cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589ce0) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemJammable", call_1_2, g_data_0x109269c);
            sub_10926dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce0));
        }
        return x0;
        // 0x10925cc..0x1092634: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10926dc (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10926dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemJammable";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10927a4, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10926dc..0x109279c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1267674 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1267674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x164) = farg0;
        return;
        // 0x1267674..0x126767c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133de20 (104 bytes, 26 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133de20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25914a0) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTarget", call_1_2, g_data_0x133def0);
            sub_133df90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        }
        return x0;
        // 0x133de20..0x133de88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x2426608) ---
    //   [0] 0xd02018  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd02174  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c0560  inherited, implemented by WaveAction; introduced by Sexy::RtObject
    //   [3] 0xd05294  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xd03278  inherited, implemented by SpawnGridItemsWaveAction; introduced by WaveAction
    //   [14] 0x5e3a6c  inherited, implemented by WaveAction; introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0xd03a5c  inherited, implemented by SpawnGridItemsWaveAction; introduced by WaveAction
    //   [17] 0xd02e0c  inherited, implemented by SpawnGridItemsWaveAction; introduced by WaveAction
    //   [18] 0xd04370  own implementation (rendered above); introduced by SpawnGridItemsWaveAction
    //   [19] 0xd04408  own implementation (rendered above); introduced by SpawnGridItemsWaveAction
};
