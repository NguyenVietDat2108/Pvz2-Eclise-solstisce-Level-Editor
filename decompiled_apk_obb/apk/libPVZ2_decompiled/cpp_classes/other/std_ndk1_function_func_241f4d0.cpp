// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE | VTable: 0x241f488 (9 virtual slots) | type_info 0x241f4d0
// C++ name: std::__ndk1::__function::__func<isStreakMaintained(std::__ndk1::function<void (AdaptorCalendarTabbedDialog*)> const&, AdaptorCalendarTabbedDialog*)::$_0, std::__ndk1::allocator<isStreakMaintained(std::__ndk1::function<void (AdaptorCalendarTabbedDialog*)> const&, AdaptorCalendarTabbedDialog*)::$_0>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_isStreakMaintained_std_ndk1_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_ndk1_allocator_isStreakMaintained_std_ndk1_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool : public std_function_base_F_void_bool {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xc7ae0c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xc7ae0c..0xc7ae50: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc7ae50 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_c7ae9c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c7ae98;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c7ae98:
        ((auto(*)(...))(x8))(x0);
        loc_c7ae9c:
        return operator_delete@plt(this);
        // 0xc7ae50..0xc7aeac: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc7aeac (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_c7af0c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x30) = vcall_2_1;
            goto loc_c7af1c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_c7af1c:
        *(int64_t*)((char*)(x20) + 0x40) = this->ptr_40;
        return x20;
        loc_c7af0c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_c7af1c;
        // 0xc7aeac..0xc7af48: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc7af48 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto v0_1 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((arg1 + 0x10));
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_c7af9c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_c7afb0;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_c7afb0:
        *(int64_t*)((char*)(arg1) + 0x40) = this->ptr_40;
        return x0;
        loc_c7af9c:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        auto vcall_4_1 = ((RtObject*)(this->ptr_30))->vfunc_3();
        x0 = (int64_t)(vcall_4_1);
        goto loc_c7afb0;
        // 0xc7af48..0xc7afc4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc7afc4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0xc7afc4..0xc7aff8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xc7aff8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_c7b034;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c7b030;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c7b030:
        ((auto(*)(...))(x8))(x0);
        loc_c7b034:
        return operator_delete@plt(this);
        // 0xc7aff8..0xc7b044: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xc7b044 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_c78628(((int32_t)(*(uint8_t*)(arg1))));
        sub_12eb6b0(this->ptr_40, 0);
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xc7b044..0xc7b0c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc7b0c0 (28 bytes, 7 instructions)
    // strings: ["Z18isStreakMaintainedRKNSt6__ndk18functionIFvP27AdaptorCalendarTabbedDialogEEES2_E3$_0"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "Z18isStreakMaintainedRKNSt6__ndk18functionIFvP27AdaptorCalendarTabbedDialogEEES2_E3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0xc7b0c0..0xc7b0dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc7b0dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xc7b0dc..0xc7b0e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9cd28c (460 bytes, 115 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) != 0) {
            auto call_1_1 = sub_9cd0a4(sp, (x8 + 88));
            x0 = (int64_t)(call_1_1);
            if (x8 == x20) {
                loc_9cd2d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - *(int64_t*)((char*)(arg0) + 0x110)));
                if ((*(int64_t*)((char*)(arg0) + 0x118) - x8) == 0) goto loc_9cd39c;
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a0))) == 0) goto loc_9cd390;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_9cd39c;
            }
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                auto call_8_1 = sub_8bf6fc();
                auto call_8_2 = sub_123fa6c(call_8_1, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) + 0x10));
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (x23 << 3)));
                if (x23 < ((int64_t)(int32_t)(((int32_t)x1)))) {
                    auto call_9_1 = sub_5b8da8(x20, 2);
                    x0 = (int64_t)(call_9_1);
                } else {
                    if (x23 < ((int64_t)(x0) >> 32)) {
                        auto call_11_1 = sub_5b8da8(x20, 1);
                        x0 = (int64_t)(call_11_1);
                        x22 = 1;
                    } else {
                        auto call_12_1 = sub_5b8da8(x20, 0);
                        x0 = (int64_t)(call_12_1);
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x20)) >> 3) * x24)) > (uint64_t)(x23));
            if ((((int32_t)x22) & 1) == 0) goto loc_9cd2d4;
            loc_9cd39c:
            if (x20 != 0) {
                if (arg0 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_0);
                    goto loc_9cd3d0;
                }
                x0 = (int64_t)(x20);
                loc_9cd3d0:
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_9cd390:
        auto call_16_1 = sub_5b82ac(x0, 1);
        x0 = (int64_t)(call_16_1);
        goto loc_9cd39c;
        // 0x9cd28c..0x9cd458: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xc772f8 (88 bytes, 22 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c772f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa6c(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x60) - *(int64_t*)((char*)(arg0) + 0x58))) >> 3) * 0xeeeeeeeeeeeeeeef);
        auto v0_4 = (((int32_t)((((int32_t)x1) < ((int32_t)(((uint64_t)(call_0_2) >> 32)))))) & ((int32_t)(((uint64_t)(v0_3) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x1))))))));
        return v0_4;
        // 0xc772f8..0xc77350: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc78304 (444 bytes, 111 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x4c8) - *(int64_t*)((char*)(call_0_1) + 0x4c0)));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x22) >> 60) != 0) goto loc_c78480;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x22 << 4)));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c0));
            x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x4c8) - *(int64_t*)((char*)(x19) + 0x4c0)));
            x20 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x19) + 0x4c8) - x1) >= 1) {
                memcpy@plt(x20, x1, x19);
                local_8 = (int64_t)((x20 + x19));
            }
        }
        auto call_4_1 = sub_c74e4c();
        x20 = (int64_t)(call_4_1);
        if (x19 != x22) {
            x23 = 0xeeeeeeeeeeeeeeef;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if (x24 != x8) {
                    x9 = (int64_t)(*(int32_t*)(x19));
                    loc_c783bc: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) != ((int32_t)x9)) {
                        x24 = (int64_t)((x24 + 112));
                        if (x8 != x24) goto loc_c783bc;
                        goto loc_c78410;
                    }
                    if (x24 != 0) {
                        auto call_12_1 = sub_8bf6fc();
                        auto call_12_2 = sub_123fa6c(call_12_1, *(int32_t*)((char*)(x24) + 0x10));
                        if (((int32_t)x1) < ((int32_t)(((uint64_t)(call_12_2) >> 32)))) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 3) * x23)) > (uint64_t)(((int32_t)(x1)))) goto loc_c7846c;
                        }
                    }
                }
                loc_c78410:
                x19 = (int64_t)((x19 + 16));
            } while (x19 != x22);
            x20 = 0;
            if (x19 != 0) {
                loc_c78428: // loop header
                operator_delete@plt(x19);
            }
            loc_c78434: // loop header
            return ((int32_t)x20);
        }
        x20 = 0;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c7846c:
        x20 = 1;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c78480:
        throw_length_error_0x5ac8b8(sp);
        // 0xc78304..0xc784c0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xc78628 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c0));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c8));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) == 1) {
                    if ((((int32_t)x19) & 1) != 0) {
                        x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                    } else {
                        *(int32_t*)((char*)(x8) + 0x4) = 0;
                        *(int32_t*)((char*)(x8) + 0x8) = 0;
                        x10 = 0;
                    }
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)((((int32_t)x10) + 1)));
                }
                x8 = (int64_t)((x8 + 16));
            } while (x9 != x8);
        }
        auto call_7_1 = sub_8bf6fc();
        x19 = (int64_t)(call_7_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_9_1 = sub_111b408(x20);
        sub_123fad4(x19, call_9_1);
        return sub_123fb74(x19, call_9_1);
        // 0xc78628..0xc786f4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x123fad4 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4d8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fad4..0x123fb24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123fb74 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4e8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fb74..0x123fbc4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12eb6b0 (160 bytes, 40 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xe8) != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0x1c8) = (((TimeMgr*)(x20))->m_curTime + 0.1f);
                sub_12eb750(arg0, (((TimeMgr*)(x20))->m_curTime + 0.1f), 0.1f);
                return sub_12eb894(arg0);
            }
        }
        return x0;
        // 0x12eb6b0..0x12eb750: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12eb750 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1b8) == *(int64_t*)((char*)(x0) + 0x1b0)) {
            loc_12eb784: // loop header
            return x0;
        }
        x20 = 0;
        x21 = (int64_t)("%d");
        x23 = (int64_t)(g_data_0x2590748);
        do {
            sub_14d5764(x21, ((int32_t)((x20 + 1))), /* sret_x8= */ &local_8);
            auto v4_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            auto call_4_3 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_4_3);
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
            *(int64_t*)(call_4_3) = 0;
            x20 = (int64_t)((x20 + 1));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_6_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_20);
            auto call_6_2 = sub_9cd28c(*(int64_t*)((char*)(call_6_1) + 0x210));
            x0 = (int64_t)(call_6_2);
            if (((local_20) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_7_1);
            }
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - *(int64_t*)((char*)(arg0) + 0x1b0))) >> 3)) > (uint64_t)(x20));
        goto loc_12eb784;
        // 0x12eb750..0x12eb894: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x12eb894 (332 bytes, 83 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_c78304(arg0);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (*(int64_t*)((char*)(arg0) + 0x1b8) != x8) {
                x21 = 0;
                do {
                    auto call_3_1 = sub_c772f8(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    if (((call_3_1) & 1) != 0) goto loc_12eb984;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - x8)) >> 3)) > (uint64_t)(x21));
            }
            std::string sso_0 = "CloseButton";
            auto call_5_1 = sub_81d418(arg0, sp, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_12eb970;
        }
        sso_0 = "CloseButton";
        auto call_6_1 = sub_81d418(arg0, sp, 0);
        x0 = (int64_t)(call_6_1);
        loc_12eb970:
        loc_12eb998:
        return x0;
        loc_12eb984:
        auto vcall_9_1 = arg0->vfunc_102((((int32_t)x21) + 1));
        x0 = (int64_t)(vcall_9_1);
        goto loc_12eb998;
        // 0x12eb894..0x12eb9e0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x241f488) ---
    //   [0] 0xc7ae0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [1] 0xc7ae50  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE; deleting destructor (calls operator delete)
    //   [2] 0xc7aeac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE; deleting destructor (calls operator delete)
    //   [3] 0xc7af48  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [4] 0xc7afc4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [5] 0xc7aff8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [6] 0xc7b044  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [7] 0xc7b0c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
    //   [8] 0xc7b0dc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZ18isStreakMaintainedRKNS_8functionIFvP27AdaptorCalendarTabbedDialogEEES4_E3$_0NS_9allocatorIS9_EEFvbEEE
};
