// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SaveNetworkServiceListener | VTable: 0x248b3e0 (14 virtual slots) | type_info 0x248b570
// C++ name: SaveNetworkServiceListener
// Inheritance (RTTI primary bases): SaveNetworkServiceListener -> PvZ2NetworkServiceListener -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SaveNetworkServiceListener : public PvZ2NetworkServiceListener {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x107243c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x107243c..0x1072440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1070d40 (404 bytes, 101 instructions)
    // strings: ["$.statusCode"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if (x0 == x21) {
            auto call_1_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
            if (call_1_1 != -1) {
                auto vcall_2_1 = this->vfunc_9(arg1, arg2, arg3) /* SaveNetworkServiceListener::vfunc_9 */;
                x0 = (int64_t)(vcall_2_1);
            } else {
                sub_10709cc(arg2, this->ptr_18);
                local_0 = 0;
                local_0 = 8;
                local_10 = 0;
                this->vfunc_13(sp, arg2) /* PvZ2NetworkServiceListener::vfunc_13 */;
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                ((RtObject*)(this->ptr_10))->vfunc_12();
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa578b4);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_5_2);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_5_2));
                x21 = (int64_t)(*(int64_t*)((char*)(vcall_5_2) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_6_1 = x20->vfunc_5(1);
                        x0 = (int64_t)(vcall_6_1);
                        x20 = (int64_t)((x20 + 48));
                    } while (x21 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_9_1 = sub_96c98c(x19);
                    x0 = (int64_t)(call_9_1);
                }
            }
        }
        return x0;
        // 0x1070d40..0x1070ed4: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x1070ee4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(arg1, 0) /* SaveNetworkServiceListener::vfunc_9 */;
        // 0x1070ee4..0x1070ef4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1070ed4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_9(arg1, 0) /* SaveNetworkServiceListener::vfunc_9 */;
        // 0x1070ed4..0x1070ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1070ef4 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            x0->vfunc_12(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa578b8);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_3_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_3_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_4_1 = x20->vfunc_5(1);
                    x0 = (int64_t)(vcall_4_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x22 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_7_1 = sub_96c98c(x19);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x1070ef4..0x1071010: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10709cc (752 bytes, 188 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10709cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_1632aa4(arg0, "$.deltaInterval", 0xffffffffffffffff);
        x8 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != -1) {
            sub_11400b8(arg1, ((int32_t)x8));
        }
        auto call_2_1 = sub_16328c4(arg0, "$.minVersion", g_data_0x1c7dc30);
        local_50 = 0;
        local_40 = 0;
        auto call_2_2 = strlen@plt(call_2_1);
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(call_2_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_1070a98;
                goto loc_1070aa8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1070a98:
            memcpy@plt(x23, x21, x22);
            loc_1070aa8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            x8 = (int64_t)(local_40);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x21) != 0) {
                local_20 = 0;
                local_30 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    local_30 = (int64_t)(local_50);
                    *(__int128*)(&local_20) = *(__int128*)(&local_40);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1070c60;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_20 | 1));
                        if (x21 != 0) goto loc_1070b30;
                        goto loc_1070b40;
                    }
                    auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_15_1);
                    loc_1070b30:
                    memcpy@plt(x23, x22, x21);
                    loc_1070b40:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_1140170(arg1, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            auto call_20_1 = sub_75c2b8();
            std::string sso_8 = "UseHTTPTime";
            auto call_20_2 = sub_75c7c0(call_20_1, &sso_8);
            x0 = (int64_t)(call_20_2);
            x20 = (int64_t)(((int32_t)(call_20_2)));
            if ((((int32_t)x20) & 1) == 0) {
                auto call_23_1 = sub_1632aa4(arg0, "$.time", 0xffffffffffffffff);
                x0 = (int64_t)(call_23_1);
                x19 = (int64_t)(call_23_1);
                if (((int32_t)(x0)) != -1) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    auto call_26_1 = sub_111b184(x20, ((int32_t)(x19)));
                    x0 = (int64_t)(call_26_1);
                }
            }
            if (((local_40) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_28_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_1070c60:
        throw_length_error_0x5ac64c(&local_20);
        // 0x10709cc..0x1070cbc: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x111b184 (124 bytes, 31 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x48) = arg1;
        auto call_0_1 = time@plt(0);
        auto call_0_2 = sub_1457efc((arg1 - call_0_1));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x50), 0.0f); // 0x111b1b4
        x0 = (int64_t)(call_0_2);
        s0 = (float)(*(float*)((char*)(arg0) + 0x18));
        s1 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (s1 != 0.0f) {
            nzcv = arm64_fcmp_nzcv((s0 - s1), 60.0f); // 0x111b1c8
            if ((s0 - s1) < 60.0f) {
                return x0;
            }
        }
        *(float*)((char*)(arg0) + 0x50) = s0;
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x111ae8c);
        // 0x111b184..0x111b200: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11400b8 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11400b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1458c88(arg0, ((float)((int32_t)(((int32_t)(arg1))))));
        // 0x11400b8..0x11400c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1140170 (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1140170..0x11401a8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1457efc (40 bytes, 10 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0xc0) = arg0;
        return call_0_1;
        // 0x1457efc..0x1457f24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458c88 (40 bytes, 10 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(float*)((char*)(call_0_1) + 0x154) = farg0;
        return sub_14574ac();
        // 0x1458c88..0x1458cb0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16328c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 1) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x16328c4..0x1632924: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632aa4 (96 bytes, 24 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 3) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x1632aa4..0x1632b04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x248b3e0) ---
    //   [0] 0x1072438  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [1] 0x107243c  own implementation (rendered above); introduced by PvZ2NetworkServiceListener; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [3] 0x901ca0  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [4] 0x1070d40  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [5] 0x1070ee4  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [6] 0x1070ed4  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [7] 0x901cac  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [8] 0x901cb0  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [9] 0x1070ef4  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [10] 0x866724  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [11] 0x121d968  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [12] 0x121dd18  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
    //   [13] 0x121ddcc  inherited, implemented by PvZ2NetworkServiceListener; introduced by PvZ2NetworkServiceListener
};
