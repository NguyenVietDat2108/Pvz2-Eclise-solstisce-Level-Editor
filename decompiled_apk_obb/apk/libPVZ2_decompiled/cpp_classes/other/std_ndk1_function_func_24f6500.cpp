// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE | VTable: 0x24f64b8 (9 virtual slots) | type_info 0x24f6500
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::restore()::$_1, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::restore()::$_1>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_void : public std_function_base_F_void_void {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x7201d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7201d4..0x7201d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1928568 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1928568..0x192856c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x192856c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_void;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x192856c..0x19285a4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19285a4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_void;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x19285a4..0x19285bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19285bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19285bc..0x19285c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19285c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x19285c0..0x19285c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x19285c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_18f4078(this->ptr_8);
        // 0x19285c4..0x19285cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x19285cc (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x19285cc..0x19285e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x19285e8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x19285e8..0x19285f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f3ed8 (416 bytes, 104 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_class_type_info + 0x10), 0xfffffffffffffffe);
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
                if (sret_x8 != 0) goto loc_18f3fcc;
                goto loc_18f3ffc;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18f3fcc:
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
        loc_18f3ffc:
        return x0;
        // 0x18f3ed8..0x18f4078: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x18f4078 (952 bytes, 238 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f4078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        EA_Nimble_Base_PersistenceService_getComponent@plt(arg0, /* sret_x8= */ &local_50);
        auto call_0_2 = operator_new@plt(48);
        local_90 = (int64_t)(call_0_2);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x1d) = *(int64_t*)((char*)("com.ea.nimble.cpp.nexus.socialsharing") + 0x1d);
        *(__int128*)(call_0_2) = *(__int128*)("com.ea.nimble.cpp.nexus.socialsharing");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.socialsharing") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x25) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_80, 0, /* sret_x8= */ &local_68);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_80);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_50, 0);
        std::string sso_20 = "attributionEvent";
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_68, &sso_20, /* sret_x8= */ &local_38);
        if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) != 0) {
            auto call_5_1 = EA_Nimble_Json_Reader_parse@plt(&local_80, &local_38, &local_50, 1);
            if (((call_5_1) & 1) != 0) {
                local_20 = 0;
                local_30 = 0;
                auto call_6_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x20) = 101;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("com.ea.nimble.cpp.trackingservice");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.trackingservice") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x21) = 0;
                sub_18f3ed8(&local_20, /* sret_x8= */ &local_10);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    x0->vfunc_14(&local_50, /* sret_x8= */ sp);
                    if (arg0 != 0) {
                        x8 = (int64_t)((arg0 + 8));
                        do {
                            uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                            x9 = (int64_t)(excl_11_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            arg0->vfunc_2();
                            std_shared_weak_count_release_weak@plt(arg0);
                        }
                    }
                }
                if (arg0 == 0) goto loc_18f42a8;
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                    x9 = (int64_t)(excl_16_1);
                } while (0 != 0);
                if (x9 != 0) goto loc_18f42a8;
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
                if (((local_38) & 1) != 0) goto loc_18f42b0;
                goto loc_18f42b8;
            }
            arg0->vfunc_10(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write@plt(500, &local_20, "Json Error Parsing the stored AttributionEvent");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        loc_18f42a8:
        if (((local_38) & 1) != 0) {
            loc_18f42b0:
            operator_delete@plt(local_48);
        }
        loc_18f42b8:
        EA_Nimble_Json_Value_Value_dtor@plt(&local_50);
        sub_18eb820(&local_80);
        *(int64_t*)(local_70) = (*(int64_t*)(local_70) - 1);
        x0 = (int64_t)(local_70);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_78);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_68);
                x0 = (int64_t)(local_70);
            }
            if (x0 != 0) {
                auto call_28_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_28_1);
            }
        }
        return x0;
        // 0x18f4078..0x18f4430: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f64b8) ---
    //   [0] 0x7201d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [1] 0x1928568  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x192856c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [3] 0x19285a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [4] 0x19285bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [5] 0x19285c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [6] 0x19285c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [7] 0x19285cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
    //   [8] 0x19285e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus31NimbleCppNexusSocialSharingImpl7restoreEvE3$_1NS_9allocatorIS6_EEFvvEEE
};
