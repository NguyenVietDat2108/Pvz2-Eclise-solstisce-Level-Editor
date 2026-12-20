// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PvZ2NetworkServiceListener | VTable: 0x24b2070 (14 virtual slots) | type_info 0x24b20e0
// C++ name: PvZ2NetworkServiceListener
// Inheritance (RTTI primary bases): PvZ2NetworkServiceListener -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PvZ2NetworkServiceListener : public Sexy_NetworkServiceListener {
public:
    // Member Fields (2 RtClass / accessed offsets):
    float f32_8; // +0x8
    uint8_t u8_c; // +0xc

    // vtable[0] @ 0x1072438 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1072438..0x107243c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x121de80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x121de80..0x121de84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // vtable[4] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[5] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[6] -> __cxa_pure_virtual (imported function, no body in this module)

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

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x121d968 (292 bytes, 73 instructions)
    // strings: ["forced an unblock of the"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), (this->f32_8 + 300.0f)); // 0x121d9d8
        if (*(float*)((char*)(x20) + 0x18) >= (this->f32_8 + 300.0f)) {
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_3_1) + 0x10) = *(int64_t*)((char*)("forced an unblock of the") + 0x10);
            *(__int128*)(call_3_1) = *(__int128*)("forced an unblock of the");
            *(uint8_t*)((char*)(call_3_1) + 0x18) = 0;
            this->vfunc_12(sp, 0) /* PvZ2NetworkServiceListener::vfunc_12 */;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x0 = (int64_t)((((int32_t)(this->u8_c)) != 0));
        return x0;
        // 0x121d968..0x121da8c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x121dd18 (180 bytes, 45 instructions)
    // strings: ["Failed network response for command: "]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->u8_c = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1d) = *(int64_t*)((char*)("Failed network response for command: ") + 0x1d);
        *(__int128*)(call_0_1) = *(__int128*)("Failed network response for command: ");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Failed network response for command: ") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x25) = 0;
        auto call_0_2 = sub_121da8c(sp, arg1);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x121dd18..0x121ddcc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x121ddcc (180 bytes, 45 instructions)
    // strings: ["Succesful network response for command: "]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->u8_c = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x20) = *(int64_t*)((char*)("Succesful network response for command: ") + 0x20);
        *(__int128*)(call_0_1) = *(__int128*)("Succesful network response for command: ");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Succesful network response for command: ") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        auto call_0_2 = sub_121da8c(sp, arg1);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x121ddcc..0x121de80: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x121da8c (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_121da8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto call_0_1 = sub_113ff80(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x40))) != 0) {
            sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
            sub_6d0dc0(*(int64_t*)(0x25a4618), 20);
            auto v1_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v1_4 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            local_c0 = (int64_t)(v1_3);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v1_4);
            std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
            double fv1_6 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            *(__int128*)(&local_50) = fv1_6;
            std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
            local_28 = 0;
            *(__int128*)(&local_88) = 0.0;
            *(__int128*)(&local_78) = 0.0;
            *(__int128*)(&local_68) = 0.0;
            local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
            *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
            local_38 = 0;
            sub_637210(((char*)(&local_40) + 24), &local_28);
            x19 = (int64_t)(((char*)(&local_40) + 128));
            x20 = (int64_t)(((char*)(&local_40) + 32));
            x22 = (int64_t)(((char*)(&local_40) + 24));
            x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
            x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
            x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            auto call_3_2 = sub_66fbc0(((char*)(&local_40) + 16), (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v3_1);
            auto v3_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_66fbc0(call_3_2, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_3);
            sub_637518(x22, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_40 = (int64_t)((x26 + 24));
            local_c0 = (int64_t)((x26 + 104));
            local_50 = (int64_t)((x26 + 64));
            local_58 = (int64_t)((x27 + 16));
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            local_58 = (int64_t)((x25 + 16));
            std_locale_locale_dtor@plt(x20);
            auto call_7_2 = std_ios_base_ios_base_dtor@plt(x19);
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0x121da8c..0x121dd18: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24b2070) ---
    //   [0] 0x1072438  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [1] 0x121de80  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [2] 0x8665cc  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [3] 0x901ca0  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [4] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [5] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [6] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [7] 0x901cac  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [8] 0x901cb0  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [10] 0x866724  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [11] 0x121d968  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [12] 0x121dd18  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
    //   [13] 0x121ddcc  own implementation (rendered above); introduced by PvZ2NetworkServiceListener
};
