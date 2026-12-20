// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameFeatureToggle | VTable: 0x24a4a78 (10 virtual slots) | type_info 0x24a4ad0
// C++ name: CheatGameFeatureToggle
// Inheritance (RTTI primary bases): CheatGameFeatureToggle -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameFeatureToggle : public CheatToggle {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x11cdbc4 (100 bytes, 25 instructions)
    // strings: ["CheatGameFeatureToggle"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d458));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d458) = call_1_1;
            auto call_1_2 = sub_6a85a8();
            call_1_1->vfunc_8("CheatGameFeatureToggle", call_1_2, g_data_0x11cdc28);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d458));
        }
        return x0;
        // 0x11cdbc4..0x11cdc28: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11cdc88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11cdc88..0x11cdc90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d4f44 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d4f44..0x11d4f8c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11cdc90 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            return sub_1243d60(vcall_5_1, this->i32_28);
        }
        return 0;
        // 0x11cdc90..0x11cdd40: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x11cdd40 (640 bytes, 160 instructions)
    // strings: ["false","true","PVZ_T: %f - [CHEAT] Cheat %s toggled with Value: %s"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            sub_1245d90(vcall_5_1, this->i32_28, (((int32_t)x20) & 1));
            local_30 = 0;
            local_20 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x26 = (int64_t)((this + 0x8));
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x26);
            } else {
                x21 = (int64_t)(this->ptr_10);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11cdf78;
                x22 = (int64_t)(this->ptr_18);
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_11cde60;
                    goto loc_11cde70;
                }
                auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_11_1);
                loc_11cde60:
                memcpy@plt(x23, x22, x21);
                loc_11cde70:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_6aa9dc(x20, 0x6a8468, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            d8 = (double)(((double)(((TimeMgr*)(x20))->m_curTime)));
            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                x20 = (int64_t)((x26 + 1));
            } else {
                x20 = (int64_t)(this->ptr_18);
            }
            auto vcall_21_1 = this->vfunc_7() /* CheatGameFeatureToggle::vfunc_7 */;
            sub_14d5764("PVZ_T: %f - [CHEAT] Cheat %s toggled with Value: %s", x20, ((((vcall_21_1) & 1) != 0) ? "true" : "false"), d8, /* sret_x8= */ &local_8);
            auto call_21_3 = sub_1687d10(&local_8);
            x0 = (int64_t)(call_21_3);
            if (((local_8) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_11cdf78:
        throw_length_error_0x5ac64c(&local_20);
        // 0x11cdd40..0x11cdfc0: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1081618 (284 bytes, 71 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x12425fc (528 bytes, 132 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x12437fc (792 bytes, 198 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x1254ca8 (324 bytes, 81 instructions, role=helper_d3, classCallers=7)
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

    // --- Complete Virtual Slot Table (10 slots of 0x24a4a78) ---
    //   [0] 0x11cdbc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11cdc88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa118  inherited, implemented by Cheat; introduced by Sexy::RtObject
    //   [3] 0x11d4f44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11cdc90  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11cdd40  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x6aa3e0  inherited, implemented by CheatToggle; introduced by CheatToggle
};
