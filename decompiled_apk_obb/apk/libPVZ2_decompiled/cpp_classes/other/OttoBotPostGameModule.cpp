// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotPostGameModule | VTable: 0x24a6270 (5 virtual slots) | type_info 0x24a62a0
// C++ name: OttoBotPostGameModule
// Inheritance (RTTI primary bases): OttoBotPostGameModule -> OttoBotGameSubModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotPostGameModule : public OttoBotGameSubModule {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[1] @ 0x11e22b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        OttoBotGameSubModule_vfunc_0_0x65fe9c(this);
        return operator_delete@plt(this);
        // 0x11e22b8..0x11e22dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e21c8 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_8 = 0;
        sub_13f8ac4(this->ptr_8, /* sret_x8= */ &local_20);
        sub_9f6c64(&local_20);
        sub_9f6bfc(&local_20);
        sub_13f964c(this->ptr_8, /* sret_x8= */ &local_8);
        sub_9f6c64(&local_8);
        sub_9f6bfc(&local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_3_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11e21c8..0x11e22b8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x637960 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_0_1 = sub_9f67c0(arg0, sp);
        x0 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)(arg0) = &vtable_OttoBotQuitLevelAction;
        return x0;
        // 0x637960..0x637a08: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x64f96c (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 64) == 0);
        // 0x64f96c..0x64f97c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d2, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f67c0 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f67c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(arg0) = &vtable_OttoBotAction;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9f6880;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_9f6858;
                goto loc_9f6868;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9f6858:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_9f6868:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_9f6880:
        throw_length_error_0x5ac64c(arg0);
        // 0x9f67c0..0x9f6888: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9f69f0 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f69f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 8);
        } else {
            auto call_2_1 = sub_9f6d88(x0, sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x9f69f0..0x9f6a5c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9f6bfc (88 bytes, 22 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (x0 != 0) {
                    auto vcall_2_1 = x0->vfunc_1();
                    x0 = (int64_t)(vcall_2_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return x0;
        // 0x9f6bfc..0x9f6c54: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9f6c54 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x8) == *(int64_t*)(arg0));
        // 0x9f6c54..0x9f6c64: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6c64 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_9f6d48;
            auto call_2_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_2_1 + (x23 << 3)));
            x19 = (int64_t)(call_2_1);
            if (x20 > 0) {
                memcpy@plt(x19, x21, x20);
                local_8 = (int64_t)((x19 + x20));
                if (x20 != 0) {
                    x20 = (int64_t)((((uint64_t)(x20) >> 3) << 3));
                    do {
                        auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_2();
                        x0 = (int64_t)(vcall_5_1);
                        x19 = (int64_t)((x19 + 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x20 != 0);
                    if (x19 == 0) goto loc_9f6d1c;
                }
            }
            auto call_7_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_7_1);
        }
        loc_9f6d1c:
        return x0;
        loc_9f6d48:
        throw_length_error_0x5ac8b8(sp);
        // 0x9f6c64..0x9f6d74: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9f6d88 (324 bytes, 81 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_9f6ea8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_9f6e34;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_9f6e34:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_9f6e40: // loop header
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
        loc_9f6ea8:
        x23 = 0;
        goto loc_9f6e40;
        // 0x9f6d88..0x9f6ecc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x135a128 (260 bytes, 65 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        sub_9f67c0(arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int64_t*)(arg0) = &vtable_OttoBotCollectCollectableAction;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x20));
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x20), arg1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x135a128..0x135a22c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x13f8ac4 (776 bytes, 194 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f8ac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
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
        sub_11beef0(x20, 72, /* sret_x8= */ &local_18);
        loc_13f8b84: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_64f96c(x20);
            if (((call_8_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_13_2 = sub_64f97c(x20);
                if (((call_13_2) & 1) == 0) {
                    auto call_14_1 = operator_new@plt(40);
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    sub_135a128(call_14_1, sp);
                    sub_9f69f0(sret_x8, call_14_1);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_13f8b84;
        }
        auto call_16_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x13f8ac4..0x13f8dcc: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (12 unwind)
    }

    // helper @ 0x13f964c (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f964c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_13f8ac4(/* sret_x8= */ sp);
        auto call_0_2 = sub_9f6c54(sp);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = operator_new@plt(32);
            sub_637960(call_1_1);
            sub_9f69f0(sret_x8, call_1_1);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_3_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x13f964c..0x13f9744: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a6270) ---
    //   [0] 0x65fe9c  inherited, implemented by OttoBotGameSubModule; introduced by OttoBotGameSubModule
    //   [1] 0x11e22b8  own implementation (rendered above); introduced by OttoBotGameSubModule; deleting destructor (calls operator delete)
    //   [2] 0x65feb4  inherited, implemented by OttoBotGameSubModule; introduced by OttoBotGameSubModule
    //   [3] 0x11e21c8  own implementation (rendered above); introduced by OttoBotGameSubModule; deleting destructor (calls operator delete)
    //   [4] 0x65feec  inherited, implemented by OttoBotGameSubModule; introduced by OttoBotGameSubModule
};
