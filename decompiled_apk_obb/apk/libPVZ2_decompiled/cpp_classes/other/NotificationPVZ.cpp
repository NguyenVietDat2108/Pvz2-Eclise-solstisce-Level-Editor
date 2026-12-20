// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NotificationPVZ | VTable: 0x241b040 (5 virtual slots) | type_info 0x241b110
// C++ name: NotificationPVZ
// Inheritance (RTTI primary bases): NotificationPVZ -> NotificationSender
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NotificationPVZ : public NotificationSender {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    uint8_t u8_d0; // +0xd0
    int32_t i32_d4; // +0xd4

    // vtable[0] @ 0xc239d0 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        this->vtable = &vtable_NotificationPVZ;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        NotificationManagerGame_vfunc_0_0x12922ec((this + 112));
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_60);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_58);
                goto loc_c23a48;
            }
            x0 = (int64_t)(x20);
            loc_c23a48:
            this->ptr_60 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0xc239d0..0xc23aa8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[1] @ 0xc23aa8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NotificationPVZ_vfunc_0_0xc239d0(this);
        return operator_delete@plt(this);
        // 0xc23aa8..0xc23acc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc29fb0 (1024 bytes, 256 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s_%d"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(this);
        x22 = (int64_t)(arg1);
        x28 = (int64_t)(arg3);
        if (((int32_t)(x0->u8_d0)) != 0) {
            if (*(int64_t*)((char*)(arg1) + 0x8) == *(int64_t*)(arg1)) goto loc_c2a308;
            x19 = (int64_t)((&local_70 | 1));
            x23 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            x26 = (int64_t)("%s_%d");
            do {
                sub_14d5764(x26, *(int64_t*)((char*)(x20) + 0x10), ((int32_t)x23), /* sret_x8= */ &local_70);
                *(int64_t*)((char*)(x20) + 0x10) = ((((local_70) & 1) == 0) ? x19 : local_80);
                local_60 = 0;
                local_50 = 0;
                x8 = (int64_t)((*(int64_t*)(x22) + x24));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x18));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_c2a33c;
                    local_28 = (int64_t)(x10);
                    x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_c2a110;
                        goto loc_c2a11c;
                    }
                    local_20 = (int64_t)(x1);
                    auto call_9_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x1 = (int64_t)(local_20);
                    x19 = (int64_t)(x22);
                    x27 = (int64_t)(call_9_1);
                    loc_c2a110:
                    memcpy@plt(x27, x1, x25);
                    loc_c2a11c:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    x10 = (int64_t)(local_28);
                    x25 = 0xaaaaaaaaaaaaaaab;
                }
                auto vcall_12_1 = ((auto(*)(...))(x10))(x21, &local_50, x20, x28);
                x0 = (int64_t)(vcall_12_1);
                if (((local_50) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_13_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_15_1);
                }
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 24));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - *(int64_t*)(x22))) >> 3) * x25)) > (uint64_t)(x23));
            goto loc_c2a308;
        }
        auto call_18_1 = sub_14cee00();
        auto v18_2 = ((uint64_t)(call_18_1) / (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab)));
        auto v18_3 = (call_18_1 - (v18_2 * (((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab)));
        local_80 = 0;
        local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)((*(int64_t*)(arg1) + (v18_3 * 24)));
        x10 = (int64_t)(v18_3);
        if ((((int32_t)(*(uint8_t*)((x8 + (x10 * 24))))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_20 = x8;
            x8 = (int64_t)((x8 + (x10 * 24)));
            x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_20 + (x10 * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_c2a348;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_70 | 1));
                if (x22 != 0) goto loc_c2a230;
                goto loc_c2a240;
            }
            auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_c2a230:
            memcpy@plt(x24, x23, x22);
            loc_c2a240:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_30 = 0;
        local_40 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x18));
        if (((local_70) & 1) == 0) {
            local_40 = (int64_t)(local_80);
            *(__int128*)(&local_30) = *(__int128*)(&local_70);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c2a350;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_c2a2c0;
                goto loc_c2a2d0;
            }
            auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_33_1);
            loc_c2a2c0:
            memcpy@plt(x24, x23, x22);
            loc_c2a2d0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto vcall_36_1 = ((auto(*)(...))(x19))(this, &local_30, arg2, arg3);
        x0 = (int64_t)(vcall_36_1);
        if (((local_30) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_37_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_39_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_39_1);
        }
        loc_c2a308:
        return x0;
        loc_c2a33c:
        throw_length_error_0x5ac64c(&local_50);
        loc_c2a348:
        throw_length_error_0x5ac64c(&local_70);
        loc_c2a350:
        throw_length_error_0x5ac64c(&local_30);
        // 0xc29fb0..0xc2a3b0: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xc2a3b0 (440 bytes, 110 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cfd50(arg1, /* sret_x8= */ &local_8);
        sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
        x21 = (int64_t)(arg3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c2a568(&local_20, arg3, /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        x8 = (int64_t)(this->i32_d4);
        x21 = (int64_t)(*(int32_t*)(arg2));
        if (((int32_t)(x8)) != -1) {
            if (((int32_t)x8) <= ((int32_t)x21)) goto loc_c2a470;
        }
        this->i32_d4 = ((int32_t)x21);
        loc_c2a470:
        sub_14cfd9c(&local_20, /* sret_x8= */ &local_8);
        auto call_8_2 = sub_12927a4((this + 112), ((int32_t)x21), ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), *(int32_t*)((char*)(arg2) + 0x8), *(int64_t*)((char*)(arg2) + 0x10), *(uint8_t*)((char*)(arg2) + 0x18));
        x0 = (int64_t)(call_8_2);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xc2a3b0..0xc2a568: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // vtable[4] @ 0xc2addc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2addc..0xc2ade0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e7c4 (100 bytes, 25 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0xc23940 (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c23940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                goto loc_c2398c;
            }
            x0 = (int64_t)(x20);
            loc_c2398c:
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = x0;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xc23940..0xc239d0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc2a568 (848 bytes, 212 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2a568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            if (arg1 != 0) goto loc_c2a5c8;
            goto loc_c2a814;
        }
        auto call_3_1 = sub_5b5b84(sret_x8, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
        x0 = (int64_t)(call_3_1);
        if (arg1 != 0) {
            loc_c2a5c8:
            sub_14d5980("%", *(int32_t*)((char*)(arg1) + 0x30), /* sret_x8= */ &local_8);
            sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            local_20 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            local_30 = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_14a4c04(sret_x8, "{", arg1, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            sub_14cfa34((arg1 + 24), /* sret_x8= */ &local_8);
            sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            local_20 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            local_30 = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_14d5980("%", *(int32_t*)((char*)(arg1) + 0x38), /* sret_x8= */ &local_8);
            sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            local_20 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            local_30 = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_14d5980("%", *(int32_t*)((char*)(arg1) + 0x34), /* sret_x8= */ &local_8);
            sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_25_1 = sub_5b5f6c(sret_x8, 0);
            local_20 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            local_30 = 0;
            x0 = (int64_t)(call_25_1);
            if (((local_8) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_26_1);
            }
        }
        loc_c2a814:
        return x0;
        // 0xc2a568..0xc2a8b8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0x12927a4 (1620 bytes, 405 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12927a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_a0 = 0, local_c8 = 0;
        std::string sso_70 = "AllowNotifications";
        auto call_0_1 = sub_67e7c4(&sso_70, 1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg6)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(__tp_idr_el0());
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(arg0);
        x25 = (int64_t)(((int32_t)(call_0_1)));
        x26 = (int64_t)(arg5);
        x27 = (int64_t)(((int32_t)(arg7)));
        x28 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)x25) & 1) != 0) {
            sub_1631fd8(&local_70);
            sub_16335e8(&local_70, *(int64_t*)(0x25a0428));
            local_14 = (int64_t)(((int32_t)x19));
            auto call_3_3 = sub_111b214(*(int64_t*)((char*)(x24) + 0x8));
            sub_1633598(&local_70, "fireDate", (call_3_3 + ((int64_t)(int32_t)(((int32_t)x23)))));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x23 = (int64_t)((call_3_3 + ((int64_t)(int32_t)(((int32_t)x23)))));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(232);
                sub_9ea554(call_4_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_2();
            if ((((int32_t)((((int32_t)(vcall_5_1)) & ((int32_t)x27)))) & 1) != 0) {
                auto call_6_1 = sub_8bf6fc();
                x25 = (int64_t)(*(int32_t*)((char*)(call_6_1) + 0xec));
                if ((((int32_t)x27) & 1) != 0) goto loc_1292920;
                loc_12928c4: // loop header
                local_50 = 0;
                local_60 = 0;
                auto call_7_1 = strlen@plt(arg5);
                x20 = (int64_t)(x22);
                x22 = (int64_t)(x23);
                x23 = (int64_t)(x25);
                x24 = (int64_t)(arg3);
                x27 = (int64_t)(call_7_1);
                if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_1292d04;
                x25 = (int64_t)(x28);
                if ((uint64_t)(x27) >= (uint64_t)(23)) goto loc_12929b4;
                local_50 = (int64_t)(((int32_t)((x27 << 1))));
                x28 = (int64_t)((&local_50 | 1));
                if (x27 != 0) goto loc_12929d4;
                goto loc_12929e4;
            }
            x25 = 0;
            if ((((int32_t)x27) & 1) == 0) goto loc_12928c4;
            loc_1292920:
            sub_14d5764("%u", ((int32_t)x25), /* sret_x8= */ &local_18);
            auto call_12_2 = sub_60fb50(&local_18, "_", 1);
            local_40 = (int64_t)(*(int64_t*)((char*)(call_12_2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_12_2);
            *(int64_t*)(call_12_2) = 0;
            *(int64_t*)((char*)(call_12_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_2) + 0x10) = 0;
            auto call_12_3 = strlen@plt(arg5);
            auto call_12_4 = sub_60fb50(&local_30, arg5, call_12_3);
            local_60 = (int64_t)(*(int64_t*)((char*)(call_12_4) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_12_4);
            *(int64_t*)((char*)(call_12_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_12_4) + 0x10) = 0;
            *(int64_t*)(call_12_4) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            loc_1292a00:
            sub_1633500(&local_70, "alertTitle", "Plants vs Zombies 2");
            sub_1669a34(/* sret_x8= */ &local_30);
            sub_1633500(&local_70, "alertActivity", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_1633500(&local_70, "alertLaunchImage", "pn_icon");
            x8 = (int64_t)((x24 + 0x48));
            x19 = (int64_t)(*(int64_t*)((x24 + 0x48)));
            if (*(int64_t*)(x8) != 0) {
                x9 = (int64_t)(x8);
                x10 = (int64_t)(x19);
                do {
                    x9 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x21)) ? x9 : x10));
                    x10 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x20))) < ((int32_t)x21)) ? (x10 + 8) : x10)));
                } while (x10 != 0);
                if (x9 != x8) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) <= ((int32_t)x21)) {
                        x27 = (int64_t)((x24 + 72));
                        loc_1292ac0:
                        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > ((int32_t)x21)) {
                            x8 = (int64_t)(*(int64_t*)(x19));
                            x27 = (int64_t)(x19);
                            if (x8 != 0) goto loc_1292abc;
                            goto loc_1292aec;
                        }
                        if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
                            x27 = (int64_t)((x19 + 0x8));
                            if (x8 != 0) goto loc_1292abc;
                        }
                        loc_1292aec:
                        x26 = (int64_t)(*(int64_t*)(x27));
                        if (x26 == 0) {
                            auto call_34_1 = operator_new@plt(64);
                            *(int32_t*)((char*)(call_34_1) + 0x20) = ((int32_t)x21);
                            *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
                            *(int64_t*)((char*)(call_34_1) + 0x38) = 0;
                            *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
                            *(int64_t*)(call_34_1) = 0;
                            *(int64_t*)((char*)(call_34_1) + 0x8) = 0;
                            *(int64_t*)((char*)(call_34_1) + 0x10) = x19;
                            *(int64_t*)(x27) = call_34_1;
                            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x24) + 0x40)));
                            x26 = (int64_t)(call_34_1);
                            if (x8 != 0) {
                                *(int64_t*)((char*)(x24) + 0x40) = x8;
                            } else {
                            }
                            sub_5ad004(*(int64_t*)((char*)(x24) + 0x48));
                            *(int64_t*)((char*)(x24) + 0x50) = (*(int64_t*)((char*)(x24) + 0x50) + 1);
                        }
                        auto v38_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x28))) & 1) == 0) ? (x26 + 41) : *(int64_t*)((char*)(x26) + 0x38));
                        sub_1633500(&local_70, "channelID", v38_1);
                    }
                }
            }
            sub_16335e8(&local_70, "userInfo");
            sub_1633500(&local_70, "uid", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            sub_1633500(&local_70, "groupid", ((((local_14) & 1) != 0) ? "1" : "0"));
            sub_1633598(&local_70, "pvz2Type", ((int32_t)x21));
            sub_1633598(&local_70, "scheduledTime", x23);
            sub_1633598(&local_70, "profileIndex", ((int32_t)(x25)));
            sub_1633500(&local_70, "message", ((x20 != 0) ? x20 : "No message provided"));
            sub_16322c8(&local_70);
            if (x20 != 0) {
                sub_1633500(&local_70, "alertBody", x20);
            }
            sub_1633598(&local_70, "applicationIconBadgeNumber", ((int32_t)(x28)));
            sub_1633500(&local_70, "source", "game");
            sub_16322c8(&local_70);
            auto call_41_4 = sub_1690b08();
            x0 = (int64_t)(call_41_4);
            if (x0 != 0) {
                x0->vfunc_3(&local_70);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            x0 = (int64_t)(local_c8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_a0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_49_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_70);
            x0 = (int64_t)(call_49_1);
        }
        return x0;
        loc_12929b4:
        auto call_16_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
        local_50 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
        x28 = (int64_t)(call_16_1);
        loc_12929d4:
        memcpy@plt(x28, arg5, x27);
        loc_12929e4:
        *(uint8_t*)((char*)(x28) + x27) = 0;
        int64_t prev_x20_18 = x20;
        x20 = (int64_t)(x24);
        int64_t prev_x22_18 = x22;
        x22 = (int64_t)(prev_x20_18);
        int64_t prev_x23_18 = x23;
        x23 = (int64_t)(prev_x22_18);
        int64_t prev_x25_18 = x25;
        x25 = (int64_t)(prev_x23_18);
        x28 = (int64_t)(prev_x25_18);
        goto loc_1292a00;
        loc_1292abc: // loop header
        x19 = (int64_t)(x8);
        goto loc_1292ac0;
        loc_1292d04:
        throw_length_error_0x5ac64c(&local_50);
        // 0x12927a4..0x1292df8: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 83 basic blocks (10 unwind)
    }

    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfd50 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfa48((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        // 0x14cfd50..0x14cfd64: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cfd9c (4 bytes, 1 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfba4(arg0);
        // 0x14cfd9c..0x14cfda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16341a8 (404 bytes, 101 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16341a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_153fce4(arg0);
        if (call_0_1 != 0) {
            if (arg1 == 0) goto loc_1634320;
            loc_16341d4: // loop header
            auto call_2_1 = sub_153fce4(arg0);
            auto call_2_2 = sub_153c814(arg0);
            x8 = (int64_t)(((call_2_1 + ((int32_t)(call_2_2))) - arg2));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)(((int32_t)(call_2_2)));
            if ((uint64_t)(x22) < (uint64_t)(x8)) {
                x9 = (int64_t)((arg1 + arg2));
                do {
                    x10 = (int64_t)(*(uint8_t*)(x22));
                    if (arg2 >= 1) {
                        if (((int32_t)x10) != 0) {
                            x11 = 0;
                            loc_1634214: // loop header
                            if (((int32_t)((((int32_t)x10) & 255))) != ((int32_t)(*(uint8_t*)((char*)(arg1) + x11)))) goto loc_1634264;
                            bool cond_8 = ((uint64_t)(((arg1 + x11) + 1)) >= (uint64_t)(x9));
                            x10 = (int64_t)(*(uint8_t*)((char*)((x22 + x11)) + 0x1));
                            x11 = (int64_t)((x11 + 1));
                            if (!cond_8) {
                                if (((int32_t)x10) != 0) goto loc_1634214;
                            }
                            if ((arg1 + x11) != x9) goto loc_1634264;
                            loc_1634250: // loop header
                            if (((int32_t)x10) != 0) goto loc_1634264;
                            goto loc_1634324;
                        }
                    }
                    if (arg1 == x9) goto loc_1634250;
                    loc_1634264:
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)(x22) < (uint64_t)(x8));
            }
            auto call_15_1 = sub_153fce4(arg0);
            sub_153d7ac(arg0, arg1, arg2);
            sub_153cdc0(arg0, 0);
            auto call_15_4 = sub_153fce4(arg0);
            x0 = (int64_t)(call_15_4);
            x22 = (int64_t)(call_15_1);
            if (x0 != x22) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x8 != x9) {
                    do {
                        *(int64_t*)((char*)(x8) + 0x8) = ((*(int64_t*)((char*)(x8) + 0x8) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x8) - x22)));
                        x10 = (int64_t)(*(int32_t*)(x8));
                        if (((int32_t)(x10)) != 7) {
                            if (((int32_t)x10) != 1) goto loc_16342fc;
                        }
                        *(int64_t*)((char*)(x8) + 0x10) = ((*(int64_t*)((char*)(x8) + 0x10) == 0) ? 0 : (x0 + (*(int64_t*)((char*)(x8) + 0x10) - x22)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        loc_16342fc:
                        x8 = (int64_t)((x8 + 32));
                    } while (x8 != x9);
                }
            }
            x22 = (int64_t)((x0 + x23));
            goto loc_1634324;
        }
        sub_153cdc0(arg0, 0);
        if (arg1 != 0) goto loc_16341d4;
        loc_1634320:
        x22 = 0;
        loc_1634324:
        return x22;
        // 0x16341a8..0x163433c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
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

    // helper @ 0x16690b4 (260 bytes, 65 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x1669a34 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1669a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) == 1) {
                x1 = 0;
            } else {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_4_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x1d8));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(call_4_1);
            if (x0 != 0) {
                auto vcall_5_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_5_1);
                if (x22 != 0) {
                    auto call_6_1 = strlen@plt(x22);
                    sub_5afa28(sret_x8, x22, call_6_1);
                    x23 = 1;
                } else {
                    x23 = 0;
                }
                x20->vfunc_170(x21, x22);
                if ((((int32_t)x23) & 1) == 0) {
                    sub_5afa28(sret_x8, g_data_0x1c7dc30, 0);
                }
                auto vcall_10_1 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x1669a34..0x1669b68: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1690b08 (112 bytes, 28 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        fwrite@plt("SharedNotificationManagerRequired\n", 34, 1, (sF + 304));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a5548));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(48);
            sub_1690bcc();
            *(int64_t*)(&g_data_0x25a5548) = call_1_1;
            x19 = (int64_t)(call_1_1);
        }
        return x19;
        // 0x1690b08..0x1690b78: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1690bcc (184 bytes, 46 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1690bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_Sexy_NotificationManager;
        sub_17544ac((arg0 + 0x8));
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_AndroidNotificationManagerImpl), 1, (&vtable_Sexy_AndroidNotificationManagerImpl + 160));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 0x20);
        auto call_0_3 = sub_1664e60();
        auto call_0_4 = sub_1690c84((arg0 + 0x8), call_0_3, "com/popcap/SexyAppFramework/AndroidNotification", "()V");
        return call_0_4;
        // 0x1690bcc..0x1690c84: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x241b040) ---
    //   [0] 0xc239d0  own implementation (rendered above); introduced by NotificationPVZ; deleting destructor (calls operator delete)
    //   [1] 0xc23aa8  own implementation (rendered above); introduced by NotificationPVZ; deleting destructor (calls operator delete)
    //   [2] 0xc29fb0  own implementation (rendered above); introduced by NotificationPVZ; deleting destructor (calls operator delete)
    //   [3] 0xc2a3b0  own implementation (rendered above); introduced by NotificationPVZ; deleting destructor (calls operator delete)
    //   [4] 0xc2addc  own implementation (rendered above); introduced by NotificationPVZ
};
