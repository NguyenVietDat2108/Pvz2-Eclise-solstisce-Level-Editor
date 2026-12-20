// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameFeatureAwardFulfiller | VTable: 0x249a3d0 (3 virtual slots) | type_info 0x249a3f0
// C++ name: GameFeatureAwardFulfiller
// Inheritance (RTTI primary bases): GameFeatureAwardFulfiller -> BaseAwardFulfiller -> AwardFulfiller
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameFeatureAwardFulfiller : public BaseAwardFulfiller {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[1] @ 0x113aa14 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BaseAwardFulfiller;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x113aa14..0x113aa64: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113a634 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_113a65c(this);
        return sub_12425fc(this->ptr_8, ((int32_t)(call_0_1)));
        // 0x113a634..0x113a65c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
        }
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1081618 (284 bytes, 71 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1081284();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x20);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1081710;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_1081694;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_10816b4;
            goto loc_10816c4;
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10816e4:
        return x0;
        loc_1081694:
        auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_6_1);
        loc_10816b4:
        memcpy@plt(x22, x20, x21);
        loc_10816c4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_8_1 = sub_10813b4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_10816e4;
        loc_1081710:
        throw_length_error_0x5ac64c(sp);
        // 0x1081618..0x1081734: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x113a65c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_113a65c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x18));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x18)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_113a7bc;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_113a6f8;
                goto loc_113a708;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_113a6f8:
            memcpy@plt(x21, x20, x19);
            loc_113a708:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_10813b4(sp, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        loc_113a7bc:
        throw_length_error_0x5ac64c(sp);
        // 0x113a65c..0x113a814: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x12425fc (528 bytes, 132 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12425fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_c = 0;
        local_c = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1f0) == *(int64_t*)((char*)(x0) + 0x1e8)) {
        } else {
            loc_1242644:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1242638;
        }
        do {
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x1f8)) {
                    *(int32_t*)(x8) = ((int32_t)x1);
                    *(int64_t*)((char*)(x19) + 0x1f0) = (x8 + 0x4);
                } else {
                    sub_1254ca8((x19 + 488), &local_c);
                }
                sub_1081618(local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if (x20 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6c))) != 0) {
                        sub_12437fc(x19, (x20 + 8), 1);
                    }
                }
                auto vcall_15_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1237e48);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(local_c);
                x21 = (int64_t)(*(int64_t*)(vcall_15_1));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_15_1) + 0x8));
                if (x21 != x23) {
                    do {
                        x21->vfunc_5(((int32_t)x20));
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_22_1 = sub_9ebcec();
                x0 = (int64_t)(call_22_1);
            }
            return x0;
            loc_1242638: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1242644;
        // 0x12425fc..0x124280c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x12437fc (792 bytes, 198 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12437fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        x25 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg0);
        if (x8 == 0) {
            x26 = -1;
            if ((((int32_t)x22) & 1) != 0) goto loc_1243974;
            loc_124384c: // loop header
            if ((((int32_t)x26) & (1ULL << 31)) != 0) goto loc_1243a08;
            x21 = (int64_t)((x24 + (((int32_t)(x26)) << 5)));
            if ((x21 + 32) != x20) {
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)(x21);
                x22 = (int64_t)((prev_x20_4 - 32));
                do {
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        *(uint16_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                        *(int64_t*)((char*)(x20) + 0x8) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x28) = 0;
                    *(int64_t*)((char*)(x20) + 0x30) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                    *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x20);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x38)));
                    int64_t prev_x20_8 = x20;
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((prev_x20_8 + 32));
                } while (x22 != x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x2a8));
                if (x20 == x21) goto loc_12438f0;
            }
            x19 = (int64_t)(x20);
            do {
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                }
                x20 = (int64_t)(x19);
            } while (x21 != x20);
            loc_12438f0:
            *(int64_t*)((char*)(x27) + 0x2a8) = x21;
            goto loc_1243a08;
        }
        auto v15_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = (int64_t)((x24 + 16));
        x26 = 0;
        x27 = (int64_t)(((int64_t)(x8) >> 5));
        x28 = (int64_t)(v15_1);
        loc_1243920: // loop header
        x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x10));
        if (((x8) & 1) == 0) {
            x0 = (int64_t)((x25 - 15));
            x19 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)(x25));
            x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
        }
        if ((((uint64_t)(x28) < (uint64_t)(x19)) ? x28 : x19) != 0) {
            auto call_20_1 = memcmp@plt(x0, x23);
            if (((int32_t)(call_20_1)) != 0) goto loc_1243958;
        }
        if (x19 != x28) {
            loc_1243958:
            x25 = (int64_t)((x25 + 32));
            x26 = (int64_t)((x26 + 1));
            if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_1243920;
            x26 = -1;
        }
        if ((((int32_t)x22) & 1) == 0) goto loc_124384c;
        loc_1243974:
        if (((int32_t)x26) == -1) {
            local_18 = 0;
            local_30 = 0;
            local_28 = 0;
            if (&local_18 != arg1) {
                auto v27_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_18, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v27_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x2a8));
            }
            local_30 = 0;
            if (x20 != *(int64_t*)((char*)(x27) + 0x2b0)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if (((local_18) & 1) != 0) goto loc_1243a5c;
                *(int64_t*)((char*)(x20) + 0x10) = local_28;
                *(__int128*)(x20) = *(__int128*)(&local_18);
                goto loc_1243abc;
            }
            sub_125460c((x27 + 672), &local_18);
            if (((local_18) & 1) != 0) {
                loc_1243a00: // loop header
                operator_delete@plt(local_28);
            }
        }
        loc_1243a08: // loop header
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_35_1 = sub_9ebcec();
        x0 = (int64_t)(call_35_1);
        return x0;
        loc_1243a5c:
        if ((uint64_t)(arg1) < (uint64_t)(-16)) {
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((arg1 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (arg1 != 0) goto loc_1243aa8;
                goto loc_1243ab8;
            }
            auto call_41_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = arg1;
            *(int64_t*)((char*)(x20) + 0x10) = call_41_1;
            *(int64_t*)(x20) = (((arg1 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_41_1);
            loc_1243aa8:
            memcpy@plt(x23, x22, arg1);
            loc_1243ab8:
            *(uint8_t*)((char*)(x23) + arg1) = 0;
            loc_1243abc:
            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_30));
            *(int64_t*)((char*)(x27) + 0x2a8) = (*(int64_t*)((char*)(x27) + 0x2a8) + 32);
            if (((local_18) & 1) != 0) goto loc_1243a00;
            goto loc_1243a08;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x12437fc..0x1243b14: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // helper @ 0x125460c (612 bytes, 153 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125460c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_125482c;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_12546bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_12546bc:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_12546c8: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_125483c;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1254740;
                    goto loc_1254750;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_1254740:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_1254750:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x21 + (x27 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_125482c:
        x21 = 0;
        goto loc_12546c8;
        loc_125483c:
        throw_length_error_0x5ac64c(x23);
        // 0x125460c..0x1254870: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1254ca8 (324 bytes, 81 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254dc8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254d54;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254d54:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254d60: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254dc8:
        x23 = 0;
        goto loc_1254d60;
        // 0x1254ca8..0x1254dec: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x249a3d0) ---
    //   [0] 0x7eb304  inherited, implemented by BaseAwardFulfiller; introduced by BaseAwardFulfiller
    //   [1] 0x113aa14  own implementation (rendered above); introduced by BaseAwardFulfiller; deleting destructor (calls operator delete)
    //   [2] 0x113a634  own implementation (rendered above); introduced by BaseAwardFulfiller
};
