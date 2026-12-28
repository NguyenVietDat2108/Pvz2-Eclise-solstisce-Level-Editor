// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustNetworkMgr | VTable: 0x23aeac0 (11 virtual slots) | type_info 0x23aeb40
// C++ name: JoustNetworkMgr
// Inheritance (RTTI primary bases): JoustNetworkMgr -> Sexy::NetworkServiceListener
// Output group: other
// All direct bases: Sexy::NetworkServiceListener@+0x0, N4Sexy13LazySingletonI15JoustNetworkMgrEE@+0x8
// Secondary vtable 0x23aeb28 (offset_to_top -8, 2 slots): 0x8fd32c, 0x8fd480
#pragma once
#include "../../arm64_intrinsics.h"

class JoustNetworkMgr : public Sexy_NetworkServiceListener {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_20; // +0x20
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x8fd284 (168 bytes, 42 instructions)
    // strings: [",ӏ"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_8fd2dc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd2d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd2d8:
        ((auto(*)(...))(x8))(x0);
        loc_8fd2dc:
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) {
                loc_8fd308:
                this->ptr_8 = &vtable_Sexy_LazySingleton_JoustNetworkMgr;
                *(int64_t*)(&g_data_0x256f938) = 0;
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd304;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd304:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        goto loc_8fd308;
        // 0x8fd284..0x8fd32c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8fd3d4 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // strings: [",ӏ"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        x0 = (int64_t)(this->ptr_80);
        if ((this + 96) != x0) {
            if (x0 == 0) goto loc_8fd42c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd428;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd428:
        ((auto(*)(...))(x8))(x0);
        loc_8fd42c:
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_8fd458;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd454;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd454:
        ((auto(*)(...))(x8))(x0);
        loc_8fd458:
        this->ptr_8 = &vtable_Sexy_LazySingleton_JoustNetworkMgr;
        *(int64_t*)(&g_data_0x256f938) = 0;
        return operator_delete@plt(this);
        // 0x8fd3d4..0x8fd480: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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

    // vtable[4] @ 0x901a38 (228 bytes, 57 instructions)
    // strings: ["UseHTTPTime"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "UseHTTPTime";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x23 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x23) & 1) == 0) {
            sub_901b1c(x0, arg1);
        }
        auto call_4_1 = sub_901330(this, ((int32_t)(arg3)), arg2);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x901a38..0x901b1c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x9017f8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_901804(this, ((int32_t)(arg3)), 415);
        // 0x9017f8..0x901804: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x901c6c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_901804(this, ((int32_t)(arg3)), 415);
        // 0x901c6c..0x901c78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // vtable[9] @ 0x901c78 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_901804(this, ((int32_t)(arg3)), 400);
        // 0x901c78..0x901c84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b67ac (88 bytes, 22 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b67ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x0 = (int64_t)(((x8 + ((int64_t)((x9 << 29)) >> 29)) - 8));
            x8 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 32) + 1));
            do {
                if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x1)) {
                    return x0;
                }
                x0 = (int64_t)((x0 - 8));
                x8 = (int64_t)((x8 - 1));
            } while (x8 >= 2);
            return 0;
        }
        return 0;
        // 0x5b67ac..0x5b6804: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5b6928 (208 bytes, 52 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_5b69f8(arg1, (arg0 + 56));
        auto call_0_2 = sub_153df2c(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x21)) >= 1) {
            do {
                auto call_1_1 = sub_153dd38(arg1);
                local_0 = (int64_t)(((int32_t)((((int32_t)(call_1_1)) & 255))));
                auto call_1_2 = sub_153e0fc(arg1);
                *(float*)(&local_4) = call_1_2;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                } else {
                    sub_5b71c4(arg0, sp);
                }
                x21 = (int64_t)((((int32_t)x21) - 1));
            } while (x21 != 0);
        }
        return 1;
        // 0x5b6928..0x5b69f8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x5b69f8 (328 bytes, 82 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b69f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        sub_153cca0(arg0);
        auto call_0_2 = sub_153dd38(arg0);
        *(int32_t*)(arg1) = ((int32_t)((((int32_t)(call_0_2)) & 255)));
        if (((int32_t)((((int32_t)(call_0_2)) & 255))) == 4) {
            auto call_1_1 = sub_153dd38(arg0);
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)((((int32_t)(call_1_1)) & 255)));
            auto call_1_2 = sub_153dd38(arg0);
            *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)((((int32_t)(call_1_2)) & 255)));
            auto call_1_3 = sub_153df2c(arg0);
            *(int64_t*)((char*)((arg1 + 0x10)) + 0x8) = *(int64_t*)((arg1 + 0x10));
            x21 = (int64_t)((arg1 + 0x10));
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((int32_t)(x22)) >= 1) {
                loc_5b6a84: // loop header
                auto call_2_1 = sub_153de38(arg0);
                auto call_2_2 = sub_153dd38(arg0);
                auto call_2_3 = sub_153dd38(arg0);
                auto call_2_4 = sub_153dd38(arg0);
                local_8 = (int64_t)(((int32_t)(((int16_t)(((int32_t)(call_2_1)))))));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x20)) {
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    *(int64_t*)((char*)(arg1) + 0x18) = (*(int64_t*)((char*)(arg1) + 0x18) + 16);
                    x22 = (int64_t)((((int32_t)x22) - 1));
                    if (x22 != 0) goto loc_5b6a84;
                    goto loc_5b6b04;
                }
                sub_5b707c(x21, &local_8);
                x22 = (int64_t)((((int32_t)x22) - 1));
                if (x22 != 0) goto loc_5b6a84;
            }
            loc_5b6b04:
            x0 = 1;
            goto loc_5b6b10;
        }
        x0 = 0;
        loc_5b6b10:
        return x0;
        // 0x5b69f8..0x5b6b40: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x5b6b40 (356 bytes, 89 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_153c814(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(call_0_1)) != 0) {
            *(double*)(&local_0) = simd_splat_imm(0xffffffff);
            local_8 = 0;
            local_18 = 0;
            local_10 = 0;
            sub_5b69f8(arg0, sp);
            if (((int32_t)(local_0)) != 4) goto loc_5b6bf0;
            if ((((int32_t)(local_4)) & (1ULL << 31)) != 0) goto loc_5b6c08;
            if (((int32_t)(local_8)) <= 0) goto loc_5b6c20;
            if (local_18 != local_10) goto loc_5b6c70;
            sub_5afa28(arg1, "Level Replay Data No Plants", 27);
            goto loc_5b6c34;
        }
        sub_5afa28(arg1, "Level Replay Data Empty", 23);
        x19 = 0;
        loc_5b6c48: // loop header
        return ((int32_t)x19);
        loc_5b6bf0:
        sub_5afa28(arg1, "Level Replay Data Version Mismatch", 34);
        loc_5b6c34:
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 != 0) {
            loc_5b6c40: // loop header
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_5b6c48;
        loc_5b6c08:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Level", 42);
        goto loc_5b6c34;
        loc_5b6c20:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Wave", 41);
        goto loc_5b6c34;
        loc_5b6c70:
        x0 = (int64_t)(local_10);
        x19 = 1;
        if (x0 != 0) goto loc_5b6c40;
        goto loc_5b6c48;
        // 0x5b6b40..0x5b6ca4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x5b6ca4 (4 bytes, 1 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b6ca4..0x5b6ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b707c (328 bytes, 82 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b707c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_5b71a0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_5b7128;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_5b7128:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b7134: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_5b71a0:
        x23 = 0;
        goto loc_5b7134;
        // 0x5b707c..0x5b71c4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5b71c4 (324 bytes, 81 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b71c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b72e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b7270;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b7270:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b727c: // loop header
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
        loc_5b72e4:
        x23 = 0;
        goto loc_5b727c;
        // 0x5b71c4..0x5b7308: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_7, v1_8);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
        } else {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        }
        return arg0;
        // 0x5b8044..0x5b8124: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x736674 (52 bytes, 13 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - x8)) >> 6)) <= (uint64_t)(x9)) {
                return 0;
            }
            return (x8 + (x9 << 6));
        }
        return 0;
        // 0x736674..0x7366a8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7366a8 (84 bytes, 21 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x9);
            do {
                x11 = (int64_t)((x11 - 0x40));
                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x1)) {
                    return (((int32_t)((((int32_t)(((uint64_t)(x8) >> 6))) - ((int32_t)(((uint64_t)((x9 - x12)) >> 6)))))) - 1);
                }
                x12 = (int64_t)(x11);
            } while (x10 != x12);
            return -1;
        }
        return -1;
        // 0x7366a8..0x7366fc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7368c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7368c8..0x7369e0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x736a68 (572 bytes, 143 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34((arg0 + 16), /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_736ca4(x19, 110, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x736a68..0x736ca4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x736ca4 (280 bytes, 70 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x736ca4..0x736dbc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x73717c (268 bytes, 67 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73717c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_737264;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            x24 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x25 = (int64_t)(&vtable_ObjectTypeDescriptor);
            do {
                *(int64_t*)((char*)((x21 + x22)) - 0x80) = x24;
                x26 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x30));
                }
                x27 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x48));
                }
                *(int64_t*)((char*)(x26) - 0x80) = x25;
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x68));
                }
                Sexy_RtObject_vfunc_2_0x163b344(((x21 + x22) - 128));
                x22 = (int64_t)((x22 - 136));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_737268;
        }
        return x0;
        loc_737264:
        x0 = (int64_t)(x20);
        loc_737268:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x73717c..0x737288: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x749760 (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749760..0x749764: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749764 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749764..0x749768: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74a9ec (108 bytes, 27 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_736a68();
        }
        return x0;
        // 0x74a9ec..0x74aa58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x74c140 (1900 bytes, 475 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = sub_715bf0();
        x0 = (int64_t)(call_2_1);
        x25 = 0x55d4a80;
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v3_1)) > ((int32_t)x21)) {
                x25 = (int64_t)(*(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x10));
            }
        }
        auto call_5_1 = sub_715bf0();
        sub_75728c(&local_78, (call_5_1 + 160));
        local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_5_1) + 0xb8))));
        auto call_5_3 = sub_715bf0();
        x0 = (int64_t)(call_5_3);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v6_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v6_1)) > ((int32_t)x21)) {
                auto v7_1 = (((int32_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x4))) - 1);
                x8 = (int64_t)(v7_1);
                goto loc_74c270;
            }
        }
        x8 = 19;
        loc_74c270:
        local_34 = (int64_t)(((int32_t)x8));
        auto call_9_1 = sub_715bf0();
        x0 = (int64_t)(call_9_1);
        x24 = (int64_t)(((uint64_t)((x23 - x20)) >> 4));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v10_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v10_1)) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0xc));
                if (((int32_t)x24) >= 1) goto loc_74c2d0;
                loc_74c2b8: // loop header
                s8 = (float)(0.0f);
                s10 = (float)(0.0f);
                goto loc_74c60c;
            }
        }
        x8 = 200;
        if (((int32_t)x24) < 1) goto loc_74c2b8;
        loc_74c2d0:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x25 != x22) {
            local_24 = (int64_t)(((int32_t)x8));
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                auto call_16_1 = sub_1182b6c();
                sub_1175f5c(call_16_1, ((int32_t)(*(int32_t*)(x25))), /* sret_x8= */ &local_60);
                x20 = (int64_t)(*(int32_t*)((char*)(x25) + 0x8));
                x23 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) != 0) {
                    auto call_17_1 = sub_74e338(&local_60, &local_78);
                    if (((call_17_1) & 1) == 0) goto loc_74c378;
                    sub_695840("Found Plant Restricted By Tournament ", &local_60, /* sret_x8= */ &local_48);
                    if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_74c3e4;
                    *(uint16_t*)(arg3) = 0;
                    goto loc_74c3f0;
                }
                sub_5afa28(arg3, "Found Empty Plant Type", 22);
                loc_74c3bc:
                x26 = 1;
                if (((local_60) & 1) != 0) {
                    loc_74c3c8: // loop header
                    operator_delete@plt(local_70);
                }
                loc_74c3d0: // loop header
                if (((int32_t)x26) != 0) goto loc_74c6b4;
                x25 = (int64_t)((x25 + 16));
            } while (x25 != x22);
            goto loc_74c5fc;
        }
        s8 = (float)(0.0f);
        s9 = (float)(0.0f);
        loc_74c5fc:
        float prev_s8_57 = s8;
        s8 = (float)((s9 / ((float)((int32_t)x24))));
        s10 = (float)((prev_s8_57 / ((float)((int32_t)x24))));
        loc_74c60c:
        auto call_58_1 = sub_715bf0();
        x0 = (int64_t)(call_58_1);
        s11 = (float)(19.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v59_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v59_1)) > ((int32_t)x21)) {
                auto v60_1 = ((int32_t)((*(float*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))) + -1.0f)));
                s11 = (float)(((float)((int32_t)(((int32_t)(v60_1))))));
            }
        }
        auto call_61_1 = sub_715bf0();
        x0 = (int64_t)(call_61_1);
        s9 = (float)(200.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v62_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v62_1)) > ((int32_t)x21)) {
                auto v63_1 = ((int32_t)(*(float*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x8)));
                s9 = (float)(((float)((int32_t)(((int32_t)(v63_1))))));
            }
        }
        nzcv = arm64_fcmp_nzcv(s10, s11); // 0x74c698
        if (s10 > s11) {
            sub_5afa28(arg3, "Plant Level Average Beyond Maximum In League Filter", 51);
            loc_74c6b4: // loop header
            x19 = 0;
            if (x20 != 0) goto loc_74c748;
            goto loc_74c788;
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c6c8
        x20 = (int64_t)(local_90);
        if (s8 > s9) {
            sub_5afa28(arg3, "Plant Mastery Average Beyond Maximum In League Filter", 53);
            if ((uint64_t)(x25) < (uint64_t)(x27)) goto loc_74c6b4;
            goto loc_74c72c;
        }
        if ((uint64_t)(x25) < (uint64_t)(x27)) {
            sub_5afa28(arg3, "Has Higher Score than Allowed In League Filter", 46);
            goto loc_74c6b4;
        }
        if (((int32_t)x20) < ((int32_t)x24)) {
            sub_5afa28(arg3, "Has More Plants than Allowed In Battlez Filter", 46);
        }
        loc_74c72c:
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c734
        x19 = (int64_t)((((int32_t)((s8 <= s9))) & ((int32_t)((((int32_t)x20) >= ((int32_t)x24))))));
        if (x20 != 0) {
            loc_74c748:
            x8 = (int64_t)(local_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_78);
                goto loc_74c780;
            }
            x0 = (int64_t)(x20);
            loc_74c780:
            operator_delete@plt(x0);
        }
        loc_74c788:
        return ((int32_t)x19);
        loc_74c378:
        if (((int32_t)x23) > ((int32_t)(local_34))) {
            sub_5afa28(arg3, "Found Plant Level Beyond Maximum In League Filter", 49);
        } else {
            if (((int32_t)x20) <= ((int32_t)(local_24))) goto loc_74c41c;
            sub_5afa28(arg3, "Found Plant Mastery Beyond Maximum In League Filter", 51);
        }
        goto loc_74c3bc;
        loc_74c3e4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_74c3f0:
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c41c:
        x26 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x26 == 0) {
            auto call_34_1 = operator_new@plt(64);
            *(int64_t*)(&g_data_0x256a018) = call_34_1;
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
            *(int64_t*)(call_34_1) = local_18;
            *(int64_t*)((call_34_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
            *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_34_1) + 0x3c) = -1;
            x26 = (int64_t)(call_34_1);
        }
        auto call_35_1 = sub_5badac((x26 + 8), &local_60);
        x27 = (int64_t)(call_35_1);
        if ((x26 + 16) != x27) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x27 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        auto call_38_1 = sub_5d8abc(&local_40);
        if (((call_38_1) & 1) != 0) {
            auto call_39_1 = sub_147d698();
            sub_147dcd8(call_39_1, &local_60, /* sret_x8= */ &local_38);
            auto call_39_3 = sub_5d8abc(&local_38);
            if (((call_39_3) & 1) == 0) goto loc_74c574;
            auto call_40_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_1, &local_38, /* sret_x8= */ &local_48);
            auto call_40_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x26 = (int64_t)(call_40_1);
            if (((call_40_3) & 1) != 0) goto loc_74c58c;
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 == 0) goto loc_74c58c;
            auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x26 = (int64_t)(call_42_1);
            goto loc_74c590;
        }
        sub_695840("Found Invalid Plant Type ", &local_60, /* sret_x8= */ &local_48);
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(uint16_t*)(arg3) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
        }
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        loc_74c5e0:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c574:
        sub_5afa28(arg3, "Leveling Stats Are Invalid", 26);
        loc_74c5d4:
        x26 = 1;
        loc_74c5d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_74c5e0;
        loc_74c58c:
        x26 = 0;
        loc_74c590:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_49_2 = sub_775664(x26);
        if (((int32_t)x23) < ((int32_t)(call_49_2))) {
            x26 = 0;
            s8 = (float)((s8 + ((float)((int32_t)x23))));
            s9 = (float)((s9 + ((float)((int32_t)x20))));
        } else {
            sub_5afa28(arg3, "Plant Level Beyond Maximum In Plant Data", 40);
            goto loc_74c5d4;
        }
        goto loc_74c5d8;
        // 0x74c140..0x74c8ac: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 118 basic blocks (12 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74e338 (284 bytes, 71 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_74e3ec;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_74e3d8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_74e3ec;
                    }
                    if (x19 == 0) goto loc_74e3ec;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_74e3ec;
                }
                loc_74e3d8:
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x22);
        }
        x0 = 0;
        loc_74e444:
        return x0;
        loc_74e3ec:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if (x20 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = sub_111b408(x19);
            x0 = (int64_t)((x20 > call_16_1));
            goto loc_74e444;
        }
        x0 = 1;
        goto loc_74e444;
        // 0x74e338..0x74e454: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x74e454 (480 bytes, 120 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("JoustLevelSeedValidation") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("JoustLevelSeedValidation");
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256f930) == 0) {
                operator_new@plt(584);
                sub_8db6ac();
            }
            auto call_5_1 = sub_8db5d0();
            sub_74e634(/* sret_x8= */ sp);
            auto v5_3 = (((((int32_t)(*(uint8_t*)((call_5_1 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x30));
            x2 = (int64_t)(v5_3);
            x8 = (int64_t)((call_5_1 + 0x28));
            x9 = (int64_t)(*(uint8_t*)((call_5_1 + 0x28)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1));
            x20 = (int64_t)(call_5_1);
            x22 = (int64_t)(local_0);
            x23 = (int64_t)(sp);
            if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8)) {
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : x20));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_74e5cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_74e5a0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_74e5cc;
                }
                if (x2 == 0) goto loc_74e5cc;
                auto call_13_1 = memcmp@plt();
                if (((int32_t)(call_13_1)) == 0) goto loc_74e5cc;
            }
            loc_74e5a0:
            sub_5afa28(arg0, "Level Seed Mismatch", 19);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = 0;
            goto loc_74e5dc;
        }
        loc_74e5d8:
        x0 = 1;
        loc_74e5dc:
        return x0;
        loc_74e5cc:
        if ((((int32_t)x22) & 1) != 0) {
            operator_delete@plt(x20);
        }
        goto loc_74e5d8;
        // 0x74e454..0x74e634: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x74e634 (268 bytes, 67 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_106cc28((call_2_2 + 64));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != *(int64_t*)((char*)(x0) + 0x48)) {
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_74e6b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_74e714;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_74e714:
        return x0;
        loc_74e6b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74e700;
                goto loc_74e710;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_74e700:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_74e710:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_74e714;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x74e634..0x74e740: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x750ab8 (1144 bytes, 286 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_750ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_7366fc();
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_111b408(x20);
            auto call_5_2 = sub_7366a8(x19, call_5_1);
            x0 = (int64_t)(call_5_2);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            if ((((int32_t)(((int32_t)(x0)))) & (1ULL << 31)) == 0) {
                auto call_6_1 = sub_7366fc();
                auto call_6_2 = sub_736674(call_6_1, ((int32_t)x19));
                x19 = (int64_t)(call_6_2);
                if (x19 != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                    if (x8 == 0) {
                        auto call_8_1 = operator_new@plt(584);
                        sub_8db6ac();
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x930));
                        x21 = (int64_t)(call_8_1);
                    }
                    *(double*)((char*)((x8 + 560)) + 0) = *(__int128*)(x19);
                    *(__int128*)((x8 + 568)) = *(__int128*)(x19);
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                    x21 = (int64_t)(call_11_1);
                }
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_12404a8();
                x0 = (int64_t)(call_12_2);
                x1 = (int64_t)(*(int64_t*)(x19));
                x20 = (int64_t)(vcall_12_1);
                if (x0 != x1) {
                    sub_12403c8(x20, x1, 0);
                    auto call_13_2 = sub_74a9ec();
                    sub_750f9c(&local_38, (call_13_2 + 40));
                    if (x21 != x27) {
                        x19 = (int64_t)(((char*)(&local_50) + 8));
                        x23 = (int64_t)(&vtable_ObjectTypeDescriptor);
                        x25 = (int64_t)(((char*)(&local_50) + 48));
                        x28 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                        do {
                            local_50 = (int64_t)(((int32_t)(*(int32_t*)(x21))));
                            sub_667fd4(x19, (x21 + 0x8));
                            x21 = (int64_t)((x21 + 0x8));
                            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x78))) != 0) {
                                if (((int32_t)(local_78)) == 24) {
                                    local_20 = 0;
                                    local_28 = 0;
                                    local_30 = 0;
                                    if (((local_80) & 1) == 0) {
                                        local_30 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                                        *(__int128*)(&local_20) = *(__int128*)(x25);
                                    } else {
                                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_750e48;
                                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                                            local_20 = (int64_t)(((int32_t)((x22 << 1))));
                                            if (x22 != 0) goto loc_750d4c;
                                            goto loc_750d5c;
                                        }
                                        auto call_26_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                        local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                        x19 = (int64_t)(x20);
                                        x24 = (int64_t)(call_26_1);
                                        loc_750d4c:
                                        memcpy@plt(x24, x23, x22);
                                        loc_750d5c:
                                        *(uint8_t*)((char*)(x24) + x22) = 0;
                                    }
                                    if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
                                        auto call_30_1 = sub_12429e8(x20, &local_20);
                                        x22 = (int64_t)(((int32_t)(call_30_1)));
                                    } else {
                                        x22 = 1;
                                    }
                                    auto call_32_1 = sub_147d698();
                                    auto call_32_2 = sub_147ffdc(call_32_1, &local_20);
                                    sub_12404b0(x20, (((int32_t)((((int32_t)x22) | ((int32_t)(call_32_2))))) & 1));
                                    if (((local_20) & 1) != 0) {
                                        operator_delete@plt(local_30);
                                    }
                                }
                            }
                            if (((local_b8) & 1) != 0) goto loc_750c68;
                            if (((local_98) & 1) != 0) goto loc_750c78;
                            loc_750dd4:
                            if (((local_80) & 1) != 0) {
                                loc_750ddc:
                                operator_delete@plt(local_90);
                            }
                            loc_750de4:
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            Sexy_RtObject_vfunc_2_0x163b344(x19);
                            x21 = (int64_t)((x21 + 128));
                        } while (x21 != x27);
                    }
                    auto call_41_1 = sub_73717c(&local_38);
                    x0 = (int64_t)(call_41_1);
                }
            }
        }
        return x0;
        loc_750c68: // loop header
        operator_delete@plt(local_c8);
        if (((local_98) & 1) != 0) {
            loc_750c78: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) != 0) goto loc_750ddc;
            goto loc_750de4;
        }
        goto loc_750dd4;
        loc_750e48:
        throw_length_error_0x5ac64c(&local_20);
        // 0x750ab8..0x750f30: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 64 basic blocks (3 unwind)
    }

    // helper @ 0x750f9c (216 bytes, 54 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_750f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x21) >= (uint64_t)(0x1e1e1e1e1e1e1e2)) goto loc_751054;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 136));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x22) {
                do {
                    *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x21)));
                    auto call_3_1 = sub_667fd4((x20 + 0x8), (x21 + 0x8));
                    *(uint8_t*)((char*)(x20) + 0x80) = ((int32_t)(*(uint8_t*)((char*)((x21 + 0x8)) + 0x78)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
                    x21 = (int64_t)(((x21 + 0x8) + 128));
                } while (x21 != x22);
            }
        }
        return x0;
        loc_751054:
        throw_length_error_0x5ac8b8(arg0);
        // 0x750f9c..0x751074: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x752db0 (508 bytes, 127 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        sub_752fac(arg0, /* sret_x8= */ &local_68);
        auto call_0_2 = sub_5b6b40(&local_68, arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            *(double*)(&local_40) = simd_splat_imm(0xffffffff);
            *(__int128*)(&local_58) = 0.0;
            local_50 = 0;
            sub_5b6928(&local_8, &local_68);
            sub_5b6ca4(&local_8);
            auto call_3_3 = sub_5b67ac(&local_8, 1);
            x0 = (int64_t)(call_3_3);
            x20 = (int64_t)(&local_8);
            if (x0 == 0) goto loc_752ed4;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x4), 0.0f); // 0x752e8c
            s8 = (float)(*(float*)((char*)(x0) + 0x4));
            if (s8 <= 0.0f) goto loc_752ed4;
            auto call_5_1 = sub_74c8ac();
            auto call_5_2 = sub_74c140((x20 + 72), ((uint64_t)(s8)), ((int32_t)(call_5_1)), arg0);
            auto call_5_3 = sub_74e454(arg0);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(call_5_2)))) | ((int32_t)(call_5_3))))) ^ 1));
            if (x0 != 0) goto loc_752ee0;
            goto loc_752ee8;
        }
        x19 = 1;
        loc_752f08:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
        return (((int32_t)x19) & 1);
        loc_752ed4:
        x0 = (int64_t)(local_50);
        x19 = 1;
        if (x0 != 0) {
            loc_752ee0:
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_752ee8:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        goto loc_752f08;
        // 0x752db0..0x752fac: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x752fac (192 bytes, 48 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        auto call_2_1 = sub_8db5d0();
        sub_153c19c(sret_x8);
        sub_15311b8(sp);
        auto call_2_4 = sub_15318bc(sp, sret_x8, (call_2_1 + 104));
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x752fac..0x75306c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7555c4 (608 bytes, 152 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7555c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_750ab8(arg0);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x23 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        *(int32_t*)((char*)((x23 + 0x8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
        *(int32_t*)((char*)((x23 + 0x8)) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)));
        *(__int128*)((char*)((x23 + 0x8)) + 0x28) = *(__int128*)((char*)(arg0) + 0x18);
        *(int32_t*)((char*)((x23 + 0x8)) + 0x24) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
        *(int32_t*)((char*)((x23 + 0x8)) + 0x3c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34)));
        *(int32_t*)((char*)((x23 + 0x8)) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        x20 = (int64_t)((x23 + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)((x23 + 0x8)) + 0x8));
        x24 = (int64_t)(*(int64_t*)((x23 + 0x8)));
        if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
            do {
                ((RtObject*)((x21 - 0x18)))->vfunc_0();
                x21 = (int64_t)((x21 - 0x18));
            } while (x24 != x21);
        }
        *(int64_t*)((char*)(x23) + 0x10) = x24;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x21 != x24) {
            x25 = (int64_t)(&vtable_JoustPlayerData);
            x26 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_6_1 = sub_716cb4();
                x0 = (int64_t)(call_6_1);
                x27 = (int64_t)(*(int32_t*)((char*)(x21) + 0x8));
                if ((((int32_t)(x27)) & (1ULL << 31)) == 0) {
                    x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) > ((int32_t)x27)) ? ((int32_t)x27) : 0));
                } else {
                    x8 = 0;
                }
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x8);
                auto call_9_1 = sub_716cb4();
                x0 = (int64_t)(call_9_1);
                x27 = (int64_t)(*(int32_t*)((char*)(x21) + 0xc));
                if ((((int32_t)(x27)) & (1ULL << 31)) == 0) {
                    auto v10_1 = (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x80) - *(int64_t*)((char*)(x0) + 0x78))) >> 3) * x26)) > (uint64_t)(x27)) ? ((int32_t)x27) : 0);
                    x8 = (int64_t)(v10_1);
                } else {
                    x8 = 0;
                }
                *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x8);
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x8 != *(int64_t*)((char*)(x23) + 0x18)) {
                    *(int64_t*)(x8) = x25;
                    *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x10)));
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                    *(int64_t*)((char*)(x23) + 0x10) = (*(int64_t*)((char*)(x23) + 0x10) + 24);
                } else {
                    sub_758004(x20, x21);
                }
                x21 = (int64_t)((x21 + 24));
            } while (x24 != x21);
        }
        *(int64_t*)((char*)(x23) + 0x1f0) = *(int64_t*)((arg0 + 0x68));
        *(int32_t*)((char*)(x23) + 0x1f8) = ((int32_t)(*(int32_t*)((char*)((arg0 + 0x68)) + 0x8)));
        if ((x23 + 496) != (arg0 + 0x68)) {
            sub_757528((x23 + 512), *(int64_t*)((char*)(arg0) + 0x78), *(int64_t*)((char*)(arg0) + 0x80));
        }
        *(__int128*)((char*)(x23) + 0x220) = *(__int128*)((char*)(arg0) + 0x40);
        auto call_18_1 = sub_10eaaf4();
        sub_10ebc70(call_18_1, *(int32_t*)((char*)(x23) + 0x40));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == 0) {
                sub_168908c(7, "Network Error", "Received player league of 0 without a league change event.");
            }
            if (*(int64_t*)((char*)(arg0) + 0x58) == *(int64_t*)((char*)(arg0) + 0x50)) {
                sub_168908c(7, "Network Error", "Received empty leaderboard without a league change event.");
            }
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f0))) != 0) {
            sub_1459270(0);
        }
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x749764);
        // 0x7555c4..0x755824: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x7558a4 (280 bytes, 70 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7558a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = sub_752db0(sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256f930) == 0) {
                auto call_2_1 = operator_new@plt(584);
                sub_8db6ac(call_2_1);
            }
            auto call_3_1 = sub_8db5d0();
            auto call_3_2 = sub_716cb4();
            auto v3_3 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_3_2) + 0x80) - *(int64_t*)((char*)(call_3_2) + 0x78))) >> 3))) * 0xaaaaaaab);
            auto call_3_4 = sub_14a4318(0, (((int32_t)(v3_3)) - 1));
            *(int32_t*)((char*)(call_3_1) + 0x58) = ((int32_t)(call_3_4));
            auto call_3_5 = sub_716cb4();
            auto call_3_6 = sub_14a4318(0, (((int32_t)(*(int32_t*)((char*)(call_3_5) + 0x2c))) - 1));
            *(int32_t*)((char*)(call_3_1) + 0x5c) = ((int32_t)(call_3_6));
            x0 = (int64_t)(call_3_6);
        }
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x7558a4..0x7559bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x7559bc (676 bytes, 169 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7559bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_755c60(&local_50);
        auto call_0_2 = sub_74c8ac();
        x0 = (int64_t)(((char*)(&local_50) + 56));
        x9 = (int64_t)((arg0 + 40));
        if (x0 != x9) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (x9 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x28)) >> 1) : *(int64_t*)((char*)(arg0) + 0x30));
            sub_5afa28(x0, v1_1, v1_2);
        }
        x0 = (int64_t)(((char*)(&local_50) + 8));
        x20 = (int64_t)((arg0 + 16));
        x22 = (int64_t)(&local_50);
        if (x0 != x20) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x20) : (x20 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x10)) >> 1) : *(int64_t*)((char*)(arg0) + 0x18));
            sub_5afa28(x0, v3_1, v3_2);
        }
        x0 = (int64_t)((x22 + 32));
        x8 = (int64_t)((arg0 + 64));
        if (x0 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x50) : (x8 + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x40)) >> 1) : *(int64_t*)((char*)(arg0) + 0x48));
            sub_5afa28(x0, v5_1, v5_2);
        }
        sub_1459868(&local_50);
        local_38 = 0;
        local_48 = 0;
        local_20 = 0;
        local_30 = 0;
        local_8 = 0;
        local_18 = 0;
        local_38 = 10;
        local_20 = 10;
        local_8 = 10;
        sub_1459a10(x20, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_755b3c;
            loc_755b00: // loop header
            if (((local_38) & 1) != 0) {
                loc_755b08: // loop header
                operator_delete@plt(local_48);
            }
            loc_755b10: // loop header
            auto call_10_1 = sub_716cb4();
            x0 = (int64_t)(call_10_1);
            x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            if ((((int32_t)(x20)) & (1ULL << 31)) != 0) goto loc_755b50;
            x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) > ((int32_t)x20)) ? ((int32_t)x20) : 0));
            goto loc_755b54;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_755b00;
        loc_755b3c:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_755b08;
        goto loc_755b10;
        loc_755b50:
        x8 = 0;
        loc_755b54:
        *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)x8);
        auto call_16_1 = sub_716cb4();
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            auto v17_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x80) - *(int64_t*)((char*)(x0) + 0x78))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)((((uint64_t)(v17_1) > (uint64_t)(x20)) ? ((int32_t)x20) : 0));
        } else {
            x8 = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x0 == 0) {
            auto call_20_1 = operator_new@plt(584);
            sub_8db6ac(call_20_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
        }
        sub_8db5e4(x0, arg0);
        sub_7558a4();
        auto call_21_3 = JoustIncompleteMatchData_vfunc_2_0x755db4(&local_50);
        x0 = (int64_t)(call_21_3);
        return x0;
        // 0x7559bc..0x755c60: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0x755c60 (340 bytes, 85 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_755c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_JoustIncompleteMatchData;
        *(uint8_t*)((char*)(arg0) + 0x54) = 0;
        memset@plt((arg0 + 8), 0, 72);
        memset@plt((arg0 + 88), 0, 72);
        sub_5afa28((arg0 + 88), "RESET", 5);
        sub_5afa28((arg0 + 112), "RESET", 5);
        auto call_0_6 = sub_5afa28((arg0 + 136), "REDUCE", 6);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        return call_0_6;
        // 0x755c60..0x755db4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x755e70 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_755e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_14598c0(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)(call_0_1));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            if (x8 != 0) {
                auto call_2_1 = sub_1459930((x8 + 8));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    auto call_3_2 = sub_8db6ac();
                    x0 = (int64_t)(call_3_2);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
                }
                *(int32_t*)((char*)(x8) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
                *(uint8_t*)((char*)(x8) + 0x1a8) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10)));
                *(int32_t*)((char*)(x8) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)));
            }
        }
        return x0;
        // 0x755e70..0x755efc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x755efc (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_755efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x21 = (int64_t)((arg0 + 0xc));
        x23 = (int64_t)(*(int32_t*)((arg0 + 0xc)));
        if (x8 != 0) {
            *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10)));
            *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)));
        } else {
            operator_new@plt(584);
            sub_8db6ac();
            *(int32_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x34) = ((int32_t)x23);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
            *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)x23);
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
            if (x8 != 0) {
                *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)x23);
            } else {
                operator_new@plt(584);
                sub_8db6ac();
                *(int32_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x3c) = ((int32_t)x23);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
            }
        }
        *(int32_t*)((char*)(x8) + 0x1b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        *(__int128*)((x8 + 444)) = *(__int128*)(arg0);
        if ((x8 + 432) != arg0) {
            sub_757528((x8 + 464), *(int64_t*)((char*)(arg0) + 0x20), *(int64_t*)((char*)(arg0) + 0x28));
        }
        return sub_14598dc();
        // 0x755efc..0x756018: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x75627c (412 bytes, 103 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75627c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1ba3e10
                case 0: goto loc_7562ac;
                case 1: goto loc_7562dc;
                case 2: goto loc_756314;
                case 3: goto loc_756344;
                case 4: goto loc_756374;
                case 5: goto loc_756394;
                case 6: goto loc_7563cc;
                default: goto loc_756314;
            }
            loc_7562ac:
            *(int64_t*)(sret_x8) = 0;
            *(uint8_t*)(sret_x8) = 36;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint16_t*)((char*)(sret_x8) + 0x11) = 21592;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("MYSTERY NO CONTEXT");
            x8 = (int64_t)((sret_x8 + 19));
            goto loc_756408;
        }
        loc_756314:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("GET Dashboard") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("GET Dashboard");
        x8 = (int64_t)((sret_x8 + 14));
        loc_756408:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_7562dc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 114;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 24948;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("POST Avatar");
        x8 = (int64_t)((sret_x8 + 12));
        goto loc_756408;
        loc_756344:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 26723;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("POST Match");
        x8 = (int64_t)((sret_x8 + 11));
        goto loc_756408;
        loc_756374:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 38;
        x9 = 101;
        x10 = 29797;
        x11 = (int64_t)("POST Match Complete");
        loc_7563b0:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x13) = ((int32_t)x9);
        *(uint16_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x10);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)(x11);
        x8 = (int64_t)((sret_x8 + 20));
        goto loc_756408;
        loc_756394:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 38;
        x9 = 101;
        x10 = 31337;
        x11 = (int64_t)("POST Match Finalize");
        goto loc_7563b0;
        loc_7563cc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xc) = *(__int128*)((char*)("POST Register For Tournament") + 0xc);
        *(__int128*)(call_9_1) = *(__int128*)("POST Register For Tournament");
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((call_9_1 + 28));
        goto loc_756408;
        // 0x75627c..0x756418: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x756418 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1ba3e2c
                case 0: goto loc_756460;
                case 1: case 2: goto loc_756448;
                case 3: goto loc_756490;
                case 4: goto loc_7564a4;
                case 5: goto loc_7564d4;
                case 6: goto loc_756500;
                case 7: goto loc_756534;
                case 8: goto loc_756574;
                default: goto loc_756448;
            }
            loc_756460:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x8 = 18;
            x9 = (int64_t)("[Unknown]");
            goto loc_756474;
        }
        loc_756448:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 18;
        x9 = (int64_t)("[Success]");
        loc_756474:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 93;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x9);
        x8 = (int64_t)((sret_x8 + 10));
        loc_756598:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_756490:
        x8 = (int64_t)(sret_x8);
        x9 = 30;
        x10 = (int64_t)("[Network Issue]");
        loc_7564e4:
        *(int64_t*)((x8 + 0x10)) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)x9);
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(x10) + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x10);
        x8 = (int64_t)((x8 + 0x10));
        goto loc_756598;
        loc_7564a4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("[Invalid Data]") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("[Invalid Data]");
        x8 = (int64_t)((sret_x8 + 15));
        goto loc_756598;
        loc_7564d4:
        x8 = (int64_t)(sret_x8);
        x9 = 30;
        x10 = (int64_t)("[Invalid Match]");
        goto loc_7564e4;
        loc_756500:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 40;
        *(int32_t*)((char*)(sret_x8) + 0x11) = 0x5d646572;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("[Tournament Expired]");
        x8 = (int64_t)((sret_x8 + 21));
        goto loc_756598;
        loc_756534:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("[Tournament Not Registered]") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("[Tournament Not Registered]");
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)((call_10_1 + 27));
        goto loc_756598;
        loc_756574:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("[Invalid Player]");
        x8 = (int64_t)((sret_x8 + 17));
        goto loc_756598;
        // 0x756418..0x7565a8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x75728c (388 bytes, 97 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_7573b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7573a8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_75735c;
                            goto loc_75736c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_75735c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_75736c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_7573a8:
        throw_length_error_0x5ac64c(x20);
        loc_7573b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x75728c..0x757410: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x757528 (484 bytes, 121 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_757528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xeeeeeeeeeeeeeeef));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_757668;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_757650;
            do {
                ((RtObject*)((x23 - 0x78)))->vfunc_2();
                x23 = (int64_t)((x23 - 0x78));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_757654;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_5b8044(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 120));
                x22 = (int64_t)((x22 + 120));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_7576ec:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_667fd4(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                x23 = (int64_t)((x23 + 120));
            } while (arg2 != x23);
            goto loc_7576ec;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto vcall_13_1 = ((RtObject*)((x20 - 0x78)))->vfunc_2();
                x0 = (int64_t)(vcall_13_1);
                x20 = (int64_t)((x20 - 0x78));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_7576ec;
        loc_757650:
        x0 = (int64_t)(x22);
        loc_757654:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_757668:
        x9 = 0x222222222222222;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x8) <= (uint64_t)(0x111111111111110)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt((x9 * 120));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + (x9 * 120));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_667fd4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (arg2 != x21);
            }
            goto loc_7576ec;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x757528..0x75770c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x758004 (340 bytes, 85 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_758004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_758148;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_75808c: // loop header
            *(int32_t*)((char*)((x0 + (x24 * 24))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(int64_t*)((x0 + (x24 * 24))) = &vtable_JoustPlayerData;
            *(int64_t*)((char*)((x0 + (x24 * 24))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(&vtable_JoustPlayerData);
            x11 = (int64_t)(((x0 + (x24 * 24)) + 24));
            if (x22 != x19) {
                do {
                    *(int64_t*)((x8 - 0x18)) = x10;
                    *(int32_t*)((char*)((x8 - 0x18)) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x22) - 0x8)));
                    *(int64_t*)((char*)((x8 - 0x18)) + 0x8) = *(int64_t*)((char*)(x22) - 0x10);
                    x8 = (int64_t)((x8 - 0x18));
                    x22 = (int64_t)((x22 - 24));
                } while (x19 != x22);
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x11;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x19) {
                    do {
                        auto vcall_7_1 = ((RtObject*)((x21 - 0x18)))->vfunc_0();
                        x0 = (int64_t)(vcall_7_1);
                        x21 = (int64_t)((x21 - 0x18));
                    } while (x19 != x21);
                }
                if (x19 == 0) {
                    loc_758134:
                    return x0;
                }
                loc_758110: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_758110;
            goto loc_758134;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_758148:
        x0 = 0;
        goto loc_75808c;
        // 0x758004..0x758158: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8db5e4 (200 bytes, 50 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        if ((arg0 + 128) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : ((arg1 + 16) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 144), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 168), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 192), v1_7, v1_8);
        }
        *(__int128*)((char*)(arg0) + 0xd8) = *(__int128*)((char*)(arg1) + 0x58);
        auto call_2_1 = sub_153c224((arg0 + 232), (arg1 + 104));
        *(uint8_t*)((char*)(arg0) + 0x1a8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        return call_2_1;
        // 0x8db5e4..0x8db6ac: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8fd32c (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto JoustNetworkMgr_0x8_vfunc_0_0x8fd32c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(__int128*)((char*)(this) - 0x8) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        x0 = (int64_t)(this->ptr_78);
        if ((this + 88) != x0) {
            if (x0 == 0) goto loc_8fd384;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd380;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd380:
        ((auto(*)(...))(x8))(x0);
        loc_8fd384:
        x0 = (int64_t)(this->ptr_48);
        if ((this + 40) != x0) {
            if (x0 == 0) {
                loc_8fd3b0:
                this->vtable = &vtable_Sexy_LazySingleton_JoustNetworkMgr;
                *(int64_t*)(&g_data_0x256f938) = 0;
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd3ac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd3ac:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        goto loc_8fd3b0;
        // 0x8fd32c..0x8fd3d4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x8fd480 (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto JoustNetworkMgr_0x8_vfunc_1_0x8fd480(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        *(__int128*)((this - 0x8)) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x8)) + 0x80));
        x20 = (int64_t)((this - 0x8));
        if ((x20 + 96) != x0) {
            if (x0 == 0) goto loc_8fd4dc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd4d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd4d8:
        ((auto(*)(...))(x8))(x0);
        loc_8fd4dc:
        x0 = (int64_t)(this->ptr_48);
        if ((this + 40) != x0) {
            if (x0 == 0) goto loc_8fd508;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fd504;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fd504:
        ((auto(*)(...))(x8))(x0);
        loc_8fd508:
        this->vtable = &vtable_Sexy_LazySingleton_JoustNetworkMgr;
        *(int64_t*)(&g_data_0x256f938) = 0;
        return operator_delete@plt(this);
        // 0x8fd480..0x8fd530: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x8fee64 (704 bytes, 176 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fee64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        std::string sso_0 = "AwardType";
        auto call_0_2 = sub_5c97c0((call_0_1 + 136), sp);
        x0 = (int64_t)(call_0_2);
        if ((call_0_1 + 144) != x0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x21 != 0) {
                sub_1622dd8(x21);
            }
            loc_8feefc: // loop header
            sub_5b7c9c(sret_x8);
            auto call_5_2 = sub_1636030(arg1, ".Award", g_data_0x1c7dc30);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_5_3 = strlen@plt(call_5_2);
            x22 = (int64_t)(call_5_2);
            x23 = (int64_t)(call_5_3);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8ff05c;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_8fef7c;
                goto loc_8fef8c;
            }
            auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_9_1);
            loc_8fef7c:
            memcpy@plt(x24, x22, x23);
            loc_8fef8c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
                auto call_12_1 = sub_5c97c0((x21 + 152), sp);
                *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(call_12_1) + 0x38)) + 0x60)));
            }
            auto call_13_1 = sub_1636030(arg1, ".AwardParam", g_data_0x1c7dc30);
            auto call_13_2 = strlen@plt(call_13_1);
            sub_5afa28((sret_x8 + 40), call_13_1, call_13_2);
            auto call_13_4 = sub_1636220(arg1, ".AwardQuantity", 0);
            *(int32_t*)((char*)(sret_x8) + 0x58) = ((int32_t)(call_13_4));
            x0 = (int64_t)(call_13_4);
            if (((local_0) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_14_1);
            }
            return x0;
        }
        x21 = 0;
        if (((local_0) & 1) != 0) goto loc_8feef4;
        goto loc_8feefc;
        loc_8ff05c:
        throw_length_error_0x5ac64c(sp);
        // 0x8fee64..0x8ff124: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x8ff124 (1792 bytes, 448 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8ff124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_18 = 0, local_20 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        local_20 = (int64_t)(&vtable_JoustAPIResponseDashboard);
        local_60 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_8c = 0;
        local_90 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_70 = 0;
        auto call_0_1 = sub_1632aa4(arg1, "$.results.newLeague", 0);
        local_8c = (int64_t)(((int32_t)(call_0_1)));
        auto call_0_2 = sub_1632aa4(arg1, "$.results.previousLeague", 0);
        local_90 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_1632bf4(arg1, "$.results");
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) != 0));
        } else {
            x8 = 0;
        }
        local_88 = (int64_t)(((int32_t)x8));
        auto call_3_1 = sub_1632c44(arg1, "$.results.reward");
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)(call_3_1);
        if (x22 != x19) {
            do {
                auto vcall_4_1 = ((RtObject*)((x22 - 0x78)))->vfunc_2();
                x0 = (int64_t)(vcall_4_1);
                x22 = (int64_t)((x22 - 0x78));
            } while (x19 != x22);
        }
        if (x21 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x10))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x14))) != 1) {
                    x19 = (int64_t)(((char*)(&local_b0) + 64));
                    x22 = (int64_t)(((char*)(&local_20) + 120));
                    x23 = (int64_t)((x21 + 32));
                    x24 = (int64_t)(((char*)(&local_b0) + 8));
                    x25 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                    x26 = (int64_t)(((char*)(&local_b0) + 40));
                    x27 = (int64_t)(((char*)(&local_b0) + 96));
                    x28 = (int64_t)(&vtable_ObjectTypeDescriptor);
                    do {
                        sub_8fee64(x0, x23, /* sret_x8= */ &local_b0);
                        x8 = (int64_t)(local_a0);
                        if ((uint64_t)(x8) < (uint64_t)(local_a8)) {
                            *(int64_t*)(x8) = x28;
                            *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x24) + 0x10);
                            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x24);
                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                            *(int64_t*)((char*)(x24) + 0x10) = 0;
                            *(int64_t*)(x24) = 0;
                            *(int64_t*)(x8) = x25;
                            *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)(local_d0));
                            *(int64_t*)((char*)(x8) + 0x38) = *(int64_t*)((char*)(x26) + 0x10);
                            *(__int128*)((char*)(x8) + 0x28) = *(__int128*)(x26);
                            *(int64_t*)((char*)(x26) + 0x8) = 0;
                            *(int64_t*)((char*)(x26) + 0x10) = 0;
                            *(int64_t*)(x26) = 0;
                            *(int64_t*)((char*)(x8) + 0x50) = *(int64_t*)((char*)(x19) + 0x10);
                            *(__int128*)((char*)(x8) + 0x40) = *(__int128*)(x19);
                            *(int64_t*)((char*)(x19) + 0x8) = 0;
                            *(int64_t*)((char*)(x19) + 0x10) = 0;
                            *(int64_t*)(x19) = 0;
                            *(int64_t*)((char*)(x8) + 0x58) = local_108;
                            *(int64_t*)((char*)(x8) + 0x70) = *(int64_t*)((char*)(x27) + 0x10);
                            *(__int128*)((char*)(x8) + 0x60) = *(__int128*)(x27);
                            *(int64_t*)((char*)(x27) + 0x8) = 0;
                            *(int64_t*)((char*)(x27) + 0x10) = 0;
                            *(int64_t*)(x27) = 0;
                            local_a0 = (int64_t)((local_a0 + 120));
                            if (((local_f0) & 1) == 0) goto loc_8ff378;
                            loc_8ff338: // loop header
                            operator_delete@plt(local_100);
                            if (((local_d8) & 1) != 0) goto loc_8ff380;
                            goto loc_8ff388;
                        }
                        sub_901e54(x22, &local_b0);
                        local_b0 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                        if (((local_110) & 1) != 0) goto loc_8ff27c;
                        if (((local_f0) & 1) != 0) goto loc_8ff338;
                        loc_8ff378:
                        if (((local_d8) & 1) != 0) {
                            loc_8ff380:
                            operator_delete@plt(local_e8);
                        }
                        loc_8ff388:
                        local_b0 = (int64_t)(&vtable_ObjectTypeDescriptor);
                        if (((local_b8) & 1) != 0) {
                            operator_delete@plt(local_c8);
                        }
                        auto call_21_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_b0);
                        x0 = (int64_t)(call_21_1);
                        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                        } else {
                            x8 = 1;
                        }
                        x23 = (int64_t)((x23 + (x8 << 5)));
                    } while (x23 != (x21 + (*(int32_t*)((char*)(x21) + 0x14) << 5)));
                }
            }
        }
        auto call_25_1 = sub_1632aa4(x20, "$.position", 0);
        auto call_25_2 = sub_1632aa4(x20, "$.state.crowns", 0);
        auto call_25_3 = sub_1632aa4(x20, "$.state.rewardStreak", 0);
        auto call_25_4 = sub_1632aa4(x20, "$.state.crownStreak", 0);
        auto call_25_5 = sub_1632aa4(x20, "$.state.difficultyBand", 0);
        auto call_25_6 = sub_1632aa4(x20, "$.state.name", 0);
        auto call_25_7 = sub_1632aa4(x20, "$.state.icon", 0);
        auto call_25_8 = sub_1632aa4(x20, "$.state.league", 0);
        auto call_25_9 = sub_1632aa4(x20, "$.state.totalWins", 0);
        auto call_25_10 = sub_1632aa4(x20, "$.tournament.tournamentId", 0);
        local_60 = (int64_t)(call_25_10);
        auto call_25_11 = sub_1632aa4(x20, "$.tournament.endTime", 0);
        auto call_25_12 = sub_1632c44(x20, "$.leaderboard");
        x20 = (int64_t)(call_25_12);
        x28 = (int64_t)(&vtable_JoustAPIResponseDashboard);
        if (x20 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 1) goto loc_8ff608;
            }
        }
        loc_8ff520: // loop header
        sub_7555c4(&local_20);
        x0 = (int64_t)(*(int64_t*)((char*)(local_18) + 0x50));
        if (x0 != 0) {
            local_b0 = (int64_t)(&local_20);
            auto vcall_29_1 = x0->vfunc_6(&local_b0);
            x0 = (int64_t)(vcall_29_1);
        }
        local_20 = (int64_t)((x28 + 16));
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    ((RtObject*)((x19 - 0x78)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x78));
                } while (x20 != x19);
                x0 = (int64_t)(local_98);
                goto loc_8ff590;
            }
            x0 = (int64_t)(x20);
            loc_8ff590:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    ((RtObject*)((x19 - 0x18)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x18));
                } while (x20 != x19);
                x0 = (int64_t)(local_70);
                goto loc_8ff5d0;
            }
            x0 = (int64_t)(x20);
            loc_8ff5d0:
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        loc_8ff27c: // loop header
        operator_delete@plt(local_120);
        if (((local_f0) & 1) != 0) {
            goto loc_8ff338;
        }
        goto loc_8ff378;
        loc_8ff608:
        x19 = (int64_t)(&vtable_JoustPlayerData);
        x21 = (int64_t)(((char*)(&local_20) + 80));
        x22 = (int64_t)((x20 + 32));
        x23 = (int64_t)(".crowns");
        x24 = (int64_t)(".icon");
        x25 = (int64_t)(".name");
        x26 = (int64_t)(((char*)(&local_b0) + 8));
        do {
            local_c0 = 0;
            auto call_45_1 = sub_1636220(x22, x23, 0);
            local_c0 = (int64_t)(((int32_t)(call_45_1)));
            auto call_45_2 = sub_1636220(x22, x24, 0);
            local_b8 = (int64_t)(((int32_t)(call_45_2)));
            auto call_45_3 = sub_1636220(x22, x25, 0);
            x8 = (int64_t)(local_78);
            if (x8 != local_80) {
                *(int64_t*)(x8) = (x19 + 16);
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x8)));
                *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)(x26);
                local_78 = (int64_t)((local_78 + 24));
            } else {
                sub_758004(x21, &local_b0);
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x22))) - 5)))) <= (uint64_t)(1)) {
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x14));
            } else {
                x8 = 1;
            }
            x22 = (int64_t)((x22 + (x8 << 5)));
        } while (x22 != (x20 + (*(int32_t*)((char*)(x20) + 0x14) << 5)));
        goto loc_8ff520;
        // 0x8ff124..0x8ff824: 448 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 81 basic blocks (5 unwind)
    }

    // helper @ 0x8ff824 (928 bytes, 232 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8ff824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0;
        local_58 = (int64_t)(&vtable_JoustAPIResponseMatch);
        memset@plt(((char*)(&local_58) + 16), 0, 72);
        sub_153c19c(((char*)(&local_58) + 104));
        local_b8 = 0;
        auto call_0_3 = sub_16328c4(arg1, "$.matchId", g_data_0x1c7dc30);
        auto call_0_4 = strlen@plt(call_0_3);
        sub_5afa28(((char*)(&local_58) + 16), call_0_3, call_0_4);
        auto call_0_6 = sub_16328c4(arg1, "$.opponents[0].levelSeed", g_data_0x1c7dc30);
        auto call_0_7 = strlen@plt(call_0_6);
        sub_5afa28(((char*)(&local_58) + 40), call_0_6, call_0_7);
        auto call_0_9 = sub_16328c4(arg1, "$.opponents[0].opponentId", g_data_0x1c7dc30);
        auto call_0_10 = strlen@plt(call_0_9, /* sret_x8= */ &local_58);
        sub_5afa28(((char*)(&local_58) + 64), call_0_9, call_0_10);
        auto call_0_12 = sub_1632aa4(arg1, "$.opponents[0].name", 0);
        auto call_0_13 = sub_1632aa4(arg1, "$.opponents[0].icon", 0);
        auto call_0_14 = sub_1632aa4(arg1, "$.opponents[0].score", 0);
        local_b8 = (int64_t)(((int32_t)(call_0_14)));
        auto call_0_15 = sub_16328c4(arg1, "$.opponents[0].replay", g_data_0x1c7dc30);
        local_28 = 0;
        local_38 = 0;
        auto call_0_16 = strlen@plt(call_0_15);
        x19 = (int64_t)(((char*)(&local_58) + 104));
        x22 = (int64_t)(call_0_15);
        x23 = (int64_t)(call_0_16);
        x26 = (int64_t)(&vtable_JoustAPIResponseMatch);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_28 | 1));
                if (x23 != 0) goto loc_8ffa08;
                goto loc_8ffa18;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_8ffa08:
            memcpy@plt(x24, x22, x23);
            loc_8ffa18:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_153c830(x19, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            sub_7559bc(&local_58);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x0 != 0) {
                local_28 = (int64_t)(&local_58);
                x0->vfunc_6(&local_28);
            }
            sub_153c19c(&local_28);
            sub_15311b8(&local_10);
            sub_15318bc(&local_10, &local_28, x19);
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_28);
            local_58 = (int64_t)((x26 + 16));
            auto call_10_5 = Sexy_Buffer_vfunc_0_0x153c1bc(x19);
            x0 = (int64_t)(call_10_5);
            if (((local_98) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_8ffaf8;
                loc_8ffaa8: // loop header
                if (((local_68) & 1) != 0) {
                    loc_8ffab0: // loop header
                    auto call_13_1 = operator_delete@plt(local_78);
                    x0 = (int64_t)(call_13_1);
                }
                loc_8ffab8: // loop header
                return x0;
            }
            auto call_16_1 = operator_delete@plt(local_a8);
            x0 = (int64_t)(call_16_1);
            if (((local_80) & 1) == 0) goto loc_8ffaa8;
            loc_8ffaf8:
            auto call_17_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_17_1);
            if (((local_68) & 1) != 0) goto loc_8ffab0;
            goto loc_8ffab8;
        }
        throw_length_error_0x5ac64c(&local_28);
        // 0x8ff824..0x8ffbc4: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0x8ffc70 (1080 bytes, 270 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8ffc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        local_90 = (int64_t)(&vtable_JoustAPIResponseFinalizeMatch);
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 0;
        auto call_0_1 = sub_1632aa4(arg1, "$.multiplier", 1);
        auto call_0_2 = sub_1632aa4(arg1, "$.streaks.reward", 0);
        auto call_0_3 = sub_1632aa4(arg1, "$.streaks.crown", 0);
        auto call_0_4 = sub_1632aa4(arg1, "$.streaks.difficulty", 0);
        auto call_0_5 = sub_1632c44(arg1, "$.rewards");
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_5);
        x21 = (int64_t)(&vtable_JoustAPIResponseFinalizeMatch);
        x22 = (int64_t)(__tp_idr_el0());
        if (x21 != x19) {
            do {
                auto vcall_1_1 = ((RtObject*)((x21 - 0x78)))->vfunc_2();
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 - 0x78));
            } while (x19 != x21);
        }
        if (x20 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != 1) {
                    x19 = (int64_t)(&vtable_ObjectTypeDescriptor);
                    x21 = (int64_t)((x20 + 32));
                    x22 = (int64_t)(((char*)(&local_90) + 32));
                    x23 = (int64_t)(((char*)(&local_18) + 64));
                    x25 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                    x26 = (int64_t)(((char*)(&local_18) + 96));
                    x27 = (int64_t)(((char*)(&local_18) + 8));
                    x28 = (int64_t)(((char*)(&local_18) + 40));
                    do {
                        sub_8fee64(x0, x21, /* sret_x8= */ &local_18);
                        x8 = (int64_t)(local_b8);
                        if ((uint64_t)(x8) < (uint64_t)(local_c0)) {
                            *(int64_t*)(x8) = x19;
                            *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x27) + 0x10);
                            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x27);
                            *(int64_t*)((char*)(x27) + 0x8) = 0;
                            *(int64_t*)((char*)(x27) + 0x10) = 0;
                            *(int64_t*)(x27) = 0;
                            *(int64_t*)(x8) = x25;
                            *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)(local_38));
                            *(int64_t*)((char*)(x8) + 0x38) = *(int64_t*)((char*)(x28) + 0x10);
                            *(__int128*)((char*)(x8) + 0x28) = *(__int128*)(x28);
                            *(int64_t*)((char*)(x28) + 0x8) = 0;
                            *(int64_t*)((char*)(x28) + 0x10) = 0;
                            *(int64_t*)(x28) = 0;
                            *(int64_t*)((char*)(x8) + 0x50) = *(int64_t*)((char*)(x23) + 0x10);
                            *(__int128*)((char*)(x8) + 0x40) = *(__int128*)(x23);
                            *(int64_t*)((char*)(x23) + 0x8) = 0;
                            *(int64_t*)((char*)(x23) + 0x10) = 0;
                            *(int64_t*)(x23) = 0;
                            *(int64_t*)((char*)(x8) + 0x58) = local_70;
                            *(int64_t*)((char*)(x8) + 0x70) = *(int64_t*)((char*)(x26) + 0x10);
                            *(__int128*)((char*)(x8) + 0x60) = *(__int128*)(x26);
                            *(int64_t*)((char*)(x26) + 0x8) = 0;
                            *(int64_t*)((char*)(x26) + 0x10) = 0;
                            *(int64_t*)(x26) = 0;
                            local_b8 = (int64_t)((local_b8 + 120));
                            if (((local_58) & 1) == 0) goto loc_8ffeb4;
                            loc_8ffe74: // loop header
                            operator_delete@plt(local_68);
                            if (((local_40) & 1) != 0) goto loc_8ffebc;
                            goto loc_8ffec4;
                        }
                        sub_901e54(x22, &local_18);
                        local_18 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
                        if (((local_78) & 1) != 0) goto loc_8ffdb8;
                        if (((local_58) & 1) != 0) goto loc_8ffe74;
                        loc_8ffeb4:
                        if (((local_40) & 1) != 0) {
                            loc_8ffebc:
                            operator_delete@plt(local_50);
                        }
                        loc_8ffec4:
                        local_18 = (int64_t)(&vtable_ObjectTypeDescriptor);
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        auto call_18_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_18);
                        x0 = (int64_t)(call_18_1);
                        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) <= (uint64_t)(1)) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
                        } else {
                            x8 = 1;
                        }
                        x21 = (int64_t)((x21 + (x8 << 5)));
                    } while (x21 != (x20 + (*(int32_t*)((char*)(x20) + 0x14) << 5)));
                }
            }
        }
        sub_755efc(&local_90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x21 = (int64_t)(&vtable_JoustAPIResponseFinalizeMatch);
        if (x0 != 0) {
            local_18 = (int64_t)(&local_90);
            auto vcall_23_1 = x0->vfunc_6(&local_18);
            x0 = (int64_t)(vcall_23_1);
        }
        local_90 = (int64_t)((x21 + 16));
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    ((RtObject*)((x19 - 0x78)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x78));
                } while (x20 != x19);
                x0 = (int64_t)(local_b0);
                goto loc_8fff90;
            }
            x0 = (int64_t)(x20);
            loc_8fff90:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_8ffdb8: // loop header
        operator_delete@plt(local_88);
        if (((local_58) & 1) != 0) {
            goto loc_8ffe74;
        }
        goto loc_8ffeb4;
        // 0x8ffc70..0x9000a8: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0x9000ac (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9000ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_900004(arg0);
        // 0x9000ac..0x9000b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x901120 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x20 != 0) goto loc_9011bc;
                goto loc_9011cc;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_4_1);
            loc_9011bc:
            memcpy@plt(x21, x19, x20);
            loc_9011cc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x20 = (int64_t)(local_0);
            if ((uint64_t)(x8) <= (uint64_t)(29)) {
                x19 = 2;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb65a8) + (x8 << 2)) + g_data_0x1bb65a8)))))) { // jump table @ 0x1bb65a8
                    case 0: goto loc_901234;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: goto loc_90130c;
                    case 16: goto loc_901204;
                    case 17: goto loc_90126c;
                    case 18: goto loc_9012a8;
                    case 29: goto loc_9012e4;
                    default: goto loc_90130c;
                }
                loc_901234:
                if ((((int32_t)x20) & 1) != 0) {
                    loc_901238: // loop header
                    operator_delete@plt(local_10);
                }
                loc_901240: // loop header
                return ((int32_t)x19);
            }
            loc_90130c:
            x19 = 4;
            if ((((int32_t)x20) & 1) != 0) goto loc_901238;
            goto loc_901240;
        }
        throw_length_error_0x5ac64c(sp);
        loc_901204:
        auto call_8_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10), "INVALID_MATCH_ID", 16);
        x19 = (int64_t)(((((int32_t)(call_8_1)) != 0) ? 4 : (4 + 1)));
        goto loc_901234;
        loc_90126c:
        auto call_13_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10), "INVALID_PLAYER_ID", 17);
        x19 = (int64_t)(((((int32_t)(call_13_1)) == 0) ? 8 : 4));
        if ((((int32_t)x20) & 1) != 0) goto loc_901238;
        goto loc_901240;
        loc_9012a8:
        auto call_15_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10), "TOURNAMENT_EXPIRED", 18);
        x19 = (int64_t)(((((int32_t)(call_15_1)) == 0) ? 6 : 4));
        if ((((int32_t)x20) & 1) != 0) goto loc_901238;
        goto loc_901240;
        loc_9012e4:
        auto call_17_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10), "NOT_REGISTERED_FOR_TOURNAMENT", 29);
        if (((int32_t)(call_17_1)) == 0) goto loc_901318;
        goto loc_90130c;
        loc_901318:
        x19 = 7;
        if ((((int32_t)x20) & 1) != 0) goto loc_901238;
        goto loc_901240;
        // 0x901120..0x901330: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x901330 (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_901330(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_901120(this, arg2);
        this->i32_20 = ((int32_t)(((int32_t)(call_0_1))));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        if (((int32_t)(x21)) == 2) {
            if ((uint64_t)(((int32_t)x19)) > (uint64_t)(6)) goto loc_901548;
            switch (((uint32_t)(((int32_t)x19)))) { // jump table @ 0x1bb6620
                case 0: goto loc_901398;
                case 1: goto loc_9014b4;
                case 2: goto loc_9014a4;
                case 3: goto loc_9014f0;
                case 4: goto loc_901440;
                case 5: goto loc_901500;
                case 6: goto loc_901510;
                default: goto loc_901548;
            }
            loc_901398:
            x0 = (int64_t)(this->ptr_80);
            if (x0 == 0) goto loc_9015e8;
            x0->vfunc_6();
            x20 = (int64_t)(this->i32_20);
            goto loc_9015ec;
        }
        x0 = (int64_t)(this->ptr_80);
        if (x0 != 0) {
            x0->vfunc_6();
            x21 = (int64_t)(this->i32_20);
        }
        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749760);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_7_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_7_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_8_1 = x22->vfunc_5(((int32_t)x19), ((int32_t)x21));
                x0 = (int64_t)(vcall_8_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            loc_9015bc: // loop header
            auto call_26_1 = sub_96c98c();
            x0 = (int64_t)(call_26_1);
        }
        loc_9015c0: // loop header
        return x0;
        loc_901440:
        local_10 = (int64_t)(&vtable_JoustAPIResponseMatchComplete);
        *(double*)(&local_18) = 2e-323;
        auto call_12_1 = sub_1632aa4(arg2, "$.grantedRewards.crowns", 0);
        sub_755e70(&local_10);
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            local_8 = (int64_t)(&local_10);
            x0->vfunc_6(&local_8);
        }
        loc_901548:
        auto vcall_21_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749760);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_21_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(this->i32_20);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_21_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_21_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_22_1 = x22->vfunc_5(((int32_t)x19), ((int32_t)x20));
                x0 = (int64_t)(vcall_22_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            goto loc_9015bc;
        }
        goto loc_9015c0;
        loc_9014a4:
        sub_8ff124(this, arg2);
        goto loc_901548;
        loc_9014b4:
        local_18 = 1;
        local_10 = (int64_t)(&vtable_JoustAPIResponse);
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            local_8 = (int64_t)(&local_10);
            x0->vfunc_6(&local_8);
        }
        goto loc_901548;
        loc_9014f0:
        sub_8ff824(this, arg2);
        goto loc_901548;
        loc_901500:
        sub_8ffc70(this, arg2);
        goto loc_901548;
        loc_901510:
        local_18 = 6;
        local_10 = (int64_t)(&vtable_JoustAPIResponse);
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            local_8 = (int64_t)(&local_10);
            x0->vfunc_6(&local_8);
        }
        goto loc_901548;
        loc_9015e8:
        x20 = 2;
        loc_9015ec:
        auto vcall_30_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749760);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_30_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_30_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_30_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_31_1 = x21->vfunc_5(0, ((int32_t)x20));
                x0 = (int64_t)(vcall_31_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_9015c0;
        goto loc_9015bc;
        // 0x901330..0x901670: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x901804 (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_901804(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        this->i32_20 = 3;
        x0 = (int64_t)(this->ptr_80);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(this);
        x23 = 3;
        if (x0 != 0) {
            x0->vfunc_6();
            x23 = (int64_t)(this->i32_20);
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x749760);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_2_1));
        x26 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x24 != x26) {
            do {
                x24->vfunc_5(((int32_t)x20), ((int32_t)x23));
                x24 = (int64_t)((x24 + 48));
            } while (x26 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
        }
        *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x22);
        }
        sub_756418(this->i32_20, /* sret_x8= */ &local_30);
        sub_75627c(((int32_t)x20), /* sret_x8= */ &local_18);
        sub_14d5764("*Error %s [code %d] in %s.", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((int32_t)x19), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ sp);
        auto call_7_4 = sub_168908c(7, "Network Error", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_7_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_9019ac;
            loc_901960: // loop header
            if (((local_30) & 1) != 0) {
                loc_901968: // loop header
                auto call_10_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_10_1);
            }
            loc_901970: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_13_1);
        if (((local_18) & 1) == 0) goto loc_901960;
        loc_9019ac:
        auto call_14_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_14_1);
        if (((local_30) & 1) != 0) goto loc_901968;
        goto loc_901970;
        // 0x901804..0x901a38: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x901b1c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(arg1);
        if (x9 != 0) {
            std::string sso_8 = "x-server-time";
            x9->vfunc_14(&sso_8, /* sret_x8= */ &local_20);
            auto call_3_1 = sub_14d0ec8(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), &local_8);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) != 0) {
                x19 = (int64_t)TimeMgr::GetInstance();
                auto call_6_1 = sub_111b184(x19, local_8);
                x0 = (int64_t)(call_6_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x901b1c..0x901c6c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x901e54 (556 bytes, 139 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xeeeeeeeeeeeeeeef;
        x20 = (int64_t)(arg1);
        x21 = 0x222222222222222;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xeeeeeeeeeeeeeeef));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x111111111111110)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_902070;
            }
            auto call_3_1 = operator_new@plt((x21 * 120));
            x0 = (int64_t)(call_3_1);
            loc_901ed8: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 120))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 120))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((x0 + (x22 * 120))) = &vtable_LevelOfTheDay_RewardItemType;
            *(int32_t*)((char*)((x0 + (x22 * 120))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)((x0 + (x22 * 120))) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
            *(__int128*)((char*)((x0 + (x22 * 120))) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 120))) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
            *(__int128*)((char*)((x0 + (x22 * 120))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x38) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 120))) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            *(int64_t*)((char*)((x0 + (x22 * 120))) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            *(__int128*)((char*)((x0 + (x22 * 120))) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)(arg1) + 0x68) = 0;
            *(int64_t*)((char*)(arg1) + 0x70) = 0;
            *(int64_t*)((char*)(arg1) + 0x60) = 0;
            x8 = (int64_t)((x0 + (x22 * 120)));
            x9 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x10 = (int64_t)((x0 + (x21 * 120)));
            x11 = (int64_t)(((x0 + (x22 * 120)) + 120));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x13 != x20) {
                x12 = 0;
                x14 = (int64_t)((x20 - x13));
                x15 = (int64_t)(&vtable_ObjectTypeDescriptor);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x78) = x15;
                    *(int64_t*)((char*)((x8 + x12)) - 0x60) = *(int64_t*)((char*)((x13 + x12)) - 0x60);
                    *(__int128*)((char*)((x8 + x12)) - 0x70) = *(__int128*)((char*)((x13 + x12)) - 0x70);
                    *(int64_t*)((char*)((x13 + x12)) - 0x70) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x68) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x60) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x78) = x9;
                    *(int32_t*)((char*)((x8 + x12)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x13 + x12)) - 0x58)));
                    *(int64_t*)((char*)((x8 + x12)) - 0x40) = *(int64_t*)((char*)((x13 + x12)) - 0x40);
                    *(__int128*)((char*)((x8 + x12)) - 0x50) = *(__int128*)((char*)((x13 + x12)) - 0x50);
                    *(int64_t*)((char*)((x13 + x12)) - 0x50) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x48) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x40) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x28) = *(int64_t*)((char*)((x13 + x12)) - 0x28);
                    *(__int128*)((char*)((x8 + x12)) - 0x38) = *(__int128*)((char*)((x13 + x12)) - 0x38);
                    *(int64_t*)((char*)((x13 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x28) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x38) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x20) = *(int64_t*)((char*)((x13 + x12)) - 0x20);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 120));
                } while (x14 != x12);
                x8 = (int64_t)((x8 + x12));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                goto loc_902020;
            }
            x21 = (int64_t)(x20);
            loc_902020:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_902070:
        x0 = 0;
        goto loc_901ed8;
        // 0x901e54..0x902080: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa25cf8 (4 bytes, 1 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cf8..0xa25cfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106cc28 (572 bytes, 143 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106cc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_106ce64(x19, 111, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106cc28..0x106ce64: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106ce64 (280 bytes, 70 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106ce64..0x106cf7c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x10ebc70 (8 bytes, 2 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)(arg1));
        return sub_10ea9e0(arg0);
        // 0x10ebc70..0x10ebc78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x12403c8 (224 bytes, 56 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12403c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = arg1;
        *(int32_t*)((char*)(arg0) + 0x3d8) = ((int32_t)(((int32_t)(arg2))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cf8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(arg1, ((int32_t)x20));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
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
        return sub_9ebcec();
        // 0x12403c8..0x12404a8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12404b0 (84 bytes, 21 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12404b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x3dc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12404b0..0x1240504: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1457efc (40 bytes, 10 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0xc0) = arg0;
        return call_0_1;
        // 0x1457efc..0x1457f24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459270 (40 bytes, 10 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x108) = arg0;
        return sub_14574ac();
        // 0x1459270..0x1459298: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459868 (88 bytes, 22 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        x20 = (int64_t)(call_0_1);
        if (x0 != *(int64_t*)((char*)(x20) + 0x128)) {
            sub_145e1a0(x0, arg0);
            *(int64_t*)((char*)(x20) + 0x120) = (*(int64_t*)((char*)(x20) + 0x120) + 168);
        } else {
            sub_145df70((x20 + 280), arg0);
        }
        return sub_14574ac();
        // 0x1459868..0x14598c0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14598c0 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14598c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return (call_0_1 + 280);
        // 0x14598c0..0x14598dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14598dc (84 bytes, 21 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14598dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1457830(1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        if (*(int64_t*)((char*)(x19) + 0x120) != *(int64_t*)((char*)(x19) + 0x118)) {
            do {
                ((RtObject*)((x20 - 0xa8)))->vfunc_2();
                x20 = (int64_t)((x20 - 0xa8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(x19) + 0x120) = x21;
        return sub_14574ac();
        // 0x14598dc..0x1459930: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1459930 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_1457830(1);
        x20 = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        if (x21 != x22) {
            x23 = (int64_t)((arg0 + 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_14599ec;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_14599f0;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_14599ec;
                    }
                    if (x2 != 0) {
                        auto call_10_1 = memcmp@plt();
                        if (((int32_t)(call_10_1)) != 0) goto loc_14599f0;
                    }
                    loc_14599ec:
                    *(uint8_t*)((char*)(x21) + 0x54) = ((int32_t)x20);
                }
                loc_14599f0:
                x21 = (int64_t)((x21 + 168));
            } while (x21 != x22);
        }
        return sub_14574ac();
        // 0x1459930..0x1459a10: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1459a10 (376 bytes, 94 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_1457830(1);
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x120));
        if (x23 != x24) {
            x25 = (int64_t)((arg0 + 1));
            x26 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((arg2 + 1));
            x28 = (int64_t)((arg3 + 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1) : *(int64_t*)((char*)((x23 + 0x8)) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x2 = (int64_t)(v2_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x8))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x8)));
                x10 = (int64_t)((x23 + 0x8));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v2_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_1459ae8;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_1459b60;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_1459ae8;
                    }
                    if (x2 != 0) {
                        auto call_10_1 = memcmp@plt();
                        if (((int32_t)(call_10_1)) != 0) goto loc_1459b60;
                    }
                    loc_1459ae8:
                    x0 = (int64_t)((x23 + 88));
                    if (x0 != arg1) {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)), v12_1);
                    }
                    x0 = (int64_t)((x23 + 112));
                    if (x0 != arg2) {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg2) + 0x10)), v14_1);
                    }
                    x0 = (int64_t)((x23 + 136));
                    if (x0 != arg3) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg3) + 0x10)), v16_1);
                    }
                }
                loc_1459b60:
                x23 = (int64_t)((x23 + 168));
            } while (x23 != x24);
        }
        return sub_14574ac();
        // 0x1459a10..0x1459b88: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x145df70 (560 bytes, 140 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145df70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcf3cf3cf3cf3cf3d;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x21 = (int64_t)(arg1);
        x23 = 0x186186186186186;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xc30c30c30c30c2)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_145e178;
            }
            auto call_3_1 = operator_new@plt((x23 * 168));
            x22 = (int64_t)(call_3_1);
            loc_145e010: // loop header
            auto call_4_1 = sub_145e1a0((x22 + (x20 * 168)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 168)));
            x9 = (int64_t)(((x22 + (x20 * 168)) + 168));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 168)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                x13 = (int64_t)(&vtable_JoustIncompleteMatchData);
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0xa8) = x13;
                    *(int64_t*)((char*)((x20 + x10)) - 0x90) = *(int64_t*)((char*)((x11 + x10)) - 0x90);
                    *(__int128*)((char*)((x20 + x10)) - 0xa0) = *(__int128*)((char*)((x11 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x11 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = *(int64_t*)((char*)((x11 + x10)) - 0x78);
                    *(__int128*)((char*)((x20 + x10)) - 0x88) = *(__int128*)((char*)((x11 + x10)) - 0x88);
                    *(int64_t*)((char*)((x11 + x10)) - 0x80) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x88) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x60) = *(int64_t*)((char*)((x11 + x10)) - 0x60);
                    *(__int128*)((char*)((x20 + x10)) - 0x70) = *(__int128*)((char*)((x11 + x10)) - 0x70);
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(uint8_t*)((char*)((x20 + x10)) - 0x54) = ((int32_t)(*(uint8_t*)((char*)((x11 + x10)) - 0x54)));
                    *(int32_t*)((char*)((x20 + x10)) - 0x58) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x58)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x10) = *(int64_t*)((char*)((x11 + x10)) - 0x10);
                    *(__int128*)((char*)((x20 + x10)) - 0x20) = *(__int128*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    x10 = (int64_t)((x10 - 168));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_145e120;
            }
            x22 = (int64_t)(x21);
            loc_145e120:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x21 - 0xa8)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x21 = (int64_t)((x21 - 0xa8));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_145e178:
        x22 = 0;
        goto loc_145e010;
        // 0x145df70..0x145e1a0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x145e1a0 (1224 bytes, 306 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145e1a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)(arg0) = &vtable_JoustIncompleteMatchData;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_145e560;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_145e250;
                goto loc_145e260;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_145e250:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_145e260:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_145e568;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_145e2dc;
                goto loc_145e2ec;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_145e2dc:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_145e2ec:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_145e570;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_145e368;
                goto loc_145e378;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x24;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_145e368:
            auto call_25_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_145e378:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int32_t*)((char*)((arg0 + 0x58)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)));
        *(uint8_t*)((char*)((arg0 + 0x58)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x54)));
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x24 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_145e578;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_145e404;
                goto loc_145e414;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x25;
            *(int64_t*)((char*)(arg0) + 0x68) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_145e404:
            auto call_34_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_34_1);
            loc_145e414:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x25 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_145e580;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_145e498;
                goto loc_145e4a8;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_145e498:
            auto call_43_1 = memcpy@plt(x28, x27, x26);
            x0 = (int64_t)(call_43_1);
            loc_145e4a8:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x26 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_145e58c;
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_145e524;
                goto loc_145e534;
            }
            auto call_51_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x27;
            *(int64_t*)((char*)(arg0) + 0x98) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_51_1);
            loc_145e524:
            auto call_52_1 = memcpy@plt(x26, x28, x27);
            x0 = (int64_t)(call_52_1);
            loc_145e534:
            *(uint8_t*)((char*)(x26) + x27) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xa0) = *(int64_t*)((char*)(arg1) + 0xa0);
        return x0;
        loc_145e560:
        throw_length_error_0x5ac64c(arg0);
        loc_145e568:
        throw_length_error_0x5ac64c(x22);
        loc_145e570:
        throw_length_error_0x5ac64c(x23);
        loc_145e578:
        throw_length_error_0x5ac64c(x24);
        loc_145e580:
        throw_length_error_0x5ac64c(x25);
        loc_145e58c:
        throw_length_error_0x5ac64c(x26);
        // 0x145e1a0..0x145e668: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 80 basic blocks (7 unwind)
    }

    // helper @ 0x15311b8 (124 bytes, 31 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15311b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"), 1, g_data_0x2599c1c);
        *(int32_t*)(arg0) = 0;
        *(__int128*)((char*)(arg0) + 0x8) = fv0_1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(g_data_0x2599c1c))) == 0) {
            auto call_1_1 = memset@plt(g_data_0x2599c1c, 65, 0x100);
            x0 = (int64_t)(call_1_1);
            x8 = 0;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x8)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x8 != 64);
        }
        *(uint8_t*)((char*)(arg0) + 0x4) = 61;
        return x0;
        // 0x15311b8..0x1531234: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x15317b4 (264 bytes, 66 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15317b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((arg3 + 2)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        sub_153cd48(arg1, (((int32_t)((((int32_t)(v0_1)) << 1))) & 0xfffffffc));
        auto call_0_3 = sub_153fce4(arg1);
        x0 = (int64_t)(call_0_3);
        if (arg3 != 0) {
            x8 = 0;
            loc_1531804: // loop header
            x9 = (int64_t)(*(uint8_t*)((char*)(arg2) + x8));
            if (((int32_t)(x9)) != ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4)))) {
                x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + x9));
                if (((int32_t)(x9)) != 65) {
                    bool cond_4 = (((int32_t)((((int32_t)x8) & 3))) == 1);
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((((int32_t)prev_x8_4) & 3));
                    if (!cond_4) {
                        if (((int32_t)x10) == 2) goto loc_153187c;
                        if (((int32_t)x10) != 3) goto loc_153189c;
                        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((int32_t)x9))));
                        x0 = (int64_t)((x0 + 0x1));
                        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                        goto loc_15318ac;
                    }
                    *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 4))));
                    *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 4)));
                    x0 = (int64_t)((x0 + 0x1));
                    if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                }
            }
        }
        loc_15318ac:
        return x0;
        loc_153187c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 2))));
        *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 6)));
        x0 = (int64_t)((x0 + 0x1));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        loc_153189c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)x9) << 2)));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        // 0x15317b4..0x15318bc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x15318bc (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15318bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        return sub_15317b4(arg0, arg1, call_0_1, ((int32_t)(call_0_2)));
        // 0x15318bc..0x153190c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c224 (80 bytes, 20 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (arg0 != x1) {
            sub_153fd50((arg0 + 8), *(int64_t*)((char*)(x1) + 0x8), *(int64_t*)((char*)(x1) + 0x10));
        }
        auto v2_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))) << 3);
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(v2_1));
        return arg0;
        // 0x153c224..0x153c274: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153c830 (736 bytes, 184 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(v0_1);
        if (((int32_t)(x10)) >= 4) {
            auto v1_1 = (((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))))) - 48);
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x11 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x12 = (int64_t)(v1_1);
            x13 = (int64_t)(*(uint8_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))));
            if ((uint64_t)(((int32_t)(x12))) > (uint64_t)(9)) {
                if ((uint64_t)(((int32_t)((((int32_t)x13) - 65)))) <= (uint64_t)(5)) {
                    x12 = (int64_t)((((int32_t)x13) - 55));
                } else {
                    auto v4_1 = (((uint64_t)(((int32_t)((((int32_t)x13) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x13) - 92))) : 0);
                    x12 = (int64_t)(v4_1);
                }
            }
            x12 = (int64_t)((((int32_t)x12) << 28));
            x13 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) - 48));
            x14 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x1));
            if ((uint64_t)(((int32_t)(x13))) >= (uint64_t)(10)) {
                if ((uint64_t)(((int32_t)((((int32_t)x14) - 65)))) < (uint64_t)(6)) {
                    x13 = (int64_t)((((int32_t)x14) - 55));
                } else {
                    auto v8_1 = (((uint64_t)(((int32_t)((((int32_t)x14) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x14) - 92))) : 0);
                    x13 = (int64_t)(v8_1);
                }
            }
            x12 = (int64_t)((((int32_t)x12) + (((int32_t)x13) << 24)));
            x14 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x2))) - 48));
            x15 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x2));
            if ((uint64_t)(((int32_t)(x14))) >= (uint64_t)(10)) {
                if ((uint64_t)(((int32_t)((((int32_t)x15) - 65)))) < (uint64_t)(6)) {
                    x14 = (int64_t)((((int32_t)x15) - 55));
                } else {
                    auto v12_1 = (((uint64_t)(((int32_t)((((int32_t)x15) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x15) - 92))) : 0);
                    x14 = (int64_t)(v12_1);
                }
            }
            x12 = (int64_t)((((int32_t)x12) + (((int32_t)x14) << 20)));
            x13 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x3))) - 48));
            x15 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x3));
            if ((uint64_t)(((int32_t)(x13))) >= (uint64_t)(10)) {
                if ((uint64_t)(((int32_t)((((int32_t)x15) - 65)))) < (uint64_t)(6)) {
                    x13 = (int64_t)((((int32_t)x15) - 55));
                } else {
                    auto v16_1 = (((uint64_t)(((int32_t)((((int32_t)x15) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x15) - 92))) : 0);
                    x13 = (int64_t)(v16_1);
                }
            }
            x12 = (int64_t)((((int32_t)x12) + (((int32_t)x13) << 16)));
            x14 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x4))) - 48));
            x15 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x4));
            if ((uint64_t)(((int32_t)(x14))) >= (uint64_t)(10)) {
                if ((uint64_t)(((int32_t)((((int32_t)x15) - 65)))) < (uint64_t)(6)) {
                    x14 = (int64_t)((((int32_t)x15) - 55));
                } else {
                    auto v20_1 = (((uint64_t)(((int32_t)((((int32_t)x15) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x15) - 92))) : 0);
                    x14 = (int64_t)(v20_1);
                }
            }
            x12 = (int64_t)((((int32_t)x12) + (((int32_t)x14) << 12)));
            x13 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x5))) - 48));
            x15 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x5));
            if ((uint64_t)(((int32_t)(x13))) >= (uint64_t)(10)) {
                if ((uint64_t)(((int32_t)((((int32_t)x15) - 65)))) < (uint64_t)(6)) {
                    x13 = (int64_t)((((int32_t)x15) - 55));
                } else {
                    auto v24_1 = (((uint64_t)(((int32_t)((((int32_t)x15) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x15) - 92))) : 0);
                    x13 = (int64_t)(v24_1);
                }
            }
            x12 = (int64_t)((((int32_t)x12) + (((int32_t)x13) << 8)));
            x14 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x6))) - 48));
            x15 = (int64_t)(*(uint8_t*)((char*)(x11) + 0x6));
            if ((uint64_t)(((int32_t)(x14))) >= (uint64_t)(10)) {
                if ((uint64_t)(((int32_t)((((int32_t)x15) - 65)))) < (uint64_t)(6)) {
                    x14 = (int64_t)((((int32_t)x15) - 55));
                } else {
                    auto v28_1 = (((uint64_t)(((int32_t)((((int32_t)x15) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x15) - 92))) : 0);
                    x14 = (int64_t)(v28_1);
                }
            }
            bool cond_29 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x11) + 0x7))) - 48)))) < (uint64_t)(10));
            int64_t prev_x11_29 = x11;
            x11 = (int64_t)((((int32_t)x12) + (((int32_t)x14) << 4)));
            x13 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(prev_x11_29) + 0x7))) - 48));
            x15 = (int64_t)(*(uint8_t*)((char*)(prev_x11_29) + 0x7));
            if (!cond_29) {
                if ((uint64_t)(((int32_t)((((int32_t)x15) - 65)))) < (uint64_t)(6)) {
                    x13 = (int64_t)((((int32_t)x15) - 55));
                } else {
                    auto v32_1 = (((uint64_t)(((int32_t)((((int32_t)x15) - 97)))) < (uint64_t)(6)) ? ((int32_t)((((int32_t)x15) - 92))) : 0);
                    x13 = (int64_t)(v32_1);
                }
            }
            auto v33_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x13) + ((int32_t)x11))))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63);
            auto v33_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x13) + ((int32_t)x11))))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 32);
            x25 = (int64_t)((((int32_t)x13) + ((int32_t)x11)));
            if (((int32_t)((((int32_t)((((int32_t)(v33_2)) + ((int32_t)(v33_1))))) + 8))) <= ((int32_t)x10)) {
                if (((int32_t)x25) >= 1) {
                    auto v35_1 = *(int32_t*)((char*)(g_data_0x1c525c4) + (*(uint8_t*)((char*)((((((int32_t)x8) & 1) == 0) ? (arg1 + 1) : x9)) + 0x8) << 2));
                    auto call_35_2 = sub_153cb24(arg0, v35_1, ((int32_t)(((((int32_t)x25) < 6) ? ((int32_t)x25) : 6))));
                    x0 = (int64_t)(call_35_2);
                    x22 = (int64_t)((arg1 + 1));
                    x23 = (int64_t)(g_data_0x1c525c4);
                    x24 = 6;
                    x25 = (int64_t)((((int32_t)x25) - ((int32_t)(((((int32_t)x25) < 6) ? ((int32_t)x25) : 6)))));
                    if (((int32_t)(x25)) >= 1) {
                        x26 = 9;
                        do {
                            auto v37_1 = *(uint8_t*)((char*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10))) + x26);
                            auto call_37_2 = sub_153cb24(arg0, *(int32_t*)((char*)(x23) + (v37_1 << 2)), ((int32_t)(((((int32_t)x25) < 6) ? ((int32_t)x25) : ((int32_t)x24)))));
                            x0 = (int64_t)(call_37_2);
                            x25 = (int64_t)((((int32_t)x25) - ((int32_t)(((((int32_t)x25) < 6) ? ((int32_t)x25) : ((int32_t)x24))))));
                            x26 = (int64_t)((x26 + 1));
                        } while (((int32_t)(x25)) > 0);
                    }
                }
                *(int32_t*)((char*)(arg0) + 0x24) = 0;
            }
        }
        return x0;
        // 0x153c830..0x153cb10: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x153cb24 (380 bytes, 95 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            local_8 = (int64_t)((arg0 + 8));
            x27 = 0;
            x28 = 1;
            do {
                if ((((int32_t)x8) & 7) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if ((uint64_t)(x9) < (uint64_t)(x8)) {
                        *(uint8_t*)(x9) = 0;
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    } else {
                        int64_t prev_x9_5 = x9;
                        x9 = (int64_t)(((x9 - *(int64_t*)(local_8)) + 1));
                        x23 = (int64_t)(*(int64_t*)(local_8));
                        x24 = (int64_t)((prev_x9_5 - *(int64_t*)(local_8)));
                        if (x9 < 0) goto loc_153cc98;
                        x8 = (int64_t)((x8 - x23));
                        if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                            x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                            if (x26 != 0) goto loc_153cbd4;
                            x25 = 0;
                            goto loc_153cbe0;
                        }
                        x26 = 0x7fffffffffffffff;
                        loc_153cbd4:
                        auto call_10_1 = operator_new@plt(x26);
                        x0 = (int64_t)(call_10_1);
                        x25 = (int64_t)(call_10_1);
                        loc_153cbe0:
                        *(uint8_t*)((x25 + x24)) = 0;
                        x22 = (int64_t)(((x25 + x24) + 0x1));
                        x26 = (int64_t)((x25 + x26));
                        if (x24 >= 1) {
                            auto call_12_1 = memcpy@plt(x25, x23, x24);
                            x0 = (int64_t)(call_12_1);
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = x25;
                        *(int64_t*)((char*)(arg0) + 0x10) = x22;
                        *(int64_t*)((char*)(arg0) + 0x18) = x26;
                        if (x23 != 0) {
                            auto call_14_1 = operator_delete@plt(x23);
                            x0 = (int64_t)(call_14_1);
                        }
                    }
                }
                if ((((int32_t)((((int32_t)x28) << (((int32_t)x27) & 31)))) & ((int32_t)x21)) != 0) {
                    auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 7))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v16_2 = (((int32_t)((((int32_t)x28) << (((int32_t)((*(int32_t*)((char*)(arg0) + 0x28) & 7))) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((int64_t)((uint64_t)(v16_1) << 32)) >> 35)))));
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + (((int64_t)((uint64_t)(v16_1) << 32)) >> 35)) = ((int32_t)(v16_2));
                }
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)x20));
        }
        if (((int32_t)x8) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        }
        return x0;
        loc_153cc98:
        throw_length_error_0x5ac8b8(local_8);
        // 0x153cb24..0x153cca0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x153cca0 (8 bytes, 2 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        return;
        // 0x153cca0..0x153cca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cd48 (36 bytes, 9 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x1c) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x20) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x18) = ((int32_t)((((int32_t)(arg1)) << 3)));
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x0 = (int64_t)((arg0 + 0x8));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_807e00(x0, ((int32_t)x1));
        }
        return x0;
        // 0x153cd48..0x153cd6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x9))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x11) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x9) + 8)));
            return ((int32_t)x8);
        }
        return 0;
        // 0x153dd38..0x153ddb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153de38 (244 bytes, 61 instructions, role=helper_d8, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153de38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x13 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x13)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x9) + (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x12 = (int64_t)(v1_2);
            x13 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x11))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x12) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x12 = (int64_t)((((int32_t)x11) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x10)) goto loc_153ded8;
            loc_153dec0: // loop header
            x10 = 0;
            goto loc_153df1c;
        }
        x8 = 0;
        x12 = (int64_t)(((int32_t)x11));
        if (((int32_t)x13) >= ((int32_t)x10)) goto loc_153dec0;
        loc_153ded8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8))));
        x10 = (int64_t)(*(uint8_t*)((char*)(x9) + v6_1));
        x11 = (int64_t)(v6_2);
        x13 = (int64_t)(v6_1);
        if ((((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x10)) >> (((int32_t)x11) & 31)))));
            x10 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x12) + 8)));
        loc_153df1c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x10) & 255)))) & 0xffULL)) << 8));
        return v9_1;
        // 0x153de38..0x153df2c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153df2c (464 bytes, 116 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153dfb8;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153dfb8:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e024;
        }
        x13 = 0;
        loc_153e024:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e094;
        }
        x13 = 0;
        loc_153e094:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153df2c..0x153e0fc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x153e0fc (464 bytes, 116 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153e0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153e188;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153e188:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e1f4;
        }
        x13 = 0;
        loc_153e1f4:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e264;
        }
        x13 = 0;
        loc_153e264:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            goto loc_153e2c0;
        }
        x9 = 0;
        loc_153e2c0:
        return std::bit_cast<float>(((int32_t)((((int32_t)x10) | (((int32_t)x9) << 24)))));
        // 0x153e0fc..0x153e2cc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1632c44 (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 6) {
                            loc_1632c90:
                            return x0;
                        }
                    }
                }
            }
        }
        x0 = 0;
        goto loc_1632c90;
        // 0x1632c44..0x1632c94: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1636030 (56 bytes, 14 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_16326cc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 1) {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            }
        }
        return x19;
        // 0x1636030..0x1636068: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1636220 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1636220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_16326cc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)(x0))) == 3) {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            }
        }
        return x19;
        // 0x1636220..0x1636258: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x23aeac0) ---
    //   [0] 0x8fd284  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [1] 0x8fd3d4  own implementation (rendered above); introduced by JoustNetworkMgr; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [3] 0x901ca0  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [4] 0x901a38  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [5] 0x9017f8  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [6] 0x901c6c  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [7] 0x901cac  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [8] 0x901cb0  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [9] 0x901c78  own implementation (rendered above); introduced by JoustNetworkMgr
    //   [10] 0x866724  own implementation (rendered above); introduced by JoustNetworkMgr
};
