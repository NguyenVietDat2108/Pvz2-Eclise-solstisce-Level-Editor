// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionShowRiftHowToPlay | VTable: 0x23784a8 (11 virtual slots) | type_info 0x2378500
// C++ name: ActionShowRiftHowToPlay
// Inheritance (RTTI primary bases): ActionShowRiftHowToPlay -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionShowRiftHowToPlay : public WorldMapAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9

    // vtable[0] @ 0x5d14cc (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionShowRiftHowToPlay"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a220));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a220) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = sub_12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, g_data_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowRiftHowToPlay", x2, g_data_0x5d1574);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a220));
        }
        return x0;
        // 0x5d14cc..0x5d1574: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d15c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d15c8..0x5d15d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d4d68 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d4d68..0x5d4dc8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d15d0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_62cc80(this);
        this->u8_9 = 1;
        return call_0_1;
        // 0x5d15d0..0x5d15f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62cc80 (648 bytes, 162 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_137dd7c();
        sub_62cf08(&local_8, (call_0_1 + 40));
        auto call_0_3 = operator_new@plt(0x1c0);
        memset@plt(call_0_3, 0, 0x1c0);
        sub_81c094(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x128) = 0;
        double fv0_6 = simd_insert_u64(std::bit_cast<double>((&vtable_HowToPlayScreen + 840)), 1, (&vtable_HowToPlayScreen + 928));
        *(int64_t*)(call_0_3) = &vtable_HowToPlayScreen;
        *(__int128*)((char*)(call_0_3) + 0xb8) = fv0_6;
        *(int64_t*)((char*)(call_0_3) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x118) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_3 + 320));
        *(int64_t*)((char*)(call_0_3) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x160) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x140) = &vtable_HowToPlayScreenData;
        *(int64_t*)((char*)(call_0_3) + 0x148) = 0;
        *(int64_t*)(call_0_3) = &vtable_AdaptorRiftHowToPlayScreen;
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftHowToPlayScreen + 840)), 1, (&vtable_AdaptorRiftHowToPlayScreen + 928));
        *(__int128*)((char*)(call_0_3) + 0xb8) = fv0_8;
        sub_134259c(call_0_3, &local_8);
        sub_81c4fc(call_0_3);
        auto call_0_11 = sub_8bf6fc();
        sub_1245d90(call_0_11, 103, 1);
        local_8 = (int64_t)(&vtable_HowToPlayScreenData);
        x19 = (int64_t)(call_0_3);
        x21 = (int64_t)(&vtable_HowToPlayScreenData);
        if (x19 != 0) {
            if (x21 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    x21 = (int64_t)(x22);
                } while (x19 != x21);
                x0 = (int64_t)(local_28);
                goto loc_62cde0;
            }
            x0 = (int64_t)(x19);
            loc_62cde0:
            operator_delete@plt(x0);
        }
        local_8 = (int64_t)(&vtable_ObjectTypeDescriptor);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_14_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_8);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0x62cc80..0x62cf08: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x62cf08 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cf08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_62cffc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_62cfac;
                goto loc_62cfbc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_62cfac:
            memcpy@plt(x21, x23, x22);
            loc_62cfbc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_HowToPlayScreenData;
        auto call_9_1 = sub_635504((arg0 + 0x20), (arg1 + 32));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return call_9_1;
        loc_62cffc:
        throw_length_error_0x5ac64c(arg0);
        // 0x62cf08..0x62d038: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x635504 (204 bytes, 51 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x21) >= (uint64_t)(0x38e38e38e38e38f)) goto loc_6355b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 72));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_6355d0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                    x21 = (int64_t)((x21 + 72));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6355b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x635504..0x6355d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12425fc (528 bytes, 132 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            return sub_12425fc(arg0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        if (x20 != x8) {
            loc_1245dc8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1245dc8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x1f0) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1245d90..0x1245e5c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x134259c (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134259c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((x0 + 320) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 328), v1_1, v1_2);
            auto call_1_4 = sub_134350c((arg0 + 352), *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x28));
            x0 = (int64_t)(call_1_4);
        }
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        // 0x134259c..0x1342600: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134350c (636 bytes, 159 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_1343788(arg0);
            x22 = 0x38e38e38e38e38e;
            if ((uint64_t)(x25) > (uint64_t)(x22)) goto loc_1343780;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 3)) << 3));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x22 + (x22 << 3)) << 3));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_1343760:
                return x0;
            }
            do {
                sub_6355d0(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x21 = (int64_t)((x21 + 72));
            } while (arg2 != x21);
            goto loc_1343760;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)(v7_1);
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * prev_x8_7));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x28 = (int64_t)((v7_1 - arg1));
        if ((x8 - arg1) != 0) {
            local_0 = (int64_t)(x10);
            local_8 = (int64_t)(x8);
            x26 = 0;
            do {
                if (arg1 != x24) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) != 0) ? *(int64_t*)((char*)((arg1 + x26)) + 0x10) : ((arg1 + x26) + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + x26))) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x8));
                    sub_5afa28((x24 + x26), v10_1, v10_2);
                    auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18))) & 1) == 0) ? ((arg1 + x26) + 25) : *(int64_t*)((char*)((arg1 + x26)) + 0x28));
                    auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18)) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x20));
                    sub_5afa28(((x24 + x26) + 24), v10_4, v10_5);
                    auto v10_7 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30))) & 1) == 0) ? ((arg1 + x26) + 49) : *(int64_t*)((char*)((arg1 + x26)) + 0x40));
                    auto v10_8 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x38));
                    auto call_10_9 = sub_5afa28(((x24 + x26) + 48), v10_7, v10_8);
                    x0 = (int64_t)(call_10_9);
                }
                x26 = (int64_t)((x26 + 72));
            } while (x28 != x26);
            x8 = (int64_t)(local_8);
            x10 = (int64_t)(local_0);
            x24 = (int64_t)((x24 + x26));
        }
        if ((uint64_t)(x25) > (uint64_t)(x10)) {
            if (x8 == arg2) goto loc_1343760;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_6355d0(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x22 = (int64_t)((x22 + 72));
            } while (arg2 != x22);
            goto loc_1343760;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                    x0 = (int64_t)(call_20_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_1343760;
        loc_1343780:
        throw_length_error_0x5ac8b8(arg0);
        // 0x134350c..0x1343788: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x137dd7c (460 bytes, 115 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137dd7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "R");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_137df48(x19, 122, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x137dd7c..0x137df48: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x137df48 (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137df48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x137df48..0x137e060: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x23784a8) ---
    //   [0] 0x5d14cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d15c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d4d68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d15d0  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
