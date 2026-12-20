// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZCachedNetworkTables::BaseRequest | VTable: 0x2428088 (12 virtual slots) | type_info 0x2428040
// C++ name: PVZCachedNetworkTables::BaseRequest
// Inheritance (RTTI primary bases): PVZCachedNetworkTables::BaseRequest -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZCachedNetworkTables_BaseRequest : public Sexy_NetworkServiceListener {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xd1acac (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZCachedNetworkTables_BaseRequest;
        x0 = (int64_t)(this);
        if (((x0->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0xd1acac..0xd1ad00: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd1ad00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0xd1ad00..0xd1ad04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // vtable[4] @ 0xd1ad04 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0 != arg3) {
            return x0;
        }
        return sub_d1ad14();
        // 0xd1ad04..0xd1ad14: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xd1abf0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0 != arg3) {
            return x0;
        }
        return sub_d1ad14();
        // 0xd1abf0..0xd1ac00: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xd1ac00 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0 != arg3) {
            return x0;
        }
        return sub_d1ad14();
        // 0xd1ac00..0xd1ac10: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // vtable[9] @ 0xd1ac10 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0 != arg3) {
            return x0;
        }
        return sub_d1ad14();
        // 0xd1ac10..0xd1ac20: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd1ad14 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ad14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_58 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1631fd8(sp);
            sub_16335e8(sp, *(int64_t*)(0x25a0428));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
            sub_1633500(sp, "url", v1_3);
            sub_16335c0(sp, "slackCerts", 1);
            sub_1633598(sp, "timeout", ((int64_t)(*(float*)((char*)(arg0) + 0x14))), *(float*)((char*)(arg0) + 0x14));
            sub_16322c8(sp);
            auto call_1_8 = sub_1535d3c();
            sub_15371cc(call_1_8, sp, arg0, arg0);
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - 1)));
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_5_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
            x0 = (int64_t)(call_5_1);
            goto loc_d1ae1c;
        }
        arg0->vfunc_11();
        auto vcall_6_2 = arg0->vfunc_1();
        x0 = (int64_t)(vcall_6_2);
        loc_d1ae1c:
        return x0;
        // 0xd1ad14..0xd1ae78: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1536124 (576 bytes, 144 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1536124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_NetworkServiceManager;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 0x18);
        sub_1631fd8((arg0 + 40));
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x20) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x38) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x30) = ((arg0 + 0xe0) - 56);
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        *(double*)((char*)((arg0 + 0xe0)) + 0x10) = 2.121995791e-314;
        pthread_mutexattr_init@plt(sp);
        pthread_mutexattr_settype@plt(sp, 1);
        pthread_mutex_init@plt((arg0 + 248), sp);
        pthread_mutexattr_destroy@plt(sp);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0xffffffffffffffff;
        auto call_0_6 = sub_1732918();
        x22 = (int64_t)(call_0_6);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(200);
            sub_1732934(call_1_1);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        sub_1738cf0(/* sret_x8= */ sp);
        sub_14d45f4(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_1536364();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1536124..0x1536364: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x15371e4 (588 bytes, 147 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15371e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_16328c4(arg1, "$.path", 0);
        auto call_0_2 = sub_1632bf4(arg1, "$.params");
        auto call_0_3 = sub_16328c4(arg1, "$.url", 0);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(call_0_2);
        x25 = (int64_t)(call_0_1);
        x26 = (int64_t)(call_0_3);
        if (x26 != 0) {
            local_30 = 0;
            local_40 = 0;
            auto call_1_1 = strlen@plt(x26);
            x27 = (int64_t)(call_1_1);
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_15373dc;
            x20 = (int64_t)(((int32_t)x23));
            x21 = (int64_t)(arg4);
            x23 = (int64_t)(arg3);
            if ((uint64_t)(x27) >= (uint64_t)(23)) goto loc_15372cc;
            local_30 = (int64_t)(((int32_t)((x27 << 1))));
            x28 = (int64_t)((&local_30 | 1));
            if (x27 != 0) goto loc_15372ec;
            *(uint8_t*)((char*)(x28) + x27) = 0;
            if (x25 != 0) goto loc_1537304;
            goto loc_1537310;
        }
        x19 = -1;
        loc_15373a4:
        return ((int32_t)x19);
        loc_15372cc:
        auto call_7_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
        local_30 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
        x28 = (int64_t)(call_7_1);
        loc_15372ec:
        memcpy@plt(x28, x26, x27);
        *(uint8_t*)((char*)(x28) + x27) = 0;
        if (x25 != 0) {
            loc_1537304:
            sub_1536ed0(&local_30, x25);
        }
        loc_1537310:
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)(x23);
        x23 = (int64_t)(((int32_t)x20));
        x25 = (int64_t)(prev_x21_10);
        if (x24 != 0) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_1632cc0(x24, &local_18);
            sub_60fb50(&local_30, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_13_1 = sub_1537430(x20, arg1, ((int32_t)x23), &local_30, x21, x25);
        x19 = (int64_t)(((int32_t)(call_13_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_15373a4;
        loc_15373dc:
        throw_length_error_0x5ac64c(&local_30);
        // 0x15371e4..0x1537430: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x16335c0 (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16335c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1633150(arg0, arg1, 4);
        *(uint8_t*)((char*)(call_0_1) + 0x10) = ((int32_t)((((int32_t)(arg2)) & 1)));
        return call_0_1;
        // 0x16335c0..0x16335e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (12 slots of 0x2428088) ---
    //   [0] 0xd1acac  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest; deleting destructor (calls operator delete)
    //   [1] 0xd1ad00  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [2] 0x8665cc  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [3] 0x901ca0  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [4] 0xd1ad04  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [5] 0xd1abf0  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [6] 0xd1ac00  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [7] 0x901cac  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [8] 0x901cb0  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [9] 0xd1ac10  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [10] 0x866724  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
};
