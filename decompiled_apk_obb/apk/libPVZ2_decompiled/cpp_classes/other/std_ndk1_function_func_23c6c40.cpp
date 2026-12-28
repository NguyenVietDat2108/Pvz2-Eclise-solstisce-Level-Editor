// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE | VTable: 0x23c6bf8 (9 virtual slots) | type_info 0x23c6c40
// C++ name: std::__ndk1::__function::__func<AccountDeletionSystem::requestGameAPIDeletion()::$_2, std::__ndk1::allocator<AccountDeletionSystem::requestGameAPIDeletion()::$_2>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_AccountDeletionSystem_requestGameAPIDeletion_2_std_ndk1_allocator_AccountDeletionSystem_requestGameAPIDeletion_2_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa58fbc (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa58fbc..0xa58fc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa58fc0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_AccountDeletionSystem_requestGameAPIDeletion_2_std_allocator_AccountDeletionSystem_requestGameAPIDeletion_2_void;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0xa58fc0..0xa58ffc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa58ffc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_AccountDeletionSystem_requestGameAPIDeletion_2_std_allocator_AccountDeletionSystem_requestGameAPIDeletion_2_void;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0xa58ffc..0xa59018: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xa59018 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa59018..0xa5901c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xa5901c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xa5901c..0xa59020: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xa59020 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_6cd7ec(this);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xdb9710);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(this->ptr_8);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        sub_cb796c(*(int64_t*)((char*)(x21) + 0x8));
        return sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        // 0xa59020..0xa590d0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa590d0 (28 bytes, 7 instructions)
    // strings: ["ZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0xa590d0..0xa590ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xa590ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xa590ec..0xa590f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e6fc (4 bytes, 1 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16691b8(arg0);
        // 0x67e6fc..0x67e700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cd7ec (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6cd7ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0xdb9700);
        // 0x6cd7ec..0x6cd804: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c7fac (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ec288();
        // 0x8c7fac..0x8c7ff8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8c7ff8 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9f0810();
        // 0x8c7ff8..0x8c8044: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9ec288 (200 bytes, 50 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ec288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 84);
        sub_14eb07c(call_2_1, 1);
        auto call_2_3 = sub_12b0ae4(*(int64_t*)((char*)(arg0) + 0x10));
        return call_2_3->vfunc_7();
        // 0x9ec288..0x9ec350: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f0810 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f0810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_115bb90(*(int64_t*)((char*)(arg0) + 0x20), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x9f0810..0x9f086c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xcb796c (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb796c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1459700();
        sub_8c7fac();
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2582d48), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_cb79a0: // loop header
            local_0 = 0;
            local_10 = 0;
            g_data_0x2582d38->vfunc_5(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_8c7ff8();
            x0 = (int64_t)(call_3_1);
            return x0;
        }
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2582d48);
        if (((int32_t)(call_5_1)) == 0) goto loc_cb79a0;
        CloudWrapperImpl_InitVtable_0x169f618(g_data_0x2582d38);
        __cxa_atexit@plt(0x169f62c, g_data_0x2582d38, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2582d48);
        goto loc_cb79a0;
        // 0xcb796c..0xcb7a74: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xd8b458 (1288 bytes, 322 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8b458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(arg0);
        if (v0_1 != 0) {
            local_90 = 0;
            local_a0 = 0;
            if ((((int32_t)x8) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(arg1);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b858;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_90 | 1));
                    if (x21 != 0) goto loc_d8b510;
                    goto loc_d8b520;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                x24 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
                loc_d8b510:
                memcpy@plt(x23, x22, x21);
                loc_d8b520:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d8b960(&local_90, 45, /* sret_x8= */ &local_b0);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x8 = (int64_t)(local_b8);
            x23 = (int64_t)(local_b0);
            if (x8 != x23) {
                x19 = 0xaaaaaaaaaaaaaaab;
                x21 = 0;
                x22 = (int64_t)("pcpid_%d");
                x28 = 0;
                do {
                    sub_14d5764(x22, ((int32_t)((x21 + 1))), /* sret_x8= */ &local_78);
                    local_70 = 0;
                    local_60 = 0;
                    x8 = (int64_t)((local_b0 + x28));
                    x21 = (int64_t)((x21 + 1));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_60) = *(__int128*)(x8);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b83c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_60 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b634;
                            goto loc_d8b644;
                        }
                        auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_23_1);
                        loc_d8b634:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b644:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    local_40 = 0;
                    local_50 = 0;
                    if (((local_60) & 1) == 0) {
                        local_50 = (int64_t)(local_70);
                        *(__int128*)(&local_40) = *(__int128*)(&local_60);
                    } else {
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d8b844;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_d8b6b8;
                            goto loc_d8b6c8;
                        }
                        auto call_32_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_32_1);
                        loc_d8b6b8:
                        memcpy@plt(x25, x24, x23);
                        loc_d8b6c8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    sub_67e6fc(&local_78, &local_40);
                    if (((local_40) & 1) != 0) goto loc_d8b584;
                    if (((local_60) & 1) != 0) goto loc_d8b594;
                    loc_d8b6e8:
                    if (((local_78) & 1) != 0) {
                        loc_d8b6f0:
                        operator_delete@plt(local_88);
                    }
                    loc_d8b6f8:
                    x8 = (int64_t)(local_b8);
                    x23 = (int64_t)(local_b0);
                    x28 = (int64_t)((x28 + 24));
                } while ((uint64_t)((((int64_t)((x8 - x23)) >> 3) * x19)) > (uint64_t)(x21));
            }
            if (x23 != 0) {
                if (x8 != x23) {
                    x19 = (int64_t)(x8);
                    do {
                        x19 = (int64_t)((x19 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x19);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_b0);
                    goto loc_d8b750;
                }
                x0 = (int64_t)(x23);
                loc_d8b750:
                local_b8 = (int64_t)(x23);
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(*(uint8_t*)(x20));
        }
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x18));
        if ((((int32_t)x8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d8b850;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_d8b7d4;
                goto loc_d8b7e4;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_57_1);
            loc_d8b7d4:
            memcpy@plt(x22, x20, x21);
            loc_d8b7e4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto vcall_60_1 = ((auto(*)(...))(x19))(x25, g_data_0x25851f8, &local_20);
        x0 = (int64_t)(vcall_60_1);
        if (((local_20) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d8b584: // loop header
        operator_delete@plt(local_50);
        if (((local_60) & 1) != 0) {
            loc_d8b594: // loop header
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_d8b6f0;
            goto loc_d8b6f8;
        }
        goto loc_d8b6e8;
        loc_d8b83c:
        throw_length_error_0x5ac64c(&local_60);
        loc_d8b844:
        throw_length_error_0x5ac64c(&local_40);
        loc_d8b850:
        throw_length_error_0x5ac64c(&local_20);
        loc_d8b858:
        throw_length_error_0x5ac64c(&local_90);
        // 0xd8b458..0xd8b960: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 98 basic blocks (6 unwind)
    }

    // helper @ 0xd8b960 (860 bytes, 215 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8b960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_18 = 0;
        local_28 = 0;
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        local_10 = (int64_t)(((char*)(&local_30) + 128));
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        sub_637210(((char*)(&local_30) + 24), arg0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = 5;
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(((char*)(&local_30) + 24));
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        loc_d8ba80: // loop header
        auto call_2_1 = sub_d8bcc4(&local_30, &local_18, ((int32_t)x22));
        if ((((int32_t)(*(uint8_t*)((char*)((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18))) + 0x20))) & ((int32_t)x19)) == 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                if (((local_18) & 1) != 0) goto loc_d8bae8;
                *(int64_t*)((char*)(x23) + 0x10) = local_28;
                *(__int128*)(x23) = *(__int128*)(&local_18);
                goto loc_d8ba74;
            }
            sub_5ac6ac(sret_x8, &local_18);
            goto loc_d8ba80;
        }
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(local_10);
        x0 = (int64_t)(call_16_2);
        if (((local_18) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_d8ba74: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        goto loc_d8ba80;
        loc_d8bae8:
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_d8bb30;
                goto loc_d8bb40;
            }
            auto call_11_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x8) = x24;
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_d8bb30:
            memcpy@plt(x23, x25, x24);
            loc_d8bb40:
            *(uint8_t*)((char*)(x23) + x24) = 0;
            goto loc_d8ba74;
        }
        throw_length_error_0x5ac64c(x23);
        // 0xd8b960..0xd8bcbc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0xd8bcc4 (380 bytes, 95 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8bcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
            loc_d8bcfc: // loop header
            return arg0;
        }
        if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
            sub_6373f4();
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) goto loc_d8bcfc;
        }
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        x22 = 0;
        loc_d8bd58:
        bool cond_10 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
        if (!cond_10) {
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
            x8 = (int64_t)(*(uint8_t*)(x8));
        } else {
            auto vcall_12_1 = x0->vfunc_10();
            x8 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x8)) == -1) goto loc_d8bdd8;
        }
        x22 = (int64_t)((x22 + 1));
        if (((int32_t)((((int32_t)x8) & 255))) != ((uint8_t)(((int32_t)x20)))) {
            sub_6363d8(arg1, ((int32_t)x8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_d8bd54;
            if (*(int64_t*)((char*)(arg1) + 0x8) != -17) goto loc_d8bd54;
            x8 = 4;
            goto loc_d8bddc;
        }
        x8 = 0;
        loc_d8bddc:
        auto v19_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x22 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
        std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v19_1);
        goto loc_d8bcfc;
        loc_d8bd54: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_d8bd58;
        loc_d8bdd8:
        x8 = 2;
        goto loc_d8bddc;
        // 0xd8bcc4..0xd8be40: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xdb9700 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdb9700..0xdb9704: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdb9710 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db9710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdb9710..0xdb9714: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115bb90 (88 bytes, 22 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115bb90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2();
        auto call_0_2 = sub_d8b458(*(int64_t*)((char*)(arg0) + 0x20), sret_x8);
        return call_0_2;
        // 0x115bb90..0x115bbe8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1459700 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_11beda0(x19, 96);
            auto call_3_2 = sub_14eb07c(call_3_1, 1);
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
            x19 = (int64_t)(call_3_1);
            if (x8 == 0) {
                auto call_4_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x22) + 0x270) = call_4_1;
                auto call_4_2 = RtObject_getRtClass_0x1639f80();
                call_4_1->vfunc_8("GlobalSaveData", call_4_2, &GlobalSaveData_construct_0x1451490);
                auto call_4_4 = GlobalSaveData_registerClass_0x1451544();
                x0 = (int64_t)(call_4_4);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x270));
            }
            auto vcall_5_1 = x0->vfunc_3();
            sub_14edb24(x19, vcall_5_1, 1, 1, 0, /* sret_x8= */ sp);
            auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x1459700..0x1459868: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x16691b8 (268 bytes, 67 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16691b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x20 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x628)) + 0x78), x20, x21);
            x19->vfunc_23(x21);
            x19->vfunc_23(x20);
            x22 = (int64_t)(((((int32_t)(call_3_1)) & 255) != 0));
            goto loc_16692ac;
        }
        x22 = 0;
        loc_16692ac:
        return ((int32_t)x22);
        // 0x16691b8..0x16692c4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23c6bf8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [1] 0xa58fbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0xa58fc0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [3] 0xa58ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [4] 0xa59018  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [5] 0xa5901c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [6] 0xa59020  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [7] 0xa590d0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
    //   [8] 0xa590ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN21AccountDeletionSystem22requestGameAPIDeletionEvE3$_2NS_9allocatorIS3_EEFvvEEE
};
