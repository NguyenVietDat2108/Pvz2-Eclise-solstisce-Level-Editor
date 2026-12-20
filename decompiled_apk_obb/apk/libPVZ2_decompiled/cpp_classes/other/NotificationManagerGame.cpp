// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NotificationManagerGame | VTable: 0x24b6c80 (4 virtual slots) | type_info 0x24b6ca0
// C++ name: NotificationManagerGame
// Inheritance (RTTI primary bases): NotificationManagerGame -> Sexy::NotificationListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NotificationManagerGame : public Sexy_NotificationListener {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x12922ec (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_NotificationManagerGame;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_1690b78();
        auto call_0_3 = sub_1293584((this + 64), this->ptr_48);
        x0 = (int64_t)(call_0_3);
        if (((this->u8_28) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_38);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x12922ec..0x1292388: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1292390 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NotificationManagerGame_vfunc_0_0x12922ec(this);
        return operator_delete@plt(this);
        // 0x1292390..0x12923b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1293570 (20 bytes, 5 instructions)
    // strings: ["Received Local Notification"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5afa28((this + 40), "Received Local Notification", 27);
        // 0x1293570..0x1293584: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1292ea4 (328 bytes, 82 instructions) - deleting destructor (calls operator delete)
    // strings: ["$.userInfo.uid","$.alertBody","$.fireDate","Scheduled notification for %s from now:\n  uid: %s\n  msg: %s"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x21 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_16328c4(arg1, "$.userInfo.uid", g_data_0x1c7dc30);
            auto call_1_2 = sub_16328c4(arg1, "$.alertBody", g_data_0x1c7dc30);
            sub_1632aa4(arg1, "$.fireDate", 0);
            sub_111b214(this->ptr_8);
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_2);
        } else {
            x19 = (int64_t)(g_data_0x1c7dc30);
            x20 = (int64_t)(g_data_0x1c7dc30);
        }
        sub_111b804(/* sret_x8= */ &local_20);
        auto call_3_2 = sub_14d5764("Scheduled notification for %s from now:\n  uid: %s\n  msg: %s", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), x19, x20, /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_3_2);
        if (((local_20) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1292ea4..0x1292fec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x111b804 (148 bytes, 37 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        auto v0_2 = (v0_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63));
        auto v0_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_4 = (v0_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v0_5 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_6 = (v0_5 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_7 = ((int64_t)(((__int128)(int64_t)((arg0 - (v0_2 * 86400))) * (__int128)0x48d159e26af37c05) >> 64));
        auto v0_8 = ((int64_t)(((__int128)(int64_t)((arg0 - (v0_4 * 3600))) * (__int128)0x8888888888888889) >> 64));
        auto v0_9 = (((int64_t)((v0_8 + (arg0 - (v0_4 * 3600)))) >> 5) + ((uint64_t)((v0_8 + (arg0 - (v0_4 * 3600)))) >> 63));
        return sub_14d5764("%ld %02ld:%02ld:%02ld", v0_2, (((int64_t)(v0_7) >> 10) + ((uint64_t)(v0_7) >> 63)), v0_9, (arg0 - (v0_6 * 60)));
        // 0x111b804..0x111b898: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292388 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1293584(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1292388..0x1292390: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1293584 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1293584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1293584(arg0, *(int64_t*)(arg1));
            sub_1293584(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x38));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1293584..0x12935e0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16328c4 (96 bytes, 24 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0x1690b78 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        fwrite@plt("DeleteSharedNotificationManager\n", 32, 1, (sF + 304));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a5548));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_14();
            *(int64_t*)(&g_data_0x25a5548) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x1690b78..0x1690bcc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b6c80) ---
    //   [0] 0x12922ec  own implementation (rendered above); introduced by NotificationManagerGame; deleting destructor (calls operator delete)
    //   [1] 0x1292390  own implementation (rendered above); introduced by NotificationManagerGame; deleting destructor (calls operator delete)
    //   [2] 0x1293570  own implementation (rendered above); introduced by NotificationManagerGame
    //   [3] 0x1292ea4  own implementation (rendered above); introduced by NotificationManagerGame; deleting destructor (calls operator delete)
};
