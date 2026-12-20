// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::NimbleCppTaskImpl | VTable: 0x24f9468 (1 virtual slots) | type_info 0x24f9630
// C++ name: EA::Nimble::Base::NimbleCppTaskImpl
// Inheritance (RTTI primary bases): EA::Nimble::Base::NimbleCppTaskImpl -> EA::Nimble::Base::NimbleCppTask
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_NimbleCppTaskImpl : public EA_Nimble_Base_NimbleCppTask {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x195b8c8 (1700 bytes, 425 instructions) - deleting destructor (calls operator delete)
    // strings: ["p","p","`cc","NimbleCppThread","[Thread %s] No task to wait on.","p","`cc","NimbleCppThread","[Thread %s] Wait on thread %s [%s] begins","[Thread %s] Wait on thread %s [%s] over","NimbleCppThread","[Thread %s] Cannot wait on same thread %s [%s].","p","`cc"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_160 = 0, local_168 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        local_160 = (int64_t)((this + 104));
        local_168 = 1;
        std_recursive_mutex_lock@plt((this + 104));
        auto v0_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v0_3 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_50 = (int64_t)(v0_2);
        local_c0 = (int64_t)(v0_3);
        std_ios_base_init@plt(((char*)(&local_50) + 112), (&local_50 | 8));
        double fv0_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_c0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_50) = fv0_5;
        std_locale_locale_ctor@plt(((char*)(&local_50) + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_a8) = 0.0;
        *(__int128*)(&local_98) = 0.0;
        auto call_0_7 = pthread_self@plt();
        sub_c6fc8c(&local_50, call_0_7);
        sub_637518((&local_50 | 8), /* sret_x8= */ &local_20);
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        auto call_0_10 = strlen@plt(((((local_20) & 1) == 0) ? (&local_20 | 1) : (&local_50 | 8)));
        x0 = (int64_t)(call_0_10);
        x20 = (int64_t)(((char*)(&local_50) + 16));
        x21 = (int64_t)((&local_50 | 8));
        x24 = (int64_t)(((((local_20) & 1) == 0) ? (&local_20 | 1) : (&local_50 | 8)));
        x26 = (int64_t)(((char*)(&local_50) + 112));
        x28 = (int64_t)(local_20);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x23 = (int64_t)(x0);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x25 = (int64_t)((&local_38 | 1));
                if (x23 != 0) goto loc_195baf4;
                *(uint8_t*)((char*)(x25) + x23) = 0;
                if ((((int32_t)x28) & 1) != 0) {
                    loc_195ba24: // loop header
                    operator_delete@plt(x21);
                }
                loc_195ba2c: // loop header
                if (this->ptr_60 == 0) goto loc_195bb10;
                auto call_6_1 = std_shared_weak_count_lock@plt();
                x21 = (int64_t)(call_6_1);
                if (x21 == 0) goto loc_195bb1c;
                x26 = (int64_t)(this->ptr_58);
                if (x26 == 0) goto loc_195bb18;
                auto v8_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x10))) >> 1) : *(int64_t*)((char*)((x26 + 0x10)) + 0x8));
                x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                x8 = (int64_t)(((uint64_t)(local_38) >> 1));
                x9 = (int64_t)(local_38);
                x10 = (int64_t)(*(uint8_t*)((x26 + 0x10)));
                x19 = (int64_t)((&local_38 | 1));
                x23 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
                x24 = (int64_t)(local_48);
                x25 = (int64_t)((x26 + 0x10));
                if (x2 != v8_1) goto loc_195bc68;
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x20) : (x25 + 1)));
                x28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                if ((((int32_t)x9) & 1) != 0) goto loc_195bdc8;
                if (x2 == 0) goto loc_195bdd8;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)(x19);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_195bc68;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_195bdd8;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_15_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_195baf4:
            memcpy@plt(x25, x24, x23);
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if ((((int32_t)x28) & 1) != 0) goto loc_195ba24;
            goto loc_195ba2c;
        }
        throw_length_error_0x5ac64c(&local_38);
        loc_195bb10:
        x21 = 0;
        loc_195bb1c:
        std::string sso_20 = "NimbleCppThread";
        EA_Nimble_Base_Log_write2@plt(100, &sso_20, "[Thread %s] No task to wait on.", ((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        loc_195bb70: // loop header
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_195bc44;
        }
        if (((local_38) & 1) != 0) {
            loc_195bba4: // loop header
            operator_delete@plt(local_48);
        }
        loc_195bbac: // loop header
        local_50 = (int64_t)((vtable_for_std_basic_ostringstream_char + 24));
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        local_c0 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_31_2 = std_ios_base_ios_base_dtor@plt(x26);
        x0 = (int64_t)(call_31_2);
        if (((int32_t)(local_168)) != 0) {
            auto call_32_1 = std_recursive_mutex_unlock@plt(local_160);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        loc_195bb18:
        goto loc_195bb1c;
        loc_195bc44:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_38) & 1) != 0) goto loc_195bba4;
        goto loc_195bbac;
        loc_195bc68:
        x24 = (int64_t)(x23);
        loc_195bc6c: // loop header
        sso_20 = "NimbleCppThread";
        local_10 = (int64_t)(*(int64_t*)("NimbleCppThread"));
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
        } else {
        }
        x28 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
        } else {
        }
        EA_Nimble_Base_Log_write2@plt(100, &sso_20, "[Thread %s] Wait on thread %s [%s] begins", x24);
        x23 = (int64_t)((this + 144));
        loc_195bcf4: // loop header
        if (this->ptr_60 != 0) {
            auto call_48_1 = std_shared_weak_count_lock@plt();
            x0 = (int64_t)(call_48_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 + 8));
                x19 = (int64_t)(this->ptr_58);
                x24 = (int64_t)(x0);
                do {
                    uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                    x9 = (int64_t)(excl_50_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x24->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x24);
                }
                if (x19 != 0) {
                    sub_195bf6c(x23, &local_160);
                    goto loc_195bcf4;
                }
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(local_0);
        local_30 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
        } else {
        }
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
        } else {
        }
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "[Thread %s] Wait on thread %s [%s] over");
        goto loc_195bb70;
        loc_195bdc8:
        if (x2 != 0) {
            auto call_63_1 = memcmp@plt(x23);
            if (((int32_t)(call_63_1)) != 0) goto loc_195bc6c;
        }
        loc_195bdd8:
        sso_20 = "NimbleCppThread";
        x8 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        EA_Nimble_Base_Log_write2@plt(500, &sso_20, "[Thread %s] Cannot wait on same thread %s [%s].", x23);
        goto loc_195bb70;
        // 0x195b8c8..0x195bf6c: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 96 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6fc8c (460 bytes, 115 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6fc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c6fdc0: // loop header
        return arg0;
        // 0xc6fc8c..0xc6fe58: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x195bf6c (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_195bf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x30)) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        local_8 = (int64_t)(x0);
        local_10 = 1;
        std_mutex_lock@plt(x0);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) {
            std_recursive_mutex_unlock@plt(*(int64_t*)(arg1));
            *(uint8_t*)((char*)(arg1) + 0x8) = 0;
            std_condition_variable_wait@plt(arg0, &local_8);
            if (((int32_t)(local_10)) == 0) goto loc_195c088;
            std_mutex_unlock@plt(local_8);
            local_10 = 0;
            if (*(int64_t*)(arg1) == 0) goto loc_195c098;
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) != 0) goto loc_195c0a8;
            auto call_7_1 = std_recursive_mutex_lock@plt();
            *(uint8_t*)((char*)(arg1) + 0x8) = 1;
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(local_10)) != 0) {
                auto call_8_1 = std_mutex_unlock@plt(local_8);
                x0 = (int64_t)(call_8_1);
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_13_2);
                }
            }
                loc_195c0b8:
            return x0;
        }
        std_throw_system_error@plt(1, "unique_lock::unlock: not locked");
        loc_195c088:
        std_throw_system_error@plt(1, "unique_lock::unlock: not locked");
        loc_195c098:
        std_throw_system_error@plt(1, "unique_lock::lock: references null mutex");
        loc_195c0a8:
        std_throw_system_error@plt(35, "unique_lock::lock: already locked");
        goto loc_195c0b8;
        // 0x195bf6c..0x195c120: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (1 slots of 0x24f9468) ---
    //   [0] 0x195b8c8  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppTaskImpl; deleting destructor (calls operator delete)
};
