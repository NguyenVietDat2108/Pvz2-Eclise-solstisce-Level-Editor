// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OnlineImageMgr | VTable: 0x24cadb0 (11 virtual slots) | type_info 0x24cae10
// C++ name: OnlineImageMgr
// Inheritance (RTTI primary bases): OnlineImageMgr -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OnlineImageMgr : public Sexy_NetworkServiceListener {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x1386f38 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OnlineImageMgr;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_cb4d64(((this + 0x10) - 8), *(int64_t*)((this + 0x10)));
        *(int64_t*)((char*)((this + 0x10)) - 0x8) = (this + 0x10);
        *(int64_t*)((this + 0x10)) = 0;
        *(int64_t*)((char*)((this + 0x10)) + 0x8) = 0;
        return sub_cb4d64(((this + 0x10) - 8), 0);
        // 0x1386f38..0x1386fac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1386fac (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OnlineImageMgr;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_cb4d64((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x1386fac..0x1387010: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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

    // vtable[4] @ 0x1387be0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1387a08(this, ((int32_t)(arg3)), 415);
        // 0x1387be0..0x1387bec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x13877cc (572 bytes, 143 instructions)
    // strings: ["ImageReceived"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)((this + 16));
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != (x0 + 16)) {
            loc_1387804: // loop header
            if (x3 != *(int32_t*)((char*)(x21) + 0x88)) {
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x9 != 0) {
                    do {
                        int64_t prev_x9_3 = x9;
                        x9 = (int64_t)(*(int64_t*)(x9));
                        x21 = (int64_t)(prev_x9_3);
                    } while (x21 != 0);
                    goto loc_1387854;
                }
                x9 = (int64_t)((x21 + 0x10));
                x10 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x9)) != x21) {
                    do {
                        bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                        int64_t prev_x9_6 = x9;
                        x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x9_6) + 0x10)));
                    } while (cond_6);
                    loc_1387854:
                    if (x21 != x8) goto loc_1387804;
                    goto loc_13879ac;
                }
                x21 = (int64_t)(x10);
                if (x21 != x8) goto loc_1387804;
                goto loc_13879ac;
            }
            auto call_11_1 = operator_new@plt(32);
            sub_16a27cc(call_11_1, *(int64_t*)(arg2));
            *(int64_t*)((char*)(x21) + 0x80) = call_11_1;
            auto vcall_11_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)))->vfunc_81(*(int64_t*)(arg2), 1, 0, 0);
            *(int64_t*)((char*)(x21) + 0x78) = vcall_11_3;
            *(int32_t*)((char*)(x21) + 0x8c) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg2)) + 0x18)));
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc0));
            x20 = 1;
            if (x0 != 0) {
                local_24 = (int64_t)(((int32_t)x20));
                x0->vfunc_6(&local_24);
            }
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((x21 + 0x60));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13879d8;
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_1387968;
                    goto loc_1387978;
                }
                auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_19_1);
                loc_1387968:
                memcpy@plt(x22, x21, x20);
                loc_1387978:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_22_1 = sub_7fdd54(x19, 0x1045670, sp, 0, "ImageReceived");
            x0 = (int64_t)(call_22_1);
            if (((local_0) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_23_1);
            }
        }
        loc_13879ac:
        return x0;
        loc_13879d8:
        throw_length_error_0x5ac64c(sp);
        // 0x13877cc..0x1387a08: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x1387bec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1387a08(this, ((int32_t)(arg3)), 415);
        // 0x1387bec..0x1387bf8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // vtable[9] @ 0x1387bf8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1387a08(this, ((int32_t)(arg3)), 400);
        // 0x1387bf8..0x1387c04: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7fdd54 (348 bytes, 87 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fdd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(vcall_0_1);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7fde8c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((sp | 1));
                if (x24 != 0) goto loc_7fde18;
                goto loc_7fde28;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_7fde18:
            memcpy@plt(x26, x25, x24);
            loc_7fde28:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_7ffb84(arg0, arg1, x23, sp, ((int32_t)x20), arg4);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_7fde8c:
        throw_length_error_0x5ac64c(sp);
        // 0x7fdd54..0x7fdeb0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7ffb84 (372 bytes, 93 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ffb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            x27 = (int64_t)((&local_10 | 1));
            do {
                local_10 = 0;
                local_20 = 0;
                auto call_2_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7ffcd0;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_7ffc3c;
                    goto loc_7ffc4c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_7ffc3c:
                memcpy@plt(x25, arg5, x24);
                loc_7ffc4c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto vcall_8_1 = x22->vfunc_5(arg3, ((int32_t)x21), &local_10);
                x0 = (int64_t)(vcall_8_1);
                if (((local_10) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_9_1);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_7ffcd0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7ffb84..0x7ffcf8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xcb4d64 (100 bytes, 25 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb4d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_cb4d64(arg0, *(int64_t*)(arg1));
            sub_cb4d64(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            OnlineImageInfo_vfunc_0_0xcb4dc8((arg1 + 64));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xcb4d64..0xcb4dc8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1386f30 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1386f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb4d64(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1386f30..0x1386f38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1387a08 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_1387a08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((this + 16));
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(this->ptr_8);
        loc_1387a44: // loop header
        if (x22 != x8) {
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x88))) != ((int32_t)x1)) {
                x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x9 != 0) {
                    do {
                        int64_t prev_x9_5 = x9;
                        x9 = (int64_t)(*(int64_t*)(x9));
                        x22 = (int64_t)(prev_x9_5);
                    } while (x22 != 0);
                    goto loc_1387a44;
                }
                x9 = (int64_t)((x22 + 0x10));
                x10 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x9)) == x22) goto loc_1387a40;
                do {
                    bool cond_8 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    int64_t prev_x9_8 = x9;
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x9_8) + 0x10)));
                } while (cond_8);
                goto loc_1387a44;
            }
            *(uint8_t*)((char*)(x22) + 0x91) = 1;
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc0));
            if (x0 != 0) {
                local_24 = 0;
                x0->vfunc_6(&local_24);
            }
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((x22 + 0x60));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1387bbc;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1387b48;
                    goto loc_1387b58;
                }
                auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_18_1);
                loc_1387b48:
                memcpy@plt(x23, x22, x21);
                loc_1387b58:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_21_1 = sub_7fdd54(x20, 0x1045670, sp, ((int32_t)x19), "ImageFailed");
            x0 = (int64_t)(call_21_1);
            if (((local_0) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_1387a40: // loop header
        x22 = (int64_t)(x10);
        goto loc_1387a44;
        loc_1387bbc:
        throw_length_error_0x5ac64c(sp);
        // 0x1387a08..0x1387be0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x16a27cc (132 bytes, 33 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a27cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_ImageLib_Image;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        auto v0_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))))));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        auto v0_2 = (((int64_t)((uint64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))))) << 32)) >> 30);
        auto v0_3 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(v0_1) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? v0_2 : (~0));
        auto call_0_4 = operator_new_array@plt(v0_3);
        *(int64_t*)((char*)(arg0) + 0x10) = call_0_4;
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))) << 2);
        auto call_0_6 = memcpy@plt(call_0_4, *(int64_t*)((char*)(arg1) + 0x10), ((int32_t)(v0_5)));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return call_0_6;
        // 0x16a27cc..0x16a2850: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24cadb0) ---
    //   [0] 0x1386f38  own implementation (rendered above); introduced by OnlineImageMgr
    //   [1] 0x1386fac  own implementation (rendered above); introduced by OnlineImageMgr; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  own implementation (rendered above); introduced by OnlineImageMgr
    //   [3] 0x901ca0  own implementation (rendered above); introduced by OnlineImageMgr
    //   [4] 0x1387be0  own implementation (rendered above); introduced by OnlineImageMgr
    //   [5] 0x13877cc  own implementation (rendered above); introduced by OnlineImageMgr
    //   [6] 0x1387bec  own implementation (rendered above); introduced by OnlineImageMgr
    //   [7] 0x901cac  own implementation (rendered above); introduced by OnlineImageMgr
    //   [8] 0x901cb0  own implementation (rendered above); introduced by OnlineImageMgr
    //   [9] 0x1387bf8  own implementation (rendered above); introduced by OnlineImageMgr
    //   [10] 0x866724  own implementation (rendered above); introduced by OnlineImageMgr
};
