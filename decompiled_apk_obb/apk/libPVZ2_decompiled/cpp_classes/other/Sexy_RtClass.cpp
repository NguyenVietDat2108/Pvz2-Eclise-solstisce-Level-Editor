// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::RtClass | VTable: 0x24dfec8 (9 virtual slots) | type_info 0x24dff20 | sizeof: 0x48 (72 bytes)
// C++ name: Sexy::RtClass
// Inheritance (RTTI primary bases): Sexy::RtClass -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_RtClass : public Sexy_RtObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x163a254 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtClass_getRtClass_0x163a17c(this);
        // 0x163a254..0x163a258: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x163a330 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163a330..0x163a338: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x163b34c (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_RtClass;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        auto call_0_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_0_1, 8194);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            sub_14ec7dc(x0, (this + 32));
        }
        x0 = (int64_t)(this->ptr_28);
        x8 = (int64_t)((this->ptr_30 - this->ptr_28));
        if (((int32_t)(((uint64_t)((this->ptr_30 - x0)) >> 3))) >= 1) {
            x20 = 0;
            x21 = (int64_t)((((uint64_t)(x8) >> 3) & 0xffffffff));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + (x20 << 3)));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
                x0 = (int64_t)(this->ptr_28);
                x20 = (int64_t)((x20 + 1));
            } while (x21 != x20);
        }
        if (x0 != 0) {
            this->ptr_30 = x0;
            operator_delete@plt(x0);
        }
        return RtWeakPtr_Reset_0x14d9154((this + 32));
        // 0x163b34c..0x163b404: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x163a614 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtClass_vfunc_2_0x163b34c(this);
        return operator_delete@plt(this);
        // 0x163a614..0x163a638: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x163af8c (336 bytes, 84 instructions)
    // strings: ["name","super"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0x10))) != 0) {
            x19 = 0;
        } else {
            sub_604a58(*(int64_t*)((char*)(x8) + 0x8), (x1 + 16));
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5afa28(sp, "name", 4);
            sub_14fb188(*(int64_t*)((char*)(x8) + 0x8), sp, this->ptr_8, 0);
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (this->ptr_10 != 0) {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                sub_5afa28(sp, "super", 5);
                sub_14fb188(x19, sp, *(int64_t*)((char*)(this->ptr_10) + 0x8), 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) - 1);
            local_0 = 255;
            sub_14f8794(*(int64_t*)(x19), sp, 1);
            x19 = 1;
        }
        return ((int32_t)x19);
        // 0x163af8c..0x163b0dc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x163ab54 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = 0;
        if (x1 != 0) {
            if (x0 != 0) {
                do {
                    if (x0 == x1) {
                        return 1;
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                } while (x0 != 0);
                x8 = 0;
            }
        }
        return ((int32_t)x8);
        // 0x163ab54..0x163ab88: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x163ac20 (516 bytes, 129 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->ptr_8 = arg1;
        this->ptr_10 = arg2;
        this->ptr_18 = arg3;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a4468), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_163ac64: // loop header
            x8 = (int64_t)(g_data_0x25a4450);
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x25a4450) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x10))) {
                *(int64_t*)(x9) = this;
                *(int64_t*)((char*)(x8) + 0x8) = (*(int64_t*)((char*)(x8) + 0x8) + 8);
            } else {
                sub_163b6d8(g_data_0x25a4450, sp);
            }
            local_0 = 0;
            local_10 = 0;
            auto call_4_1 = strlen@plt(arg1);
            x21 = (int64_t)(call_4_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_163adfc;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_163acfc;
                goto loc_163ad0c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_163acfc:
            memcpy@plt(x22, arg1, x21);
            loc_163ad0c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a4488), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_163adb0;
            loc_163ad20: // loop header
            auto call_11_1 = sub_163ae24(g_data_0x25a4470, sp);
            *(int64_t*)(call_11_1) = this;
            x0 = (int64_t)(call_11_1);
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x25a4468);
        if (((int32_t)(call_15_1)) == 0) goto loc_163ac64;
        *(int64_t*)(g_data_0x25a4450) = 0;
        *(int64_t*)((char*)(g_data_0x25a4450) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25a4450) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x163a6a4, g_data_0x25a4450, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25a4468);
        goto loc_163ac64;
        loc_163adb0:
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x25a4488);
        if (((int32_t)(call_17_1)) == 0) goto loc_163ad20;
        *(int64_t*)((g_data_0x25a4470 + 0x8)) = 0;
        *(int64_t*)((char*)(g_data_0x25a4470) + 0x10) = 0;
        *(int64_t*)(g_data_0x25a4470) = (g_data_0x25a4470 + 0x8);
        __cxa_atexit@plt(g_data_0x163a730, g_data_0x25a4470, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25a4488);
        goto loc_163ad20;
        loc_163adfc:
        throw_length_error_0x5ac64c(sp);
        // 0x163ac20..0x163ae24: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x163a068 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto RtClass_construct_0x163a068(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_163a40c();
        return call_0_1;
        // 0x163a068..0x163a0a8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x163a0a8 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x163a0a8..0x163a0b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163a17c (216 bytes, 54 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto RtClass_getRtClass_0x163a17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4448));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(72);
            sub_163a40c();
            *(int64_t*)(&g_data_0x25a4448) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4440));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(72);
                sub_163a40c();
                *(int64_t*)((char*)(x23) + 0x440) = call_2_1;
                call_2_1->vfunc_8("RtObject", 0, g_data_0x163a0a8);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
            }
            ((auto(*)(...))(x22))(x19, "RtClass", x2, &RtClass_construct_0x163a068);
            sub_163a258();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4448));
        }
        return x0;
        // 0x163a17c..0x163a254: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x163a258 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_RtIdProtocol;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject);
        sub_14f59e4(call_0_1, &local_8);
        auto call_0_3 = RtClass_getRtClass_0x163a17c();
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x30));
        x19 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x38)) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(x0) + 0x30) = (*(int64_t*)((char*)(x0) + 0x30) + 8);
        } else {
            auto call_2_1 = sub_163b594((x0 + 40), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x163a258..0x163a330: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x163a338 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (arg0 != 0) {
            auto call_1_1 = RtClass_getRtClass_0x163a17c();
            auto vcall_1_2 = arg0->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                return sub_14d90fc(sret_x8, (arg0 + 32));
            }
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x163a338..0x163a39c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x163a5fc (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x163a5fc..0x163a614: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163a6a4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163a6a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x163a6a4..0x163a6bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163ae24 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ae24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_163b81c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_163af74;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_163aee8;
                    goto loc_163aef8;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_163aee8:
                memcpy@plt(x24, x23, x22);
                loc_163aef8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_163af74:
        throw_length_error_0x5ac64c();
        // 0x163ae24..0x163af8c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x163b6d8 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_163b7f8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_163b784;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_163b784:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_163b790: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_163b7f8:
        x23 = 0;
        goto loc_163b790;
        // 0x163b6d8..0x163b81c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x163b81c (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_163b868:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_163b8dc;
                    loc_163b8a8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_163b8ec;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_163b8ec;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_163b8f4;
                    goto loc_163b900;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_163b8a8;
            loc_163b8dc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_163b910;
            x20 = (int64_t)(x22);
            goto loc_163b864;
        }
        *(int64_t*)(arg1) = arg0;
        loc_163b918:
        return x20;
        loc_163b864: // loop header
        x22 = (int64_t)(x8);
        goto loc_163b868;
        loc_163b8ec:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_163b8f4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_163b864;
        }
        loc_163b900:
        *(int64_t*)(arg1) = x22;
        goto loc_163b918;
        loc_163b910:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_163b918;
        // 0x163b81c..0x163b934: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dfec8) ---
    //   [0] 0x163a254  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x163a330  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b34c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x163a614  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163af8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x163ab54  own implementation (rendered above); introduced by Sexy::RtClass
    //   [8] 0x163ac20  own implementation (rendered above); introduced by Sexy::RtClass
};
