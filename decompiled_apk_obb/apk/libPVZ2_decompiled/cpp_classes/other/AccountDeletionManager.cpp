// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AccountDeletionManager | VTable: 0x2422e70 (11 virtual slots) | type_info 0x2422ed0
// C++ name: AccountDeletionManager
// Inheritance (RTTI primary bases): AccountDeletionManager -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AccountDeletionManager : public Sexy_NetworkServiceListener {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_30; // +0x30
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0xcb7a74 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = &vtable_AccountDeletionManager;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_cb7ac0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_cb7abc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_cb7abc:
        ((auto(*)(...))(x8))(x0);
        loc_cb7ac0:
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_cb7ae8;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_cb7ae8:
        return ((auto(*)(...))(x1))(x0);
        // 0xcb7a74..0xcb7b00: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcb7b00 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_AccountDeletionManager;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_cb7b4c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_cb7b48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_cb7b48:
        ((auto(*)(...))(x8))(x0);
        loc_cb7b4c:
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_cb7b78;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_cb7b74;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_cb7b74:
        ((auto(*)(...))(x8))(x0);
        loc_cb7b78:
        return operator_delete@plt(this);
        // 0xcb7b00..0xcb7b88: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8665cc (344 bytes, 86 instructions)
    // strings: ["could_not_create_file","unknown_error_num","could_not_write_to_file","failed_to_copy_file","target_file_path_is_empty_or_invalid"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((((int32_t)(arg1)) - 1401));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bae258) + (x9 << 2))))))) { // jump table @ 0x1bae258
                case 0: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 42;
                    *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("could_not_create_file") + 0xd);
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("could_not_create_file");
                    x8 = (int64_t)((sret_x8 + 22));
                    break;
                }
                case 1: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_4_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                    *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("could_not_write_to_file") + 0xf);
                    *(__int128*)(call_4_1) = *(__int128*)("could_not_write_to_file");
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)((call_4_1 + 23));
                    break;
                }
                case 2: {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    *(uint8_t*)(sret_x8) = 38;
                    *(uint8_t*)((char*)(sret_x8) + 0x13) = 101;
                    *(uint16_t*)((char*)(sret_x8) + 0x11) = 27753;
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("failed_to_copy_file");
                    x8 = (int64_t)((sret_x8 + 20));
                    break;
                }
                case 3: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_6_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                    *(int32_t*)((char*)(call_6_1) + 0x20) = 0x64696c61;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                    *(__int128*)(call_6_1) = *(__int128*)("target_file_path_is_empty_or_invalid");
                    *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("target_file_path_is_empty_or_invalid") + 0x10);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((call_6_1 + 36));
                    break;
                }
                default: goto loc_86662c;
            }
            loc_866714:
            *(uint8_t*)(x8) = 0;
            return x0;
        }
        loc_86662c:
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 109;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("unknown_error_num");
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_866714;
        // 0x8665cc..0x866724: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x901ca0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4() /* AccountDeletionManager::vfunc_4 */;
        // 0x901ca0..0x901cac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xcb6bc8 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto call_0_1 = sub_cb6c30(this, arg2);
        if (((int32_t)(call_0_1)) == 2) {
            this->i32_8 = 2;
            x0 = (int64_t)(this->ptr_30);
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_6();
        }
        return sub_cb6d8c(this, x1, arg2);
        // 0xcb6bc8..0xcb6c30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xcb6bc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb6a84(this, 415);
        // 0xcb6bc0..0xcb6bc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xcb7090 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb6a84(this, 415);
        // 0xcb7090..0xcb7098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x901cac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x901cac..0x901cb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x901cb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x901cb0..0x901cb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xcb7098 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb6a84(this, 400);
        // 0xcb7098..0xcb70a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cd738 (156 bytes, 39 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cd738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1b9c3a0
                case 0: {
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    x9 = 18;
                    x10 = (int64_t)("[Unknown]");
                    break;
                }
                case 1: case 2: {
                    loc_6cd788:
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    x9 = 18;
                    x10 = (int64_t)("[Success]");
                    break;
                }
                case 3: case 4: {
                    *(int64_t*)((x8 + 0x10)) = 0;
                    *(uint8_t*)(x8) = 30;
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)("[Network Issue]") + 0x7);
                    *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)("[Network Issue]");
                    *(uint8_t*)((x8 + 0x10)) = 0;
                    return x0;
                }
                default: goto loc_6cd788;
            }
            *(uint8_t*)(x8) = ((int32_t)x9);
            *(uint8_t*)((char*)(x8) + 0x9) = 93;
            *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)(x10);
            *(uint8_t*)((x8 + 10)) = 0;
            return x0;
        }
        goto loc_6cd788;
        // 0x6cd738..0x6cd7d4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xcb6a84 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto sub_cb6a84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        this->i32_8 = 3;
        x8 = (int64_t)(this->ptr_60);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        if (x8 != 0) {
            x8->vfunc_6();
        }
        sub_6cd738(/* sret_x8= */ &local_20);
        sub_14d5764("*Error %s [code %d].", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_2_3 = sub_168908c(8, "Network Error", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        x0 = (int64_t)(call_2_3);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xcb6a84..0xcb6bc0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xcb6c30 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto sub_cb6c30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_16328c4(arg1, "$.ErrorCode", g_data_0x1c7dc30);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = strlen@plt(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_cb6ccc;
                goto loc_cb6cdc;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_4_1);
            loc_cb6ccc:
            memcpy@plt(x21, x19, x20);
            loc_cb6cdc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x20 = (int64_t)(local_0);
            if (x8 != 0) {
                if (x8 != 11) goto loc_cb6d74;
                auto call_8_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10), "BAD_REQUEST", 11);
                x19 = (int64_t)(((((int32_t)(call_8_1)) != 0) ? 3 : (3 + 1)));
                if ((((int32_t)x20) & 1) != 0) goto loc_cb6d40;
                goto loc_cb6d48;
            }
            x19 = 2;
            if ((((int32_t)x20) & 1) != 0) {
                loc_cb6d40: // loop header
                operator_delete@plt(local_10);
            }
            loc_cb6d48: // loop header
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(sp);
        loc_cb6d74:
        x19 = 3;
        if ((((int32_t)x20) & 1) != 0) goto loc_cb6d40;
        goto loc_cb6d48;
        // 0xcb6c30..0xcb6d8c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xcb6d8c (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto sub_cb6d8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(this->ptr_60);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        if (x0 != 0) {
            x0->vfunc_6();
        }
        auto call_2_1 = sub_16328c4(arg2, "$.ErrorCode", g_data_0x1c7dc30);
        local_60 = 0;
        local_50 = 0;
        auto call_2_2 = strlen@plt(call_2_1);
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(call_2_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_cb6e44;
                goto loc_cb6e54;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_cb6e44:
            memcpy@plt(x23, x21, x22);
            loc_cb6e54:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_8_1 = sub_16328c4(arg2, "$.ErrorDetail", g_data_0x1c7dc30);
            local_38 = 0;
            local_48 = 0;
            auto call_8_2 = strlen@plt(call_8_1);
            x20 = (int64_t)(call_8_1);
            x21 = (int64_t)(call_8_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_cb6fe8;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_38 | 1));
                if (x21 != 0) goto loc_cb6ed0;
                goto loc_cb6ee0;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_cb6ed0:
            memcpy@plt(x22, x20, x21);
            loc_cb6ee0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_6cd738(this->i32_8, /* sret_x8= */ &local_20);
            sub_14d5764("*Error %s [code %s].", ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ &local_8);
            auto call_14_3 = sub_168908c(8, "Network Error", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
            x0 = (int64_t)(call_14_3);
            if (((local_8) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_cb6fbc;
                loc_cb6f68: // loop header
                if (((local_38) & 1) != 0) goto loc_cb6fcc;
                loc_cb6f70: // loop header
                if (((local_50) & 1) != 0) {
                    loc_cb6f78: // loop header
                    auto call_18_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_18_1);
                }
                loc_cb6f80: // loop header
                return x0;
            }
            auto call_21_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_21_1);
            if (((local_20) & 1) == 0) goto loc_cb6f68;
            loc_cb6fbc:
            auto call_22_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_22_1);
            if (((local_38) & 1) == 0) goto loc_cb6f70;
            loc_cb6fcc:
            auto call_23_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_23_1);
            if (((local_50) & 1) != 0) goto loc_cb6f78;
            goto loc_cb6f80;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_cb6fe8:
        throw_length_error_0x5ac64c(&local_38);
        // 0xcb6d8c..0xcb7090: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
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

    // --- Complete Virtual Slot Table (11 slots of 0x2422e70) ---
    //   [0] 0xcb7a74  own implementation (rendered above); introduced by AccountDeletionManager
    //   [1] 0xcb7b00  own implementation (rendered above); introduced by AccountDeletionManager; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  own implementation (rendered above); introduced by AccountDeletionManager
    //   [3] 0x901ca0  own implementation (rendered above); introduced by AccountDeletionManager
    //   [4] 0xcb6bc8  own implementation (rendered above); introduced by AccountDeletionManager
    //   [5] 0xcb6bc0  own implementation (rendered above); introduced by AccountDeletionManager
    //   [6] 0xcb7090  own implementation (rendered above); introduced by AccountDeletionManager
    //   [7] 0x901cac  own implementation (rendered above); introduced by AccountDeletionManager
    //   [8] 0x901cb0  own implementation (rendered above); introduced by AccountDeletionManager
    //   [9] 0xcb7098  own implementation (rendered above); introduced by AccountDeletionManager
    //   [10] 0x866724  own implementation (rendered above); introduced by AccountDeletionManager
};
