// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase | VTable: 0x24f5728 (13 virtual slots) | type_info 0x24f57a0
// C++ name: EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE
// Output group: other
// All direct bases: NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x0
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase : public std_enable_shared_from_this_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x1924b54 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 0x30), this->ptr_38);
        sub_5afb78((this + 24), this->ptr_20);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x1924b54..0x1924ba4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1924ba4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1924ba4..0x1924ba8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1924ae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924ae4..0x1924ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1924ba8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924ba8..0x1924bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1924ae8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924ae8..0x1924aec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1924aec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924aec..0x1924af0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1924bac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924bac..0x1924bb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1924af0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924af0..0x1924af4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[11] @ 0x18f4430 (532 bytes, 133 instructions)
    // strings: ["com.ea.nimble.cpp.nexusservice"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        sub_18f52fc(&local_20, /* sret_x8= */ &local_10);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (this->ptr_10 != 0) {
            auto call_3_1 = std_shared_weak_count_lock@plt();
            local_8 = (int64_t)(call_3_1);
            if (call_3_1 == 0) goto loc_18f4564;
            auto vcall_4_1 = this->vfunc_19(sp);
            x0 = (int64_t)(vcall_4_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::vfunc_2 */;
                    auto call_8_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_8_2);
                }
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::vfunc_2 */;
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_13_2);
                }
            }
            return x0;
        }
        local_8 = 0;
        loc_18f4564:
        auto call_17_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_17_1) = (vtable_for_std_bad_weak_ptr + 16);
        __cxa_throw@plt(call_17_1, typeinfo_for_std_bad_weak_ptr, std_bad_weak_ptr_bad_weak_ptr_dtor);
        // 0x18f4430..0x18f4644: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x18f46f4 (532 bytes, 133 instructions)
    // strings: ["com.ea.nimble.cpp.nexusservice"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        sub_18f52fc(&local_20, /* sret_x8= */ &local_10);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (this->ptr_10 != 0) {
            auto call_3_1 = std_shared_weak_count_lock@plt();
            local_8 = (int64_t)(call_3_1);
            if (call_3_1 == 0) goto loc_18f4828;
            auto vcall_4_1 = this->vfunc_20(sp);
            x0 = (int64_t)(vcall_4_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::vfunc_2 */;
                    auto call_8_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_8_2);
                }
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::vfunc_2 */;
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_13_2);
                }
            }
            return x0;
        }
        local_8 = 0;
        loc_18f4828:
        auto call_17_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_17_1) = (vtable_for_std_bad_weak_ptr + 16);
        __cxa_throw@plt(call_17_1, typeinfo_for_std_bad_weak_ptr, std_bad_weak_ptr_bad_weak_ptr_dtor);
        // 0x18f46f4..0x18f4908: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f52fc (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f52fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_si_class_type_info + 0x10), 0xfffffffffffffffe);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_18f53f0;
                goto loc_18f5420;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18f53f0:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_18f5420:
        return x0;
        // 0x18f52fc..0x18f549c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24f5728) ---
    //   [0] 0x1924b54  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [1] 0x1924ba4  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [2] 0x1924ae4  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [3] 0x1924ba8  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [4] 0x1924ae8  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [5] 0x1924aec  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [6] 0x1924bac  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [7] 0x1924af0  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [8] __cxa_pure_virtual (imported)  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [9] __cxa_pure_virtual (imported)  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [10] __cxa_pure_virtual (imported)  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [11] 0x18f4430  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [12] 0x18f46f4  own or inherited (primary base outside this module); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
};
