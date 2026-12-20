// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TextBatcher | VTable: 0x2425cb8 (3 virtual slots) | type_info 0x2425cd0
// C++ name: TextBatcher
// Inheritance (RTTI primary bases): TextBatcher -> 7BatcherI9TextEntryE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TextBatcher : public Batcher_TextEntry {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c

    // vtable[1] @ 0xcfcae4 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_Batcher_TextEntry;
        if (this->ptr_8 != 0) {
            x20 = 80;
            x21 = 0;
            if (0 == 0) {
            } else {
                loc_cfcb40:
                x0 = (int64_t)(this->ptr_8);
                x8 = (int64_t)((x21 + 80));
                goto loc_cfcb54;
            }
            loc_cfcb4c:
            x0 = (int64_t)(this->ptr_8);
            x8 = (int64_t)(this->ptr_8);
            loc_cfcb54:
            x9 = (int64_t)((x0 + (this->i32_10 * x20)));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x22 = (int64_t)((x8 + 72));
                loc_cfcb6c: // loop header
                x8 = (int64_t)(*(int32_t*)(x22));
                if (((int32_t)(((uint32_t)(((int32_t)(x8))) >> 16))) == 0) {
                    bool cond_9 = ((uint64_t)((x22 + 8)) < (uint64_t)(x9));
                    x22 = (int64_t)((x22 + 80));
                    if (cond_9) goto loc_cfcb6c;
                    goto loc_cfcba8;
                }
                x21 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) == 0) goto loc_cfcb20;
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                x8 = (int64_t)(*(uint16_t*)(x22));
                goto loc_cfcb20;
            }
            loc_cfcba8:
            this->i32_10 = 0;
            this->i32_18 = 0;
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
        }
        return operator_delete@plt(this);
        loc_cfcb20: // loop header
        this->i32_18 = ((int32_t)((((int32_t)x8) & 0xffff)));
        *(int32_t*)(x22) = ((int32_t)(this->i32_18));
        this->i32_1c = ((int32_t)((((int32_t)(this->i32_1c)) - 1)));
        if (x21 == 0) goto loc_cfcb4c;
        goto loc_cfcb40;
        // 0xcfcae4..0xcfcbcc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcfc700 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        if (x21 != 0) {
            sub_153bc90(&local_18, 0, *(float*)(arg2), *(float*)((char*)(arg2) + 0x4));
            sub_14a438c(arg1, (arg2 + 8), ((int32_t)(((int32_t)(*(float*)(arg2))))), ((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0x4))))), x21, &local_18, *(int32_t*)((char*)(arg2) + 0x40));
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x21 == 0) {
            sub_16b706c();
            auto call_3_2 = sub_16b7948();
            *(int64_t*)((char*)(arg2) + 0x20) = call_3_2;
            x21 = (int64_t)(call_3_2);
        }
        sub_153bb9c(&local_8, (arg2 + 48), *(float*)(arg2), *(float*)((char*)(arg2) + 0x4));
        auto call_4_2 = sub_14a438c(arg1, (arg2 + 8), ((int32_t)(((int32_t)(*(float*)(arg2))))), ((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0x4))))), x21, &local_8, *(int32_t*)((char*)(arg2) + 0x40));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xcfc700..0xcfc800: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14a438c (640 bytes, 160 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a438c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_70);
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(((int32_t)(arg6)));
        if (arg7 != 0) {
            s8 = (float)(*(float*)(arg7));
        } else {
            s8 = (float)(1.0f);
        }
        x8 = (int64_t)((((int32_t)x25) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c480b8) + (x8 << 2)) + g_data_0x1c480b8)))))) { // jump table @ 0x1c480b8
                case 0: case 3: goto loc_14a4410;
                case 1: case 4: goto loc_14a4434;
                case 2: goto loc_14a44f8;
                default: goto loc_14a44f8;
            }
            loc_14a4410:
            local_50 = 0;
            local_60 = 0;
            if (((local_70) & 1) == 0) {
                local_60 = (int64_t)(local_80);
                *(__int128*)(&local_50) = *(__int128*)(&local_70);
            } else {
                sub_5b5b84(&local_50, local_80, local_78);
            }
            sub_16b5010(arg4, &local_50, &local_6c, &local_68, 0.0f);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            s0 = (float)(simd_scvtf(*(float*)(&local_6c))); // 0x14a4494
            s0 = (float)((((float)((int32_t)x24)) - (s8 * s0)));
            loc_14a44f4:
            x24 = (int64_t)(((int32_t)(s0)));
        }
        loc_14a44f8:
        local_10 = 0;
        local_20 = 0;
        if (((local_70) & 1) == 0) {
            local_20 = (int64_t)(local_80);
            *(__int128*)(&local_10) = *(__int128*)(&local_70);
        } else {
            sub_5b5b84(&local_10, local_80, local_78);
        }
        sub_153bb9c(sp, arg5);
        auto call_21_2 = sub_16b3724(arg4, arg0, &local_10, sp, arg7, ((float)((int32_t)x24)), ((float)((int32_t)x22)));
        x0 = (int64_t)(call_21_2);
        if (((local_10) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_14a4434:
        local_30 = 0;
        local_40 = 0;
        if (((local_70) & 1) == 0) {
            local_40 = (int64_t)(local_80);
            *(__int128*)(&local_30) = *(__int128*)(&local_70);
        } else {
            sub_5b5b84(&local_30, local_80, local_78);
        }
        sub_16b5010(arg4, &local_30, &local_6c, &local_68, 0.0f);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_6c))); // 0x14a44e0
        s0 = (float)((((float)((int32_t)x24)) + ((s8 * s0) * -0.5f)));
        goto loc_14a44f4;
        // 0x14a438c..0x14a460c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b386c(arg0, sp, arg3, farg0, farg1);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg4 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg4), 1.0f); // 0x16b37d0
            s0 = (float)(*(float*)(arg4));
            s1 = (float)(*(float*)((char*)(arg4) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b37d8
                if (s1 == s2) goto loc_16b37f8;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b37f8:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3724..0x16b386c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b386c (408 bytes, 102 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_153c064(arg2);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_20, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_20, arg2);
        }
        sub_16db750(&local_30, 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x21 = (int64_t)((arg1 + 4));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        local_8 = 0;
        local_18 = 0;
        auto call_6_1 = wcslen@plt(x21);
        sub_5b5b84(&local_8, x21, call_6_1);
        auto call_6_3 = sub_16b76cc(&local_8);
        x0 = (int64_t)(call_6_3);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x1 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16debbc(x0, x1, *(int64_t*)(arg0), &local_30, 0, 20, farg0, farg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16b706c();
        auto call_11_2 = sub_16b7c84();
        auto call_11_3 = sub_153be9c(&local_20);
        sub_16b6160(call_11_2, ((int32_t)(call_11_3)));
        sub_16b60f8(call_11_2, &local_30);
        sub_16b6154(call_11_2, 0);
        sub_16b619c(call_11_2, 1.0f);
        sub_16b4550(&local_30);
        x19 = (int64_t)(call_11_2);
        return x19;
        // 0x16b386c..0x16b3a04: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x16b7948 (8 bytes, 2 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b7948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x18);
        // 0x16b7948..0x16b7950: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2425cb8) ---
    //   [0] 0xcfca88  inherited, implemented by 7BatcherI9TextEntryE; introduced by 7BatcherI9TextEntryE
    //   [1] 0xcfcae4  own implementation (rendered above); introduced by 7BatcherI9TextEntryE; deleting destructor (calls operator delete)
    //   [2] 0xcfc700  own implementation (rendered above); introduced by 7BatcherI9TextEntryE
};
