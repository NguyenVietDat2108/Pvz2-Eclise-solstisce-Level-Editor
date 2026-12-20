// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CompleteRandomLevelQuest | VTable: 0x2491370 (43 virtual slots) | type_info 0x24914d0
// C++ name: CompleteRandomLevelQuest
// Inheritance (RTTI primary bases): CompleteRandomLevelQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CompleteRandomLevelQuest : public Quest {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x10bfe5c (104 bytes, 26 instructions)
    // strings: ["CompleteRandomLevelQuest"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a4f8) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("CompleteRandomLevelQuest", call_1_2, g_data_0x10bfec4);
            sub_10bff1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4f8));
        }
        return x0;
        // 0x10bfe5c..0x10bfec4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10bfffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10bfffc..0x10c0004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10c0a08 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CompleteRandomLevelQuest;
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        return Quest_vfunc_2_0x13148c0(this);
        // 0x10c0a08..0x10c0a48: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c0a48 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CompleteRandomLevelQuest;
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x10c0a48..0x10c0a90: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x10c0768 (672 bytes, 168 instructions)
    // strings: ["%","{","{"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_65fe44(this);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_65fe58();
            auto call_1_2 = sub_c998f8(call_1_1, (this + 128), 1);
            x21 = (int64_t)(call_1_2);
            if (x21 != 0) {
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, g_data_0x1c48058, 0);
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0xb4))) < 1) goto loc_10c0864;
                sub_14d5980("%", /* sret_x8= */ &local_28);
                if (((local_40) & 1) != 0) goto loc_10c083c;
                local_40 = 0;
                goto loc_10c0848;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_5_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_5_1);
        loc_10c0818: // loop header
        return x0;
        loc_10c083c:
        *(int32_t*)(local_50) = 0;
        local_48 = 0;
        loc_10c0848:
        sub_5b5f6c(&local_40, 0);
        local_50 = (int64_t)(local_38);
        *(__int128*)(&local_40) = *(__int128*)(&local_28);
        loc_10c0864:
        sub_14cfa34((x21 + 104), /* sret_x8= */ &local_10);
        sub_14a4c04(&local_10, "{", &local_40, /* sret_x8= */ &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_1314adc(this, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6c07d8(x20, /* sret_x8= */ &local_10);
        sub_14a4c04(&local_10, "{", &local_28, /* sret_x8= */ sret_x8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_1);
        if (((local_28) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_40) & 1) == 0) goto loc_10c0818;
        auto call_21_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_21_1);
        goto loc_10c0818;
        // 0x10c0768..0x10c0a08: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[16] @ 0x10c0390 (984 bytes, 246 instructions)
    // strings: ["/dev/urandom"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        sub_14d90fc(&local_28, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        this->i32_8 = 1;
        sub_1314adc(this, /* sret_x8= */ &local_40);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
        if (x20 != 0) {
            auto call_5_1 = sub_6c55f8();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_603560(&local_10, (x20 + 416));
        std::string sso_60 = "/dev/urandom";
        std_random_device_random_device_ctor@plt(&local_8, &sso_60);
        auto call_8_1 = std_random_device_operator@plt(&local_8);
        local_60 = (int64_t)(((int32_t)(call_8_1)));
        x8 = (int64_t)(((int32_t)(call_8_1)));
        x9 = 1;
        x10 = 0x6c078965;
        x11 = (int64_t)(&local_60);
        do {
            *(int64_t*)((char*)(x11) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        x8 = (int64_t)((x9 - x20));
        if (x8 >= 25) {
            *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            x21 = (int64_t)((x9 - 24));
            if ((uint64_t)(x21) > (uint64_t)(x20)) {
                auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x23 = (int64_t)((((uint64_t)(v12_1) >> 4) - 1));
                x24 = 24;
                do {
                    local_40 = 0;
                    auto call_13_1 = sub_103b1d0(&local_30, &local_60, &local_40);
                    x0 = (int64_t)(call_13_1);
                    if (x0 != 0) {
                        *(__int128*)(&local_40) = *(__int128*)(x20);
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x20 + (x0 * x24))) + 0x10);
                        *(__int128*)(x20) = *(__int128*)((x20 + (x0 * x24)));
                        *(int64_t*)((char*)((x20 + (x0 * x24))) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                        *(__int128*)((x20 + (x0 * x24))) = *(__int128*)(&local_40);
                    }
                    x20 = (int64_t)((x20 + 24));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x21) > (uint64_t)(x20));
            }
        }
        auto call_16_1 = sub_8bf6fc();
        x21 = (int64_t)(call_16_1);
        if (x20 != x23) {
            loc_10c05cc: // loop header
            auto call_17_1 = sub_124165c(x21, x20);
            if (((call_17_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 24));
                if (x23 != x20) goto loc_10c05cc;
                goto loc_10c0614;
            }
            x0 = (int64_t)((this + 128));
            if (x0 != x20) {
                auto v21_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), v21_1);
            }
        }
        loc_10c0614:
        auto call_22_1 = std_random_device_random_device_dtor@plt(&local_8);
        x0 = (int64_t)(call_22_1);
        if (this != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_10);
                goto loc_10c065c;
            }
            x0 = (int64_t)(this);
            loc_10c065c:
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        // 0x10c0390..0x10c0768: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 22 stack-frame save/restore/adjust; 55 basic blocks (6 unwind)
    }

    // vtable[28] @ 0x10c0a90 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x80));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10c0b38;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10c0b14;
                goto loc_10c0b24;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_10c0b14:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_10c0b24:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_10c0b38:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10c0a90..0x10c0b40: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x10c0b40 (56 bytes, 14 instructions)
    // strings: ["RandomLevel"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 108;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 25974;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("RandomLevel");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x10c0b40..0x10c0b78: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x10c0214 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10c02b0);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x10c0214..0x10c02b0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0004 (388 bytes, 97 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5d016c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5d00dc;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5d0164;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5d00e0;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5d014c:
        return x0;
        loc_5d00dc:
        x25 = 0x3fffffffffffffff;
        loc_5d00e0:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5d00ec: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5d014c;
        loc_5d0164:
        x23 = 0;
        goto loc_5d00ec;
        loc_5d016c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5d0004..0x5d0188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x65fe44 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)(&g_data_0x256bb28) != 0);
        // 0x65fe44..0x65fe58: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x65fe58 (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(&g_data_0x256bb28);
        // 0x65fe58..0x65fe64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6c07d8 (136 bytes, 34 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 240), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c07d8..0x6c0860: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6c55f8 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c55f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d630));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d630) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "CompleteRandomLevelQuestData", x2, g_data_0x6c56ac);
            sub_6c5794();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d630));
        }
        return x0;
        // 0x6c55f8..0x6c56a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c5794 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c5794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("CompleteRandomLevelQuestData") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteRandomLevelQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6c587c, 440, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c5794..0x6c5874: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7889a0 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7889a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570198));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570198) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("ChallengeModuleProperties", call_1_2, g_data_0x788a70);
            sub_788acc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570198));
        }
        return x0;
        // 0x7889a0..0x788a08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c18d4 (1056 bytes, 264 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c18d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        if (arg0 != arg1) {
            sub_763274((arg0 + 16), *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x18));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_2, v1_3);
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_5, v1_6);
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) == 0) ? (arg1 + 89) : *(int64_t*)((char*)(arg1) + 0x68));
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x58)) >> 1) : *(int64_t*)((char*)(arg1) + 0x60));
            sub_5afa28((arg0 + 88), v1_8, v1_9);
        }
        *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x78)));
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), (arg1 + 128));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), (arg1 + 144));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 152), (arg1 + 152));
        if (arg0 != arg1) {
            sub_7c1dd8((arg0 + 160), *(int64_t*)((char*)(arg1) + 0xa0), *(int64_t*)((char*)(arg1) + 0xa8));
        }
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), (arg1 + 184));
        if (arg0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xd0) : ((arg1 + 192) + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc8));
            sub_5afa28((arg0 + 192), v5_1, v5_2);
            auto v5_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v5_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v5_4, v5_5);
            *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg1) + 0xf0);
            auto v5_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? (arg1 + 249) : *(int64_t*)((char*)(arg1) + 0x108));
            auto v5_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xf8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x100));
            sub_5afa28((arg0 + 248), v5_7, v5_8);
            *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x110)));
            auto v5_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x118))) & 1) == 0) ? (arg1 + 281) : *(int64_t*)((char*)(arg1) + 0x128));
            auto v5_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x118))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x118)) >> 1) : *(int64_t*)((char*)(arg1) + 0x120));
            sub_5afa28((arg0 + 280), v5_10, v5_11);
            *(uint16_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x130)));
            auto v5_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x138))) & 1) == 0) ? (arg1 + 313) : *(int64_t*)((char*)(arg1) + 0x148));
            auto v5_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x138))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x138)) >> 1) : *(int64_t*)((char*)(arg1) + 0x140));
            sub_5afa28((arg0 + 312), v5_13, v5_14);
            auto v5_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x150))) & 1) == 0) ? (arg1 + 337) : *(int64_t*)((char*)(arg1) + 0x160));
            auto v5_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x150))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x150)) >> 1) : *(int64_t*)((char*)(arg1) + 0x158));
            sub_5afa28((arg0 + 336), v5_16, v5_17);
            auto v5_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x168))) & 1) == 0) ? (arg1 + 361) : *(int64_t*)((char*)(arg1) + 0x178));
            auto v5_20 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x168))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x168)) >> 1) : *(int64_t*)((char*)(arg1) + 0x170));
            sub_5afa28((arg0 + 360), v5_19, v5_20);
            auto v5_22 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x180))) & 1) == 0) ? (arg1 + 385) : *(int64_t*)((char*)(arg1) + 0x190));
            auto v5_23 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x180))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x180)) >> 1) : *(int64_t*)((char*)(arg1) + 0x188));
            sub_5afa28((arg0 + 384), v5_22, v5_23);
            auto v5_25 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x198))) & 1) == 0) ? (arg1 + 409) : *(int64_t*)((char*)(arg1) + 0x1a8));
            auto v5_26 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x198))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x198)) >> 1) : *(int64_t*)((char*)(arg1) + 0x1a0));
            sub_5afa28((arg0 + 408), v5_25, v5_26);
            *(uint16_t*)((char*)(arg0) + 0x1b4) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x1b4)));
            *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1b0)));
            *(uint8_t*)((char*)(arg0) + 0x1b6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b6)));
            auto v5_28 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b8))) & 1) == 0) ? (arg1 + 441) : *(int64_t*)((char*)(arg1) + 0x1c8));
            auto v5_29 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x1b8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x1c0));
            sub_5afa28((arg0 + 440), v5_28, v5_29);
            sub_7c1f8c((arg0 + 464), *(int64_t*)((char*)(arg1) + 0x1d0), *(int64_t*)((char*)(arg1) + 0x1d8));
            auto v5_32 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1e8))) & 1) == 0) ? (arg1 + 489) : *(int64_t*)((char*)(arg1) + 0x1f8));
            auto v5_33 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1e8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x1e8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x1f0));
            sub_5afa28((arg0 + 488), v5_32, v5_33);
            auto v5_35 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x200))) & 1) == 0) ? (arg1 + 513) : *(int64_t*)((char*)(arg1) + 0x210));
            auto v5_36 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x200))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x200)) >> 1) : *(int64_t*)((char*)(arg1) + 0x208));
            sub_5afa28((arg0 + 512), v5_35, v5_36);
            auto v5_38 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x218))) & 1) == 0) ? (arg1 + 537) : *(int64_t*)((char*)(arg1) + 0x228));
            auto v5_39 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x218))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x218)) >> 1) : *(int64_t*)((char*)(arg1) + 0x220));
            sub_5afa28((arg0 + 536), v5_38, v5_39);
            auto v5_41 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x230))) & 1) == 0) ? (arg1 + 561) : *(int64_t*)((char*)(arg1) + 0x240));
            auto v5_42 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x230))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x230)) >> 1) : *(int64_t*)((char*)(arg1) + 0x238));
            sub_5afa28((arg0 + 560), v5_41, v5_42);
            *(uint8_t*)((char*)(arg0) + 0x248) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x248)));
            sub_644574((arg0 + 592), *(int64_t*)((char*)(arg1) + 0x250), *(int64_t*)((char*)(arg1) + 0x258));
            sub_644574((arg0 + 616), *(int64_t*)((char*)(arg1) + 0x268), *(int64_t*)((char*)(arg1) + 0x270));
            sub_644574((arg0 + 640), *(int64_t*)((char*)(arg1) + 0x280), *(int64_t*)((char*)(arg1) + 0x288));
            sub_644574((arg0 + 664), *(int64_t*)((char*)(arg1) + 0x298), *(int64_t*)((char*)(arg1) + 0x2a0));
        } else {
            *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg1) + 0xf0);
            *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x110)));
            *(uint16_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x130)));
            *(uint16_t*)((char*)(arg0) + 0x1b4) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x1b4)));
            *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1b0)));
            *(uint8_t*)((char*)(arg0) + 0x1b6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1b6)));
            *(uint8_t*)((char*)(arg0) + 0x248) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x248)));
        }
        *(int32_t*)((char*)(arg0) + 0x2c0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c0)));
        *(__int128*)((char*)(arg0) + 0x2b0) = *(__int128*)((char*)(arg1) + 0x2b0);
        sub_7c1cf4((arg0 + 712), (arg1 + 712));
        if (arg0 != arg1) {
            sub_644574((arg0 + 1064), *(int64_t*)((char*)(arg1) + 0x428), *(int64_t*)((char*)(arg1) + 0x430));
            sub_7c2b0c((arg0 + 1088), *(int64_t*)((char*)(arg1) + 0x440), *(int64_t*)((char*)(arg1) + 0x448));
        }
        return arg0;
        // 0x7c18d4..0x7c1cf4: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x8cf870 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cf870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e88) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("WaveManagerModuleProperties", call_1_2, g_data_0x8cf940);
            sub_8cf9b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e88));
        }
        return x0;
        // 0x8cf870..0x8cf8d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc998f8 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c998f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
                x22 = (int64_t)(*(int64_t*)(x23));
                x23 = (int64_t)((x23 + 0x8));
                if (((vcall_1_1) & 1) != 0) goto loc_c99964;
            } while (x24 != x23);
        }
        x22 = 0;
        loc_c9994c: // loop header
        return x22;
        loc_c99964:
        if (x22 == 0) goto loc_c9994c;
        auto vcall_6_1 = x22->vfunc_5(arg1);
        x22 = (int64_t)(vcall_6_1);
        if (x22 == 0) goto loc_c9994c;
        if ((((int32_t)x21) & 1) == 0) goto loc_c9994c;
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x3c))) != 0) goto loc_c9994c;
        sub_c99a20(arg0, arg1);
        goto loc_c9994c;
        // 0xc998f8..0xc999a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc99a20 (3212 bytes, 803 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c99a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)(x21) != *(int64_t*)((char*)(x21) + 0x8)) {
            do {
                auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3(arg1);
                x19 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
                if (((vcall_1_1) & 1) != 0) goto loc_c99a8c;
            } while (x23 != x22);
        }
        x19 = 0;
        loc_c99aa8:
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != x23) {
            loc_c99ab4: // loop header
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x22));
            x22 = (int64_t)((x22 + 0x8));
            if (((vcall_7_1) & 1) == 0) {
                if (x23 != x22) goto loc_c99ab4;
                goto loc_c99b14;
            }
            if (x21 != 0) {
                x21->vfunc_6(0, arg1, /* sret_x8= */ &local_60);
                sub_14d90ec(&local_a0, &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                goto loc_c99b1c;
            }
        }
        loc_c99b14:
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        loc_c99b1c:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        sub_7c18d4((x19 + 64), x28);
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0xe8));
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0xe0));
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(x19) + 0xe8) = x21;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_20_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_20_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
            *(int64_t*)(call_20_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_20_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_20_1 + 0x80)) = 0;
            memset@plt((call_20_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_20_1) + 0x78) = (call_20_1 + 0x80);
            *(int64_t*)((call_20_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_20_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_20_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x90) = (call_20_1 + 0x98);
            *(int32_t*)((char*)(call_20_1) + 0xa8) = 141;
            x20 = (int64_t)(call_20_1);
        }
        auto call_21_1 = sub_11beda0(x20, 63);
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        x24 = (int64_t)(call_21_1);
        if (x22 == 0) {
            auto call_22_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_22_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_22_1;
            *(int64_t*)((char*)(call_22_1) + 0x88) = 0;
            *(int64_t*)(call_22_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_22_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_22_1 + 0x80)) = 0;
            memset@plt((call_22_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_22_1) + 0x78) = (call_22_1 + 0x80);
            *(int64_t*)((call_22_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_22_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_22_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x90) = (call_22_1 + 0x98);
            *(int32_t*)((char*)(call_22_1) + 0xa8) = 141;
            x22 = (int64_t)(call_22_1);
        }
        auto call_23_1 = sub_11beda0(x22, 0);
        auto call_23_2 = sub_14eca78(x24);
        local_90 = (int64_t)(((int32_t)(*(int32_t*)(call_23_2))));
        auto call_23_3 = sub_14d8788();
        sub_14d89c4(call_23_3, local_90);
        auto call_23_5 = sub_14d8788();
        auto call_23_6 = sub_14d896c(call_23_5, local_90);
        auto call_23_7 = sub_14eca78(call_23_1);
        local_80 = (int64_t)(((int32_t)(*(int32_t*)(call_23_7))));
        auto call_23_8 = sub_14d8788();
        sub_14d89c4(call_23_8, local_80);
        auto call_23_10 = sub_14d8788();
        auto call_23_11 = sub_14d896c(call_23_10, local_80);
        auto call_23_12 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14f31d8(call_23_12, &local_90);
        auto call_23_14 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14f31d8(call_23_14, &local_80);
        sub_14ebf20(call_23_1, &local_90);
        x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa0));
        x21 = (int64_t)(call_23_1);
        if (*(int64_t*)((char*)(x28) + 0xa8) == x20) {
            loc_c99d48: // loop header
            x0 = (int64_t)((x19 + 1256));
            if (x0 != (x28 + 616)) {
                sub_644574(x0, *(int64_t*)((char*)(x28) + 0x268), *(int64_t*)((char*)(x28) + 0x270));
            }
            *(uint8_t*)((char*)(x19) + 0x3c) = 1;
            sub_14ebf20(x21, &local_80);
            auto call_26_2 = sub_14d8788();
            auto call_26_3 = sub_14d8934(call_26_2, g_data_0x1c48058);
            local_60 = (int64_t)(((int32_t)(((int32_t)(call_26_3)))));
            auto call_26_4 = sub_14d8788();
            sub_14d89c4(call_26_4, ((int32_t)(((int32_t)(call_26_3)))));
            auto call_26_6 = sub_14d8788();
            auto call_26_7 = sub_14d896c(call_26_6, ((int32_t)(((int32_t)(call_26_3)))));
            sub_14ebf20(x24, &local_60);
            auto call_26_9 = sub_14d8788();
            sub_14d89ec(call_26_9, local_60);
            sub_14ebf20(x24, &local_90);
            auto call_26_12 = sub_14d8788();
            sub_14d89ec(call_26_12, local_80);
            auto call_26_14 = sub_14d8788();
            sub_14d89ec(call_26_14, local_90);
            auto call_26_16 = RtWeakPtr_Reset_0x14d9154(&local_a0);
            x0 = (int64_t)(call_26_16);
            return x0;
        }
        x22 = (int64_t)((x19 + 1184));
        x23 = (int64_t)((x19 + 1208));
        x24 = 0;
        x26 = 1;
        do {
            x25 = (int64_t)RtWeakPtr_Resolve((x20 + (x24 << 3)));
            if (x25 != 0) {
                auto call_64_1 = sub_7889a0();
                auto vcall_64_2 = x25->vfunc_4(call_64_1);
                if (((vcall_64_2) & 1) != 0) {
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_78);
                    if (x20 == 0) goto loc_c9a280;
                    *(uint8_t*)((char*)(x19) + 0x498) = ((int32_t)x26);
                    auto v70_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - *(int64_t*)((char*)(x20) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
                    sub_c9aa94(x22, v70_1);
                    auto v70_3 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - *(int64_t*)((char*)(x20) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4b8));
                    x11 = (int64_t)(v70_3);
                    if ((uint64_t)((x11 - ((int64_t)((*(int64_t*)((char*)(x19) + 0x4c0) - x10)) >> 2))) > (uint64_t)(0)) {
                        sub_5d0004(x23);
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                        if (*(int64_t*)((char*)(x20) + 0x88) != x8) goto loc_c99e3c;
                        goto loc_c9a25c;
                    }
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(x19) + 0x4c0) = (x10 + (x11 << 2));
                    }
                    if (x9 != x8) goto loc_c99e3c;
                }
            }
            loc_c9a25c:
            x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa8));
            x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa0));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((x8 - x20)) >> 3)) > (uint64_t)(x24));
        loc_c9a28c:
        if (x8 == x20) goto loc_c99d48;
        x23 = (int64_t)((x19 + 1232));
        x26 = 0;
        do {
            x24 = (int64_t)RtWeakPtr_Resolve((x20 + (x26 << 3)));
            if (x24 != 0) {
                auto call_86_1 = sub_8cf870();
                auto vcall_86_2 = x24->vfunc_4(call_86_1);
                if (((vcall_86_2) & 1) != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_78);
                    x24 = (int64_t)RtWeakPtr_Resolve((x25 + 128));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
                        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
                        if (x20 != x22) {
                            do {
                                x24 = (int64_t)(*(int64_t*)(x20));
                                int64_t prev_x27_97 = x27;
                                x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                x28 = (int64_t)(prev_x27_97);
                                if (x24 != x28) {
                                    do {
                                        x25 = (int64_t)RtWeakPtr_Resolve(x24);
                                        if (x25 != 0) {
                                            auto call_103_1 = sub_8d0554();
                                            auto vcall_103_2 = x25->vfunc_4(call_103_1);
                                            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                                            if (((vcall_103_2) & 1) != 0) {
                                                x25 = (int64_t)RtWeakPtr_Resolve(x24);
                                                x25->vfunc_15(x23);
                                            }
                                        }
                                        x24 = (int64_t)((x24 + 8));
                                    } while (x27 != x24);
                                }
                                x20 = (int64_t)((x20 + 24));
                                x27 = (int64_t)(x28);
                            } while (x20 != x22);
                        }
                    }
                }
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa0));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x28) + 0xa8) - x20)) >> 3)) > (uint64_t)(x26));
        goto loc_c99d48;
        loc_c99a8c:
        if (x19 != 0) {
            auto vcall_5_1 = x19->vfunc_5(arg1);
            x19 = (int64_t)(vcall_5_1);
        }
        goto loc_c99aa8;
        loc_c99e3c: // loop header
        x11 = 0;
        do {
            local_40 = (int64_t)(x11);
            local_58 = (int64_t)(((x8 + ((x11 + (x11 << 1)) << 3)) + 0x8));
            auto v30_1 = ((int64_t)((*(int64_t*)(((x8 + ((x11 + (x11 << 1)) << 3)) + 0x8)) - *(int64_t*)((x8 + ((x11 + (x11 << 1)) << 3))))) >> 3);
            auto v30_2 = (*(int64_t*)(((*(int64_t*)(x22) + ((x11 + (x11 << 1)) << 3)) + 0x8)) - *(int64_t*)((*(int64_t*)(x22) + ((x11 + (x11 << 1)) << 3))));
            int64_t prev_x8_30 = x8;
            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x22) + ((x11 + (x11 << 1)) << 3))));
            x9 = (int64_t)(v30_1);
            x20 = (int64_t)(((*(int64_t*)(x22) + ((x11 + (x11 << 1)) << 3)) + 0x8));
            x21 = (int64_t)(*(int64_t*)(((*(int64_t*)(x22) + ((x11 + (x11 << 1)) << 3)) + 0x8)));
            x23 = (int64_t)((prev_x8_30 + ((x11 + (x11 << 1)) << 3)));
            x25 = (int64_t)((*(int64_t*)(x22) + ((x11 + (x11 << 1)) << 3)));
            if ((uint64_t)((x9 - ((int64_t)(v30_2) >> 6))) > (uint64_t)(0)) {
                sub_c9af68(x25);
            } else {
                if ((nzcv & 2u) == 0u) {
                    x22 = (int64_t)((x8 + (x9 << 6)));
                    if (x22 != x21) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                            }
                            x26 = (int64_t)((x21 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                            }
                            x21 = (int64_t)(x26);
                        } while (x22 != x21);
                    }
                    *(int64_t*)(x20) = x22;
                }
            }
            x21 = (int64_t)(*(int64_t*)(x23));
            if (*(int64_t*)(local_58) == x21) {
                loc_c99efc: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
                x11 = (int64_t)(local_40);
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xa0) - x8)) >> 2)) <= (uint64_t)(x11)) goto loc_c9a0b4;
                x8 = (int64_t)(*(int32_t*)((char*)(x8) + (x11 << 2)));
                goto loc_c9a0b8;
            }
            x9 = 0;
            x22 = 0;
            x26 = 0;
            loc_c99f2c: // loop header
            local_50 = (int64_t)(x9);
            x27 = (int64_t)RtWeakPtr_Resolve((x21 + x26));
            auto vcall_48_2 = x27->vfunc_0();
            *(int64_t*)((char*)(*(int64_t*)(x25)) + x22) = vcall_48_2;
            auto vcall_48_3 = x27->vfunc_14();
            *(int64_t*)((char*)((*(int64_t*)(x25) + x22)) + 0x8) = vcall_48_3;
            x27->vfunc_15(/* sret_x8= */ &local_60);
            bool cond_48 = ((((int32_t)(*(uint8_t*)(((*(int64_t*)(x25) + x22) + 0x10)))) & 1) != 0);
            int64_t prev_x19_48 = x19;
            x19 = (int64_t)(x28);
            x20 = (int64_t)(x25);
            x21 = (int64_t)(*(int64_t*)(x25));
            int64_t prev_x23_48 = x23;
            x23 = (int64_t)(prev_x19_48);
            int64_t prev_x25_48 = x25;
            x25 = (int64_t)(prev_x23_48);
            x28 = (int64_t)(((*(int64_t*)(prev_x25_48) + x22) + 0x10));
            if (!cond_48) {
                *(int32_t*)((char*)((x21 + x22)) + 0x14) = 0;
                *(uint8_t*)(x28) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)((x21 + x22)) + 0x20)) = 0;
                *(int64_t*)((char*)((x21 + x22)) + 0x18) = 0;
            }
            sub_5b5f6c(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = local_70;
            *(__int128*)(x28) = *(__int128*)(&local_60);
            x27->vfunc_16(/* sret_x8= */ &local_60);
            x8 = (int64_t)((x21 + x22));
            x27 = (int64_t)(((x21 + x22) + 0x28));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
                *(int32_t*)((char*)(x8) + 0x2c) = 0;
                *(uint8_t*)(x27) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(x8) + 0x38)) = 0;
                *(int64_t*)((char*)(x8) + 0x30) = 0;
            }
            sub_5b5f6c(x27, 0);
            *(int64_t*)((char*)(x27) + 0x10) = local_70;
            *(__int128*)(x27) = *(__int128*)(&local_60);
            bool cond_54 = ((uint64_t)(((int64_t)((*(int64_t*)(local_58) - *(int64_t*)(x25))) >> 3)) > (uint64_t)((local_50 + 1)));
            x9 = (int64_t)((local_50 + 1));
            int64_t prev_x19_54 = x19;
            x19 = (int64_t)(x23);
            x21 = (int64_t)(*(int64_t*)(x25));
            x22 = (int64_t)((x22 + 64));
            x23 = (int64_t)(x25);
            x25 = (int64_t)(x20);
            x26 = (int64_t)((x26 + 8));
            x28 = (int64_t)(prev_x19_54);
            if (cond_54) goto loc_c99f2c;
            goto loc_c99efc;
            loc_c9a0b4:
            x8 = 0;
            loc_c9a0b8:
            *(int32_t*)((char*)(*(int64_t*)(x23)) + (x11 << 2)) = ((int32_t)x8);
            auto v57_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - *(int64_t*)((char*)(x20) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x11 = (int64_t)((x11 + 1));
            x26 = 1;
        } while ((uint64_t)(v57_1) > (uint64_t)(x11));
        goto loc_c9a25c;
        loc_c9a280:
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa8));
        x20 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa0));
        goto loc_c9a28c;
        // 0xc99a20..0xc9a6ac: 803 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 162 basic blocks (40 unwind)
    }

    // helper @ 0xc9aa94 (244 bytes, 61 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9aa94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            return sub_c9acd0(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 24)));
            if (x21 != x20) {
                x22 = (int64_t)(x20);
                do {
                    int64_t prev_x22_5 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_5 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x24 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
                        if (x24 != x23) {
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                                }
                                x25 = (int64_t)((x24 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                                }
                                x24 = (int64_t)(x25);
                            } while (x23 != x24);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_c9ab58;
                        }
                        x0 = (int64_t)(x23);
                        loc_c9ab58:
                        *(int64_t*)((char*)(x20) - 0x10) = x23;
                        auto call_14_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_14_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0xc9aa94..0xc9ab88: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xc9af68 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9af68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 6)) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((x24 - *(int64_t*)(arg0))) >> 6));
            x27 = (int64_t)((((int64_t)((x24 - *(int64_t*)(arg0))) >> 6) + arg1));
            if (((uint64_t)((((int64_t)((x24 - x20)) >> 6) + arg1)) >> 58) != 0) goto loc_c9b164;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_c9b048;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 5)) < (uint64_t)(x27)) ? x27 : ((int64_t)(x8) >> 5)));
            if (x25 == 0) goto loc_c9b15c;
            if (((uint64_t)(x25) >> 58) == 0) goto loc_c9b04c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        d0 = (double)(0.0);
        do {
            *(__int128*)((char*)(x24) + 0x20) = d0;
            *(__int128*)((char*)(x24) + 0x30) = d0;
            *(__int128*)(x24) = d0;
            *(__int128*)((char*)(x24) + 0x10) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x21 = (int64_t)((x21 - 1));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
        } while (x21 != 0);
        loc_c9b140:
        return x0;
        loc_c9b048:
        x25 = 0x3ffffffffffffff;
        loc_c9b04c:
        auto call_10_1 = operator_new@plt((x25 << 6));
        x22 = (int64_t)(call_10_1);
        loc_c9b058: // loop header
        auto call_11_1 = memset@plt((x22 + (x26 << 6)), 0, (arg1 << 6));
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x22 + (x27 << 6)));
        x9 = (int64_t)((x24 - x20));
        x23 = (int64_t)((x22 + (x26 << 6)));
        x25 = (int64_t)((x22 + (x25 << 6)));
        if (x9 != 0) {
            x9 = (int64_t)(((x26 - 1) - ((uint64_t)((x9 - 64)) >> 6)));
            x10 = (int64_t)((x22 + ((x26 - 1) << 6)));
            do {
                *(__int128*)(x10) = *(__int128*)((char*)(x24) - 0x40);
                *(int64_t*)((char*)(x10) + 0x20) = *(int64_t*)((char*)(x24) - 0x20);
                *(__int128*)((char*)(x10) + 0x10) = *(__int128*)((char*)(x24) - 0x30);
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x20) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x10) + 0x38) = *(int64_t*)((char*)(x24) - 0x8);
                *(__int128*)((char*)(x10) + 0x28) = *(__int128*)((char*)(x24) - 0x18);
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x8) = 0;
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                x10 = (int64_t)((x10 - 64));
                x24 = (int64_t)((x24 - 64));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x22 + (x9 << 6)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x24 != x20) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                    x0 = (int64_t)(call_17_1);
                }
                x19 = (int64_t)((x24 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                    x0 = (int64_t)(call_19_1);
                }
                x24 = (int64_t)(x19);
            } while (x20 != x24);
        }
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_c9b140;
        loc_c9b15c:
        x22 = 0;
        goto loc_c9b058;
        loc_c9b164:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc9af68..0xc9b180: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x103b1d0 (420 bytes, 105 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103b1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0;
        x0 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        if ((*(int64_t*)((char*)(arg2) + 0x8) - x0) != 0) {
            x21 = (int64_t)((x8 + 1));
            if (x21 != 0) {
                x8 = (int64_t)((((uint64_t)(x21) == 0ULL) ? 64 : __builtin_clzll((uint64_t)(x21)))); // 0x103b208
                auto v2_1 = ((uint64_t)(((64 - x8) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x8)) & 63)) & x21) == 0))) >> 5);
                auto v2_2 = (((((64 - x8) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x8)) & 63)) & x21) == 0)) & 31) == 0) ? v2_1 : (v2_1 + 1));
                auto v2_3 = ((uint64_t)(((64 - x8) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - x8)) & 63)) & x21) == 0))) / (uint64_t)(v2_2));
                auto v2_4 = (0x100000000 - (((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x100000000) >> (v2_3 & 63)) << (v2_3 & 63)) : 0));
                auto v2_5 = ((uint64_t)((((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x100000000) >> (v2_3 & 63)) << (v2_3 & 63)) : 0)) / (uint64_t)(v2_2));
                local_8 = (int64_t)(x1);
                local_18 = (int64_t)(v2_3);
                local_20 = (int64_t)(v2_2);
                local_30 = (int64_t)((((uint64_t)(v2_3) < (uint64_t)(64)) ? (((uint64_t)(0x100000000) >> (v2_3 & 63)) << (v2_3 & 63)) : 0));
                int64_t prev_x8_2 = x8;
                x8 = (int64_t)(v2_3);
                x9 = (int64_t)(((64 - prev_x8_2) - ((((uint64_t)(0xffffffffffffffff) >> ((65 - (64 - prev_x8_2)) & 63)) & x21) == 0)));
                x10 = (int64_t)(v2_2);
                x11 = 0x100000000;
                if ((uint64_t)(v2_4) > (uint64_t)(v2_5)) {
                    auto v3_1 = (((uint64_t)(x11) >> (((uint64_t)(x9) / (uint64_t)((x10 + 1))) & 63)) << (((uint64_t)(x9) / (uint64_t)((x10 + 1))) & 63));
                    local_18 = (int64_t)(((uint64_t)(x9) / (uint64_t)((x10 + 1))));
                    local_20 = (int64_t)((x10 + 1));
                    local_30 = (int64_t)((((uint64_t)(((uint64_t)(x9) / (uint64_t)((x10 + 1)))) < (uint64_t)(64)) ? v3_1 : 0));
                    x8 = (int64_t)(((uint64_t)(x9) / (uint64_t)((x10 + 1))));
                    x10 = (int64_t)((x10 + 1));
                }
                if ((uint64_t)(x8) > (uint64_t)(62)) goto loc_103b2fc;
                x9 = (int64_t)((((uint64_t)(0x100000000) >> ((x8 + 1) & 63)) << ((x8 + 1) & 63)));
                goto loc_103b300;
            }
            local_50 = (int64_t)(x1);
            *(__int128*)(&local_58) = *(__int128*)(&"@") /* rodata 0x1b8dfb0: i32x4={64, 0, 32, 0} */;
            *(__int128*)(&local_68) = simd_splat_gpr(2);
            *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1b8dfc0) /* rodata 0x1b8dfc0: i32x4={0, 1, 0, 0} */;
            *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1b8dfd0) /* rodata 0x1b8dfd0: i32x4={-1, 0, -1, 1} */;
            auto call_6_1 = sub_5cd174(&local_50);
            x0 = (int64_t)(call_6_1);
        }
        loc_103b34c:
        return x0;
        loc_103b2fc:
        x9 = 0;
        loc_103b300:
        do {
            auto call_9_1 = sub_5cd174(&local_8);
            x0 = (int64_t)(call_9_1);
        } while ((uint64_t)(x0) >= (uint64_t)(x21));
        x0 = (int64_t)((*(int64_t*)(arg2) + x0));
        goto loc_103b34c;
        // 0x103b1d0..0x103b374: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x10bff1c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bff1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("CompleteRandomLevelQuest") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteRandomLevelQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10c0004, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10bff1c..0x10bfffc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1144714 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint16_t*)((char*)(arg0) + 0x11e);
        // 0x1144714..0x114471c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124165c (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124165c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1241550();
        return (((int32_t)(call_0_1)) > 1);
        // 0x124165c..0x1241678: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ebf20 (1908 bytes, 477 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ebf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(arg1);
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d896c(call_1_1, ((int32_t)x19));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_1_3 = wcslen@plt(call_1_2);
            sub_5b5b84(&local_8, call_1_2, call_1_3);
            auto call_1_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14eca90(call_1_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            auto call_1_8 = sub_14d8788();
            auto call_1_9 = sub_14d8934(call_1_8, ((((local_50) & 1) == 0) ? (&local_50 | 4) : x23));
            auto call_1_10 = sub_14d8788();
            sub_14d89c4(call_1_10, ((int32_t)(((int32_t)(call_1_9)))));
            auto call_1_12 = sub_14d8788();
            sub_14d896c(call_1_12, ((int32_t)(((int32_t)(call_1_9)))));
            x22 = (int64_t)(((int32_t)(call_1_9)));
            if (((int32_t)x19) != ((int32_t)(x22))) {
                auto call_2_1 = sub_14d8788();
                sub_14d89ec(call_2_1, ((int32_t)x19));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)x22));
                auto call_2_5 = sub_14d8788();
                sub_14d896c(call_2_5, ((int32_t)x22));
                x19 = (int64_t)(((int32_t)x22));
            }
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, ((int32_t)x22));
            if (((local_50) & 1) != 0) goto loc_14ec09c;
            if (((local_38) & 1) != 0) goto loc_14ec0ac;
            loc_14ec05c: // loop header
            if (((local_20) & 1) != 0) goto loc_14ec0bc;
            loc_14ec064: // loop header
            if (((local_8) & 1) != 0) {
                loc_14ec06c: // loop header
                operator_delete@plt(local_18);
            }
        }
        loc_14ec074: // loop header
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
        if (((int32_t)(x11)) != ((int32_t)x19)) {
            if (((int32_t)x11) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                if (x22 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                    if (x8 != 0) goto loc_14ec178;
                    goto loc_14ec20c;
                }
                auto call_17_1 = operator_new@plt(224);
                *(int32_t*)((char*)(call_17_1) + 0x58) = 0x3f800000;
                *(int64_t*)((char*)(call_17_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x98) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xb8) = 0;
                *(__int128*)((char*)(call_17_1) + 0x48) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x38) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x10) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x20) = 0.0;
                *(__int128*)(call_17_1) = 0.0;
                *(__int128*)((char*)(call_17_1) + 0x70) = 0.0;
                *(int64_t*)((char*)(call_17_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x68) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xa8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                *(int64_t*)((char*)(call_17_1) + 0xc8) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd0) = 0;
                *(int64_t*)((char*)(call_17_1) + 0xd8) = 0;
                gettimeofday@plt(&local_50, 0);
                auto v17_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                *(int64_t*)((char*)(x25) + 0xa18) = call_17_1;
                *(int32_t*)((char*)(call_17_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v17_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                *(int64_t*)(&g_data_0x2599a10) = call_17_1;
                x8 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x40));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                x22 = (int64_t)(call_17_1);
                if (x8 != 0) {
                    loc_14ec178:
                    x9 = (int64_t)((x8 - 1));
                    x10 = (int64_t)(((x8 - 1) & x8));
                    x11 = (int64_t)(((int32_t)x11));
                    if ((x9 & x8) != 0) {
                        x12 = (int64_t)(x11);
                        if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14ec1a4;
                        x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                        goto loc_14ec1a4;
                    }
                    x12 = (int64_t)((x9 & x11));
                    loc_14ec1a4:
                    x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x38)) + (x12 << 3)));
                    if (x13 == 0) goto loc_14ec378;
                    x23 = (int64_t)(*(int64_t*)(x13));
                    if (x23 == 0) goto loc_14ec37c;
                    loc_14ec1b8: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x13 == x11) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x11)) goto loc_14ec200;
                        goto loc_14ec37c;
                    }
                    if (x10 != 0) {
                        if ((uint64_t)(x13) < (uint64_t)(x8)) goto loc_14ec1f8;
                        if ((x13 - (((uint64_t)(x13) / (uint64_t)(x8)) * x8)) == x12) goto loc_14ec200;
                        goto loc_14ec20c;
                    }
                    x13 = (int64_t)((x13 & x9));
                    loc_14ec1f8:
                    if (x13 == x12) {
                        loc_14ec200:
                        x23 = (int64_t)(*(int64_t*)(x23));
                        if (x23 != 0) goto loc_14ec1b8;
                        goto loc_14ec37c;
                    }
                }
                loc_14ec20c:
                x23 = 0;
                if (x22 == 0) {
                    loc_14ec214: // loop header
                    auto call_36_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_36_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_36_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x20) = 0.0;
                    *(__int128*)(call_36_1) = 0.0;
                    *(__int128*)((char*)(call_36_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_36_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_36_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v36_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x25) + 0xa18) = call_36_1;
                    *(int32_t*)((char*)(call_36_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v36_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_36_1;
                    x22 = (int64_t)(call_36_1);
                    if (x23 == 0) goto loc_14ec384;
                    loc_14ec2b4: // loop header
                    if (x22 == 0) {
                        auto call_38_1 = operator_new@plt(224);
                        *(int32_t*)((char*)(call_38_1) + 0x58) = 0x3f800000;
                        *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x98) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xb8) = 0;
                        *(__int128*)((char*)(call_38_1) + 0x48) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x38) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x10) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x20) = 0.0;
                        *(__int128*)(call_38_1) = 0.0;
                        *(__int128*)((char*)(call_38_1) + 0x70) = 0.0;
                        *(int64_t*)((char*)(call_38_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x68) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xa8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                        *(int64_t*)((char*)(call_38_1) + 0xc8) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd0) = 0;
                        *(int64_t*)((char*)(call_38_1) + 0xd8) = 0;
                        gettimeofday@plt(&local_50, 0);
                        auto v38_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                        *(int64_t*)((char*)(x25) + 0xa18) = call_38_1;
                        *(int32_t*)((char*)(call_38_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v38_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                        *(int64_t*)(&g_data_0x2599a10) = call_38_1;
                        x22 = (int64_t)(call_38_1);
                    }
                    sub_14f7860((x22 + 56), x23, /* sret_x8= */ &local_50);
                    local_50 = 0;
                    x0 = (int64_t)(local_50);
                    if (x0 == 0) goto loc_14ec384;
                    operator_delete@plt(x0);
                    goto loc_14ec384;
                }
                loc_14ec380:
                if (x23 != 0) goto loc_14ec2b4;
            }
            loc_14ec384:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != ((int32_t)x19)) {
                auto call_45_1 = sub_14d8788();
                sub_14d89ec(call_45_1, *(int32_t*)((char*)(arg0) + 0x160));
                *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)x19);
                auto call_45_3 = sub_14d8788();
                sub_14d89c4(call_45_3, *(int32_t*)((char*)(arg0) + 0x160));
                auto call_45_5 = sub_14d8788();
                auto call_45_6 = sub_14d896c(call_45_5, *(int32_t*)((char*)(arg0) + 0x160));
                *(int64_t*)((char*)(arg0) + 0x168) = call_45_6;
            }
            auto call_46_1 = sub_14d8788();
            auto call_46_2 = sub_14d896c(call_46_1, *(int32_t*)(arg1));
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_46_3 = wcslen@plt(call_46_2);
            sub_5b5b84(&local_8, call_46_2, call_46_3);
            auto call_46_5 = sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            sub_14ecde0(call_46_5, &local_20, /* sret_x8= */ &local_38);
            sub_14cf60c(&local_38, /* sret_x8= */ &local_50);
            x21 = (int64_t)((arg0 + 368));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
                *(int32_t*)((char*)(x21) + 0x4) = 0;
                *(uint8_t*)(x21) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x180)) = 0;
                *(int64_t*)((char*)(arg0) + 0x178) = 0;
            }
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            if (((local_38) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_14ec490;
                loc_14ec46c: // loop header
                if (((local_8) & 1) != 0) goto loc_14ec4a0;
                loc_14ec474: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                if (((int32_t)(x8)) != 0) goto loc_14ec4b0;
                goto loc_14ec574;
            }
            operator_delete@plt(local_48);
            if (((local_20) & 1) == 0) goto loc_14ec46c;
            loc_14ec490:
            operator_delete@plt(local_30);
            if (((local_8) & 1) == 0) goto loc_14ec474;
            loc_14ec4a0:
            operator_delete@plt(local_18);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
            if (((int32_t)(x8)) != 0) {
                loc_14ec4b0:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
                x22 = (int64_t)(*(int32_t*)(arg0));
                if (x21 == 0) {
                    auto call_58_1 = operator_new@plt(224);
                    *(int32_t*)((char*)(call_58_1) + 0x58) = 0x3f800000;
                    *(int64_t*)((char*)(call_58_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x98) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xb8) = 0;
                    *(__int128*)((char*)(call_58_1) + 0x48) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x38) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x10) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x20) = 0.0;
                    *(__int128*)(call_58_1) = 0.0;
                    *(__int128*)((char*)(call_58_1) + 0x70) = 0.0;
                    *(int64_t*)((char*)(call_58_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x68) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xa8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
                    *(int64_t*)((char*)(call_58_1) + 0xc8) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd0) = 0;
                    *(int64_t*)((char*)(call_58_1) + 0xd8) = 0;
                    gettimeofday@plt(&local_50, 0);
                    auto v58_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_58) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                    *(int64_t*)((char*)(x23) + 0xa18) = call_58_1;
                    *(int32_t*)((char*)(call_58_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v58_3) >> 4))) + (((int32_t)(local_50)) * 1000))));
                    *(int64_t*)(&g_data_0x2599a10) = call_58_1;
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x160));
                    x21 = (int64_t)(call_58_1);
                }
                local_50 = (int64_t)(((int32_t)x8));
                auto call_59_1 = sub_14eae84((x21 + 56), &local_50);
                *(int32_t*)(call_59_1) = ((int32_t)x22);
            }
        }
        loc_14ec574:
        auto call_60_1 = sub_14d8788();
        auto call_60_2 = sub_14d89ec(call_60_1, ((int32_t)x19));
        x0 = (int64_t)(call_60_2);
        return x0;
        loc_14ec09c:
        operator_delete@plt(local_60);
        if (((local_38) & 1) == 0) goto loc_14ec05c;
        loc_14ec0ac:
        operator_delete@plt(local_48);
        if (((local_20) & 1) == 0) goto loc_14ec064;
        loc_14ec0bc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_14ec06c;
        goto loc_14ec074;
        loc_14ec378:
        x23 = 0;
        loc_14ec37c:
        if (x22 == 0) goto loc_14ec214;
        goto loc_14ec380;
        // 0x14ebf20..0x14ec694: 477 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14f31d8 (248 bytes, 62 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f31d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) {
            x9 = (int64_t)(*(int32_t*)(x1));
            x10 = (int64_t)((x8 - 1));
            x11 = (int64_t)(((x8 - 1) & x8));
            if ((x10 & x8) == 0) goto loc_14f3210;
            x12 = (int64_t)(x9);
            if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14f3214;
            x12 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x8)) * x8)));
            goto loc_14f3214;
        }
        return 0;
        loc_14f3210:
        x12 = (int64_t)((x10 & x9));
        loc_14f3214:
        x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x38)) + (x12 << 3)));
        if (x13 != 0) {
            x13 = (int64_t)(*(int64_t*)(x13));
            if (x13 == 0) {
                return 0;
            }
            do {
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                if (x14 == x9) {
                    if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x9)) goto loc_14f3270;
                    goto loc_14f3290;
                }
                if (x11 != 0) {
                    if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_14f3268;
                    if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) == x12) goto loc_14f3270;
                    goto loc_14f32c0;
                }
                x14 = (int64_t)((x14 & x10));
                loc_14f3268:
                if (x14 != x12) {
                    loc_14f32c0:
                    return 0;
                }
                loc_14f3270:
                x13 = (int64_t)(*(int64_t*)(x13));
            } while (x13 != 0);
            return 0;
        }
        return 0;
        loc_14f3290:
        auto v21_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)) + 0x8);
        auto v21_2 = (v21_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0xffffdfff));
        if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(((uint64_t)(v21_2) >> 3))))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3));
        }
        return 0;
        // 0x14f31d8..0x14f32d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2491370) ---
    //   [0] 0x10bfe5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10bfffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10c0a08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10c0a48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x10c0768  own implementation (rendered above); introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x10c0390  own implementation (rendered above); introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x10c0a90  own implementation (rendered above); introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x10c0b40  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x10c0214  own implementation (rendered above); introduced by Quest
};
