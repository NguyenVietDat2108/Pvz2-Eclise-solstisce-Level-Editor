// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusServiceImpl | VTable: 0x24f5040 (38 virtual slots) | type_info 0x24f5810
// C++ name: EA::Nimble::Nexus::NimbleCppNexusServiceImpl
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusServiceImpl -> EA::Nimble::BaseInternal::NimbleCppComponent
// Output group: other
// All direct bases: EA::Nimble::BaseInternal::NimbleCppComponent@+0x0, EA::Nimble::Nexus::NimbleCppNexusInternalService@+0x8, EA::Nimble::Base::LogSource@+0x50
// Secondary vtable 0x24f5180 (offset_to_top -8, 22 slots): 0x18f72e4, 0x18fc158, 0x18f9cc4, 0x18f9ab0, 0x1901924, 0x19027cc, 0x19048bc, 0x19056c4, 0x1905a94, 0x1905fec, 0x1906cc4, 0x1906b9c, 0x1907800, 0x190898c, 0x1908ccc, 0x19028a4, 0x190a088, 0x1925028, 0x1925030, 0x18fa4a8, 0x18fbf90, 0x18fc250
// Secondary vtable 0x24f5240 (offset_to_top -80, 3 slots): 0x1925034, 0x192503c, 0x000000
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusServiceImpl : public EA_Nimble_BaseInternal_NimbleCppComponent {
public:
    // Member Fields (62 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int32_t i32_58; // +0x58
    uint16_t u16_5c; // +0x5c
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    uint8_t u8_291; // +0x291
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    int64_t ptr_2d0; // +0x2d0
    int64_t ptr_2e0; // +0x2e0
    uint8_t u8_2f0; // +0x2f0
    int64_t ptr_2f8; // +0x2f8
    int64_t ptr_300; // +0x300
    int64_t ptr_308; // +0x308
    int64_t ptr_310; // +0x310
    int64_t ptr_328; // +0x328
    int64_t ptr_330; // +0x330
    int64_t ptr_338; // +0x338
    __int128 u8_340; // +0x340
    float f32_344; // +0x344
    float f32_348; // +0x348
    float f32_34c; // +0x34c
    int64_t ptr_350; // +0x350
    int64_t ptr_358; // +0x358
    int64_t ptr_360; // +0x360
    int64_t ptr_378; // +0x378
    int32_t i32_380; // +0x380
    int64_t ptr_390; // +0x390
    uint8_t u8_3a0; // +0x3a0
    int64_t ptr_3a8; // +0x3a8
    int64_t ptr_3b0; // +0x3b0
    uint8_t u8_3b8; // +0x3b8
    int64_t ptr_3c8; // +0x3c8
    int32_t i32_3d0; // +0x3d0
    int64_t ptr_3d8; // +0x3d8
    int64_t ptr_3e0; // +0x3e0
    int64_t ptr_3f0; // +0x3f0

    // vtable[0] @ 0x1924bb0 (1100 bytes, 275 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusServiceImpl), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusServiceImpl + 320));
        this->vtable = fv0_1;
        this->ptr_50 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusServiceImpl + 512);
        x20 = (int64_t)(this->ptr_3f0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1924c4c;
        }
        x20 = (int64_t)(this->ptr_3e0);
        if (x20 != 0) {
            loc_1924c10: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                if (((this->u8_3b8) & 1) == 0) goto loc_1924c74;
                goto loc_1924c88;
            }
        }
        loc_1924c6c:
        if (((this->u8_3b8) & 1) == 0) {
            loc_1924c74:
            if (((this->u8_3a0) & 1) != 0) goto loc_1924c98;
            loc_1924c7c: // loop header
            x20 = (int64_t)(this->ptr_390);
            if (x20 != 0) goto loc_1924ca8;
            goto loc_1924cc0;
        }
        loc_1924c88:
        operator_delete@plt(this->ptr_3c8);
        if (((this->u8_3a0) & 1) == 0) goto loc_1924c7c;
        loc_1924c98:
        operator_delete@plt(this->ptr_3b0);
        x20 = (int64_t)(this->ptr_390);
        if (x20 != 0) {
            loc_1924ca8:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                x9 = (int64_t)(excl_18_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1924d04;
        }
        loc_1924cc0:
        x20 = (int64_t)(this->ptr_360);
        if (x20 != 0) {
            loc_1924cc8: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_22_1 - 1);
                x9 = (int64_t)(excl_22_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                x20 = (int64_t)(this->ptr_338);
                if (x20 != 0) goto loc_1924d2c;
                goto loc_1924d44;
            }
        }
        loc_1924d24:
        x20 = (int64_t)(this->ptr_338);
        if (x20 != 0) {
            loc_1924d2c:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                x9 = (int64_t)(excl_29_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1924d88;
        }
        loc_1924d44:
        x20 = (int64_t)(this->ptr_310);
        if (x20 != 0) {
            loc_1924d4c: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_33_1 - 1);
                x9 = (int64_t)(excl_33_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                if (((this->u8_2f0) & 1) != 0) goto loc_1924db0;
                goto loc_1924db8;
            }
        }
        loc_1924da8:
        if (((this->u8_2f0) & 1) != 0) {
            loc_1924db0:
            operator_delete@plt(this->ptr_300);
        }
        loc_1924db8:
        sub_5afb78((this + 728), this->ptr_2e0);
        sub_5c95e4((this + 704), this->ptr_2c8);
        if (this->ptr_2b8 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_2b0)) + 0x8) = *(int64_t*)((char*)(this->ptr_2a8) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_2a8) + 0x8)) = *(int64_t*)(this->ptr_2b0);
            this->ptr_2b8 = 0;
            x20 = (int64_t)(this->ptr_2b0);
            x22 = (int64_t)((this + 680));
            if (x20 != x22) {
                do {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                            x9 = (int64_t)(excl_44_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    operator_delete@plt(x20);
                    x20 = (int64_t)(x23);
                } while (x20 != x22);
            }
        }
        x20 = (int64_t)(this->ptr_2a0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1924e60: // loop header
            uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
            x9 = (int64_t)(excl_50_1);
            if (0 != 0) goto loc_1924e60;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_19271d4((this + 608));
        x20 = (int64_t)((this + 608));
        x21 = (int64_t)(this->ptr_268);
        x22 = (int64_t)(this->ptr_270);
        if (x21 != x22) {
            loc_1924ea8: // loop header
            operator_delete@plt(*(int64_t*)(x21));
            x21 = (int64_t)((x21 + 0x8));
            if (x22 != x21) goto loc_1924ea8;
            x8 = (int64_t)(this->ptr_270);
            x9 = (int64_t)(this->ptr_268);
            if (x8 != x9) {
                this->ptr_270 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_18f5b2c((this + 264));
        x20 = (int64_t)(this->ptr_100);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1924f00: // loop header
            uint64_t excl_61_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_61_1 - 1);
            x9 = (int64_t)(excl_61_1);
            if (0 != 0) goto loc_1924f00;
            if (x9 == 0) goto loc_1924fb8;
        }
        if (((this->u8_d0) & 1) == 0) {
            loc_1924f1c: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_1924fe8;
            loc_1924f24: // loop header
            if (((this->u8_a0) & 1) != 0) {
                loc_1924f2c: // loop header
                operator_delete@plt(this->ptr_b0);
            }
            loc_1924f34: // loop header
            std_recursive_mutex_recursive_mutex_dtor@plt((this + 120));
            this->ptr_60 = &vtable_EA_Nimble_Base_NimbleCppError;
            x20 = (int64_t)(this->ptr_70);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                loc_1924f54: // loop header
                uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                x9 = (int64_t)(excl_69_1);
                if (0 != 0) goto loc_1924f54;
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            this->ptr_8 = (vtable_for_EA_Nimble_Nexus_NimbleCppNexusService + 16);
            sub_192715c((this + 56), this->ptr_40);
            return std_mutex_mutex_dtor@plt((this + 16));
        }
        loc_1924fd8:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_1924f24;
        loc_1924fe8:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_a0) & 1) != 0) goto loc_1924f2c;
        goto loc_1924f34;
        loc_1924c4c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_3e0);
        if (x20 != 0) goto loc_1924c10;
        goto loc_1924c6c;
        loc_1924d04:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_360);
        if (x20 != 0) goto loc_1924cc8;
        goto loc_1924d24;
        loc_1924d88:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_310);
        if (x20 != 0) goto loc_1924d4c;
        goto loc_1924da8;
        loc_1924fb8:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_d0) & 1) == 0) goto loc_1924f1c;
        goto loc_1924fd8;
        // 0x1924bb0..0x1924ffc: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 77 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1924ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1924ffc..0x1925000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1924ae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924ae4..0x1924ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x18f7f64 (2412 bytes, 603 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::restore()","nimble.notification.ageCompliance.dobUpdate","com.ea.nimble.cpp.nexusservice","stopProcessStatus"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_100 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_e0);
        EA_Nimble_Base_Log_write2@plt(0, &local_e0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::restore()", 242);
        x21 = (int64_t)((this + 0x50));
        x24 = (int64_t)(&local_c0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        std_recursive_mutex_lock@plt((this + 120));
        *(__int128*)((char*)(x24) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18f7584);
        local_c0 = (int64_t)(this);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_e0, &local_c0);
        local_e0 = 0;
        local_e8 = 0;
        this->ptr_358 = local_e0;
        this->ptr_360 = local_e8;
        x19 = (int64_t)((this + 120));
        x22 = (int64_t)(this->ptr_360);
        x25 = (int64_t)((this + 712));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        this->ptr_378 = local_100;
        *(__int128*)((char*)(x25) + 0x50) = *(__int128*)((char*)(x24) + 0x30);
        x21 = (int64_t)(local_e8);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_f0 = (int64_t)(call_12_1);
        *(__int128*)((char*)(x24) + 0x20) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_12_1) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x2b) = 0;
        local_98 = (int64_t)(this->ptr_358);
        x8 = (int64_t)(this->ptr_360);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_a8) = *(__int128*)((char*)(x25) + 0x50);
        EA_Nimble_Base_NotificationCenter_registerListener@plt(&local_e0, &local_98);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                x9 = (int64_t)(excl_17_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18f86a8;
        }
        if (((local_e0) & 1) != 0) {
            loc_18f8148: // loop header
            operator_delete@plt(local_f0);
        }
        loc_18f8150: // loop header
        *(__int128*)((char*)(x24) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18f73d8);
        local_c0 = (int64_t)(this);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_e0, &local_c0);
        local_e0 = 0;
        local_e8 = 0;
        this->ptr_330 = local_e0;
        this->ptr_338 = local_e8;
        x21 = (int64_t)(this->ptr_338);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                x9 = (int64_t)(excl_23_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        this->ptr_350 = local_100;
        this->u8_340 = *(__int128*)((char*)(x24) + 0x30);
        x21 = (int64_t)(local_e8);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                x9 = (int64_t)(excl_28_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        local_70 = (int64_t)(this->ptr_330);
        x8 = (int64_t)(this->ptr_338);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_33_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)(&local_80) = this->u8_340;
        EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_NETWORK_STATUS_CHANGE, &local_70);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                x9 = (int64_t)(excl_36_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ &local_e0);
        auto call_39_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(&local_e0);
        if (((int32_t)(call_39_2)) == 3) {
            this->i32_380 = ((int32_t)((((int32_t)(this->i32_380)) | 4)));
        }
        auto call_41_1 = sub_18f79b4(this);
        if (((call_41_1) & 1) != 0) {
            this->i32_380 = ((int32_t)((((int32_t)(this->i32_380)) | 2)));
        } else {
            *(__int128*)((char*)(x24) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18f7db4);
            local_c0 = (int64_t)(this);
            EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_e0, &local_c0);
            local_e0 = 0;
            local_e8 = 0;
            this->ptr_308 = local_e0;
            this->ptr_310 = local_e8;
            x21 = (int64_t)(this->ptr_310);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_18f8304: // loop header
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
                if (0 != 0) goto loc_18f8304;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            this->ptr_328 = local_100;
            *(__int128*)(x25) = *(__int128*)((char*)(x24) + 0x30);
            x21 = (int64_t)(local_e8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_18f834c: // loop header
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
                if (0 != 0) goto loc_18f834c;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_48 = (int64_t)(this->ptr_308);
            x8 = (int64_t)(this->ptr_310);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                loc_18f8390: // loop header
                uint64_t excl_55_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_55_1 + 1);
                if (0 != 0) goto loc_18f8390;
            }
            *(__int128*)(&local_58) = *(__int128*)(x25);
            EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_SYNERGY_ENVIRONMENT_NOTIFICATION_STARTUP_REQUESTS_FINISHED, &local_48);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_18f83cc: // loop header
                uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
                x9 = (int64_t)(excl_58_1);
                if (0 != 0) goto loc_18f83cc;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_20 = (int64_t)(this->ptr_308);
            x8 = (int64_t)(this->ptr_310);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                loc_18f8410: // loop header
                uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_63_1 + 1);
                if (0 != 0) goto loc_18f8410;
            }
            *(__int128*)(&local_30) = *(__int128*)(x25);
            EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_SYNERGY_ENVIRONMENT_NOTIFICATION_RESTORED_FROM_PERSISTENT, &local_20);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_18f844c: // loop header
                uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
                x9 = (int64_t)(excl_66_1);
                if (0 != 0) goto loc_18f844c;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
        }
        auto call_69_1 = sub_18f88d0(this);
        if (((call_69_1) & 1) != 0) {
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_e0);
            sub_18f8bf8(this, 1, 0, &local_e0, 0);
            local_e0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x21 = (int64_t)(local_f0);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_18f84bc: // loop header
                uint64_t excl_72_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_72_1 - 1);
                x9 = (int64_t)(excl_72_1);
                if (0 != 0) goto loc_18f84bc;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            EA_Nimble_Tracking_Tracking_getComponent@plt();
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 14;
            *(int64_t*)((char*)(x24) + 0x21) = 0x616e6f73726570;
            EA_Nimble_Tracking_Tracking_addCustomSessionValue@plt(&local_c0, &local_e0, (this + 288));
            x21 = (int64_t)((this + 288));
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 14;
            *(int64_t*)((char*)(x24) + 0x21) = 0x616e6f73726570;
            EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_e0, x21);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        local_c0 = 0;
        local_d0 = 0;
        auto call_79_2 = operator_new@plt(32);
        local_d0 = (int64_t)(call_79_2);
        *(__int128*)(x24) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_79_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_79_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_79_2) + 0x1e) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_c0, 1, /* sret_x8= */ &local_e0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        std::string sso_8 = "stopProcessStatus";
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_e0, &sso_8, /* sret_x8= */ &local_c0);
        sub_18f8d60(this, &local_c0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sub_18f5e60(this);
        *(int64_t*)(local_e8) = (*(int64_t*)(local_e8) - 1);
        x0 = (int64_t)(local_e8);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_e0);
                x0 = (int64_t)(local_e8);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        auto call_90_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_90_1);
        return x0;
        loc_18f86a8:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_e0) & 1) != 0) goto loc_18f8148;
        goto loc_18f8150;
        // 0x18f7f64..0x18f88d0: 603 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 148 basic blocks (20 unwind)
    }

    // vtable[4] @ 0x18f9028 (520 bytes, 130 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::suspend()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::suspend()", 282);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        this->i32_380 = ((int32_t)((((int32_t)(this->i32_380)) | 8)));
        sub_18f6a4c(this);
        x0 = (int64_t)(this->ptr_3d8);
        x19 = (int64_t)((this + 120));
        if (x0 != 0) {
            x0->vfunc_2();
            *(int64_t*)((this + 984)) = 0;
            *(int64_t*)((char*)((this + 984)) + 0x8) = 0;
            x21 = (int64_t)(this->ptr_3e0);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
        }
        if (((int32_t)(this->i32_58)) == 3) {
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sp);
            sub_18f8bf8(this, 1, 0, sp, 1);
            local_0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
        }
        this->vfunc_30() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_30 */;
        auto call_14_2 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0x18f9028..0x18f9230: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[5] @ 0x18f9230 (516 bytes, 129 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::resume()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::resume()", 303);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        sub_18f9434(this);
        this->i32_3d0 = 0;
        x19 = (int64_t)((this + 120));
        if (((int32_t)(this->i32_58)) == 1) {
            auto call_3_1 = time@plt(0);
            if (this->ptr_f0 > call_3_1) {
                if (this->ptr_2d0 == 0) goto loc_18f92f8;
                auto call_5_1 = time@plt(0);
                x21 = (int64_t)(((this->ptr_e8 > call_5_1) ? 3 : (0 + 1)));
                goto loc_18f92fc;
            }
            x21 = 0;
            loc_18f92fc:
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sp);
            sub_18f8bf8(this, ((int32_t)x21), 0, sp, 1);
            local_0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                    x9 = (int64_t)(excl_10_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
        }
        this->vfunc_31() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_31 */;
        this->i32_380 = ((int32_t)((((int32_t)(this->i32_380)) & 0xfffffff7)));
        sub_18f5e60(this);
        auto call_13_3 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_13_3);
        return x0;
        loc_18f92f8:
        x21 = 1;
        goto loc_18f92fc;
        // 0x18f9230..0x18f9434: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[6] @ 0x18f99c4 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_18f6a4c(this);
        return this->vfunc_29() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_29 */;
        // 0x18f99c4..0x18f99f0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1924af0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924af0..0x1924af4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x18f71f8 (236 bytes, 59 instructions)
    // strings: ["%s [Line %d] called...","virtual const NimbleCppNexusServiceImpl::StatusInfo EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getStatusInfo()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const NimbleCppNexusServiceImpl::StatusInfo EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getStatusInfo()", 149);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(uint16_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(this->u16_5c));
        *(int32_t*)(sret_x8) = ((int32_t)(this->i32_58));
        *(int64_t*)((char*)(sret_x8) + 0x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x10) = this->ptr_68;
        *(int64_t*)((char*)(sret_x8) + 0x18) = this->ptr_70;
        x8 = (int64_t)(this->ptr_70);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x18f71f8..0x18f72e4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x18fbf98 (448 bytes, 112 instructions)
    // strings: ["%s [Line %d] called...","virtual const nimstl::set<nimstl::string> EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getLoggedInAuthenticators()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_10);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_10, "%s [Line %d] called...", "virtual const nimstl::set<nimstl::string> EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getLoggedInAuthenticators()", 395);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(this);
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        x20 = (int64_t)((sret_x8 + 0x8));
        x24 = (int64_t)((this + 712));
        x25 = (int64_t)(this->ptr_2c0);
        loc_18fc028: // loop header
        if (x25 != x24) {
            auto call_5_1 = sub_8daa04(sret_x8, x20, &local_8, sp, (x25 + 32));
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)(call_5_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_18fc0b4;
                goto loc_18fc0c4;
            }
            sub_5d0634(sret_x8, x22, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x21) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
            if (x8 != 0) {
                *(int64_t*)(sret_x8) = x8;
            }
            auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
            *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_18fc0b4: // loop header
                int64_t prev_x8_11 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_11);
                if (x25 != 0) goto loc_18fc0b4;
                goto loc_18fc028;
            }
            loc_18fc0c4:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_18fc024;
            do {
                bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
            } while (cond_14);
            goto loc_18fc028;
        }
        return x0;
        loc_18fc024: // loop header
        x25 = (int64_t)(x9);
        goto loc_18fc028;
        // 0x18fbf98..0x18fc158: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x18f9ac8 (508 bytes, 127 instructions)
    // strings: ["%s [Line %d] called...","virtual const nimstl::string EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getAccessToken()","getAccessToken(): Access Token expired or not available. AT = %s"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::string EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getAccessToken()", 334);
        x20 = (int64_t)(sret_x8);
        x21 = (int64_t)(this);
        x22 = (int64_t)((this + 0x50));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        auto call_2_2 = time@plt(0);
        x19 = (int64_t)((this + 120));
        if (this->ptr_e8 > call_2_2) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((this + 0xb8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_18f9bac;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_18f9c3c;
        }
        this->vfunc_2(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
        x8 = (int64_t)((this + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        EA_Nimble_Base_Log_write2@plt(200, sp, "getAccessToken(): Access Token expired or not available. AT = %s");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_18f9c3c:
        auto call_18_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_18_1);
        return x0;
        loc_18f9bac:
        x22 = (int64_t)(this->ptr_c0);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(this->ptr_c8);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x22) << 1)));
                x20 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_18f9c28;
                goto loc_18f9c38;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_15_1);
            loc_18f9c28:
            memcpy@plt(x20, x21, x22);
            loc_18f9c38:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            goto loc_18f9c3c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x18f9ac8..0x18f9cc4: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[11] @ 0x18f99f0 (192 bytes, 48 instructions)
    // strings: ["%s [Line %d] called...","virtual const EA::Nimble::Nexus::NimbleCppNexusPersona &EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getPersona()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const EA::Nimble::Nexus::NimbleCppNexusPersona &EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getPersona()", 327);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        std_recursive_mutex_unlock@plt((this + 120));
        return (this + 264);
        // 0x18f99f0..0x18f9ab0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[12] @ 0x1900908 (2540 bytes, 635 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersona(EA::Nimble::Nexus::NimbleCppNexusService::PersonaCallback)","/identity/pids/me/personas/","requestPersona(): PersonaId is not available.","PersonaId is not available."," ","Authorization","X-Expand-Results","true","X-Persona-Property-Category","SERVICE_BAN_ALL","X-Show-Anonymous-ID","true"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_a0);
        EA_Nimble_Base_Log_write2@plt(100, &local_a0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersona(EA::Nimble::Nexus::NimbleCppNexusService::PersonaCallback)", 947);
        x19 = (int64_t)(this);
        x21 = (int64_t)((this + 0x50));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x8 = (int64_t)(this->u8_3a0);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1900a24;
            loc_1900994: // loop header
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_a0);
            sub_18ea910(/* sret_x8= */ &local_20);
            sub_66f5bc(&local_20, "/identity/pids/me/personas/", /* sret_x8= */ &local_40);
            auto call_4_4 = sub_60fb50(&local_40, ((((this->u8_3a0) & 1) != 0) ? this->ptr_3b0 : ((this + 928) + 1)), ((((this->u8_3a0) & 1) == 0) ? ((uint64_t)(this->u8_3a0) >> 1) : this->ptr_3a8));
            *(int64_t*)((char*)(&local_90) + 0x7) = *(int64_t*)((char*)(call_4_4) + 0x8);
            local_90 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x1));
            *(int64_t*)(call_4_4) = 0;
            *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
            x22 = (int64_t)(*(uint8_t*)(call_4_4));
            x26 = (int64_t)(&local_90);
            if (((local_a0) & 1) != 0) goto loc_1900b24;
            local_a0 = 0;
            x23 = (int64_t)(((char*)(&local_a0) + 16));
            goto loc_1900b4c;
        }
        if (this->ptr_3a8 != 0) goto loc_1900994;
        loc_1900a24:
        this->vfunc_2(/* sret_x8= */ &local_a0) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write@plt(500, &local_a0, "requestPersona(): PersonaId is not available.");
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_9_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_9_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xb) = *(__int128*)((char*)("PersonaId is not available.") + 0xb);
        *(__int128*)(call_9_1) = *(__int128*)("PersonaId is not available.");
        *(uint8_t*)((char*)(call_9_1) + 0x1b) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 101, &local_40);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_10_1 = x0->vfunc_6((this + 8), (this + 264), &local_a0);
            local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_10_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                    x9 = (int64_t)(excl_12_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    auto call_14_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_14_2);
                }
            }
            if (((local_40) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_16_1);
            }
            loc_19010bc:
            return x0;
        }
        auto call_81_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_81_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_81_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1900b24:
        *(uint8_t*)(local_b0) = 0;
        local_a8 = 0;
        x23 = (int64_t)(((char*)(&local_a0) + 16));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            local_a0 = 0;
        }
        loc_1900b4c:
        local_a0 = (int64_t)(((int32_t)x22));
        local_90 = 0;
        local_a8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x7));
        *(int64_t*)((char*)(x26) + 0x11) = local_90;
        *(int64_t*)(x23) = x21;
        *(int64_t*)((char*)(x26) + 0x7) = 0;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_66f5bc((this + 160), " ", /* sret_x8= */ &local_40);
        auto call_23_2 = sub_60fb50(&local_40, ((((this->u8_b8) & 1) == 0) ? (this + 185) : this->ptr_c8), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
        *(int64_t*)((char*)(x26) + 0x7) = *(int64_t*)((char*)(call_23_2) + 0x8);
        local_90 = (int64_t)(*(int64_t*)((char*)(call_23_2) + 0x1));
        *(int64_t*)(call_23_2) = 0;
        *(int64_t*)((char*)(call_23_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_23_2) + 0x10) = 0;
        std::string sso_20 = "Authorization";
        auto call_23_3 = sub_5dc6b8(((char*)(&local_a0) + 56), &local_38, &sso_20);
        x21 = (int64_t)(((char*)(&local_a0) + 56));
        x22 = (int64_t)(*(int64_t*)((char*)(call_23_2) + 0x10));
        x23 = (int64_t)(*(int64_t*)(call_23_3));
        x24 = (int64_t)(call_23_3);
        x27 = (int64_t)(*(uint8_t*)(call_23_2));
        if (x23 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) goto loc_1900cac;
            loc_1900c38: // loop header
            *(uint16_t*)((char*)(x23) + 0x38) = 0;
            goto loc_1900ccc;
        }
        auto call_26_1 = operator_new@plt(80);
        local_20 = 0;
        *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x48) = 0;
        *(int64_t*)(call_26_1) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x8) = 0;
        *(__int128*)((char*)(call_26_1) + 0x20) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_26_1) + 0x30) = local_30;
        *(int64_t*)((char*)(call_26_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_26_1) + 0x10) = local_38;
        *(int64_t*)(x24) = call_26_1;
        x8 = (int64_t)(*(int64_t*)(local_d8));
        x23 = (int64_t)(call_26_1);
        if (x8 != 0) {
            local_d8 = (int64_t)(x8);
        } else {
        }
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) == 0) goto loc_1900c38;
        loc_1900cac:
        *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
        *(int64_t*)((char*)(x23) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
            *(int64_t*)((char*)(x23) + 0x38) = 0;
        }
        loc_1900ccc:
        *(uint8_t*)((char*)(x23) + 0x38) = ((int32_t)x27);
        *(int64_t*)((char*)(x23) + 0x40) = *(int64_t*)((char*)(x26) + 0x7);
        *(int64_t*)((char*)(x23) + 0x48) = x22;
        *(int64_t*)((char*)(x23) + 0x39) = local_90;
        *(int64_t*)((char*)(x26) + 0x7) = 0;
        local_90 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "X-Expand-Results";
        auto call_36_1 = sub_5dc6b8(x21, &local_20, &sso_40);
        x22 = (int64_t)(*(int64_t*)(call_36_1));
        x23 = (int64_t)(call_36_1);
        if (x22 == 0) {
            auto call_37_1 = operator_new@plt(80);
            local_40 = 0;
            *(int64_t*)((char*)(call_37_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x48) = 0;
            *(int64_t*)(call_37_1) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x8) = 0;
            *(__int128*)((char*)(call_37_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_37_1) + 0x30) = local_50;
            *(int64_t*)((char*)(call_37_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x10) = local_20;
            *(int64_t*)(x23) = call_37_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_37_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        sub_5afa28((x22 + 56), "true", 4);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_43_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_43_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_43_1) + 0xb) = *(__int128*)((char*)("X-Persona-Property-Category") + 0xb);
        *(__int128*)(call_43_1) = *(__int128*)("X-Persona-Property-Category");
        *(uint8_t*)((char*)(call_43_1) + 0x1b) = 0;
        auto call_43_2 = sub_5dc6b8(x21, &local_20, &local_40);
        x22 = (int64_t)(*(int64_t*)(call_43_2));
        x23 = (int64_t)(call_43_2);
        if (x22 == 0) {
            auto call_44_1 = operator_new@plt(80);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(call_44_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)(call_44_1) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x8) = 0;
            *(__int128*)((char*)(call_44_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_44_1) + 0x30) = local_50;
            *(int64_t*)((char*)(call_44_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x10) = local_20;
            *(int64_t*)(x23) = call_44_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_44_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        sub_5afa28((x22 + 56), "SERVICE_BAN_ALL", 15);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "X-Show-Anonymous-ID";
        auto call_50_1 = sub_5dc6b8(x21, &local_20, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_50_1));
        x22 = (int64_t)(call_50_1);
        if (x21 == 0) {
            auto call_51_1 = operator_new@plt(80);
            local_40 = 0;
            *(int64_t*)((char*)(call_51_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_51_1) + 0x48) = 0;
            *(int64_t*)(call_51_1) = 0;
            *(int64_t*)((char*)(call_51_1) + 0x8) = 0;
            *(__int128*)((char*)(call_51_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_51_1) + 0x30) = local_50;
            *(int64_t*)((char*)(call_51_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_51_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_51_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_51_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x19012f4);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(((char*)(&local_40) + 32));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1900fd8;
            auto vcall_59_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_59_1);
            goto loc_1900fec;
        }
        local_80 = 0;
        loc_1900fec:
        sub_1901778(((char*)(&local_a0) + 320), &local_40, /* sret_x8= */ &local_a0);
        x0 = (int64_t)(local_80);
        if (x19 != x0) {
            if (x0 == 0) goto loc_1901024;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1901020;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1901020:
        ((auto(*)(...))(x8))(x0);
        loc_1901024:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_40);
        local_40->vfunc_3(&local_a0, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                x9 = (int64_t)(excl_69_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_74_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_74_1 - 1);
                x9 = (int64_t)(excl_74_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_77_1 = sub_16808d4(&local_a0);
        x0 = (int64_t)(call_77_1);
        goto loc_19010bc;
        loc_1900fd8:
        x0->vfunc_3(x19);
        goto loc_1900fec;
        // 0x1900908..0x19012f4: 635 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 128 basic blocks (14 unwind)
    }

    // vtable[13] @ 0x190270c (192 bytes, 48 instructions)
    // strings: ["%s [Line %d] called...","virtual const nimstl::string &EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getDisplayName()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::string &EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getDisplayName()", 1075);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        std_recursive_mutex_unlock@plt((this + 120));
        return (this + 360);
        // 0x190270c..0x19027cc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x19028bc (2948 bytes, 737 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::setDisplayName(const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusService::DisplayNameResultCallback)","displayName","/identity/pids/","/personas/","Nexus service is not ready. Try again later.","Validation Failed : Display name is blank."," ","Authorization","Nucleus-ProfanityCheck","true"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_b0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_f0);
        EA_Nimble_Base_Log_write2@plt(100, &local_f0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::setDisplayName(const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusService::DisplayNameResultCallback)", 1089);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        if (((int32_t)(this->i32_58)) == 3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            if (v3_1 == 0) goto loc_1902b1c;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_48, 0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_f0, arg1);
            auto call_4_3 = EA_Nimble_Json_Value_operator@plt(&local_48, "displayName");
            EA_Nimble_Json_Value_operator@plt(call_4_3, &local_f0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_f0);
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_f0);
            sub_18ea910(/* sret_x8= */ &local_18);
            sub_66f5bc(&local_18, "/identity/pids/", /* sret_x8= */ &local_c8);
            auto call_4_9 = sub_60fb50(&local_c8, ((((this->u8_138) & 1) == 0) ? (this + 313) : this->ptr_148), ((((this->u8_138) & 1) == 0) ? ((uint64_t)(this->u8_138) >> 1) : this->ptr_140));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_4_9) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_4_9);
            *(int64_t*)((char*)(call_4_9) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_9) + 0x10) = 0;
            *(int64_t*)(call_4_9) = 0;
            auto call_4_10 = sub_60fb50(&local_30, "/personas/", 10);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_4_10) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_4_10);
            *(int64_t*)((char*)(call_4_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_10) + 0x10) = 0;
            *(int64_t*)(call_4_10) = 0;
            auto call_4_11 = sub_60fb50(&local_60, ((((this->u8_120) & 1) == 0) ? (this + 289) : this->ptr_130), ((((this->u8_120) & 1) == 0) ? ((uint64_t)(this->u8_120) >> 1) : this->ptr_128));
            *(int64_t*)((char*)(&local_c8) + 0x1f) = *(int64_t*)((char*)(call_4_11) + 0x8);
            local_e0 = (int64_t)(*(int64_t*)((char*)(call_4_11) + 0x1));
            *(int64_t*)(call_4_11) = 0;
            *(int64_t*)((char*)(call_4_11) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_11) + 0x10) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(call_4_11) + 0x10));
            x23 = (int64_t)(*(uint8_t*)(call_4_11));
            x27 = (int64_t)(&local_c8);
            if (((local_f0) & 1) != 0) goto loc_1902bf0;
            local_f0 = 0;
            x24 = (int64_t)(((char*)(&local_f0) + 16));
            goto loc_1902c18;
        }
        auto call_6_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_6_1);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_6_1) + 0x1c) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x1c);
        *(__int128*)(call_6_1) = *(__int128*)("Nexus service is not ready. Try again later.");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x2c) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_f0, 0, g_data_0x26102f0, 100, &local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_6((this + 8), arg1, &local_f0);
            local_f0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_7_1);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                loc_1902bb4:
                if (x9 == 0) goto loc_1902bcc;
            }
            loc_1902bb8:
            if (((local_60) & 1) != 0) {
                loc_1902bc0: // loop header
                auto call_17_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_17_1);
            }
            loc_1903104:
            return x0;
        }
        auto call_90_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_90_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_90_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1902b1c:
        auto call_11_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_11_1);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_11_1) + 0x1a) = *(__int128*)((char*)("Validation Failed : Display name is blank.") + 0x1a);
        *(__int128*)(call_11_1) = *(__int128*)("Validation Failed : Display name is blank.");
        *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("Validation Failed : Display name is blank.") + 0x10);
        *(uint8_t*)((char*)(call_11_1) + 0x2a) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_f0, 0, g_data_0x26102f0, 203, &local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_6((this + 8), arg1, &local_f0);
            local_f0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_12_1);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                goto loc_1902bb4;
            }
            goto loc_1902bb8;
        }
        auto call_91_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_91_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_91_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1902bcc:
        arg2->vfunc_2();
        auto call_18_2 = std_shared_weak_count_release_weak@plt(arg2);
        x0 = (int64_t)(call_18_2);
        if (((local_60) & 1) != 0) {
            goto loc_1902bc0;
        }
        goto loc_1903104;
        loc_1902bf0:
        *(uint8_t*)(local_100) = 0;
        local_f8 = 0;
        x24 = (int64_t)(((char*)(&local_f0) + 16));
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
            local_f0 = 0;
        }
        loc_1902c18:
        local_f0 = (int64_t)(((int32_t)x23));
        local_e0 = 0;
        local_f8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x1f));
        *(int64_t*)((char*)(x27) + 0x29) = local_e0;
        *(int64_t*)(x24) = x22;
        *(int64_t*)((char*)(x27) + 0x1f) = 0;
        if (((local_60) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_1902d24;
            loc_1902c48: // loop header
            if (((local_c8) & 1) != 0) goto loc_1902d34;
            loc_1902c50: // loop header
            if (((local_18) & 1) != 0) {
                loc_1902c58: // loop header
                operator_delete@plt(local_28);
            }
            loc_1902c60: // loop header
            sub_66f5bc((this + 160), " ", /* sret_x8= */ &local_60);
            auto call_27_2 = sub_60fb50(&local_60, ((((this->u8_b8) & 1) == 0) ? (this + 185) : this->ptr_c8), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
            *(int64_t*)((char*)(x27) + 0x7) = *(int64_t*)((char*)(call_27_2) + 0x8);
            local_c8 = (int64_t)(*(int64_t*)((char*)(call_27_2) + 0x1));
            *(int64_t*)(call_27_2) = 0;
            *(int64_t*)((char*)(call_27_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_27_2) + 0x10) = 0;
            std::string sso_30 = "Authorization";
            auto call_27_3 = sub_5dc6b8(((char*)(&local_f0) + 56), &local_18, &sso_30);
            x22 = (int64_t)(((char*)(&local_f0) + 56));
            x23 = (int64_t)(*(int64_t*)((char*)(call_27_2) + 0x10));
            x24 = (int64_t)(*(int64_t*)(call_27_3));
            x25 = (int64_t)(call_27_3);
            x28 = (int64_t)(*(uint8_t*)(call_27_2));
            if (x24 == 0) goto loc_1902d48;
            if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) != 0) goto loc_1902db8;
            loc_1902d0c: // loop header
            *(uint16_t*)((char*)(x24) + 0x38) = 0;
            goto loc_1902dd8;
        }
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_1902c48;
        loc_1902d24:
        operator_delete@plt(local_40);
        if (((local_c8) & 1) == 0) goto loc_1902c50;
        loc_1902d34:
        operator_delete@plt(local_d8);
        if (((local_18) & 1) != 0) goto loc_1902c58;
        goto loc_1902c60;
        loc_1902d48:
        auto call_34_1 = operator_new@plt(80);
        local_30 = 0;
        *(int64_t*)((char*)(call_34_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_34_1) + 0x48) = 0;
        *(int64_t*)(call_34_1) = 0;
        *(int64_t*)((char*)(call_34_1) + 0x8) = 0;
        *(__int128*)((char*)(call_34_1) + 0x20) = *(__int128*)(&local_30);
        *(int64_t*)((char*)(call_34_1) + 0x30) = local_40;
        *(int64_t*)((char*)(call_34_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_34_1) + 0x10) = local_18;
        *(int64_t*)(x25) = call_34_1;
        x8 = (int64_t)(*(int64_t*)(local_128));
        x24 = (int64_t)(call_34_1);
        if (x8 != 0) {
            local_128 = (int64_t)(x8);
        } else {
        }
        sub_5ad004(local_130);
        local_138 = (int64_t)((local_138 + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) == 0) goto loc_1902d0c;
        loc_1902db8:
        *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x48)) = 0;
        *(int64_t*)((char*)(x24) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x48));
            *(int64_t*)((char*)(x24) + 0x38) = 0;
        }
        loc_1902dd8:
        *(uint8_t*)((char*)(x24) + 0x38) = ((int32_t)x28);
        *(int64_t*)((char*)(x24) + 0x40) = *(int64_t*)((char*)(x27) + 0x7);
        *(int64_t*)((char*)(x24) + 0x48) = x23;
        *(int64_t*)((char*)(x24) + 0x39) = local_c8;
        *(int64_t*)((char*)(x27) + 0x7) = 0;
        local_c8 = 0;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        std::string sso_60 = "Nucleus-ProfanityCheck";
        auto call_44_1 = sub_5dc6b8(x22, &local_30, &sso_60);
        x22 = (int64_t)(*(int64_t*)(call_44_1));
        x23 = (int64_t)(call_44_1);
        if (x22 == 0) {
            auto call_45_1 = operator_new@plt(80);
            local_60 = 0;
            *(int64_t*)((char*)(call_45_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x48) = 0;
            *(int64_t*)(call_45_1) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x8) = 0;
            *(__int128*)((char*)(call_45_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_45_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_45_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x10) = local_30;
            *(int64_t*)(x23) = call_45_1;
            x8 = (int64_t)(*(int64_t*)(local_128));
            x22 = (int64_t)(call_45_1);
            if (x8 != 0) {
                local_128 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_130);
            local_138 = (int64_t)((local_138 + 1));
        }
        sub_5afa28((x22 + 56), "true", 4);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        EA_Nimble_Json_Value_toStyledString@plt(&local_48, /* sret_x8= */ &local_60);
        x22 = (int64_t)(((char*)(&local_f0) + 80));
        if (((local_140) & 1) == 0) {
            local_140 = 0;
        } else {
            *(uint8_t*)(local_150) = 0;
            if (((local_140) & 1) != 0) {
                operator_delete@plt(local_150);
                local_140 = 0;
            }
        }
        *(__int128*)(x22) = *(__int128*)(&local_60);
        *(int64_t*)((char*)(x22) + 0x10) = local_70;
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x1903440);
        local_88 = 0;
        x0 = (int64_t)(((char*)(&local_60) + 24));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1903190;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1902fc0;
                goto loc_1902fd0;
            }
            auto call_61_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_61_1);
            loc_1902fc0:
            memcpy@plt(x22, x20, x21);
            loc_1902fd0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)(((char*)(&local_60) + 48));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_1903008;
            auto vcall_66_1 = x0->vfunc_2();
            local_b0 = (int64_t)(vcall_66_1);
            goto loc_190301c;
        }
        local_b0 = 0;
        loc_190301c:
        sub_19046a4(((char*)(&local_f0) + 320), &local_60, /* sret_x8= */ &local_f0);
        x0 = (int64_t)(local_b0);
        if (x20 != x0) {
            if (x0 == 0) goto loc_1903054;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1903050;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1903050:
        ((auto(*)(...))(x8))(x0);
        loc_1903054:
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_60);
        local_60->vfunc_3(&local_f0, /* sret_x8= */ &local_8);
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_78_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_78_1 - 1);
                x9 = (int64_t)(excl_78_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg2->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg2);
            }
        }
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_83_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_83_1 - 1);
                x9 = (int64_t)(excl_83_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg2->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg2);
            }
        }
        sub_16808d4(&local_f0);
        auto call_86_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_48);
        x0 = (int64_t)(call_86_2);
        goto loc_1903104;
        loc_1903008:
        x0->vfunc_3(x20);
        goto loc_190301c;
        loc_1903190:
        throw_length_error_0x5ac64c();
        // 0x19028bc..0x1903440: 737 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 159 basic blocks (20 unwind)
    }

    // vtable[15] @ 0x19048c4 (3584 bytes, 896 instructions)
    // strings: ["requestServerAuthCode(serverClientId=%s, scope=%s)","/auth","Nexus service is not ready. Try again later.","client_id","response_type","redirect_uri","nucleus:rest","release_type","access_token"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_20d = 0, local_210 = 0, local_218 = 0, local_220 = 0, local_230 = 0, local_260 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_m30 = 0, local_m50 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_90);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_90, "requestServerAuthCode(serverClientId=%s, scope=%s)", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(this);
        x22 = (int64_t)(arg1);
        if (((local_90) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg3) + 0x20) != 0) {
            if (((int32_t)(this->i32_58)) == 3) {
                EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_90);
                sub_18ea7e4(/* sret_x8= */ &local_20);
                sub_66f5bc(&local_20, "/auth", /* sret_x8= */ &local_200);
                if (((local_90) & 1) != 0) goto loc_1904a88;
                local_90 = 0;
                goto loc_1904aa8;
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_6_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_6_1);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_6_1) + 0x1c) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x1c);
            *(__int128*)(call_6_1) = *(__int128*)("Nexus service is not ready. Try again later.");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x2c) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_200, 0, g_data_0x26102f0, 100, &local_20);
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 == 0) goto loc_1905400;
            auto vcall_7_1 = x0->vfunc_6((this + 8), &local_90, &local_200);
            local_200 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_7_1);
            if (arg3 != 0) {
                x8 = (int64_t)((arg3 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg3->vfunc_2();
                    auto call_11_2 = std_shared_weak_count_release_weak@plt(arg3);
                    x0 = (int64_t)(call_11_2);
                }
            }
            if (((local_20) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_13_1);
            }
            if (((local_90) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_15_1);
            }
        }
        loc_19053cc:
        return x0;
        loc_1904a88:
        *(uint8_t*)(local_a0) = 0;
        local_98 = 0;
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
            local_90 = 0;
        }
        loc_1904aa8:
        local_200 = 0;
        local_208 = 0;
        local_a0 = (int64_t)(local_210);
        *(__int128*)(&local_90) = *(__int128*)(&local_200);
        local_210 = 0;
        x27 = (int64_t)(&local_200);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_200 = 0;
        local_200 = 18;
        local_208 = 0;
        local_210 = 0;
        *(uint16_t*)((char*)(x27) + 0x9) = 100;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("client_id");
        sub_18f2028(((char*)(&local_90) + 32), &local_200, arg1);
        x23 = (int64_t)(((char*)(&local_90) + 32));
        if (((local_200) & 1) != 0) {
            operator_delete@plt(local_210);
        }
        local_200 = 0;
        local_200 = 26;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_208 = 0;
        local_210 = 0;
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("response_type") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("response_type");
        sub_18f2028(x23, &local_200, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_200) & 1) != 0) {
            operator_delete@plt(local_210);
        }
        local_200 = 0;
        local_20 = 0;
        local_28 = 0;
        local_200 = 24;
        local_20 = 24;
        local_208 = 0;
        local_210 = 0;
        *(int32_t*)((char*)(x27) + 0x9) = 0x6972755f;
        local_30 = 0;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("redirect_uri");
        local_20d = 0;
        std::string sso_20 = "nucleus:rest";
        sub_18f2028(x23, &sso_200, &sso_20);
        if (((local_200) & 1) != 0) {
            operator_delete@plt(local_210);
        }
        local_200 = 0;
        local_208 = 0;
        local_210 = 0;
        local_200 = 24;
        *(int32_t*)((char*)(x27) + 0x9) = 0x65707974;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("release_type");
        local_20d = 0;
        sub_18eab44(/* sret_x8= */ &local_20);
        sub_18f2028(x23, &local_200, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_200) & 1) != 0) {
            operator_delete@plt(local_210);
        }
        local_200 = 0;
        local_208 = 0;
        local_210 = 0;
        local_200 = 24;
        *(int32_t*)((char*)(x27) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("access_token");
        local_20d = 0;
        auto call_34_1 = sub_5dc6b8(((char*)(&local_90) + 56), &local_20, &local_200);
        x24 = (int64_t)(*(int64_t*)(call_34_1));
        x25 = (int64_t)(call_34_1);
        if (x24 == 0) {
            auto call_35_1 = operator_new@plt(80);
            local_210 = 0;
            local_208 = 0;
            local_200 = 0;
            *(int64_t*)((char*)(call_35_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x48) = 0;
            *(int64_t*)(call_35_1) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x8) = 0;
            *(__int128*)((char*)(call_35_1) + 0x20) = *(__int128*)(&local_200);
            *(int64_t*)((char*)(call_35_1) + 0x30) = local_210;
            *(int64_t*)((char*)(call_35_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x10) = local_20;
            *(int64_t*)(x25) = call_35_1;
            x8 = (int64_t)(*(int64_t*)(local_c8));
            x24 = (int64_t)(call_35_1);
            if (x8 != 0) {
                local_c8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_d0);
            local_d8 = (int64_t)((local_d8 + 1));
        }
        x0 = (int64_t)((x24 + 56));
        x8 = (int64_t)((this + 184));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_b8) & 1) != 0) ? this->ptr_c8 : (x8 + 1)), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
        }
        if (((local_200) & 1) != 0) {
            operator_delete@plt(local_210);
        }
        auto v43_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        if (v43_1 != 0) {
            local_200 = 0;
            local_208 = 0;
            local_210 = 0;
            local_200 = 10;
            *(int32_t*)((char*)(x27) + 0x1) = 0x706f6373;
            *(uint16_t*)((char*)(x27) + 0x5) = 101;
            sub_18f2028(x23, &local_200, arg2);
            if (((local_200) & 1) != 0) {
                operator_delete@plt(local_210);
            }
        }
        local_30 = 0;
        local_38 = 0;
        x21 = (int64_t)((&local_20 | 8));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_190542c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((x21 + 1));
                if (x23 != 0) goto loc_1904e7c;
                goto loc_1904e8c;
            }
            auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_52_1);
            loc_1904e7c:
            memcpy@plt(x24, x22, x23);
            loc_1904e8c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_50 = 0;
        local_40 = 0;
        x22 = (int64_t)(((char*)(&local_20) + 32));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg2);
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 == 0) goto loc_1904f44;
            loc_1904ec0: // loop header
            if (arg3 == x0) goto loc_1904f4c;
            auto vcall_58_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_58_1);
            goto loc_1904f64;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((x22 + 1));
                if (x23 != 0) goto loc_1904f28;
                goto loc_1904f38;
            }
            auto call_63_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_63_1);
            loc_1904f28:
            memcpy@plt(x24, x20, x23);
            loc_1904f38:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 != 0) goto loc_1904ec0;
            loc_1904f44:
            local_80 = 0;
            loc_1904f64:
            local_200 = (int64_t)(local_20);
            local_218 = 0;
            local_210 = 0;
            local_208 = 0;
            x19 = (int64_t)((&local_200 | 8));
            if (((local_28) & 1) == 0) {
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(x19) = *(__int128*)(x21);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_190543c;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_208 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                    x23 = (int64_t)((x19 + 1));
                    if (x20 != 0) goto loc_1904fec;
                    goto loc_1904ffc;
                }
                auto call_74_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_218 = (int64_t)(call_74_1);
                local_208 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_74_1);
                loc_1904fec:
                memcpy@plt(x23, x21, x20);
                loc_1904ffc:
                *(uint8_t*)((char*)(x23) + x20) = 0;
            }
            local_220 = 0;
            local_230 = 0;
            x21 = (int64_t)(((char*)(&local_200) + 32));
            if (((local_40) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x22);
                x0 = (int64_t)(local_80);
                if (x0 == 0) goto loc_19050bc;
                loc_1905034: // loop header
                if (((char*)(&local_20) + 64) == x0) goto loc_19050c4;
                local_260 = (int64_t)(x0);
                local_80 = 0;
                goto loc_19050dc;
            }
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1905444;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_220 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x23 = (int64_t)((x21 + 1));
                if (x20 != 0) goto loc_19050a0;
                goto loc_19050b0;
            }
            auto call_85_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_230 = (int64_t)(call_85_1);
            local_220 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_85_1);
            loc_19050a0:
            memcpy@plt(x23, x22, x20);
            loc_19050b0:
            *(uint8_t*)((char*)(x23) + x20) = 0;
            x0 = (int64_t)(local_80);
            if (x0 != 0) goto loc_1905034;
            loc_19050bc:
            local_260 = 0;
            loc_19050dc:
            local_m30 = 0;
            auto call_90_1 = operator_new@plt(128);
            auto v90_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestServerAuthCode_std_string_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_9_void_EA_Nimble_Base_NimbleCppHttpClient;
            *(int64_t*)(call_90_1) = v90_2;
            *(int64_t*)((call_90_1 + 0x18)) = 0;
            *(int64_t*)((char*)((call_90_1 + 0x18)) - 0x8) = local_200;
            *(int64_t*)((char*)((call_90_1 + 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((call_90_1 + 0x18)) + 0x10) = 0;
            x20 = (int64_t)(call_90_1);
            x22 = (int64_t)((call_90_1 + 0x18));
            if (((local_208) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x22) = *(__int128*)(x19);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190544c;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x19) << 1)));
                    x24 = (int64_t)((x20 + 25));
                    if (x19 != 0) goto loc_1905174;
                    goto loc_1905184;
                }
                auto call_96_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x20) = x19;
                *(int64_t*)((char*)(x20) + 0x28) = call_96_1;
                *(int64_t*)((char*)(x20) + 0x18) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_96_1);
                loc_1905174:
                memcpy@plt(x24, x23, x19);
                loc_1905184:
                *(uint8_t*)((char*)(x24) + x19) = 0;
            }
            *(int64_t*)((x20 + 0x30)) = 0;
            *(int64_t*)((char*)((x20 + 0x30)) + 0x8) = 0;
            *(int64_t*)((char*)((x20 + 0x30)) + 0x10) = 0;
            x0 = (int64_t)((x20 + 0x30));
            if (((local_220) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x21);
                x0 = (int64_t)(local_260);
                if (x0 == 0) goto loc_1905238;
                loc_19051b4: // loop header
                if (((char*)(&local_200) + 64) == x0) goto loc_1905240;
                *(int64_t*)((char*)(x20) + 0x70) = x0;
                local_260 = 0;
                goto loc_1905254;
            }
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1905454;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x30) = ((int32_t)((((int32_t)x19) << 1)));
                x23 = (int64_t)((x20 + 49));
                if (x19 != 0) goto loc_190521c;
                goto loc_190522c;
            }
            auto call_107_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x38) = x19;
            *(int64_t*)((char*)(x20) + 0x40) = call_107_1;
            *(int64_t*)((char*)(x20) + 0x30) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_107_1);
            loc_190521c:
            memcpy@plt(x23, x21, x19);
            loc_190522c:
            *(uint8_t*)((char*)(x23) + x19) = 0;
            x0 = (int64_t)(local_260);
            if (x0 != 0) goto loc_19051b4;
            loc_1905238:
            *(int64_t*)((char*)(x20) + 0x70) = 0;
            loc_1905254:
            local_m30 = (int64_t)(x20);
            sub_1927414(&local_m50, ((char*)(&local_90) + 320), /* sret_x8= */ &local_90);
            x0 = (int64_t)(local_m30);
            x19 = (int64_t)(&local_m50);
            if (x19 != x0) {
                if (x0 == 0) goto loc_1905294;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1905290;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1905290:
            ((auto(*)(...))(x8))(x0);
            loc_1905294:
            x0 = (int64_t)(local_260);
            if (((char*)(&local_200) + 64) != x0) {
                if (x0 == 0) goto loc_19052c4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19052c0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_19052c0:
            ((auto(*)(...))(x8))(x0);
            loc_19052c4:
            if (((local_220) & 1) != 0) {
                operator_delete@plt(local_230);
            }
            if (((local_208) & 1) != 0) {
                operator_delete@plt(local_218);
            }
            x0 = (int64_t)(local_80);
            if (((char*)(&local_20) + 64) != x0) {
                if (x0 == 0) goto loc_1905314;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1905310;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1905310:
            ((auto(*)(...))(x8))(x0);
            loc_1905314:
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_200);
            local_200->vfunc_3(&local_90, /* sret_x8= */ &local_10);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_137_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_137_1 - 1);
                    x9 = (int64_t)(excl_137_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_142_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_142_1 - 1);
                    x9 = (int64_t)(excl_142_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            auto call_145_1 = sub_16808d4(&local_90);
            x0 = (int64_t)(call_145_1);
            goto loc_19053cc;
        }
        throw_length_error_0x5ac64c(x22);
        loc_1904f4c:
        local_80 = (int64_t)(((char*)(&local_20) + 64));
        x0->vfunc_3(((char*)(&local_20) + 64));
        goto loc_1904f64;
        loc_19050c4:
        local_260 = (int64_t)(((char*)(&local_200) + 64));
        x0->vfunc_3(((char*)(&local_200) + 64));
        goto loc_19050dc;
        loc_1905240:
        *(int64_t*)((char*)(x20) + 0x70) = (x20 + 80);
        x0->vfunc_3((x20 + 80));
        goto loc_1905254;
        loc_1905400:
        auto call_149_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_149_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_149_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190542c:
        throw_length_error_0x5ac64c(x21);
        loc_190543c:
        throw_length_error_0x5ac64c(x19);
        loc_1905444:
        throw_length_error_0x5ac64c(x21);
        loc_190544c:
        throw_length_error_0x5ac64c(x22);
        loc_1905454:
        throw_length_error_0x5ac64c();
        // 0x19048c4..0x19056c4: 896 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 222 basic blocks (20 unwind)
    }

    // vtable[16] @ 0x19056cc (968 bytes, 242 instructions)
    // strings: ["requestPersonaForPersonaIds(personaIds count = %d)","NexusService::requestPersonaForPersonaIds"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_a0 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_18);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_18, "requestPersonaForPersonaIds(personaIds count = %d)", *(int64_t*)((char*)(arg1) + 0x10));
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg2);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg2) + 0x20) != 0) {
            sub_193b4e8(arg1, /* sret_x8= */ &local_18);
            local_40 = (int64_t)(local_20);
            x8 = (int64_t)(local_20);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            x20 = (int64_t)(&local_30);
            if (x0 != 0) {
                if (arg2 == x0) goto loc_1905798;
                auto vcall_8_1 = x0->vfunc_2();
                local_70 = (int64_t)(vcall_8_1);
                goto loc_19057ac;
            }
            local_70 = 0;
            loc_19057ac:
            local_a0 = 0;
            auto call_11_1 = operator_new@plt(96);
            *(int64_t*)((x20 | 8)) = 0;
            *(int64_t*)((char*)((x20 | 8)) + 0x8) = 0;
            auto v11_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForPersonaIds_std_set_std_string_std_less_std_string_std_allocator_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_map_std_string_EA_Nimble_Nexus_NimbleCppNexusPersona_std_less_std_string_std_allocator_std_pair_std_string_const_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_10_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForPersonaIds_std_set_std_string_std_less_std_string_std_allocator_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_map_std_string_EA_Nimble_Nexus_NimbleCppNexusPersona_std_less_std_string_std_allocator_std_pair_std_string_const_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_10_void;
            *(int64_t*)(call_11_1) = v11_2;
            *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_11_1) + 0x20) = local_40;
            x0 = (int64_t)(local_70);
            x19 = (int64_t)(call_11_1);
            if (x0 != 0) {
                if (((char*)(&local_30) + 32) == x0) goto loc_190580c;
                *(int64_t*)((char*)(x19) + 0x50) = x0;
                local_70 = 0;
                goto loc_1905820;
            }
            *(int64_t*)((char*)(x19) + 0x50) = 0;
            loc_1905820:
            local_a0 = (int64_t)(x19);
            EA_Nimble_Base_NimbleCppThreadPool_execute@plt(&local_80, "NexusService::requestPersonaForPersonaIds", /* sret_x8= */ &local_8);
            x19 = (int64_t)(&local_80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                    x9 = (int64_t)(excl_18_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            x0 = (int64_t)(local_a0);
            if (&local_80 != x0) {
                if (x0 == 0) goto loc_19058a0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_190589c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_190589c:
            ((auto(*)(...))(x8))(x0);
            loc_19058a0:
            x0 = (int64_t)(local_70);
            if (((char*)(&local_30) + 32) != x0) {
                if (x0 == 0) goto loc_19058d0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19058cc;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_19058cc:
            auto vcall_30_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_30_1);
            loc_19058d0:
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 - 1);
                    x9 = (int64_t)(excl_33_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_35_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_35_2);
                }
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_38_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_38_1 - 1);
                    x9 = (int64_t)(excl_38_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_40_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_40_2);
                }
            }
        }
        return x0;
        loc_1905798:
        local_70 = (int64_t)((x20 + 32));
        x0->vfunc_3((x20 + 32));
        goto loc_19057ac;
        loc_190580c:
        *(int64_t*)((char*)(x19) + 0x50) = (x19 + 48);
        x0->vfunc_3((x19 + 48));
        goto loc_1905820;
        // 0x19056cc..0x1905a94: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 70 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x1905a9c (1360 bytes, 340 instructions)
    // strings: ["requestPersonaForFriends(authenticatorType = %s, friendsList count = %d)","NexusService::requestPersonaForFriends"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_b0 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_18);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_18, "requestPersonaForFriends(authenticatorType = %s, friendsList count = %d)", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg3) + 0x20) != 0) {
            sub_193b4e8(arg2, /* sret_x8= */ &local_18);
            local_48 = 0;
            x19 = (int64_t)((&local_30 | 8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x19) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1905e84;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_38 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                    x23 = (int64_t)((x19 + 1));
                    if (x22 != 0) goto loc_1905ba8;
                    goto loc_1905bb8;
                }
                auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_38 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_1905ba8:
                memcpy@plt(x23, x21, x22);
                loc_1905bb8:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            local_50 = (int64_t)(local_18);
            x8 = (int64_t)(local_20);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            x24 = (int64_t)(&local_30);
            if (x0 != 0) {
                if (arg3 == x0) goto loc_1905c0c;
                auto vcall_17_1 = x0->vfunc_2();
                local_80 = (int64_t)(vcall_17_1);
                goto loc_1905c20;
            }
            local_80 = 0;
            loc_1905c20:
            local_b0 = 0;
            auto call_20_1 = operator_new@plt(112);
            auto v20_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForFriends_std_string_const_std_set_std_string_std_less_std_string_std_allocator_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_map_std_string_EA_Nimble_Nexus_NimbleCppNexusPersona_std_less_std_string_std_allocator_std_pair_std_string_const_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_11_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForFriends_std_string_const_std_set_std_string_std_less_std_string_std_allocator_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_map_std_string_EA_Nimble_Nexus_NimbleCppNexusPersona_std_less_std_string_std_allocator_std_pair_std_string_const_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_11_void;
            *(int64_t*)(call_20_1) = v20_2;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)((call_20_1 + 0x18)) - 0x8) = local_30;
            *(int64_t*)((char*)((call_20_1 + 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((call_20_1 + 0x18)) + 0x10) = 0;
            x0 = (int64_t)((call_20_1 + 0x18));
            x20 = (int64_t)(call_20_1);
            if (((local_38) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x19);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1905e8c;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x19) << 1)));
                    x22 = (int64_t)((x20 + 25));
                    if (x19 != 0) goto loc_1905cb4;
                    goto loc_1905cc4;
                }
                auto call_26_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x20) = x19;
                *(int64_t*)((char*)(x20) + 0x28) = call_26_1;
                *(int64_t*)((char*)(x20) + 0x18) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x22 = (int64_t)(call_26_1);
                loc_1905cb4:
                memcpy@plt(x22, x21, x19);
                loc_1905cc4:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            *(int64_t*)((x24 + 32)) = 0;
            *(int64_t*)((char*)((x24 + 32)) + 0x8) = 0;
            *(__int128*)((char*)(x20) + 0x30) = *(__int128*)(&local_50);
            x0 = (int64_t)(local_80);
            if (x0 != 0) {
                if (((char*)(&local_30) + 48) == x0) goto loc_1905d04;
                *(int64_t*)((char*)(x20) + 0x60) = x0;
                local_80 = 0;
                goto loc_1905d18;
            }
            *(int64_t*)((char*)(x20) + 0x60) = 0;
            loc_1905d18:
            local_b0 = (int64_t)(x20);
            EA_Nimble_Base_NimbleCppThreadPool_execute@plt(&local_90, "NexusService::requestPersonaForFriends", /* sret_x8= */ &local_8);
            x19 = (int64_t)(&local_90);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            x0 = (int64_t)(local_b0);
            if (&local_90 != x0) {
                if (x0 == 0) goto loc_1905d98;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1905d94;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1905d94:
            ((auto(*)(...))(x8))(x0);
            loc_1905d98:
            x0 = (int64_t)(local_80);
            if (((char*)(&local_30) + 48) != x0) {
                if (x0 == 0) goto loc_1905dc8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1905dc4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1905dc4:
            auto vcall_48_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_48_1);
            loc_1905dc8:
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_51_1 - 1);
                    x9 = (int64_t)(excl_51_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1905e5c;
            }
            if (((local_38) & 1) != 0) {
                loc_1905df0: // loop header
                auto call_54_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_54_1);
            }
            loc_1905df8: // loop header
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_57_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_57_1 - 1);
                    x9 = (int64_t)(excl_57_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_59_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_59_2);
                }
            }
        }
        return x0;
        loc_1905c0c:
        local_80 = (int64_t)((x24 + 48));
        x0->vfunc_3((x24 + 48));
        goto loc_1905c20;
        loc_1905d04:
        *(int64_t*)((char*)(x20) + 0x60) = (x20 + 64);
        x0->vfunc_3((x20 + 64));
        goto loc_1905d18;
        loc_1905e5c:
        x19->vfunc_2();
        auto call_62_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_62_2);
        if (((local_38) & 1) != 0) goto loc_1905df0;
        goto loc_1905df8;
        loc_1905e84:
        throw_length_error_0x5ac64c(x19);
        loc_1905e8c:
        throw_length_error_0x5ac64c();
        // 0x1905a9c..0x1905fec: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 98 basic blocks (4 unwind)
    }

    // vtable[18] @ 0x1906ba8 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        int64_t local_20 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_1906c00;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1906c1c;
        }
        local_20 = 0;
        loc_1906c1c:
        this->vfunc_19(arg1, 0, sp) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_19 */;
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1906c64;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1906c60;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1906c60:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1906c64:
        return x0;
        loc_1906c00:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_1906c1c;
        // 0x1906ba8..0x1906cc4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[19] @ 0x1905ff4 (2984 bytes, 746 instructions)
    // strings: ["requestPersonaForDisplayName(searchString = %s)","/identity/personas","Nexus service is not ready. Try again later.","Content-Type","text/plain;charset=UTF-8"," ","Authorization","X-Expand-Results","true","X-AdvancedSearch-Enabled","true","namespaceName","displayName"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_m30 = 0, local_m50 = 0, local_m60 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_80);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_80, "requestPersonaForDisplayName(searchString = %s)", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg3);
        x22 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(__tp_idr_el0());
        if (((local_80) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg3) + 0x20) != 0) {
            x28 = (int64_t)(&local_m90);
            if (((int32_t)(this->i32_58)) == 3) {
                EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_80);
                sub_18ea910(/* sret_x8= */ &local_40);
                sub_66f5bc(&local_40, "/identity/personas", /* sret_x8= */ &local_m90);
                if (((local_80) & 1) != 0) goto loc_19061ec;
                local_80 = 0;
                goto loc_190620c;
            }
            auto call_6_1 = operator_new@plt(48);
            local_m80 = (int64_t)(call_6_1);
            *(__int128*)(x28) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_6_1) + 0x1c) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x1c);
            *(__int128*)(call_6_1) = *(__int128*)("Nexus service is not ready. Try again later.");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x2c) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 100, &local_m90);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            auto call_8_1 = operator_new@plt(48);
            auto v8_2 = &vtable_std_shared_ptr_emplace_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_allocator_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
            *(int64_t*)(call_8_1) = v8_2;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            local_28 = (int64_t)((call_8_1 + 0x18));
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 == 0) goto loc_190694c;
            auto vcall_9_1 = x0->vfunc_6((this + 8), &local_28, &local_80);
            x0 = (int64_t)(vcall_9_1);
            if (arg3 != 0) {
                x8 = (int64_t)((arg3 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg3->vfunc_2();
                    auto call_13_2 = std_shared_weak_count_release_weak@plt(arg3);
                    x0 = (int64_t)(call_13_2);
                }
            }
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg3 != 0) {
                x8 = (int64_t)((arg3 + 8));
                do {
                    uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                    x9 = (int64_t)(excl_16_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg3->vfunc_2();
                    auto call_18_2 = std_shared_weak_count_release_weak@plt(arg3);
                    x0 = (int64_t)(call_18_2);
                }
            }
        }
        loc_1906918:
        return x0;
        loc_19061ec:
        *(uint8_t*)(local_90) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            local_80 = 0;
        }
        loc_190620c:
        local_m90 = 0;
        local_m88 = 0;
        local_90 = (int64_t)(local_m80);
        *(__int128*)(&local_80) = *(__int128*)(x28);
        local_m80 = 0;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 24;
        *(int32_t*)((char*)(x28) + 0x9) = 0x65707954;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("Content-Type");
        auto call_23_1 = sub_5dc6b8(((char*)(&local_80) + 56), &local_40, &local_m90, /* sret_x8= */ &local_80);
        x23 = (int64_t)(((char*)(&local_80) + 56));
        x24 = (int64_t)(*(int64_t*)(call_23_1));
        x25 = (int64_t)(call_23_1);
        if (x24 == 0) {
            auto call_24_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_24_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x48) = 0;
            *(int64_t*)(call_24_1) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x8) = 0;
            *(__int128*)((char*)(call_24_1) + 0x20) = *(__int128*)(x28);
            *(int64_t*)((char*)(call_24_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_24_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x10) = local_40;
            *(int64_t*)(x25) = call_24_1;
            x8 = (int64_t)(*(int64_t*)(local_b8));
            x24 = (int64_t)(call_24_1);
            if (x8 != 0) {
                local_b8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_c0);
            local_c8 = (int64_t)((local_c8 + 1));
        }
        sub_5afa28((x24 + 56), "text/plain;charset=UTF-8", 24);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        sub_66f5bc((this + 160), " ", /* sret_x8= */ &local_m90);
        auto call_30_2 = sub_60fb50(&local_m90, ((((this->u8_b8) & 1) == 0) ? (this + 185) : this->ptr_c8), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
        *(int64_t*)((char*)(x28) + 0x47) = *(int64_t*)((char*)(call_30_2) + 0x8);
        local_m50 = (int64_t)(*(int64_t*)((char*)(call_30_2) + 0x1));
        *(int64_t*)(call_30_2) = 0;
        *(int64_t*)((char*)(call_30_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_30_2) + 0x10) = 0;
        std::string sso_40 = "Authorization";
        auto call_30_3 = sub_5dc6b8(x23, &local_38, &sso_40);
        x24 = (int64_t)(*(int64_t*)((char*)(call_30_2) + 0x10));
        x25 = (int64_t)(*(int64_t*)(call_30_3));
        x26 = (int64_t)(call_30_3);
        x27 = (int64_t)(*(uint8_t*)(call_30_2));
        if (x25 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) != 0) goto loc_1906434;
            loc_19063bc: // loop header
            *(uint16_t*)((char*)(x25) + 0x38) = 0;
            goto loc_1906454;
        }
        auto call_33_1 = operator_new@plt(80);
        local_40 = 0;
        *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x48) = 0;
        *(int64_t*)(call_33_1) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
        *(__int128*)((char*)(call_33_1) + 0x20) = *(__int128*)(&local_40);
        *(int64_t*)((char*)(call_33_1) + 0x30) = local_50;
        *(int64_t*)((char*)(call_33_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x10) = local_38;
        *(int64_t*)(x26) = call_33_1;
        x8 = (int64_t)(*(int64_t*)(local_b8));
        x25 = (int64_t)(call_33_1);
        if (x8 != 0) {
            local_b8 = (int64_t)(x8);
        } else {
        }
        sub_5ad004(local_c0);
        local_c8 = (int64_t)((local_c8 + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) == 0) goto loc_19063bc;
        loc_1906434:
        *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x48)) = 0;
        *(int64_t*)((char*)(x25) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x48));
            *(int64_t*)((char*)(x25) + 0x38) = 0;
        }
        loc_1906454:
        *(uint8_t*)((char*)(x25) + 0x38) = ((int32_t)x27);
        *(int64_t*)((char*)(x25) + 0x40) = *(int64_t*)((char*)(x28) + 0x47);
        *(int64_t*)((char*)(x25) + 0x48) = x24;
        *(int64_t*)((char*)(x25) + 0x39) = local_m50;
        *(int64_t*)((char*)(x28) + 0x47) = 0;
        local_m50 = 0;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 32;
        *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("X-Expand-Results");
        auto call_43_1 = sub_5dc6b8(x23, &local_40, &local_m90);
        x24 = (int64_t)(*(int64_t*)(call_43_1));
        x25 = (int64_t)(call_43_1);
        if (x24 == 0) {
            auto call_44_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_44_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)(call_44_1) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x8) = 0;
            *(__int128*)((char*)(call_44_1) + 0x20) = *(__int128*)(x28);
            *(int64_t*)((char*)(call_44_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_44_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x10) = local_40;
            *(int64_t*)(x25) = call_44_1;
            x8 = (int64_t)(*(int64_t*)(local_b8));
            x24 = (int64_t)(call_44_1);
            if (x8 != 0) {
                local_b8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_c0);
            local_c8 = (int64_t)((local_c8 + 1));
        }
        sub_5afa28((x24 + 56), "true", 4);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        if ((((int32_t)x22) & 1) != 0) {
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            auto call_51_1 = operator_new@plt(32);
            local_m80 = (int64_t)(call_51_1);
            *(__int128*)(x28) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_51_1) + 0x10) = *(int64_t*)((char*)("X-AdvancedSearch-Enabled") + 0x10);
            *(__int128*)(call_51_1) = *(__int128*)("X-AdvancedSearch-Enabled");
            *(uint8_t*)((char*)(call_51_1) + 0x18) = 0;
            auto call_51_2 = sub_5dc6b8(x23, &local_40, &local_m90);
            x22 = (int64_t)(*(int64_t*)(call_51_2));
            x23 = (int64_t)(call_51_2);
            if (x22 == 0) {
                auto call_52_1 = operator_new@plt(80);
                local_m88 = 0;
                local_m80 = 0;
                local_m90 = 0;
                *(int64_t*)((char*)(call_52_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_52_1) + 0x48) = 0;
                *(int64_t*)(call_52_1) = 0;
                *(int64_t*)((char*)(call_52_1) + 0x8) = 0;
                *(__int128*)((char*)(call_52_1) + 0x20) = *(__int128*)(x28);
                *(int64_t*)((char*)(call_52_1) + 0x30) = local_m80;
                *(int64_t*)((char*)(call_52_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_52_1) + 0x10) = local_40;
                *(int64_t*)(x23) = call_52_1;
                x8 = (int64_t)(*(int64_t*)(local_b8));
                x22 = (int64_t)(call_52_1);
                if (x8 != 0) {
                    local_b8 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c0);
                local_c8 = (int64_t)((local_c8 + 1));
            }
            sub_5afa28((x22 + 56), "true", 4);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 26;
        *(int64_t*)((char*)(x28) + 0x6) = *(int64_t*)((char*)("namespaceName") + 0x5);
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("namespaceName");
        sub_18f2028(((char*)(&local_80) + 32), &local_m90, (this + 408), /* sret_x8= */ &local_80);
        x22 = (int64_t)(((char*)(&local_80) + 32));
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m90 = 22;
        local_m80 = 0;
        *(int32_t*)((char*)(x28) + 0x9) = 0x656d61;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("displayName");
        sub_18f2028(x22, &local_m90, arg1);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_1906718;
            auto vcall_64_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_64_1);
            x0 = (int64_t)(vcall_64_1);
            goto loc_1906734;
        }
        local_70 = 0;
        loc_1906734:
        local_m90 = (int64_t)(local_40);
        if (x0 != 0) {
            if (((char*)(&local_40) + 16) == x0) goto loc_1906764;
            local_m60 = (int64_t)(x0);
            local_70 = 0;
            goto loc_190677c;
        }
        local_m60 = 0;
        loc_190677c:
        local_m30 = 0;
        auto call_72_1 = operator_new@plt(80);
        auto v72_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_72_1) = v72_2;
        *(int64_t*)((char*)(call_72_1) + 0x10) = local_m90;
        x0 = (int64_t)(local_m60);
        x19 = (int64_t)(call_72_1);
        if (x0 != 0) {
            if (((char*)(&local_m90) + 16) == x0) goto loc_19067cc;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m60 = 0;
            goto loc_19067e0;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_19067e0:
        local_m30 = (int64_t)(x19);
        sub_1927414(&local_m50, ((char*)(&local_80) + 320), /* sret_x8= */ &local_80);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_1906820;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190681c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190681c:
        ((auto(*)(...))(x8))(x0);
        loc_1906820:
        x0 = (int64_t)(local_m60);
        if (((char*)(&local_m90) + 16) != x0) {
            if (x0 == 0) goto loc_1906850;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190684c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190684c:
        ((auto(*)(...))(x8))(x0);
        loc_1906850:
        x0 = (int64_t)(local_70);
        if (((char*)(&local_40) + 16) != x0) {
            if (x0 == 0) goto loc_1906880;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190687c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190687c:
        ((auto(*)(...))(x8))(x0);
        loc_1906880:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m90);
        local_m90->vfunc_3(&local_80, /* sret_x8= */ &local_18);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_94_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_94_1 - 1);
                x9 = (int64_t)(excl_94_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m88);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_99_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_99_1 - 1);
                x9 = (int64_t)(excl_99_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_102_1 = sub_16808d4(&local_80);
        x0 = (int64_t)(call_102_1);
        goto loc_1906918;
        loc_1906718:
        local_70 = (int64_t)(((char*)(&local_40) + 16));
        x0->vfunc_3(((char*)(&local_40) + 16));
        x0 = (int64_t)(local_70);
        goto loc_1906734;
        loc_1906764:
        local_m60 = (int64_t)(((char*)(&local_m90) + 16));
        x0->vfunc_3(((char*)(&local_m90) + 16));
        goto loc_190677c;
        loc_19067cc:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_19067e0;
        loc_190694c:
        auto call_106_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_106_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_106_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1905ff4..0x1906b9c: 746 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 155 basic blocks (14 unwind)
    }

    // vtable[20] @ 0x1906de0 (2592 bytes, 648 instructions)
    // strings: ["requestPersonaForTagName(searchString = %s)","/identity/personas/tag","Nexus service is not ready. Try again later.","Content-Type","text/plain;charset=UTF-8"," ","Authorization","X-Expand-Results","true","namespaceName","displayName"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_m30 = 0, local_m50 = 0, local_m60 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_60);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_60, "requestPersonaForTagName(searchString = %s)", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg2);
        if (((local_60) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg2) + 0x20) != 0) {
            if (((int32_t)(this->i32_58)) == 3) {
                EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_60);
                sub_18ea910(/* sret_x8= */ &local_20);
                sub_66f5bc(&local_20, "/identity/personas/tag", /* sret_x8= */ &local_m90);
                x27 = (int64_t)(&local_m90);
                if (((local_60) & 1) != 0) goto loc_1906f94;
                local_60 = 0;
                goto loc_1906fb4;
            }
            auto call_6_1 = operator_new@plt(48);
            local_70 = (int64_t)(call_6_1);
            *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_6_1) + 0x1c) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x1c);
            *(__int128*)(call_6_1) = *(__int128*)("Nexus service is not ready. Try again later.");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x2c) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 100, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            memset@plt(&local_60, 0, 344);
            sub_18f5978(&local_60);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_1907604;
            x0->vfunc_6((this + 8), &local_60, &local_m90);
            auto call_9_2 = sub_18f5b2c(&local_60);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_9_2);
            x19 = (int64_t)(local_m80);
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
        }
        loc_19075d0:
        return x0;
        loc_1906f94:
        *(uint8_t*)(local_70) = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            local_60 = 0;
        }
        loc_1906fb4:
        local_m90 = 0;
        local_m88 = 0;
        local_70 = (int64_t)(local_m80);
        *(__int128*)(&local_60) = *(__int128*)(x27);
        local_m80 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 24;
        *(int32_t*)((char*)(x27) + 0x9) = 0x65707954;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("Content-Type");
        auto call_18_1 = sub_5dc6b8(((char*)(&local_60) + 56), &local_20, &local_m90, /* sret_x8= */ &local_60);
        x22 = (int64_t)(((char*)(&local_60) + 56));
        x23 = (int64_t)(*(int64_t*)(call_18_1));
        x24 = (int64_t)(call_18_1);
        if (x23 == 0) {
            auto call_19_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x48) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(__int128*)((char*)(call_19_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_19_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_19_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = local_20;
            *(int64_t*)(x24) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(local_98));
            x23 = (int64_t)(call_19_1);
            if (x8 != 0) {
                local_98 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_a0);
            local_a8 = (int64_t)((local_a8 + 1));
        }
        sub_5afa28((x23 + 56), "text/plain;charset=UTF-8", 24);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        sub_66f5bc((this + 160), " ", /* sret_x8= */ &local_m90);
        auto call_25_2 = sub_60fb50(&local_m90, ((((this->u8_b8) & 1) == 0) ? (this + 185) : this->ptr_c8), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
        *(int64_t*)((char*)(x27) + 0x47) = *(int64_t*)((char*)(call_25_2) + 0x8);
        local_m50 = (int64_t)(*(int64_t*)((char*)(call_25_2) + 0x1));
        *(int64_t*)(call_25_2) = 0;
        *(int64_t*)((char*)(call_25_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_25_2) + 0x10) = 0;
        std::string sso_20 = "Authorization";
        auto call_25_3 = sub_5dc6b8(x22, &local_18, &sso_20);
        x23 = (int64_t)(*(int64_t*)((char*)(call_25_2) + 0x10));
        x24 = (int64_t)(*(int64_t*)(call_25_3));
        x25 = (int64_t)(call_25_3);
        x28 = (int64_t)(*(uint8_t*)(call_25_2));
        if (x24 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) != 0) goto loc_19071d8;
            loc_1907160: // loop header
            *(uint16_t*)((char*)(x24) + 0x38) = 0;
            goto loc_19071f8;
        }
        auto call_28_1 = operator_new@plt(80);
        local_20 = 0;
        *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_28_1) + 0x48) = 0;
        *(int64_t*)(call_28_1) = 0;
        *(int64_t*)((char*)(call_28_1) + 0x8) = 0;
        *(__int128*)((char*)(call_28_1) + 0x20) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_28_1) + 0x30) = local_30;
        *(int64_t*)((char*)(call_28_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_28_1) + 0x10) = local_18;
        *(int64_t*)(x25) = call_28_1;
        x8 = (int64_t)(*(int64_t*)(local_98));
        x24 = (int64_t)(call_28_1);
        if (x8 != 0) {
            local_98 = (int64_t)(x8);
        } else {
        }
        sub_5ad004(local_a0);
        local_a8 = (int64_t)((local_a8 + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) == 0) goto loc_1907160;
        loc_19071d8:
        *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x48)) = 0;
        *(int64_t*)((char*)(x24) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x24) + 0x48));
            *(int64_t*)((char*)(x24) + 0x38) = 0;
        }
        loc_19071f8:
        *(uint8_t*)((char*)(x24) + 0x38) = ((int32_t)x28);
        *(int64_t*)((char*)(x24) + 0x40) = *(int64_t*)((char*)(x27) + 0x47);
        *(int64_t*)((char*)(x24) + 0x48) = x23;
        *(int64_t*)((char*)(x24) + 0x39) = local_m50;
        *(int64_t*)((char*)(x27) + 0x47) = 0;
        local_m50 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 32;
        *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("X-Expand-Results");
        auto call_38_1 = sub_5dc6b8(x22, &local_20, &local_m90);
        x22 = (int64_t)(*(int64_t*)(call_38_1));
        x23 = (int64_t)(call_38_1);
        if (x22 == 0) {
            auto call_39_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x48) = 0;
            *(int64_t*)(call_39_1) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
            *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_39_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x10) = local_20;
            *(int64_t*)(x23) = call_39_1;
            x8 = (int64_t)(*(int64_t*)(local_98));
            x22 = (int64_t)(call_39_1);
            if (x8 != 0) {
                local_98 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_a0);
            local_a8 = (int64_t)((local_a8 + 1));
        }
        sub_5afa28((x22 + 56), "true", 4);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 26;
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("namespaceName") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("namespaceName");
        sub_18f2028(((char*)(&local_60) + 32), &local_m90, (this + 408), /* sret_x8= */ &local_60);
        x22 = (int64_t)(((char*)(&local_60) + 32));
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m90 = 22;
        local_m80 = 0;
        *(int32_t*)((char*)(x27) + 0x9) = 0x656d61;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("displayName");
        sub_18f2028(x22, &local_m90, arg1);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_19073d0;
            auto vcall_51_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_51_1);
            x0 = (int64_t)(vcall_51_1);
            goto loc_19073ec;
        }
        local_50 = 0;
        loc_19073ec:
        local_m90 = (int64_t)(local_20);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_190741c;
            local_m60 = (int64_t)(x0);
            local_50 = 0;
            goto loc_1907434;
        }
        local_m60 = 0;
        loc_1907434:
        local_m30 = 0;
        auto call_59_1 = operator_new@plt(80);
        auto v59_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_59_1) = v59_2;
        *(int64_t*)((char*)(call_59_1) + 0x10) = local_m90;
        x0 = (int64_t)(local_m60);
        x19 = (int64_t)(call_59_1);
        if (x0 != 0) {
            if (((char*)(&local_m90) + 16) == x0) goto loc_1907484;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m60 = 0;
            goto loc_1907498;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1907498:
        local_m30 = (int64_t)(x19);
        sub_1927414(&local_m50, ((char*)(&local_60) + 320), /* sret_x8= */ &local_60);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_19074d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19074d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19074d4:
        ((auto(*)(...))(x8))(x0);
        loc_19074d8:
        x0 = (int64_t)(local_m60);
        if (((char*)(&local_m90) + 16) != x0) {
            if (x0 == 0) goto loc_1907508;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1907504;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1907504:
        ((auto(*)(...))(x8))(x0);
        loc_1907508:
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_1907538;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1907534;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1907534:
        ((auto(*)(...))(x8))(x0);
        loc_1907538:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m90);
        local_m90->vfunc_3(&local_60, /* sret_x8= */ &local_8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_81_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_81_1 - 1);
                x9 = (int64_t)(excl_81_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m88);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_86_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_86_1 - 1);
                x9 = (int64_t)(excl_86_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_89_1 = sub_16808d4(&local_60);
        x0 = (int64_t)(call_89_1);
        goto loc_19075d0;
        loc_19073d0:
        local_50 = (int64_t)(((char*)(&local_20) + 16));
        x0->vfunc_3(((char*)(&local_20) + 16));
        x0 = (int64_t)(local_50);
        goto loc_19073ec;
        loc_190741c:
        local_m60 = (int64_t)(((char*)(&local_m90) + 16));
        x0->vfunc_3(((char*)(&local_m90) + 16));
        goto loc_1907434;
        loc_1907484:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1907498;
        loc_1907604:
        auto call_93_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_93_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_93_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1906de0..0x1907800: 648 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 137 basic blocks (13 unwind)
    }

    // vtable[21] @ 0x1907808 (4484 bytes, 1121 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestInactivePersonaLinks(const nimstl::string &, uint32_t, uint32_t, EA::Nimble::Nexus::NimbleCppNexusService::PersonaLinksCallback)","/identity/links/pids/","Nexus service is not ready. Try again later.","Authenticator type is empty.","Page number and/or page size is zero.","Authenticator is not logged-in.","personaNamespace"," ","Authorization","X-Page-Number","X-Page-Size"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_m30 = 0, local_m50 = 0, local_m60 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_a0);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_a0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestInactivePersonaLinks(const nimstl::string &, uint32_t, uint32_t, EA::Nimble::Nexus::NimbleCppNexusService::PersonaLinksCallback)", 1593);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg1);
        if (((local_a0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg4) + 0x20) != 0) {
            x25 = (int64_t)(&local_a0);
            if (((int32_t)(this->i32_58)) == 3) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                if (v4_1 == 0) goto loc_1907a50;
                if (((int32_t)x22) == 0) goto loc_1907b40;
                if (((int32_t)x21) == 0) goto loc_1907b40;
                auto call_7_1 = sub_14a836c((this + 728), arg1);
                x24 = (int64_t)((this + 728));
                if (call_7_1 == 0) goto loc_1907c30;
                EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_a0);
                sub_18ea910(/* sret_x8= */ &local_60);
                sub_66f5bc(&local_60, "/identity/links/pids/", /* sret_x8= */ &local_m90);
                auto call_8_4 = sub_6a9bf4(x24, arg1);
                auto v8_5 = (((((int32_t)(*(uint8_t*)(call_8_4))) & 1) != 0) ? *(int64_t*)((char*)(call_8_4) + 0x10) : (call_8_4 + 1));
                auto v8_6 = (((((int32_t)(*(uint8_t*)(call_8_4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_8_4)) >> 1) : *(int64_t*)((char*)(call_8_4) + 0x8));
                auto call_8_7 = sub_60fb50(&local_m90, v8_5, v8_6);
                *(int64_t*)((char*)(&local_m90) + 0x47) = *(int64_t*)((char*)(call_8_7) + 0x8);
                local_m50 = (int64_t)(*(int64_t*)((char*)(call_8_7) + 0x1));
                *(int64_t*)(call_8_7) = 0;
                *(int64_t*)((char*)(call_8_7) + 0x8) = 0;
                *(int64_t*)((char*)(call_8_7) + 0x10) = 0;
                x23 = (int64_t)(*(int64_t*)((char*)(call_8_7) + 0x10));
                x24 = (int64_t)(*(uint8_t*)(call_8_7));
                x28 = (int64_t)(&local_m90);
                if (((local_a0) & 1) != 0) goto loc_1907d3c;
                local_a0 = 0;
                x26 = (int64_t)(((char*)(&local_a0) + 16));
                goto loc_1907d64;
            }
            local_48 = 0;
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            auto call_10_1 = operator_new@plt(48);
            local_m80 = (int64_t)(call_10_1);
            *(__int128*)((char*)(x25) + 0x170) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_10_1) + 0x1c) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x1c);
            *(__int128*)(call_10_1) = *(__int128*)("Nexus service is not ready. Try again later.");
            *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x10);
            *(uint8_t*)((char*)(call_10_1) + 0x2c) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 100, &local_m90);
            x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
            if (x0 == 0) goto loc_19084a0;
            auto vcall_11_1 = x0->vfunc_6((this + 8), &local_48, &local_a0);
            local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_11_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                    x9 = (int64_t)(excl_13_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    auto call_15_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_15_2);
                }
            }
            if (((local_m90) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_m80);
                x0 = (int64_t)(call_17_1);
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_20_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_20_1 - 1);
                    x9 = (int64_t)(excl_20_1);
                } while (0 != 0);
                loc_1907d1c:
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    auto call_58_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_58_2);
                }
            }
        }
        loc_190846c:
        return x0;
        loc_1907a50:
        local_38 = 0;
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_m80 = (int64_t)(call_22_1);
        *(__int128*)((char*)(x25) + 0x170) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xc) = *(__int128*)((char*)("Authenticator type is empty.") + 0xc);
        *(__int128*)(call_22_1) = *(__int128*)("Authenticator type is empty.");
        *(uint8_t*)((char*)(call_22_1) + 0x1c) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 301, &local_m90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            auto vcall_23_1 = x0->vfunc_6((this + 8), &local_38, &local_a0);
            local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_23_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                    x9 = (int64_t)(excl_25_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    auto call_27_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_27_2);
                }
            }
            if (((local_m90) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_m80);
                x0 = (int64_t)(call_29_1);
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_32_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_32_1 - 1);
                    x9 = (int64_t)(excl_32_1);
                } while (0 != 0);
                goto loc_1907d1c;
            }
            goto loc_190846c;
        }
        auto call_153_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_153_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_153_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1907b40:
        local_28 = 0;
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        auto call_34_1 = operator_new@plt(48);
        local_m80 = (int64_t)(call_34_1);
        *(__int128*)((char*)(x25) + 0x170) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_34_1) + 0x1d) = *(int64_t*)((char*)("Page number and/or page size is zero.") + 0x1d);
        *(__int128*)(call_34_1) = *(__int128*)("Page number and/or page size is zero.");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("Page number and/or page size is zero.") + 0x10);
        *(uint8_t*)((char*)(call_34_1) + 0x25) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 301, &local_m90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            auto vcall_35_1 = x0->vfunc_6((this + 8), &local_28, &local_a0);
            local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_35_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    auto call_39_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_39_2);
                }
            }
            if (((local_m90) & 1) != 0) {
                auto call_41_1 = operator_delete@plt(local_m80);
                x0 = (int64_t)(call_41_1);
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                    x9 = (int64_t)(excl_44_1);
                } while (0 != 0);
                goto loc_1907d1c;
            }
            goto loc_190846c;
        }
        auto call_154_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_154_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_154_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1907c30:
        local_18 = 0;
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_m80 = (int64_t)(call_46_1);
        *(__int128*)((char*)(x25) + 0x170) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xf) = *(__int128*)((char*)("Authenticator is not logged-in.") + 0xf);
        *(__int128*)(call_46_1) = *(__int128*)("Authenticator is not logged-in.");
        *(uint8_t*)((char*)(call_46_1) + 0x1f) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 103, &local_m90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            auto vcall_47_1 = x0->vfunc_6((this + 8), &local_18, &local_a0);
            local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_47_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                    x9 = (int64_t)(excl_49_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    auto call_51_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_51_2);
                }
            }
            if (((local_m90) & 1) != 0) {
                auto call_53_1 = operator_delete@plt(local_m80);
                x0 = (int64_t)(call_53_1);
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_56_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_56_1 - 1);
                    x9 = (int64_t)(excl_56_1);
                } while (0 != 0);
                goto loc_1907d1c;
            }
            goto loc_190846c;
        }
        auto call_155_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_155_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_155_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1907d3c:
        *(uint8_t*)(local_b0) = 0;
        local_a8 = 0;
        x26 = (int64_t)(((char*)(&local_a0) + 16));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            local_a0 = 0;
        }
        loc_1907d64:
        local_a0 = (int64_t)(((int32_t)x24));
        local_m50 = 0;
        local_a8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x47));
        *(int64_t*)((char*)(x25) + 0x1) = local_m50;
        *(int64_t*)(x26) = x23;
        *(int64_t*)((char*)(x28) + 0x47) = 0;
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 32;
        *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("personaNamespace");
        sub_18f2028(((char*)(&local_a0) + 32), &local_m90, (this + 408), /* sret_x8= */ &local_a0);
        x23 = (int64_t)(((char*)(&local_a0) + 32));
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_m90 = 12;
        local_m88 = 0;
        local_m80 = 0;
        *(uint16_t*)((char*)(x28) + 0x5) = 29557;
        *(int32_t*)((char*)(x28) + 0x1) = 0x74617473;
        local_60 = 0;
        local_60 = 16;
        local_70 = 0;
        sub_18f2028(x23, &local_m90, &local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        sub_66f5bc((this + 160), " ", /* sret_x8= */ &local_m90);
        auto call_71_2 = sub_60fb50(&local_m90, ((((this->u8_b8) & 1) == 0) ? (this + 185) : this->ptr_c8), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
        *(int64_t*)((char*)(&local_m90) + 0x47) = *(int64_t*)((char*)(call_71_2) + 0x8);
        local_m50 = (int64_t)(*(int64_t*)((char*)(call_71_2) + 0x1));
        *(int64_t*)(call_71_2) = 0;
        *(int64_t*)((char*)(call_71_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_71_2) + 0x10) = 0;
        std::string sso_60 = "Authorization";
        auto call_71_3 = sub_5dc6b8(((char*)(&local_a0) + 56), &local_58, &sso_60);
        x23 = (int64_t)(((char*)(&local_a0) + 56));
        x24 = (int64_t)(*(int64_t*)((char*)(call_71_2) + 0x10));
        x25 = (int64_t)(*(int64_t*)(call_71_3));
        x26 = (int64_t)(call_71_3);
        x28 = (int64_t)(*(uint8_t*)(call_71_2));
        if (x25 == 0) {
            auto call_72_1 = operator_new@plt(80);
            local_60 = 0;
            *(int64_t*)((char*)(call_72_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_72_1) + 0x48) = 0;
            *(int64_t*)(call_72_1) = 0;
            *(int64_t*)((char*)(call_72_1) + 0x8) = 0;
            *(__int128*)((char*)(call_72_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_72_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_72_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_72_1) + 0x10) = local_58;
            *(int64_t*)(x26) = call_72_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x25 = (int64_t)(call_72_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) == 0) {
            *(uint16_t*)((char*)(x25) + 0x38) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x48)) = 0;
            *(int64_t*)((char*)(x25) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x48));
                *(int64_t*)((char*)(x25) + 0x38) = 0;
            }
        }
        *(uint8_t*)((char*)(x25) + 0x38) = ((int32_t)x28);
        *(int64_t*)((char*)(x25) + 0x40) = *(int64_t*)((char*)(&local_m90) + 0x47);
        *(int64_t*)((char*)(x25) + 0x48) = x24;
        *(int64_t*)((char*)(x25) + 0x39) = local_m50;
        *(int64_t*)((char*)(&local_m90) + 0x47) = 0;
        local_m50 = 0;
        x26 = (int64_t)(&local_m90);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        std_to_string@plt(((int32_t)x22), /* sret_x8= */ &local_m90);
        sso_60 = "X-Page-Number";
        auto call_84_2 = sub_5dc6b8(x23, &local_m50, &sso_60);
        x22 = (int64_t)(*(int64_t*)(call_84_2));
        x24 = (int64_t)(call_84_2);
        if (x22 == 0) {
            auto call_85_1 = operator_new@plt(80);
            local_60 = 0;
            *(int64_t*)((char*)(call_85_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x48) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_m50;
            *(int64_t*)(x24) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_85_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x24 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
            *(int64_t*)((char*)(x22) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) + 0x48));
                *(int64_t*)((char*)(x22) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_m80;
        *(__int128*)(x24) = *(__int128*)(x26);
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
        }
        std_to_string@plt(((int32_t)x21), /* sret_x8= */ &local_m90);
        sso_60 = "X-Page-Size";
        auto call_96_2 = sub_5dc6b8(x23, &local_m50, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_96_2));
        x22 = (int64_t)(call_96_2);
        if (x21 == 0) {
            auto call_97_1 = operator_new@plt(80);
            local_60 = 0;
            *(int64_t*)((char*)(call_97_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_97_1) + 0x48) = 0;
            *(int64_t*)(call_97_1) = 0;
            *(int64_t*)((char*)(call_97_1) + 0x8) = 0;
            *(__int128*)((char*)(call_97_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_97_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_97_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_97_1) + 0x10) = local_m50;
            *(int64_t*)(x22) = call_97_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_97_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x22 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x48)) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x21) + 0x48));
                *(int64_t*)((char*)(x21) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_m80;
        *(__int128*)(x22) = *(__int128*)(x26);
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_190826c;
            auto vcall_110_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_110_1);
            x0 = (int64_t)(vcall_110_1);
            goto loc_1908288;
        }
        local_90 = 0;
        loc_1908288:
        local_m90 = (int64_t)(local_60);
        if (x0 != 0) {
            if (((char*)(&local_60) + 16) == x0) goto loc_19082b8;
            local_m60 = (int64_t)(x0);
            local_90 = 0;
            goto loc_19082d0;
        }
        local_m60 = 0;
        loc_19082d0:
        local_m30 = 0;
        auto call_118_1 = operator_new@plt(80);
        auto v118_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestInactivePersonaLinks_std_string_const_unsigned_int_unsigned_int_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_std_string_EA_Nimble_Base_NimbleCppError_const_14_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_118_1) = v118_2;
        *(int64_t*)((char*)(call_118_1) + 0x10) = local_m90;
        x0 = (int64_t)(local_m60);
        x19 = (int64_t)(call_118_1);
        if (x0 != 0) {
            if (((char*)(&local_m90) + 16) == x0) goto loc_1908320;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m60 = 0;
            goto loc_1908334;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1908334:
        local_m30 = (int64_t)(x19);
        sub_1927414(&local_m50, ((char*)(&local_a0) + 320), /* sret_x8= */ &local_a0);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_1908374;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1908370;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1908370:
        ((auto(*)(...))(x8))(x0);
        loc_1908374:
        x0 = (int64_t)(local_m60);
        if (((char*)(&local_m90) + 16) != x0) {
            if (x0 == 0) goto loc_19083a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19083a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19083a0:
        ((auto(*)(...))(x8))(x0);
        loc_19083a4:
        x0 = (int64_t)(local_90);
        if (((char*)(&local_60) + 16) != x0) {
            if (x0 == 0) goto loc_19083d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19083d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19083d0:
        ((auto(*)(...))(x8))(x0);
        loc_19083d4:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m90);
        local_m90->vfunc_3(&local_a0, /* sret_x8= */ &local_8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_1908400: // loop header
            uint64_t excl_140_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_140_1 - 1);
            x9 = (int64_t)(excl_140_1);
            if (0 != 0) goto loc_1908400;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m88);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_1908438: // loop header
            uint64_t excl_145_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_145_1 - 1);
            x9 = (int64_t)(excl_145_1);
            if (0 != 0) goto loc_1908438;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_148_1 = sub_16808d4(&local_a0);
        x0 = (int64_t)(call_148_1);
        goto loc_190846c;
        loc_190826c:
        local_90 = (int64_t)(((char*)(&local_60) + 16));
        x0->vfunc_3(((char*)(&local_60) + 16));
        x0 = (int64_t)(local_90);
        goto loc_1908288;
        loc_19082b8:
        local_m60 = (int64_t)(((char*)(&local_m90) + 16));
        x0->vfunc_3(((char*)(&local_m90) + 16));
        goto loc_19082d0;
        loc_1908320:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1908334;
        loc_19084a0:
        auto call_152_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_152_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_152_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1907808..0x190898c: 1121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 260 basic blocks (26 unwind)
    }

    // vtable[22] @ 0x1908994 (824 bytes, 206 instructions)
    // strings: ["changeActivePersona(%s)","personaId","changeActivePersona(): Empty personaId"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(300, &local_40, "changeActivePersona(%s)", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x19 = (int64_t)((this + 0x50));
        x21 = (int64_t)(arg1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v2_1 != 0) {
            std_recursive_mutex_lock@plt((this + 120));
            auto v3_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_40 = (int64_t)(v3_2);
            *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
            local_18 = 4;
            sub_19361b8(&local_18, &local_40, /* sret_x8= */ &local_30);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_18, arg1);
            auto call_3_5 = EA_Nimble_Json_Value_operator@plt((local_30 + 104), "personaId");
            EA_Nimble_Json_Value_operator@plt(call_3_5, &local_18);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
            local_8 = (int64_t)(local_30);
            x19 = (int64_t)((this + 120));
            x21 = (int64_t)(local_38);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            sub_18f774c(this, &local_8, 0);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                    x9 = (int64_t)(excl_8_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                    x9 = (int64_t)(excl_13_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            x0 = (int64_t)(local_60);
            if (&local_40 == x0) goto loc_1908b94;
            if (x0 == 0) goto loc_1908ba0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1908b9c;
        }
        this->vfunc_2(/* sret_x8= */ &local_40) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
        auto call_19_2 = EA_Nimble_Base_Log_write@plt(500, &local_40, "changeActivePersona(): Empty personaId");
        x0 = (int64_t)(call_19_2);
        if (((local_40) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_20_1);
        }
        loc_1908ba8:
        return x0;
        loc_1908b94:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1908b9c:
        ((auto(*)(...))(x8))(x0);
        loc_1908ba0:
        auto call_23_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_23_1);
        goto loc_1908ba8;
        // 0x1908994..0x1908ccc: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // vtable[23] @ 0x1908cd4 (5044 bytes, 1261 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::searchPersonas(const EA::Nimble::Nexus::NimbleCppNexusPersonaSearchRequest &, EA::Nimble::Nexus::NimbleCppNexusService::PersonaSearchCallback)","searchPersonas(): Invalid pageSize: should be less than or equal to 100","Nexus service is not ready. Try again later.","/playersearch/api/search","Content-Type","application/json"," ","Authorization","query","displayName","nickName","firstName","lastName","email"," AND ","~\"","\"","namespace","Invalid search query:\n","X-Page-Number","X-Page-Size"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_77 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m60 = 0, local_m70 = 0, local_m72 = 0, local_m78 = 0, local_m80 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_a0);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, &local_a0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::searchPersonas(const EA::Nimble::Nexus::NimbleCppNexusPersonaSearchRequest &, EA::Nimble::Nexus::NimbleCppNexusService::PersonaSearchCallback)", 1689);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((this + 0x50));
        x23 = (int64_t)(this);
        if (((local_a0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_1_1);
        }
        if (*(int64_t*)((char*)(arg2) + 0x20) != 0) {
            if (((int32_t)(this->i32_58)) == 3) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)))) < (uint64_t)(101)) goto loc_1908f68;
                auto call_5_1 = operator_new@plt(80);
                double fv5_2 = *(__int128*)((char*)("searchPersonas(): Invalid pageSize: should be less than or equal to 100") + 0x20);
                double fv5_3 = *(__int128*)((char*)("searchPersonas(): Invalid pageSize: should be less than or equal to 100") + 0x30);
                *(__int128*)(&local_a0) = *(__int128*)(&"Q") /* rodata 0x1c924d0: i32x4={81, 0, 71, 0} */;
                double fv5_4 = *(__int128*)((char*)("searchPersonas(): Invalid pageSize: should be less than or equal to 100") + 0x10);
                local_b0 = (int64_t)(call_5_1);
                *(int64_t*)((char*)(call_5_1) + 0x3f) = *(int64_t*)((char*)("searchPersonas(): Invalid pageSize: should be less than or equal to 100") + 0x3f);
                *(__int128*)((char*)(call_5_1) + 0x20) = fv5_2;
                *(__int128*)((char*)(call_5_1) + 0x30) = fv5_3;
                *(__int128*)(call_5_1) = *(__int128*)("searchPersonas(): Invalid pageSize: should be less than or equal to 100");
                *(__int128*)((char*)(call_5_1) + 0x10) = fv5_4;
                *(uint8_t*)((char*)(call_5_1) + 0x47) = 0;
                this->vfunc_2(/* sret_x8= */ &local_m50) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                EA_Nimble_Base_Log_write@plt(500, &local_m50, call_5_1);
                if (((local_m50) & 1) != 0) {
                    operator_delete@plt(local_m40);
                }
                EA_Nimble_Json_Value_Value_ctor@plt(&local_m50, 0);
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m80, 0, g_data_0x26102f0, 301, &local_a0);
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_1909c50;
                x0->vfunc_6(&local_m50, &local_m80);
                local_m80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                x19 = (int64_t)(local_m70);
                if (x19 == 0) goto loc_1908f4c;
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                    x9 = (int64_t)(excl_10_1);
                } while (0 != 0);
                goto loc_1908f30;
            }
            auto call_12_1 = operator_new@plt(48);
            local_b0 = (int64_t)(call_12_1);
            *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
            *(__int128*)((char*)(call_12_1) + 0x1c) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x1c);
            *(__int128*)(call_12_1) = *(__int128*)("Nexus service is not ready. Try again later.");
            *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("Nexus service is not ready. Try again later.") + 0x10);
            *(uint8_t*)((char*)(call_12_1) + 0x2c) = 0;
            this->vfunc_2(/* sret_x8= */ &local_m50) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(500, &local_m50, call_12_1);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_m50, 0);
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m80, 0, g_data_0x26102f0, 100, &local_a0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_1909c24;
            x0->vfunc_6(&local_m50, &local_m80);
            local_m80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m70);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                loc_1908f30:
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_1908f4c:
            auto call_20_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_m50);
            x0 = (int64_t)(call_20_1);
            if (((local_a0) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_21_1);
            }
        }
        loc_1909bf0:
        return x0;
        loc_1908f68:
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_a0);
        sub_18ea910(/* sret_x8= */ &local_m80);
        sub_66f5bc(&local_m80, "/playersearch/api/search", /* sret_x8= */ &local_m50);
        if (((local_a0) & 1) == 0) {
            local_a0 = 0;
        } else {
            *(uint8_t*)(local_b0) = 0;
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
                local_a0 = 0;
            }
        }
        local_m50 = 0;
        local_m48 = 0;
        local_b0 = (int64_t)(local_m40);
        *(__int128*)(&local_a0) = *(__int128*)(&local_m50);
        local_m40 = 0;
        x27 = (int64_t)(&local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 24;
        *(int32_t*)((char*)(x27) + 0x39) = 0x65707954;
        *(int64_t*)((char*)(x27) + 0x31) = *(int64_t*)("Content-Type");
        auto call_28_1 = sub_5dc6b8(((char*)(&local_a0) + 56), &local_m80, &local_m50, /* sret_x8= */ &local_a0);
        x24 = (int64_t)(*(int64_t*)(call_28_1));
        x25 = (int64_t)(call_28_1);
        x26 = (int64_t)(((char*)(&local_a0) + 56));
        if (x24 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_m50);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_m40;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_m80;
            *(int64_t*)(x25) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x24 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        sub_5afa28((x24 + 56), "application/json", 16);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        sub_66f5bc((this + 160), " ", /* sret_x8= */ &local_m50);
        auto call_35_2 = sub_60fb50(&local_m50, ((((this->u8_b8) & 1) == 0) ? (this + 185) : this->ptr_c8), ((((this->u8_b8) & 1) == 0) ? ((uint64_t)(this->u8_b8) >> 1) : this->ptr_c0));
        local_77 = (int64_t)(*(int64_t*)((char*)(call_35_2) + 0x8));
        local_70 = (int64_t)(*(int64_t*)((char*)(call_35_2) + 0x1));
        *(int64_t*)(call_35_2) = 0;
        *(int64_t*)((char*)(call_35_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_35_2) + 0x10) = 0;
        local_m80 = 0;
        local_m78 = 0;
        local_m80 = 26;
        local_m70 = 0;
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("Authorization") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("Authorization");
        local_m72 = 0;
        auto call_35_3 = sub_5dc6b8(x26, &local_50, &local_m80);
        x21 = (int64_t)(*(uint8_t*)(call_35_2));
        x24 = (int64_t)(*(int64_t*)((char*)(call_35_2) + 0x10));
        x25 = (int64_t)(*(int64_t*)(call_35_3));
        x26 = (int64_t)(call_35_3);
        if (x25 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) != 0) goto loc_19091ec;
            loc_1909174: // loop header
            *(uint16_t*)((char*)(x25) + 0x38) = 0;
            goto loc_190920c;
        }
        auto call_38_1 = operator_new@plt(80);
        local_m78 = 0;
        local_m70 = 0;
        local_m80 = 0;
        *(int64_t*)((char*)(call_38_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_38_1) + 0x48) = 0;
        *(int64_t*)(call_38_1) = 0;
        *(int64_t*)((char*)(call_38_1) + 0x8) = 0;
        *(__int128*)((char*)(call_38_1) + 0x20) = *(__int128*)(&local_m80);
        *(int64_t*)((char*)(call_38_1) + 0x30) = local_m70;
        *(int64_t*)((char*)(call_38_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_38_1) + 0x10) = local_50;
        *(int64_t*)(x26) = call_38_1;
        x8 = (int64_t)(*(int64_t*)(local_d8));
        x25 = (int64_t)(call_38_1);
        if (x8 != 0) {
            local_d8 = (int64_t)(x8);
        } else {
        }
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) == 0) goto loc_1909174;
        loc_19091ec:
        *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x48)) = 0;
        *(int64_t*)((char*)(x25) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x48));
            *(int64_t*)((char*)(x25) + 0x38) = 0;
        }
        loc_190920c:
        *(uint8_t*)((char*)(x25) + 0x38) = ((int32_t)x21);
        *(int64_t*)((char*)(x25) + 0x40) = local_77;
        *(int64_t*)((char*)(x25) + 0x48) = x24;
        *(int64_t*)((char*)(x25) + 0x39) = local_70;
        local_77 = 0;
        local_70 = 0;
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_48_1 = EA_Nimble_Json_Value_operator@plt(arg1, "query");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_38, call_48_1);
        auto call_48_3 = EA_Nimble_Json_Value_isString@plt(&local_38);
        if (((call_48_3) & 1) != 0) {
            EA_Nimble_Json_Value_asString@plt(&local_38, /* sret_x8= */ &local_m50);
            if (((local_50) & 1) != 0) goto loc_1909418;
            local_50 = 0;
            goto loc_1909438;
        }
        auto call_51_1 = EA_Nimble_Json_Value_isNull@plt(&local_38);
        if (((call_51_1) & 1) != 0) {
            *(__int128*)(&local_m50) = simd_insert_u64(std::bit_cast<double>("displayName"), 1, "nickName");
            *(__int128*)(&local_m40) = simd_insert_u64(std::bit_cast<double>("firstName"), 1, "lastName");
            local_m30 = (int64_t)("email");
            x21 = (int64_t)((&local_70 | 1));
            x24 = (int64_t)((&local_m50 | 8));
            x26 = 0;
            x27 = (int64_t)("displayName");
            loc_1909304:
            auto call_54_1 = EA_Nimble_Json_Value_operator@plt(x20, x27);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_m80, call_54_1);
            auto call_54_3 = EA_Nimble_Json_Value_isString@plt(&local_m80);
            if (((call_54_3) & 1) != 0) {
                EA_Nimble_Json_Value_asString@plt(&local_m80, /* sret_x8= */ &local_70);
                x25 = (int64_t)(((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                if (((local_70) & 1) != 0) {
                    operator_delete@plt(local_80);
                }
                if (x25 != 0) {
                    if (((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) != 0) {
                        sub_60fb50(&local_50, " AND ", 5);
                    }
                    auto call_60_1 = strlen@plt(x27);
                    sub_60fb50(&local_50, x27, call_60_1);
                    sub_60fb50(&local_50, "~\"", 2);
                    EA_Nimble_Json_Value_asString@plt(&local_m80, /* sret_x8= */ &local_70);
                    sub_60fb50(&local_50, ((((local_70) & 1) == 0) ? x21 : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    sub_60fb50(&local_50, "\"", 1);
                }
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_m80);
            if (x26 != 32) goto loc_19092fc;
            x27 = (int64_t)(&local_m80);
        }
        loc_1909448:
        if (((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 10;
            *(int32_t*)((char*)(x27) + 0x31) = 0x72657571;
            *(uint16_t*)((char*)(x27) + 0x35) = 121;
            sub_18f2028(((char*)(&local_a0) + 32), &local_m50, &local_50, /* sret_x8= */ &local_a0);
            x22 = (int64_t)(((char*)(&local_a0) + 32));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            auto call_71_1 = EA_Nimble_Json_Value_operator@plt(x20, "namespace");
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, call_71_1);
            auto call_71_3 = EA_Nimble_Json_Value_isNull@plt(&local_20);
            x24 = (int64_t)("namespace");
            if (((call_71_3) & 1) == 0) goto loc_1909670;
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 18;
            *(uint16_t*)((char*)(x27) + 0x39) = 101;
            *(int64_t*)((char*)(x27) + 0x31) = *(int64_t*)(x24);
            sub_18f2028(x22, &local_m50, (x23 + 408));
            loc_1909508: // loop header
            if (((local_m50) & 1) == 0) goto loc_190976c;
            loc_1909510: // loop header
            operator_delete@plt(local_m40);
            goto loc_190976c;
        }
        local_m50 = 44;
        *(int64_t*)((char*)(x27) + 0x3f) = *(int64_t*)((char*)("Invalid search query:\n") + 0xe);
        *(__int128*)((char*)(x27) + 0x31) = *(__int128*)("Invalid search query:\n");
        EA_Nimble_Json_Value_toStyledString@plt(x20, /* sret_x8= */ &local_m80);
        sub_60fb50(&local_m50, ((((local_m80) & 1) == 0) ? (&local_m80 | 1) : local_m70), ((((local_m80) & 1) == 0) ? ((uint64_t)(local_m80) >> 1) : local_m78));
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        x22->vfunc_2(/* sret_x8= */ &local_m80);
        EA_Nimble_Base_Log_write@plt(500, &local_m80, ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_m80, 0);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_70, 0, g_data_0x26102f0, 301, &local_m50);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_m80, &local_70);
            local_70 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                    x9 = (int64_t)(excl_82_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_m80);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            loc_1909bd0:
            EA_Nimble_Json_Value_Value_dtor@plt(&local_38);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_165_1 = sub_16808d4(&local_a0);
            x0 = (int64_t)(call_165_1);
            goto loc_1909bf0;
        }
        auto call_171_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_171_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_171_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_19092fc: // loop header
        int64_t prev_x26_53 = x26;
        x26 = (int64_t)((x26 + 8));
        x27 = (int64_t)(*(int64_t*)((char*)(x24) + prev_x26_53));
        goto loc_1909304;
        loc_1909418:
        *(uint8_t*)(local_60) = 0;
        local_58 = 0;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
            local_50 = 0;
        }
        loc_1909438:
        local_60 = (int64_t)(local_m40);
        *(__int128*)(&local_50) = *(__int128*)(&local_m50);
        goto loc_1909448;
        loc_1909670:
        auto call_87_1 = EA_Nimble_Json_Value_isArray@plt(&local_20);
        if (((call_87_1) & 1) != 0) {
            x21 = 18;
            x23 = 0;
            x25 = (int64_t)((&local_m50 | 1));
            x26 = 101;
            loc_1909698:
            auto call_90_1 = EA_Nimble_Json_Value_size@plt(&local_20);
            if ((uint64_t)(((int32_t)x23)) >= (uint64_t)(((int32_t)(call_90_1)))) goto loc_190976c;
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = (int64_t)(((int32_t)x21));
            *(uint8_t*)((char*)(x25) + 0x8) = ((int32_t)x26);
            *(int64_t*)(x25) = *(int64_t*)(x24);
            EA_Nimble_Json_Value_operator@plt(&local_20, ((int32_t)x23));
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m80);
            sub_18f2028(x22, &local_m50, &local_m80);
            if (((local_m80) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            if (((local_m50) & 1) == 0) goto loc_1909694;
            operator_delete@plt(local_m40);
            goto loc_1909694;
        }
        auto call_95_1 = EA_Nimble_Json_Value_isString@plt(&local_20);
        if (((call_95_1) & 1) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 18;
            local_m40 = 0;
            *(uint16_t*)((char*)(x27) + 0x39) = 101;
            *(int64_t*)((char*)(x27) + 0x31) = *(int64_t*)(x24);
            EA_Nimble_Json_Value_asString@plt(&local_20, /* sret_x8= */ &local_m80);
            sub_18f2028(x22, &local_m50, &local_m80);
            if (((local_m80) & 1) == 0) goto loc_1909508;
            operator_delete@plt(local_m70);
            if (((local_m50) & 1) != 0) goto loc_1909510;
        }
        loc_190976c:
        std_to_string@plt(*(int32_t*)((char*)(x20) + 0x18), /* sret_x8= */ &local_m50);
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        local_m80 = 26;
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("X-Page-Number") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("X-Page-Number");
        local_m72 = 0;
        auto call_98_2 = sub_5dc6b8(x24, &local_70, &local_m80);
        x22 = (int64_t)(*(int64_t*)(call_98_2));
        x23 = (int64_t)(call_98_2);
        if (x22 == 0) {
            auto call_99_1 = operator_new@plt(80);
            local_m78 = 0;
            local_m70 = 0;
            local_m80 = 0;
            *(int64_t*)((char*)(call_99_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x48) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_m80);
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_m70;
            *(int64_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_70;
            *(int64_t*)(x23) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_99_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x21 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
            *(int64_t*)((char*)(x22) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) + 0x48));
                *(int64_t*)((char*)(x22) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = local_m40;
        *(__int128*)(x21) = *(__int128*)(&local_m50);
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 0;
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        std_to_string@plt(*(int32_t*)((char*)(x20) + 0x1c), /* sret_x8= */ &local_m50);
        local_m80 = 0;
        local_m78 = 0;
        local_m80 = 22;
        local_m70 = 0;
        *(int32_t*)((char*)(x27) + 0x9) = 0x657a69;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("X-Page-Size");
        auto call_110_2 = sub_5dc6b8(x24, &local_70, &local_m80);
        x20 = (int64_t)(*(int64_t*)(call_110_2));
        x21 = (int64_t)(call_110_2);
        if (x20 == 0) {
            auto call_111_1 = operator_new@plt(80);
            local_m78 = 0;
            local_m70 = 0;
            local_m80 = 0;
            *(int64_t*)((char*)(call_111_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_111_1) + 0x48) = 0;
            *(int64_t*)(call_111_1) = 0;
            *(int64_t*)((char*)(call_111_1) + 0x8) = 0;
            *(__int128*)((char*)(call_111_1) + 0x20) = *(__int128*)(&local_m80);
            *(int64_t*)((char*)(call_111_1) + 0x30) = local_m70;
            *(int64_t*)((char*)(call_111_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_111_1) + 0x10) = local_70;
            *(int64_t*)(x21) = call_111_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x20 = (int64_t)(call_111_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x48));
                *(int64_t*)((char*)(x20) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = local_m40;
        *(__int128*)(x21) = *(__int128*)(&local_m50);
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 0;
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x0 != 0) {
            if (x19 == x0) goto loc_1909a0c;
            auto vcall_124_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_124_1);
            x0 = (int64_t)(vcall_124_1);
            if (x0 == 0) goto loc_1909a04;
            loc_19099e4: // loop header
            if (&local_70 == x0) goto loc_1909a30;
            local_m60 = (int64_t)(x0);
            local_90 = 0;
            goto loc_1909a48;
        }
        local_90 = 0;
        if (x0 != 0) goto loc_19099e4;
        loc_1909a04: // loop header
        local_m60 = 0;
        loc_1909a48:
        local_m30 = 0;
        auto call_132_1 = operator_new@plt(64);
        auto v132_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_132_1) = v132_2;
        x0 = (int64_t)(local_m60);
        x1 = (int64_t)((call_132_1 + 0x10));
        x19 = (int64_t)(call_132_1);
        if (x0 != 0) {
            if (&local_m80 == x0) goto loc_1909a90;
            *(int64_t*)((char*)(x19) + 0x30) = x0;
            local_m60 = 0;
            goto loc_1909aa0;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_1909aa0:
        local_m30 = (int64_t)(x19);
        sub_1927414(&local_m50, ((char*)(&local_a0) + 320), /* sret_x8= */ &local_a0);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_1909ae0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1909adc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1909adc:
        ((auto(*)(...))(x8))(x0);
        loc_1909ae0:
        x0 = (int64_t)(local_m60);
        if (&local_m80 != x0) {
            if (x0 == 0) goto loc_1909b0c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1909b08;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1909b08:
        ((auto(*)(...))(x8))(x0);
        loc_1909b0c:
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_1909b38;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1909b34;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1909b34:
        ((auto(*)(...))(x8))(x0);
        loc_1909b38:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m50);
        local_m50->vfunc_3(&local_a0, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_154_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_154_1 - 1);
                x9 = (int64_t)(excl_154_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m48);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_159_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_159_1 - 1);
                x9 = (int64_t)(excl_159_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
        goto loc_1909bd0;
        loc_1909694: // loop header
        x23 = (int64_t)((((int32_t)x23) + 1));
        goto loc_1909698;
        loc_1909a0c:
        local_90 = (int64_t)(&local_70);
        x0->vfunc_3(&local_70);
        x0 = (int64_t)(local_90);
        if (x0 != 0) goto loc_19099e4;
        goto loc_1909a04;
        loc_1909a30:
        local_m60 = (int64_t)(&local_m80);
        x0->vfunc_3(&local_m80);
        goto loc_1909a48;
        loc_1909a90:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_1909aa0;
        loc_1909c24:
        auto call_169_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_169_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_169_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1909c50:
        auto call_170_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_170_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_170_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1908cd4..0x190a088: 1261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 278 basic blocks (41 unwind)
    }

    // vtable[24] @ 0x18f9ccc (832 bytes, 208 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::addAuthenticator(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorRef)","addAuthenticator(%s): successfully queued"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::addAuthenticator(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorRef)", 349);
        x22 = (int64_t)((this + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std_recursive_mutex_lock@plt((this + 120));
        auto v2_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v2_2);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa00c);
        local_18 = 1;
        sub_1936508(&local_18, &local_40, arg1, /* sret_x8= */ &local_30);
        sub_18f774c(this, &local_30, 0);
        x19 = (int64_t)((this + 120));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        this->vfunc_2(/* sret_x8= */ &local_18) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_9(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(100, &local_18, "addAuthenticator(%s): successfully queued", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x8 = (int64_t)(this->ptr_2b0);
        x22 = (int64_t)((this + 680));
        if (x22 != x8) {
            x9 = (int64_t)(*(int64_t*)(arg1));
            loc_18f9e60: // loop header
            if (*(int64_t*)((char*)(x8) + 0x10) != x9) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x22 != x8) goto loc_18f9e60;
            }
        }
        if (x22 == x8) {
            auto call_16_1 = operator_new@plt(32);
            *(int64_t*)(call_16_1) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)(arg1);
            *(int64_t*)((char*)(call_16_1) + 0x18) = *(int64_t*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_18_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x0) = this->ptr_2a8;
            *(int64_t*)((char*)(x0) + 0x8) = x22;
            *(int64_t*)((char*)(this->ptr_2a8) + 0x8) = x0;
            this->ptr_2a8 = x0;
            this->ptr_2b8 = (this->ptr_2b8 + 1);
        }
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18f9efc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f9ef8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f9ef8:
        ((auto(*)(...))(x8))(x0);
        loc_18f9efc:
        auto call_25_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0x18f9ccc..0x18fa00c: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // vtable[25] @ 0x18fa4b0 (864 bytes, 216 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::removeAuthenticator(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorRef)","removeAuthenticator(%s): successfully queued","removeAuthenticator(%s): unknown authenticator, still queue the request to ensure access token is updated."]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::removeAuthenticator(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorRef)", 365);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((this + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std_recursive_mutex_lock@plt((this + 120));
        x8 = (int64_t)((this + 680));
        x19 = (int64_t)((this + 120));
        x23 = (int64_t)(this->ptr_2b0);
        if (x8 != x23) {
            x9 = (int64_t)(*(int64_t*)(arg1));
            loc_18fa548: // loop header
            if (*(int64_t*)((char*)(x23) + 0x10) != x9) {
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x8 != x23) goto loc_18fa548;
            }
        }
        if (x8 != x23) {
            *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(x23) + 0x8)) = *(int64_t*)(x23);
            this->ptr_2b8 = (this->ptr_2b8 - 1);
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
            if (x24 != 0) {
                x8 = (int64_t)((x24 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x24->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x24);
                }
            }
            operator_delete@plt(x23);
            x23 = (int64_t)("removeAuthenticator(%s): successfully queued");
            goto loc_18fa5d8;
        }
        x23 = (int64_t)("removeAuthenticator(%s): unknown authenticator, still queue the request to ensure access token is updated.");
        loc_18fa5d8:
        auto v14_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v14_1);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
        local_18 = 2;
        sub_1936508(&local_18, &local_40, arg1, /* sret_x8= */ &local_30);
        sub_18f774c(this, &local_30, 0);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                x9 = (int64_t)(excl_16_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        this->vfunc_2(/* sret_x8= */ &local_18) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_9(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(100, &local_18, x23, ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fa700;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fa6fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fa6fc:
        ((auto(*)(...))(x8))(x0);
        loc_18fa700:
        auto call_28_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_28_1);
        return x0;
        // 0x18fa4b0..0x18fa810: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // vtable[26] @ 0x18fc160 (240 bytes, 60 instructions)
    // strings: ["%s [Line %d] called...","virtual bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::isAuthenticatorLoggedIn(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorRef)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::isAuthenticatorLoggedIn(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorRef)", 401);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_9(/* sret_x8= */ sp);
        auto call_2_2 = sub_75770c((this + 704), sp);
        x19 = (int64_t)((this + 712));
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x18fc160..0x18fc250: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x19027e4 (192 bytes, 48 instructions)
    // strings: ["%s [Line %d] called...","virtual const nimstl::string &EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getTelemetryId()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::string &EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getTelemetryId()", 1082);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        std_recursive_mutex_unlock@plt((this + 120));
        return (this + 752);
        // 0x19027e4..0x19028a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x1925000 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925000..0x1925004: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1925004 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925004..0x1925008: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1925008 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925008..0x192500c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x192500c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x192500c..0x1925010: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x1925010 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925010..0x1925014: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1925014 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925014..0x1925018: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x1925018 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925018..0x192501c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x192501c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        return;
        // 0x192501c..0x1925024: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[37] @ 0x1925024 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1925024..0x1925028: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a9bf4 (364 bytes, 91 instructions, role=helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_5dc6b8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6a9d48;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_6a9cb8;
                    goto loc_6a9cc8;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_6a9cb8:
                memcpy@plt(x24, x23, x22);
                loc_6a9cc8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_6a9d48:
        throw_length_error_0x5ac64c();
        // 0x6a9bf4..0x6a9d60: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14a836c (240 bytes, 60 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a836c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 1;
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            loc_14a83a8: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
            x23 = (int64_t)(v2_1);
            x24 = (int64_t)((x21 + 0x20));
            x25 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                auto call_3_1 = memcmp@plt(x20, (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)));
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_14a83fc;
                    loc_14a83e8: // loop header
                    x21 = (int64_t)(*(int64_t*)(x21));
                    if (x21 != 0) goto loc_14a83a8;
                    goto loc_14a843c;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x23)) goto loc_14a83e8;
            loc_14a83fc:
            if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                auto call_9_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)), x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a8430;
                    goto loc_14a8440;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x22)) {
                loc_14a8440:
                return x19;
            }
            loc_14a8430:
            x21 = (int64_t)(*(int64_t*)((x21 + 8)));
            if (x21 != 0) goto loc_14a83a8;
        }
        loc_14a843c:
        x19 = 0;
        goto loc_14a8440;
        // 0x14a836c..0x14a845c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea4dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x26102c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x26102c0)) >> 1) : *(int64_t*)((char*)(g_data_0x26102c0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x26102c0));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(g_data_0x26102c0);
        if (v0_1 == 0) {
            EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
            auto call_1_2 = EA_Nimble_Base_SynergyEnvironment_getNucleusClientSecret@plt(&local_8, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_1_2);
            if ((((int32_t)(*(uint8_t*)(&g_data_0x26102c0))) & 1) == 0) {
                *(uint16_t*)((char*)(x8) + 0x2c0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x20) + 0x10));
                    *(int64_t*)(x20) = 0;
                    x0 = (int64_t)(call_4_1);
                }
            }
            *(__int128*)(x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(x20) + 0x10) = local_20;
            x9 = (int64_t)(*(uint8_t*)(x20));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x8 = (int64_t)(g_data_0x26102c8);
            x20 = (int64_t)(*(int64_t*)(g_data_0x26102c8));
            if ((uint64_t)(*(int64_t*)(x8)) >= (uint64_t)(-16)) goto loc_18ea62c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_18ea5ec;
                goto loc_18ea5fc;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_18ea5ec:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_18ea5fc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_18ea62c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x18ea4dc..0x18ea634: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x18ea910 (300 bytes, 75 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_20 = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_8 = "nexus.proxy";
        EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_20, &sso_8, /* sret_x8= */ sret_x8);
        auto v2_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x9 = (int64_t)(v2_1);
        if (x9 != 0) {
            auto v3_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + (x9 - 1));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (((int32_t)(v3_1)) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)((char*)((sret_x8 + x9)) + 0x1) = 0;
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    *(uint8_t*)((char*)(x10) + x9) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
            }
        }
        auto call_7_1 = sub_60fb50(sret_x8, "/proxy", 6);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18ea910..0x18eaa3c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18eab44 (260 bytes, 65 instructions, role=helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eab44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        local_0 = 22;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "ReleaseType";
        auto call_0_1 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(sp, sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)x20) & 1) == 0) {
            auto call_3_1 = sub_5afa28(sret_x8, "unknown", 7);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x18eab44..0x18eac48: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x18eafdc (2116 bytes, 529 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eafdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt((arg0 + 88));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg2) + 0x8) = x9;
            *(int64_t*)((char*)(arg2) + 0x10) = x8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if (x20 == 0) goto loc_18eb58c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_18eb58c;
            x20->vfunc_2();
            auto call_8_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_8_2);
            goto loc_18eb58c;
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_a0 | 1));
                if (x22 != 0) goto loc_18eb0d0;
                goto loc_18eb0e0;
            }
            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_13_1);
            loc_18eb0d0:
            memcpy@plt(x24, x23, x22);
            loc_18eb0e0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (*(int64_t*)((char*)(arg0) + 0x18) <= 499) {
                EA_Nimble_Json_Reader_Reader_ctor@plt(&local_b8);
                auto call_16_2 = EA_Nimble_Json_Reader_parse@plt(&local_b8, &local_a0, arg1, 1);
                if (((call_16_2) & 1) == 0) {
                    std_to_string@plt(*(int64_t*)((char*)(arg0) + 0x18), /* sret_x8= */ &local_8);
                    auto call_17_2 = sub_757acc(&local_8, 0, "Invalid json response. Status code ", 35);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_17_2) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_17_2);
                    *(int64_t*)((char*)(call_17_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_2) + 0x10) = 0;
                    *(int64_t*)(call_17_2) = 0;
                    auto call_17_3 = sub_60fb50(&local_20, ". Payload:\n", 11);
                    local_50 = (int64_t)(*(int64_t*)((char*)(call_17_3) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(call_17_3);
                    *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_3) + 0x10) = 0;
                    *(int64_t*)(call_17_3) = 0;
                    auto call_17_4 = sub_60fb50(&local_40, ((((local_a0) & 1) == 0) ? (&local_a0 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
                    local_70 = (int64_t)(*(int64_t*)((char*)(call_17_4) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(call_17_4);
                    *(int64_t*)((char*)(call_17_4) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_4) + 0x10) = 0;
                    *(int64_t*)(call_17_4) = 0;
                    EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 102, &local_60);
                    x8 = (int64_t)(local_90);
                    x9 = (int64_t)(local_88);
                    if (x8 != 0) {
                        x10 = (int64_t)((x8 + 8));
                        do {
                            uint64_t excl_19_1 = *(volatile uint64_t*)(x10);
                            *(volatile uint64_t*)(x10) = (excl_19_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg2) + 0x8) = x9;
                    *(int64_t*)((char*)(arg2) + 0x10) = x8;
                    x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_22_1 - 1);
                            x9 = (int64_t)(excl_22_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                            x9 = (int64_t)(excl_27_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    if (((local_60) & 1) != 0) goto loc_18eb5bc;
                    if (((local_40) & 1) != 0) goto loc_18eb5cc;
                    loc_18eb274: // loop header
                    if (((local_20) & 1) != 0) goto loc_18eb5dc;
                    loc_18eb27c: // loop header
                    if (((local_8) & 1) != 0) {
                        loc_18eb284: // loop header
                        operator_delete@plt(local_18);
                    }
                }
                loc_18eb28c: // loop header
                if (*(int64_t*)((char*)(arg0) + 0x18) >= 400) {
                    std_to_string@plt(/* sret_x8= */ &local_8);
                    auto call_36_2 = sub_757acc(&local_8, 0, "Request failed with status code ", 32);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_36_2) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_36_2);
                    *(int64_t*)((char*)(call_36_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_36_2) + 0x10) = 0;
                    *(int64_t*)(call_36_2) = 0;
                    auto call_36_3 = sub_60fb50(&local_20, ". Payload:\n", 11);
                    local_50 = (int64_t)(*(int64_t*)((char*)(call_36_3) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(call_36_3);
                    *(int64_t*)((char*)(call_36_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_36_3) + 0x10) = 0;
                    *(int64_t*)(call_36_3) = 0;
                    auto call_36_4 = sub_60fb50(&local_40, ((((local_a0) & 1) == 0) ? (&local_a0 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
                    local_70 = (int64_t)(*(int64_t*)((char*)(call_36_4) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(call_36_4);
                    *(int64_t*)((char*)(call_36_4) + 0x8) = 0;
                    *(int64_t*)((char*)(call_36_4) + 0x10) = 0;
                    *(int64_t*)(call_36_4) = 0;
                    EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 101, &local_60);
                    x8 = (int64_t)(local_90);
                    x9 = (int64_t)(local_88);
                    if (x8 != 0) {
                        x10 = (int64_t)((x8 + 8));
                        do {
                            uint64_t excl_38_1 = *(volatile uint64_t*)(x10);
                            *(volatile uint64_t*)(x10) = (excl_38_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg2) + 0x8) = x9;
                    *(int64_t*)((char*)(arg2) + 0x10) = x8;
                    x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if (x20 != 0) {
                        x8 = (int64_t)((x20 + 8));
                        do {
                            uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_41_1 - 1);
                            x9 = (int64_t)(excl_41_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x20->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x20);
                        }
                    }
                    local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    if (arg2 != 0) {
                        x8 = (int64_t)((arg2 + 8));
                        do {
                            uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                            x9 = (int64_t)(excl_46_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            arg2->vfunc_2();
                            std_shared_weak_count_release_weak@plt(arg2);
                        }
                    }
                    if (((local_60) & 1) != 0) goto loc_18eb5f0;
                    if (((local_40) & 1) != 0) goto loc_18eb600;
                    loc_18eb3f8: // loop header
                    if (((local_20) & 1) != 0) goto loc_18eb610;
                    loc_18eb400: // loop header
                    if (((local_8) & 1) != 0) {
                        loc_18eb408: // loop header
                        operator_delete@plt(local_18);
                    }
                }
                loc_18eb410: // loop header
                auto call_54_1 = sub_18eb820(&local_b8);
                x0 = (int64_t)(call_54_1);
                if (((local_a0) & 1) != 0) goto loc_18eb584;
                goto loc_18eb58c;
            }
            std_to_string@plt(/* sret_x8= */ &local_20);
            auto call_56_2 = sub_757acc(&local_20, 0, "Request failed with status code ", 32);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_56_2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_56_2);
            *(int64_t*)((char*)(call_56_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_56_2) + 0x10) = 0;
            *(int64_t*)(call_56_2) = 0;
            auto call_56_3 = sub_60fb50(&local_40, ". Payload:\n", 11);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_56_3) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_56_3);
            *(int64_t*)((char*)(call_56_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_56_3) + 0x10) = 0;
            *(int64_t*)(call_56_3) = 0;
            auto call_56_4 = sub_60fb50(&local_60, ((((local_a0) & 1) == 0) ? (&local_a0 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            local_90 = (int64_t)(*(int64_t*)((char*)(call_56_4) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_56_4);
            *(int64_t*)((char*)(call_56_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_56_4) + 0x10) = 0;
            *(int64_t*)(call_56_4) = 0;
            auto call_56_5 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_b8, 102, &local_80);
            x0 = (int64_t)(call_56_5);
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                loc_18eb4e4: // loop header
                uint64_t excl_58_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_58_1 + 1);
                if (0 != 0) goto loc_18eb4e4;
            }
            *(int64_t*)((char*)(arg2) + 0x8) = x9;
            *(int64_t*)((char*)(arg2) + 0x10) = x8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                loc_18eb504: // loop header
                uint64_t excl_61_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_61_1 - 1);
                x9 = (int64_t)(excl_61_1);
                if (0 != 0) goto loc_18eb504;
                if (x9 == 0) {
                    x20->vfunc_2();
                    auto call_63_2 = std_shared_weak_count_release_weak@plt(x20);
                    x0 = (int64_t)(call_63_2);
                }
            }
            local_b8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                loc_18eb548: // loop header
                uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
                x9 = (int64_t)(excl_66_1);
                if (0 != 0) goto loc_18eb548;
                if (x9 == 0) goto loc_18eb624;
            }
            if (((local_80) & 1) == 0) {
                loc_18eb564: // loop header
                if (((local_60) & 1) != 0) goto loc_18eb654;
                loc_18eb56c: // loop header
                if (((local_40) & 1) != 0) goto loc_18eb664;
                loc_18eb574: // loop header
                if (((local_20) & 1) != 0) goto loc_18eb674;
                loc_18eb57c: // loop header
                if (((local_a0) & 1) != 0) {
                    loc_18eb584: // loop header
                    auto call_73_1 = operator_delete@plt(local_b0);
                    x0 = (int64_t)(call_73_1);
                }
                loc_18eb58c: // loop header
                return x0;
            }
            loc_18eb644:
            auto call_85_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_85_1);
            if (((local_60) & 1) == 0) goto loc_18eb56c;
            loc_18eb654:
            auto call_86_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_86_1);
            if (((local_40) & 1) == 0) goto loc_18eb574;
            loc_18eb664:
            auto call_87_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_87_1);
            if (((local_20) & 1) == 0) goto loc_18eb57c;
            loc_18eb674:
            auto call_88_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_88_1);
            if (((local_a0) & 1) != 0) goto loc_18eb584;
            goto loc_18eb58c;
        }
        throw_length_error_0x5ac64c(&local_a0);
        loc_18eb5bc:
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_18eb274;
        loc_18eb5cc:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_18eb27c;
        loc_18eb5dc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_18eb284;
        goto loc_18eb28c;
        loc_18eb5f0:
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_18eb3f8;
        loc_18eb600:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_18eb400;
        loc_18eb610:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_18eb408;
        goto loc_18eb410;
        loc_18eb624:
        arg2->vfunc_2();
        auto call_84_2 = std_shared_weak_count_release_weak@plt(arg2);
        x0 = (int64_t)(call_84_2);
        if (((local_80) & 1) == 0) goto loc_18eb564;
        goto loc_18eb644;
        // 0x18eafdc..0x18eb820: 529 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 135 basic blocks (11 unwind)
    }

    // helper @ 0x18eb9d8 (164 bytes, 41 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eb9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        sub_18ea7e4();
        auto v0_2 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x9 = (int64_t)(v0_2);
        if (x9 != 0) {
            auto v1_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + (x9 - 1));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (((int32_t)(v1_1)) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)((char*)((sret_x8 + x9)) + 0x1) = 0;
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    *(uint8_t*)((char*)(x10) + x9) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
            }
        }
        auto call_5_1 = sub_60fb50(sret_x8, "/.well-known/access-token-configuration/certs", 45);
        return call_5_1;
        // 0x18eb9d8..0x18eba7c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x18eba7c (1092 bytes, 273 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eba7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_10 = "nexus.connect";
        EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_28, &sso_10, /* sret_x8= */ &local_30);
        x25 = (int64_t)(__tp_idr_el0());
        x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(local_30);
        if (x8 != 0) {
            x8 = (int64_t)((x8 - 1));
            x9 = (int64_t)(local_40);
            x19 = (int64_t)((&local_30 | 1));
            if (((int32_t)(*(uint8_t*)((char*)((((((int32_t)x20) & 1) == 0) ? x19 : x9)) + x8))) != 47) goto loc_18ebb74;
            if ((((int32_t)x20) & 1) != 0) goto loc_18ebb68;
            *(uint8_t*)((char*)(((char*)(&local_30) + x8)) + 0x1) = 0;
            local_30 = (int64_t)(((int32_t)((((int32_t)x8) << 1))));
            x20 = (int64_t)((((int32_t)x8) << 1));
            goto loc_18ebb74;
        }
        x19 = (int64_t)((&local_30 | 1));
        loc_18ebb74:
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_20 = 0;
        x21 = (int64_t)((((((int32_t)x20) & 1) == 0) ? x19 : local_40));
        x22 = (int64_t)((((((int32_t)x20) & 1) == 0) ? (((uint32_t)(((int32_t)x20)) >> 1) & 0x7f) : local_38));
        x23 = (int64_t)((&local_10 | 1));
        if (x22 >= 8) {
            x0 = (int64_t)(x21);
            x8 = (int64_t)(x22);
            x24 = (int64_t)((x21 + x22));
            loc_18ebbd0: // loop header
            if ((x8 - 7) != 0) {
                auto call_11_1 = memchr@plt(x0, 104);
                x0 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    if (*(int64_t*)(x0) != *(int64_t*)(x23)) {
                        int64_t prev_x0_13 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((x24 - (prev_x0_13 + 1)));
                        if ((x24 - x0) >= 8) goto loc_18ebbd0;
                        goto loc_18ebc5c;
                    }
                    if (x0 != x24) {
                        x9 = (int64_t)((x0 - x21));
                        if (x9 != -1) {
                            x8 = (int64_t)((x22 - x9));
                            if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_18ebe50;
                            x9 = (int64_t)((x9 + 8));
                            if (x9 == 0) goto loc_18ebd98;
                            x23 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x9)) ? x8 : x9));
                            if ((x8 - x23) != 0) {
                                auto call_20_1 = memmove@plt(x0, (x0 + x23));
                                x0 = (int64_t)(call_20_1);
                                x20 = (int64_t)(local_30);
                            }
                            x8 = (int64_t)((x22 - x23));
                            if ((((int32_t)x20) & 1) != 0) goto loc_18ebd90;
                            local_30 = (int64_t)(((int32_t)((((int32_t)x8) << 1))));
                            goto loc_18ebd94;
                        }
                    }
                }
            }
        }
        loc_18ebc5c:
        auto call_23_1 = sub_5afa28(&local_10, "http://", 7);
        x0 = (int64_t)(call_23_1);
        x20 = (int64_t)(((((local_30) & 1) == 0) ? x19 : local_40));
        x22 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x23 = (int64_t)(((((local_10) & 1) == 0) ? x23 : local_20));
        x28 = (int64_t)(local_30);
        if (x22 != 0) {
            x19 = (int64_t)(x25);
            x21 = (int64_t)((((((int32_t)x28) & 1) == 0) ? ((uint64_t)(x28) >> 1) : local_38));
            if (x21 >= x22) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(x21);
                x25 = (int64_t)(*(uint8_t*)(x23));
                x26 = (int64_t)((x20 + x21));
                loc_18ebccc: // loop header
                if (((x8 - x22) + 1) != 0) {
                    auto call_27_1 = memchr@plt(x0, ((int32_t)x25));
                    x0 = (int64_t)(call_27_1);
                    if (x0 != 0) {
                        auto call_28_1 = memcmp@plt(x0, x23, x22);
                        int64_t prev_x0_28 = x0;
                        x0 = (int64_t)(call_28_1);
                        x24 = (int64_t)(prev_x0_28);
                        if (((int32_t)(x24)) != 0) {
                            x0 = (int64_t)((x24 + 1));
                            x8 = (int64_t)((x26 - (x24 + 1)));
                            if ((x26 - x0) >= x22) goto loc_18ebccc;
                            goto loc_18ebd6c;
                        }
                        if (x24 != x26) {
                            x9 = (int64_t)((x24 - x20));
                            if (x9 != -1) {
                                x8 = (int64_t)((x21 - x9));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_18ebe58;
                                x9 = (int64_t)((x9 + x22));
                                x25 = (int64_t)(x19);
                                if (x9 == 0) goto loc_18ebdd0;
                                x22 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x9)) ? x8 : x9));
                                if ((x8 - x22) != 0) {
                                    auto call_36_1 = memmove@plt(x24, (x24 + x22));
                                    x0 = (int64_t)(call_36_1);
                                    x28 = (int64_t)(local_30);
                                }
                                x8 = (int64_t)((x21 - x22));
                                if ((((int32_t)x28) & 1) != 0) goto loc_18ebdc8;
                                local_30 = (int64_t)(((int32_t)((((int32_t)x8) << 1))));
                                goto loc_18ebdcc;
                            }
                        }
                    }
                }
            }
            loc_18ebd6c:
            x25 = (int64_t)(x19);
            if (&local_30 == sret_x8) goto loc_18ebdfc;
            auto call_40_1 = sub_5afa28(sret_x8, x20, x21);
            x0 = (int64_t)(call_40_1);
            goto loc_18ebdfc;
        }
        loc_18ebdd0:
        if (&local_30 != sret_x8) {
            auto call_48_1 = sub_5afa28(sret_x8, ((((local_30) & 1) == 0) ? x19 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x0 = (int64_t)(call_48_1);
        }
        loc_18ebdfc:
        if (((local_10) & 1) != 0) {
            auto call_50_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_50_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_52_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_52_1);
        }
        return x0;
        loc_18ebb68:
        *(uint8_t*)((char*)(x9) + x8) = 0;
        local_38 = (int64_t)(x8);
        x20 = (int64_t)(local_30);
        goto loc_18ebb74;
        loc_18ebd90:
        local_38 = (int64_t)(x8);
        loc_18ebd94:
        *(uint8_t*)((char*)(x21) + x8) = 0;
        loc_18ebd98:
        if (&local_30 != sret_x8) {
            auto call_44_1 = sub_5afa28(sret_x8, ((((local_30) & 1) == 0) ? x19 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x0 = (int64_t)(call_44_1);
        }
        goto loc_18ebdfc;
        loc_18ebdc8:
        local_38 = (int64_t)(x8);
        loc_18ebdcc:
        *(uint8_t*)((char*)(x20) + x8) = 0;
        goto loc_18ebdd0;
        loc_18ebe50:
        throw_length_error_0x6aab58(&local_30);
        loc_18ebe58:
        throw_length_error_0x6aab58(&local_30);
        // 0x18eba7c..0x18ebec0: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 69 basic blocks (3 unwind)
    }

    // helper @ 0x18ebf90 (204 bytes, 51 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ebf90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_18);
        auto call_0_3 = EA_Nimble_Json_Reader_parse@plt(&local_18, arg1, sp, 1);
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = sub_18ec05c(arg0, sp);
            x19 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x19 = 0;
        }
        sub_18eb820(&local_18);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        return (((int32_t)x19) & 1);
        // 0x18ebf90..0x18ec05c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x18ec05c (836 bytes, 209 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "access_token");
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "refresh_token");
            if (((call_1_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(arg1, "token_type");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                    *(uint16_t*)(arg0) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
                        *(int64_t*)(arg0) = 0;
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x10) = local_10;
                *(__int128*)(arg0) = *(__int128*)(&local_0);
                EA_Nimble_Json_Value_operator@plt(arg1, "access_token");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                x21 = (int64_t)((arg0 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(uint16_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x20) = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
                        *(int64_t*)((char*)(arg0) + 0x18) = 0;
                    }
                }
                *(int64_t*)((char*)(x21) + 0x10) = local_10;
                *(__int128*)(x21) = *(__int128*)(&local_0);
                EA_Nimble_Json_Value_operator@plt(arg1, "refresh_token");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                x23 = (int64_t)((arg0 + 0x30));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint16_t*)(x23) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x38) = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
                        *(int64_t*)((char*)(arg0) + 0x30) = 0;
                    }
                }
                *(int64_t*)((char*)(x23) + 0x10) = local_10;
                *(__int128*)(x23) = *(__int128*)(&local_0);
                sub_18ec3a0(x21, /* sret_x8= */ sp);
                local_0 = 0;
                local_8 = 0;
                *(int64_t*)((char*)(arg0) + 0x58) = local_0;
                *(int64_t*)((char*)(arg0) + 0x60) = local_8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                        x9 = (int64_t)(excl_16_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                        x9 = (int64_t)(excl_21_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
                auto call_24_1 = time@plt(0);
                auto call_24_2 = EA_Nimble_Json_Value_isMember@plt(arg1, "expires_in");
                x21 = (int64_t)((call_24_1 - 600));
                if (((call_24_2) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(arg1, "expires_in");
                    auto call_25_2 = EA_Nimble_Json_Value_asUInt@plt();
                    x8 = (int64_t)((x21 + ((uint32_t)(((int32_t)(call_25_2))))));
                } else {
                    auto call_26_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "accessTokenExpiresAt");
                    if (((call_26_1) & 1) != 0) {
                        EA_Nimble_Json_Value_operator@plt(arg1, "accessTokenExpiresAt");
                        auto call_27_2 = EA_Nimble_Json_Value_asUInt@plt();
                        x8 = (int64_t)(((int32_t)(call_27_2)));
                    } else {
                        x8 = 0;
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x48) = x8;
                auto call_29_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "refresh_token_expires_in");
                if (((call_29_1) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(arg1, "refresh_token_expires_in");
                    auto call_30_2 = EA_Nimble_Json_Value_asUInt@plt();
                    x20 = (int64_t)((x21 + ((uint32_t)(((int32_t)(call_30_2))))));
                } else {
                    auto call_31_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "refreshTokenExpiresAt");
                    if (((call_31_1) & 1) != 0) {
                        EA_Nimble_Json_Value_operator@plt(arg1, "refreshTokenExpiresAt");
                        auto call_32_2 = EA_Nimble_Json_Value_asUInt@plt();
                        x20 = (int64_t)(((int32_t)(call_32_2)));
                    } else {
                        x20 = 0;
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x20;
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x18));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_18ec370;
                    loc_18ec334: // loop header
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    if (((x8) & 1) != 0) goto loc_18ec354;
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_18ec35c;
                    goto loc_18ec370;
                }
                if (*(int64_t*)((char*)(arg0) + 0x20) != 0) goto loc_18ec334;
            }
        }
        loc_18ec370:
        x0 = 0;
        loc_18ec374:
        return x0;
        loc_18ec354:
        if (*(int64_t*)((char*)(arg0) + 0x38) != 0) {
            loc_18ec35c:
            auto call_42_1 = time@plt(0);
            x0 = (int64_t)((x20 > call_42_1));
            goto loc_18ec374;
        }
        goto loc_18ec370;
        // 0x18ec05c..0x18ec3a0: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 47 basic blocks (0 unwind)
    }

    // helper @ 0x18ec3a0 (276 bytes, 69 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1927d74(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_18ec714(local_8, arg0);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            *(int64_t*)(sret_x8) = local_8;
            *(int64_t*)((char*)(sret_x8) + 0x8) = local_10;
            x8 = (int64_t)(local_10);
            if (x8 == 0) goto loc_18ec448;
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
            } while (0 != 0);
            if (sret_x8 != 0) goto loc_18ec418;
            goto loc_18ec448;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        if (sret_x8 != 0) {
            loc_18ec418:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_10_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_10_2);
            }
        }
        loc_18ec448:
        return x0;
        // 0x18ec3a0..0x18ec4b4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x18ec4e0 (504 bytes, 126 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        EA_Nimble_Json_FastWriter_FastWriter_ctor@plt(&local_30);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_18, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, arg0);
        auto call_0_4 = EA_Nimble_Json_Value_operator@plt(&local_18, "token_type");
        EA_Nimble_Json_Value_operator@plt(call_0_4, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, (arg0 + 24));
        auto call_0_8 = EA_Nimble_Json_Value_operator@plt(&local_18, "access_token");
        EA_Nimble_Json_Value_operator@plt(call_0_8, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, (arg0 + 48));
        auto call_0_12 = EA_Nimble_Json_Value_operator@plt(&local_18, "refresh_token");
        EA_Nimble_Json_Value_operator@plt(call_0_12, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, *(int64_t*)((char*)(arg0) + 0x48));
        auto call_0_16 = EA_Nimble_Json_Value_operator@plt(&local_18, "accessTokenExpiresAt");
        EA_Nimble_Json_Value_operator@plt(call_0_16, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, *(int64_t*)((char*)(arg0) + 0x50));
        auto call_0_20 = EA_Nimble_Json_Value_operator@plt(&local_18, "refreshTokenExpiresAt");
        EA_Nimble_Json_Value_operator@plt(call_0_20, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_FastWriter_write@plt(&local_30, &local_18, /* sret_x8= */ sret_x8);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
        local_30 = (int64_t)((vtable_for_EA_Nimble_Json_FastWriter + 16));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_2_1 = EA_Nimble_Json_Writer_Writer_dtor@plt(&local_30);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18ec4e0..0x18ec6d8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (9 unwind)
    }

    // helper @ 0x18ec714 (1060 bytes, 265 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        arg0->vfunc_2(/* sret_x8= */ &local_68);
        EA_Nimble_Base_Log_write2@plt(0, &local_68, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppJwtToken::load(const nimstl::string &)", 30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_78 = 0;
        local_68 = 11778;
        EA_Nimble_Base_NimbleCppUtility_split@plt(arg1, &local_68, /* sret_x8= */ &local_50);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(local_50);
        if ((local_58 - x8) == 72) {
            x20 = (int64_t)((arg0 + 8));
            if (x20 != x8) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v6_1);
                x8 = (int64_t)(local_50);
            }
            x9 = (int64_t)((x8 + 24));
            x21 = (int64_t)((arg0 + 32));
            if (x21 != x9) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x20)) + 0x28) : (x9 + 1));
                auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x18)) >> 1) : *(int64_t*)((char*)(x8) + 0x20));
                sub_5afa28(x21, v8_1, v8_2);
                x8 = (int64_t)(local_50);
            }
            x0 = (int64_t)((arg0 + 56));
            x9 = (int64_t)((x8 + 48));
            if (x0 != x9) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x30))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x38)) + 0x40) : (x9 + 1));
                auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x30)) >> 1) : *(int64_t*)((char*)(x8) + 0x38));
                sub_5afa28(x0, v10_1, v10_2);
            }
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_68);
            EA_Nimble_Base_NimbleCppUtility_base64UrlDecode@plt(x20, /* sret_x8= */ &local_38);
            auto call_11_3 = EA_Nimble_Json_Reader_parse@plt(&local_68, &local_38, (arg0 + 80), 1);
            if (((call_11_3) & 1) == 0) goto loc_18ec8fc;
            EA_Nimble_Base_NimbleCppUtility_base64UrlDecode@plt(x21, /* sret_x8= */ &local_20);
            auto call_12_2 = EA_Nimble_Json_Reader_parse@plt(&local_68, &local_20, (arg0 + 104), 1);
            if (((call_12_2) & 1) == 0) goto loc_18ec944;
            x19 = 1;
            if (((local_20) & 1) != 0) goto loc_18ec988;
            goto loc_18ec990;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_68);
        EA_Nimble_Base_Log_write@plt(500, &local_68, "Invalid JWT token string");
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x19 = 0;
        if (arg1 == 0) {
        } else {
            loc_18ec9b0:
            x8 = (int64_t)(local_58);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_50);
                goto loc_18ec9e8;
            }
            x0 = (int64_t)(x20);
            loc_18ec9e8:
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x19);
            loc_18ec8fc:
            arg0->vfunc_2(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write@plt(500, &local_20, "Invalid JWT header");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x19 = 0;
            if (((local_38) & 1) == 0) {
            } else {
                loc_18ec998:
                operator_delete@plt(local_48);
            }
            loc_18ec9a0:
            sub_18eb820(&local_68);
        } while (x20 == 0);
        goto loc_18ec9b0;
        loc_18ec944:
        arg0->vfunc_2(/* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write@plt(500, &local_8, "Invalid JWT Claim");
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = 0;
        if (((local_20) & 1) != 0) {
            loc_18ec988:
            operator_delete@plt(local_30);
        }
        loc_18ec990:
        if (((local_38) & 1) == 0) goto loc_18ec9a0;
        goto loc_18ec998;
        // 0x18ec714..0x18ecb38: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 77 basic blocks (10 unwind)
    }

    // helper @ 0x18ecb74 (2576 bytes, 644 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ecb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_140 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_isMember@plt((arg0 + 80), "alg");
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 80));
        if (((call_0_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(x22, "alg");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
            x24 = (int64_t)(local_80);
            x25 = (int64_t)(&local_80);
            if (((((x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_88) == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x24) & 1) == 0) ? (x25 | 1) : local_90), "RS256", 5);
                x25 = (int64_t)((((int32_t)(call_2_1)) != 0));
                if ((((int32_t)x24) & 1) != 0) goto loc_18ecc30;
                goto loc_18ecc38;
            }
            x25 = 1;
            if ((((int32_t)x24) & 1) != 0) {
                loc_18ecc30:
                operator_delete@plt(local_90);
            }
            loc_18ecc38:
            if (((int32_t)x25) == 0) goto loc_18ecd24;
        }
        auto call_7_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_7_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_7_1) + 0xf) = *(__int128*)((char*)("Unsupported `alg` in JWT header") + 0xf);
        *(__int128*)(call_7_1) = *(__int128*)("Unsupported `alg` in JWT header");
        *(uint8_t*)((char*)(call_7_1) + 0x1f) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 310, &local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            auto vcall_8_1 = x0->vfunc_6(&local_80);
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_8_1);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                    x9 = (int64_t)(excl_10_1);
                } while (0 != 0);
                loc_18ecccc: // loop header
                if (x9 == 0) {
                    arg2->vfunc_2();
                    auto call_12_2 = std_shared_weak_count_release_weak@plt(arg2);
                    x0 = (int64_t)(call_12_2);
                }
            }
            loc_18ecce8: // loop header
            if (((local_60) & 1) != 0) {
                x0 = (int64_t)(local_70);
                loc_18eccf4: // loop header
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
            loc_18eccf8: // loop header
            return x0;
        }
        auto call_88_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_88_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_88_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ecd24:
        EA_Nimble_Json_Value_operator@plt(x22, "kid");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
        x22 = (int64_t)((arg0 + 0x80));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x90)) = 0;
            *(int64_t*)((char*)(arg0) + 0x88) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
                *(int64_t*)((char*)(arg0) + 0x80) = 0;
            }
        }
        *(__int128*)(x22) = *(__int128*)(&local_80);
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        x8 = (int64_t)(*(uint8_t*)(x22));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_18ecf10;
            loc_18ecd90: // loop header
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_48);
            auto call_24_2 = operator_new@plt(32);
            local_90 = (int64_t)(call_24_2);
            *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_24_2) + 0xb) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.jwk") + 0xb);
            *(__int128*)(call_24_2) = *(__int128*)("com.ea.nimble.cpp.nexus.jwk");
            *(uint8_t*)((char*)(call_24_2) + 0x1b) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_80, 1, /* sret_x8= */ &local_60);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 6;
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_60, &local_80, /* sret_x8= */ &local_48);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_80);
            if (((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50) == 0) goto loc_18ecfb8;
            auto call_29_1 = EA_Nimble_Json_Reader_parse@plt(&local_80, &local_48, &local_30, 1);
            if (((call_29_1) & 1) == 0) goto loc_18ecfb8;
            EA_Nimble_Json_Value_operator@plt(&local_30, "kid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
            auto v30_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1) : *(int64_t*)((char*)(arg0) + 0x88));
            x2 = (int64_t)(v30_3);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x80));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1));
            x24 = (int64_t)(local_18);
            if (x2 != ((((x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_20)) goto loc_18ecfa4;
            x1 = (int64_t)((((((int32_t)x24) & 1) == 0) ? (&local_18 | 1) : local_28));
            if ((((int32_t)x8) & 1) != 0) goto loc_18ed148;
            if (x2 == 0) goto loc_18ed160;
            x8 = (int64_t)((x22 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_18ecfa4;
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_18ed160;
        }
        if (*(int64_t*)((char*)(arg0) + 0x88) != 0) goto loc_18ecd90;
        loc_18ecf10:
        auto call_38_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_38_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_38_1) + 0xb) = *(__int128*)((char*)("Missing `kid` in JWT header") + 0xb);
        *(__int128*)(call_38_1) = *(__int128*)("Missing `kid` in JWT header");
        *(uint8_t*)((char*)(call_38_1) + 0x1b) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 310, &local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            auto vcall_39_1 = x0->vfunc_6(&local_80);
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_39_1);
            if (arg2 == 0) goto loc_18ecce8;
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 - 1);
                x9 = (int64_t)(excl_41_1);
            } while (0 != 0);
            goto loc_18ecccc;
        }
        auto call_89_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_89_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_89_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ecfa4:
        x22 = 1;
        if ((((int32_t)x24) & 1) != 0) {
            loc_18ecfac: // loop header
            operator_delete@plt(local_28);
        }
        loc_18ecfb4: // loop header
        if (((int32_t)x22) != 0) {
            loc_18ecfb8:
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 != 0) {
                if (arg2 == x0) goto loc_18ecfe4;
                auto vcall_48_1 = x0->vfunc_2();
                local_160 = (int64_t)(vcall_48_1);
                goto loc_18ecffc;
            }
            local_160 = 0;
            loc_18ecffc:
            sub_18ed584(arg0, arg1, &local_140);
            x0 = (int64_t)(local_160);
            if (&local_140 != x0) {
                if (x0 == 0) goto loc_18ed038;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18ed034;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18ed034:
            ((auto(*)(...))(x8))(x0);
            loc_18ed038: // loop header
            sub_18eb820(&local_80);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
            x0 = (int64_t)(local_68);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_18eccf8;
            x8 = (int64_t)(local_70);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_60);
                x0 = (int64_t)(local_68);
            }
            if (x0 != 0) goto loc_18eccf4;
            goto loc_18eccf8;
        }
        EA_Nimble_Json_Value_operator@plt(&local_30, "n");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
        EA_Nimble_Json_Value_operator@plt(&local_30, "e");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        auto call_63_5 = sub_18edba4(arg0, &local_18, sp);
        x20 = (int64_t)(((int32_t)(call_63_5)));
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_18ed17c;
            loc_18ed0dc: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_18ed188;
            loc_18ed0e0: // loop header
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_18ed2ac;
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 == 0) goto loc_18ed038;
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                x9 = (int64_t)(excl_69_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_18ed038;
            arg2->vfunc_2();
            std_shared_weak_count_release_weak@plt(arg2);
            goto loc_18ed038;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_18ed0dc;
        loc_18ed17c:
        operator_delete@plt(local_28);
        if ((((int32_t)x20) & 1) != 0) goto loc_18ed0e0;
        loc_18ed188:
        local_0 = 0;
        local_10 = 0;
        auto call_79_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_79_1);
        *(uint8_t*)((char*)(call_79_1) + 0x20) = 100;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_79_1) = *(__int128*)("JWT signature verification failed");
        *(__int128*)((char*)(call_79_1) + 0x10) = *(__int128*)((char*)("JWT signature verification failed") + 0x10);
        *(uint8_t*)((char*)(call_79_1) + 0x21) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, g_data_0x26102f0, 310, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                    x9 = (int64_t)(excl_82_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            if (((local_0) & 1) == 0) goto loc_18ed038;
            operator_delete@plt(local_10);
            goto loc_18ed038;
        }
        auto call_91_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_91_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_91_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ecfe4:
        local_160 = (int64_t)(&local_140);
        x0->vfunc_3(&local_140);
        goto loc_18ecffc;
        loc_18ed148:
        if (x2 != 0) {
            auto call_73_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_73_1)) != 0));
            if ((((int32_t)x24) & 1) != 0) goto loc_18ecfac;
            goto loc_18ecfb4;
        }
        loc_18ed160:
        x22 = 0;
        if ((((int32_t)x24) & 1) != 0) goto loc_18ecfac;
        goto loc_18ecfb4;
        loc_18ed2ac:
        auto call_90_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_90_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_90_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18ecb74..0x18ed584: 644 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 154 basic blocks (19 unwind)
    }

    // helper @ 0x18ed584 (1568 bytes, 392 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ed584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        arg0->vfunc_2(/* sret_x8= */ &local_a0);
        EA_Nimble_Base_Log_write2@plt(0, &local_a0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppJwtToken::requestJsonWebKeySet(const nimstl::string &, EA::Nimble::Nexus::NimbleCppJwtToken::ValidationCallback)", 117);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_50);
        auto call_2_2 = operator_new@plt(32);
        local_b0 = (int64_t)(call_2_2);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xb) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.jwk") + 0xb);
        *(__int128*)(call_2_2) = *(__int128*)("com.ea.nimble.cpp.nexus.jwk");
        *(uint8_t*)((char*)(call_2_2) + 0x1b) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_a0, 1, /* sret_x8= */ &local_38);
        x24 = (int64_t)(&local_a0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 34;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("lastRetrievedTime");
        *(uint16_t*)((char*)(x24) + 0x11) = 101;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &local_a0, /* sret_x8= */ &local_20);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_7_1 = time@plt(0);
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 36;
            *(uint16_t*)((char*)(x24) + 0x11) = 23123;
            *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("%Y-%m-%dT%H:%M:%SZ");
            auto call_7_2 = EA_Nimble_Base_NimbleCppUtility_convertTime@plt(&local_20, &local_a0);
            x22 = (int64_t)((call_7_1 - call_7_2));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            if (x22 <= 3599) {
                local_50 = 0;
                local_60 = 0;
                auto call_10_1 = operator_new@plt(48);
                local_60 = (int64_t)(call_10_1);
                *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
                *(__int128*)((char*)(call_10_1) + 0x1f) = *(__int128*)((char*)("JWKS request is rate-limited to once in an hour") + 0x1f);
                *(__int128*)(call_10_1) = *(__int128*)("JWKS request is rate-limited to once in an hour");
                *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("JWKS request is rate-limited to once in an hour") + 0x10);
                *(uint8_t*)((char*)(call_10_1) + 0x2f) = 0;
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 307, &local_50);
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_18ed9cc;
                x0->vfunc_6(&local_a0);
                local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (arg2 != 0) {
                    x8 = (int64_t)((arg2 + 8));
                    do {
                        uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                        x9 = (int64_t)(excl_13_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_18ed9a4;
                }
                if (((local_50) & 1) == 0) goto loc_18ed938;
                loc_18ed7bc: // loop header
                operator_delete@plt(local_60);
                if (((local_20) & 1) != 0) goto loc_18ed940;
                goto loc_18ed948;
            }
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_a0);
        if (&local_a0 != arg1) {
            auto v19_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v19_1);
        }
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x18edcb8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)(((char*)(&local_50) + 32));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_18ed854;
            auto vcall_22_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_22_1);
            goto loc_18ed868;
        }
        local_90 = 0;
        loc_18ed868:
        sub_18ee7e8(((char*)(&local_a0) + 320), &local_50, /* sret_x8= */ &local_a0);
        x0 = (int64_t)(local_90);
        if (x20 != x0) {
            if (x0 == 0) goto loc_18ed8a0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18ed89c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18ed89c:
        ((auto(*)(...))(x8))(x0);
        loc_18ed8a0:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_50);
        local_50->vfunc_3(&local_a0, /* sret_x8= */ &local_10);
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_32_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_32_1 - 1);
                x9 = (int64_t)(excl_32_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg2->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg2);
            }
        }
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                x9 = (int64_t)(excl_37_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg2->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg2);
            }
        }
        sub_16808d4(&local_a0);
        loc_18ed938: // loop header
        if (((local_20) & 1) != 0) {
            loc_18ed940:
            operator_delete@plt(local_30);
        }
        loc_18ed948:
        *(int64_t*)(local_40) = (*(int64_t*)(local_40) - 1);
        x0 = (int64_t)(local_40);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_48);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_38);
                x0 = (int64_t)(local_40);
            }
            if (x0 != 0) {
                auto call_47_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_47_1);
            }
        }
        return x0;
        loc_18ed854:
        x0->vfunc_3(x20);
        goto loc_18ed868;
        loc_18ed9a4:
        arg2->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg2);
        if (((local_50) & 1) == 0) goto loc_18ed938;
        goto loc_18ed7bc;
        loc_18ed9cc:
        auto call_53_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_53_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18ed584..0x18edba4: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 99 basic blocks (13 unwind)
    }

    // helper @ 0x18edba4 (276 bytes, 69 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18edba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_66f5bc((arg0 + 8), ".", /* sret_x8= */ &local_8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) ? (arg0 + 33) : *(int64_t*)((char*)(arg0) + 0x30));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x20)) >> 1) : *(int64_t*)((char*)(arg0) + 0x28));
        auto call_0_4 = sub_60fb50(&local_8, v0_2, v0_3);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x19 = (int64_t)(arg2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = EA_Nimble_Base_NimbleCppUtility_verifyRsaSignature@plt(1, arg1, arg2, (arg0 + 56), &local_20);
        x19 = (int64_t)(((int32_t)(call_2_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return (((int32_t)x19) & 1);
        // 0x18edba4..0x18edcb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x18edcb8 (2864 bytes, 716 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18edcb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e8 = 0;
        arg0->vfunc_2(/* sret_x8= */ &local_d8);
        EA_Nimble_Base_Log_write2@plt(0, &local_d8, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppJwtToken::onJsonWebKeySet(Base::NimbleCppHttpClient &, EA::Nimble::Nexus::NimbleCppJwtToken::ValidationCallback)", 140);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d8);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, 0);
        auto vcall_2_3 = arg1->vfunc_3();
        sub_18eafdc(vcall_2_3, &local_c0, &local_d8);
        auto call_2_5 = EA_Nimble_Base_NimbleCppError@plt(&local_d8);
        if (((call_2_5) & 1) != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_a8);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_d8, /* sret_x8= */ &local_90);
            EA_Nimble_Base_Log_write2@plt(500, &local_a8, "onJsonWebKeySet(): %s", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
            if (((local_90) & 1) != 0) goto loc_18ee01c;
            if (((local_a8) & 1) != 0) goto loc_18ee02c;
            loc_18eddc8: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_18ee03c;
            loc_18eddd0: // loop header
            x0->vfunc_6(&local_d8);
            goto loc_18ee3e4;
        }
        auto call_7_1 = EA_Nimble_Json_Value_operator@plt(&local_c0, "keys");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_a8, call_7_1);
        auto call_7_3 = EA_Nimble_Json_Value_isArray@plt(&local_a8);
        if (((call_7_3) & 1) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_50);
            local_70 = 0;
            local_80 = 0;
            auto call_8_2 = operator_new@plt(32);
            local_80 = (int64_t)(call_8_2);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.jwk") + 0xb);
            *(__int128*)(call_8_2) = *(__int128*)("com.ea.nimble.cpp.nexus.jwk");
            *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_70, 1, /* sret_x8= */ &local_90);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_10_1 = time@plt(0);
            std::string sso_50 = "%Y-%m-%dT%H:%M:%SZ";
            EA_Nimble_Base_NimbleCppUtility_convertTime@plt(call_10_1, &sso_50, /* sret_x8= */ &local_70);
            sso_50 = "lastRetrievedTime";
            EA_Nimble_Base_Persistence_setValue@plt(&local_90, &sso_50, &local_70);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x22 = 0;
            x23 = (int64_t)("kid");
            x25 = (int64_t)((arg0 + 129));
            x26 = (int64_t)((&local_18 | 1));
            do {
                auto call_15_1 = EA_Nimble_Json_Value_size@plt(&local_a8);
                if ((uint64_t)(((int32_t)x22)) >= (uint64_t)(((int32_t)(call_15_1)))) goto loc_18ee224;
                auto call_16_1 = EA_Nimble_Json_Value_operator@plt(&local_a8, ((int32_t)x22));
                EA_Nimble_Json_Value_operator@plt(call_16_1, x23);
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
                auto v16_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1) : *(int64_t*)((char*)(arg0) + 0x88));
                x2 = (int64_t)(v16_4);
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x80));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1));
                x21 = (int64_t)(call_16_1);
                x27 = (int64_t)(local_18);
                if (x2 == ((((x27) & 1) == 0) ? ((uint64_t)(x27) >> 1) : local_20)) {
                    x1 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x26 : local_28));
                    if ((((int32_t)x8) & 1) != 0) goto loc_18edff8;
                    if (x2 == 0) goto loc_18ee010;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(x25);
                    loc_18edfb8: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x8 != 0) goto loc_18edfb8;
                        goto loc_18ee010;
                    }
                }
                x28 = 0;
                if ((((int32_t)x27) & 1) != 0) {
                    loc_18edfe4: // loop header
                    operator_delete@plt(local_28);
                }
                loc_18edfec: // loop header
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)x28) == 0);
            goto loc_18ee11c;
        }
        std::string sso_70 = "Invalid JWSK response";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_90, 0, g_data_0x26102f0, 102, &sso_70);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_90);
            local_90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_38_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_38_1 - 1);
                    x9 = (int64_t)(excl_38_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            loc_18ee3dc:
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a8);
            loc_18ee3e4:
            auto call_84_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
            local_d8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_84_1);
            x19 = (int64_t)(local_e8);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_86_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_86_1 - 1);
                    x9 = (int64_t)(excl_86_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_88_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_88_2);
                }
            }
            return x0;
        }
        auto call_92_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_92_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_92_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18edff8:
        if (x2 != 0) {
            auto call_28_1 = memcmp@plt();
            x28 = (int64_t)((((int32_t)(call_28_1)) == 0));
            if ((((int32_t)x27) & 1) != 0) goto loc_18edfe4;
            goto loc_18edfec;
        }
        loc_18ee010:
        x28 = 1;
        if ((((int32_t)x27) & 1) != 0) goto loc_18edfe4;
        goto loc_18edfec;
        loc_18ee01c:
        operator_delete@plt(local_a0);
        if (((local_a8) & 1) == 0) goto loc_18eddc8;
        loc_18ee02c:
        operator_delete@plt(local_b8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_18eddd0;
        loc_18ee03c:
        auto call_34_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_34_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_34_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ee11c:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 6;
        EA_Nimble_Json_Value_toStyledString@plt(x21, /* sret_x8= */ sp);
        EA_Nimble_Base_Persistence_setValue@plt(&local_90, &local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        EA_Nimble_Json_Value_operator@plt(x21, "n");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
                local_50 = 0;
            }
        }
        local_60 = (int64_t)(local_28);
        *(__int128*)(&local_50) = *(__int128*)(&local_18);
        EA_Nimble_Json_Value_operator@plt(x21, "e");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                local_30 = 0;
            }
        }
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        loc_18ee224:
        auto call_56_1 = sub_18edba4(arg0, &local_50, &local_30);
        if (((call_56_1) & 1) != 0) {
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_18ee490;
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 == 0) goto loc_18ee38c;
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_60_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_60_1 - 1);
                x9 = (int64_t)(excl_60_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_18ee38c;
            arg2->vfunc_2();
            std_shared_weak_count_release_weak@plt(arg2);
            if (((local_30) & 1) == 0) goto loc_18ee394;
            loc_18ee2a4: // loop header
            operator_delete@plt(local_40);
            if (((local_50) & 1) == 0) goto loc_18ee39c;
            loc_18ee2b4: // loop header
            operator_delete@plt(local_60);
            if (((local_70) & 1) != 0) goto loc_18ee3a4;
            goto loc_18ee3ac;
        }
        local_0 = 0;
        local_10 = 0;
        auto call_66_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x20) = 100;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_66_1) = *(__int128*)("JWT signature verification failed");
        *(__int128*)((char*)(call_66_1) + 0x10) = *(__int128*)((char*)("JWT signature verification failed") + 0x10);
        *(uint8_t*)((char*)(call_66_1) + 0x21) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, g_data_0x26102f0, 310, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                    x9 = (int64_t)(excl_69_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            loc_18ee38c:
            if (((local_30) & 1) != 0) goto loc_18ee2a4;
            loc_18ee394:
            if (((local_50) & 1) != 0) goto loc_18ee2b4;
            loc_18ee39c:
            if (((local_70) & 1) != 0) {
                loc_18ee3a4:
                operator_delete@plt(local_80);
            }
            loc_18ee3ac:
            *(int64_t*)(local_98) = (*(int64_t*)(local_98) - 1);
            x0 = (int64_t)(local_98);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_90);
                    x0 = (int64_t)(local_98);
                }
                if (x0 == 0) goto loc_18ee3dc;
                goto loc_18ee3d8;
            }
            goto loc_18ee3dc;
        }
        auto call_94_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_94_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_94_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ee490:
        auto call_93_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_93_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_93_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18edcb8..0x18ee7e8: 716 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 176 basic blocks (26 unwind)
    }

    // helper @ 0x18ee7e8 (428 bytes, 107 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ee7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_40 = 0, local_50 = 0, local_70 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((sp + 32));
        if (x0 != 0) {
            if ((x1 + 32) == x0) goto loc_18ee84c;
            local_40 = (int64_t)(x0);
            *(int64_t*)((char*)(x1) + 0x40) = 0;
            goto loc_18ee860;
        }
        local_40 = 0;
        loc_18ee860:
        local_70 = 0;
        auto call_5_1 = operator_new@plt(96);
        auto v5_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_function_void_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_std_function_void_EA_Nimble_Base_NimbleCppError_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_function_void_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_std_function_void_EA_Nimble_Base_NimbleCppError_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_5_1) = v5_2;
        *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_5_1) + 0x20) = local_10;
        x0 = (int64_t)(local_40);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            if (x20 == x0) goto loc_18ee8b0;
            *(int64_t*)((char*)(x21) + 0x50) = x0;
            local_40 = 0;
            goto loc_18ee8c4;
        }
        *(int64_t*)((char*)(x21) + 0x50) = 0;
        loc_18ee8c4:
        sub_1927414(&local_50, arg0);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_18ee900;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18ee8fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18ee8fc:
        ((auto(*)(...))(x8))(x0);
        loc_18ee900:
        x0 = (int64_t)(local_40);
        if (x20 != x0) {
            if (x0 == 0) goto loc_18ee928;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18ee924;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18ee924:
        ((auto(*)(...))(x8))(x0);
        loc_18ee928:
        return arg0;
        loc_18ee84c:
        x0->vfunc_3(x20);
        goto loc_18ee860;
        loc_18ee8b0:
        *(int64_t*)((char*)(x21) + 0x50) = (x21 + 48);
        x0->vfunc_3((x21 + 48));
        goto loc_18ee8c4;
        // 0x18ee7e8..0x18ee994: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x18f3ed8 (416 bytes, 104 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x18f502c (304 bytes, 76 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f502c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg3);
        if (x0 != 0) {
            if (x2 == x0) goto loc_18f5078;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x30) = vcall_2_1;
            goto loc_18f5090;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        loc_18f5090:
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg3) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        auto call_8_1 = EA_Nimble_Json_Value_Value_ctor@plt(((arg0 + 0x50) + 24), 0);
        return call_8_1;
        loc_18f5078:
        *(int64_t*)((char*)(arg0) + 0x30) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(x2) + 0x20)))->vfunc_3(arg0);
        goto loc_18f5090;
        // 0x18f502c..0x18f515c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x18f5978 (436 bytes, 109 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 0xb0)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(__int128*)((char*)(arg0) + 0x80) = 0.0;
        *(__int128*)((char*)(arg0) + 0x90) = 0.0;
        *(__int128*)((char*)(arg0) + 0x60) = 0.0;
        *(__int128*)((char*)(arg0) + 0x70) = 0.0;
        *(__int128*)((char*)(arg0) + 0x40) = 0.0;
        *(__int128*)((char*)(arg0) + 0x50) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 296), 0);
        auto call_0_2 = EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 320), 0);
        return call_0_2;
        // 0x18f5978..0x18f5b2c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x18f5b2c (332 bytes, 83 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 320));
        auto call_0_2 = EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 296));
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) goto loc_18f5bc8;
            loc_18f5b5c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) != 0) goto loc_18f5bd8;
            loc_18f5b64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_18f5be8;
            loc_18f5b6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_18f5bf8;
            loc_18f5b74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_18f5c08;
            loc_18f5b7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_18f5c18;
            loc_18f5b84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_18f5c28;
            loc_18f5b8c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_18f5c38;
            loc_18f5b94: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_18f5c48;
            loc_18f5b9c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_18f5c58;
            loc_18f5ba4: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_18f5c68;
            loc_18f5bac: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) == 0) goto loc_18f5b5c;
        loc_18f5bc8:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) == 0) goto loc_18f5b64;
        loc_18f5bd8:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_18f5b6c;
        loc_18f5be8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_18f5b74;
        loc_18f5bf8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_18f5b7c;
        loc_18f5c08:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_18f5b84;
        loc_18f5c18:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_18f5b8c;
        loc_18f5c28:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_18f5b94;
        loc_18f5c38:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_18f5b9c;
        loc_18f5c48:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_18f5ba4;
        loc_18f5c58:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_18f5bac;
        loc_18f5c68:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x18f5b2c..0x18f5c78: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x18f5e60 (1432 bytes, 358 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::processQueue()", 423);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x380));
        x19 = (int64_t)((arg0 + 120));
        if (((int32_t)(x8)) != 7) {
            if (((int32_t)x8) != 39) goto loc_18f6058;
            if (*(int64_t*)((char*)(arg0) + 0x388) != 0) goto loc_18f6058;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_3();
                if (((vcall_6_1) & 1) != 0) goto loc_18f6228;
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0)))) > (uint64_t)(3)) goto loc_18f6228;
            if (*(int64_t*)((char*)(arg0) + 0x288) == 0) goto loc_18f6088;
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v9_2 = *(int64_t*)((char*)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4)))) + 0x8);
            x8 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = x9;
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            auto v17_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v17_2 = *(int64_t*)((char*)((v17_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))) + 0x8);
            x21 = (int64_t)(v17_2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                    x9 = (int64_t)(excl_19_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x280), *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */)); // 0x18f5fec
            *(__int128*)((char*)(arg0) + 0x280) = d0;
            if ((uint64_t)(std::bit_cast<uint64_t>(d0)) < (uint64_t)(512)) goto loc_18f6228;
            operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x268)));
            *(int64_t*)((char*)(arg0) + 0x268) = (*(int64_t*)((char*)(arg0) + 0x268) + 8);
            *(int64_t*)((char*)(arg0) + 0x280) = (*(int64_t*)((char*)(arg0) + 0x280) - 256);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        *(int32_t*)((char*)(arg0) + 0x380) = 31;
        sub_18fc550(arg0);
        *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) & 0xffffffc7))) | 32)));
        sub_18f5e60(arg0);
        loc_18f6058: // loop header
        auto call_26_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_18f6088:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x398))) != 0) {
            auto v29_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_20 = (int64_t)(v29_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x18fc258);
            local_c = 8;
            sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
            local_10 = 0;
            local_18 = 0;
            *(int64_t*)((char*)(arg0) + 0x388) = local_10;
            *(int64_t*)((char*)(arg0) + 0x390) = local_18;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18f621c;
            if (x0 == 0) goto loc_18f6228;
            x0->vfunc_5();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        arg0->vfunc_35(/* sret_x8= */ &local_20);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(arg0) + 0x388) = local_20;
        *(int64_t*)((char*)(arg0) + 0x390) = local_28;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
                if (x8 != 0) goto loc_18f6230;
                goto loc_18f6248;
            }
        }
        loc_18f6228:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (x8 != 0) {
            loc_18f6230:
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 == 0) goto loc_18f630c;
            x0->vfunc_6();
            goto loc_18f6058;
        }
        loc_18f6248:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 3) goto loc_18f6058;
        auto call_59_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_59_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18f6294;
            auto call_61_1 = time@plt(0);
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_61_1) ? 3 : (0 + 1)));
            goto loc_18f6298;
        }
        x21 = 0;
        loc_18f6298:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20);
        sub_18f8bf8(arg0, ((int32_t)x21), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5d))) != 0), &local_20, 1);
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 == 0) goto loc_18f6058;
        x8 = (int64_t)((arg0 + 8));
        do {
            uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
            x9 = (int64_t)(excl_66_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_18f6058;
        arg0->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg0);
        goto loc_18f6058;
        loc_18f621c:
        x0->vfunc_4();
        goto loc_18f6228;
        loc_18f6294:
        x21 = 1;
        goto loc_18f6298;
        loc_18f630c:
        auto call_70_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_70_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_70_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18f5e60..0x18f63f8: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (3 unwind)
    }

    // helper @ 0x18f63f8 (1620 bytes, 405 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f63f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::reboot()", 111);
        x19 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_18f6a4c(arg0);
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
        if (x0 != 0) {
            x0->vfunc_2();
            *(int64_t*)((arg0 + 984)) = 0;
            *(int64_t*)((char*)((arg0 + 984)) + 0x8) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            x21 = (int64_t)((arg0 + 984));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
        }
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        x20 = (int64_t)((arg0 + 736));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)((char*)(arg0) + 0x2f0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) == 0) goto loc_18f6534;
            loc_18f6510: // loop header
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
            goto loc_18f6538;
        }
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_18f6510;
        loc_18f6534:
        *(uint16_t*)((char*)(arg0) + 0x3a0) = 0;
        loc_18f6538:
        memset@plt(&local_40, 0, 344);
        sub_18f5978(&local_40);
        sub_18f6b5c((arg0 + 264), &local_40);
        sub_18f5b2c(&local_40);
        *(__int128*)(&local_80) = 0.0;
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_60) = 0.0;
        *(__int128*)(&local_70) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        *(__int128*)(&local_50) = 0.0;
        sub_18f6f68((arg0 + 160), &local_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18f689c;
        }
        if (((local_70) & 1) == 0) {
            loc_18f65ac: // loop header
            if (((local_58) & 1) != 0) goto loc_18f68cc;
            loc_18f65b4: // loop header
            if (((local_40) & 1) != 0) {
                loc_18f65bc: // loop header
                operator_delete@plt(local_50);
            }
            loc_18f65c4: // loop header
            sub_19271d4((arg0 + 608));
            *(__int128*)((arg0 + 904)) = 0.0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                    x9 = (int64_t)(excl_23_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x398) = 0;
            sub_18f70c8(&local_40, (arg0 + 680));
            x20 = (int64_t)((arg0 + 680));
            if (*(int64_t*)((char*)(arg0) + 0x2b8) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0));
                *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b0));
                if (x21 != x20) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x22 != 0) {
                            x8 = (int64_t)((x22 + 8));
                            do {
                                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                                x9 = (int64_t)(excl_30_1);
                            } while (0 != 0);
                            if (x9 == 0) {
                                x22->vfunc_2();
                                std_shared_weak_count_release_weak@plt(x22);
                            }
                        }
                        operator_delete@plt(x21);
                        x21 = (int64_t)(x24);
                    } while (x21 != x20);
                }
            }
            local_28 = 0;
            local_38 = 0;
            local_10 = 0;
            local_28 = 14;
            local_20 = 0;
            EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_28, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto vcall_38_1 = arg0->vfunc_33();
            x0 = (int64_t)(vcall_38_1);
            x24 = (int64_t)(&local_40);
            if (x24 == x22) {
            } else {
                loc_18f672c:
                x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_43_1 + 1);
                    } while (0 != 0);
                    local_0 = (int64_t)(x9);
                    local_8 = (int64_t)(x20);
                    do {
                        uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_45_1 + 1);
                    } while (0 != 0);
                    goto loc_18f6764;
                }
                local_0 = (int64_t)(x9);
                local_8 = 0;
                loc_18f6764:
                auto vcall_48_1 = x19->vfunc_24(sp);
                x0 = (int64_t)(vcall_48_1);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                        x9 = (int64_t)(excl_50_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_18f67d0;
                }
                if (x20 == 0) goto loc_18f6720;
                loc_18f679c: // loop header
                x8 = (int64_t)((x20 + 8));
                loc_18f67a0: // loop header
                uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                x9 = (int64_t)(excl_54_1);
                if (0 != 0) goto loc_18f67a0;
                if (x9 != 0) goto loc_18f6720;
                x20->vfunc_2();
                auto call_56_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_56_2);
                goto loc_18f6720;
            }
            loc_18f67f0:
            if (local_50 != 0) {
                *(int64_t*)((char*)(*(int64_t*)(local_48)) + 0x8) = *(int64_t*)((char*)(local_40) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(local_40) + 0x8)) = *(int64_t*)(local_48);
                local_50 = 0;
                x19 = (int64_t)(local_48);
                x21 = (int64_t)(&local_40);
                if (x19 != x21) {
                    loc_18f6820: // loop header
                    x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x20 != 0) {
                        x8 = (int64_t)((x20 + 8));
                        loc_18f6830: // loop header
                        uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
                        x9 = (int64_t)(excl_63_1);
                        if (0 != 0) goto loc_18f6830;
                        if (x9 == 0) {
                            x20->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x20);
                        }
                    }
                    auto call_66_1 = operator_delete@plt(x19);
                    x0 = (int64_t)(call_66_1);
                    x19 = (int64_t)(x22);
                    if (x19 != x21) goto loc_18f6820;
                }
            }
            return x0;
        }
        loc_18f68bc:
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_18f65b4;
        loc_18f68cc:
        operator_delete@plt(local_68);
        if (((local_40) & 1) != 0) goto loc_18f65bc;
        goto loc_18f65c4;
        loc_18f6720: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if (x24 == x22) goto loc_18f67f0;
        goto loc_18f672c;
        loc_18f67d0:
        x21->vfunc_2();
        auto call_57_2 = std_shared_weak_count_release_weak@plt(x21);
        x0 = (int64_t)(call_57_2);
        if (x20 != 0) goto loc_18f679c;
        goto loc_18f6720;
        loc_18f689c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((local_70) & 1) == 0) goto loc_18f65ac;
        goto loc_18f68bc;
        // 0x18f63f8..0x18f6a4c: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 100 basic blocks (3 unwind)
    }

    // helper @ 0x18f6a4c (272 bytes, 68 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f6a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::stopTokenRefreshTimer()", 1873);
        x19 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)((arg0 + 1000));
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_2();
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_9_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_9_2);
                }
            }
        }
        return x0;
        // 0x18f6a4c..0x18f6b5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x18f6b5c (1036 bytes, 259 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f6b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)(arg0) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
                *(int64_t*)((char*)(arg0) + 0x48) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 96));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
                *(int64_t*)((char*)(arg0) + 0x60) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 120));
        x22 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x88)) = 0;
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
                *(int64_t*)((char*)(arg0) + 0x78) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg0 + 0x90));
        x22 = (int64_t)((arg1 + 144));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xa0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
                *(int64_t*)((char*)(arg0) + 0x90) = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
        *(__int128*)(x21) = *(__int128*)(x22);
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(int64_t*)(x22) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb0)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        x21 = (int64_t)((arg1 + 176));
        x23 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xc0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
                *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            }
        }
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 200));
        x22 = (int64_t)((arg0 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xd8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
                *(int64_t*)((char*)(arg0) + 0xc8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 224));
        x22 = (int64_t)((arg0 + 0xe0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xf0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xe8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf0));
                *(int64_t*)((char*)(arg0) + 0xe0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 248));
        x22 = (int64_t)((arg0 + 0xf8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x108)) = 0;
            *(int64_t*)((char*)(arg0) + 0x100) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 272));
        x22 = (int64_t)((arg0 + 272));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x120)) = 0;
            *(int64_t*)((char*)(arg0) + 0x118) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
                *(int64_t*)((char*)(arg0) + 0x110) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        EA_Nimble_Json_Value_operator@plt((arg0 + 296), (arg1 + 296));
        EA_Nimble_Json_Value_operator@plt((arg0 + 320), (arg1 + 320));
        return arg0;
        // 0x18f6b5c..0x18f6f68: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x18f6f68 (352 bytes, 88 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f6f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)(arg0) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg1) + 0x58) = 0;
        *(int64_t*)((char*)(arg1) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return arg0;
        // 0x18f6f68..0x18f70c8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x18f70c8 (304 bytes, 76 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f70c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = arg0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x1 != *(int64_t*)((char*)(x1) + 0x8)) {
            x19 = (int64_t)(x0);
            x20 = (int64_t)(x1);
            x22 = 0;
            x23 = (int64_t)(x0);
            do {
                auto call_2_1 = operator_new@plt(32);
                *(int64_t*)(call_2_1) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(int64_t*)((char*)(call_2_1) + 0x18) = *(int64_t*)((char*)(x21) + 0x18);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
                    } while (0 != 0);
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x23 = (int64_t)(*(int64_t*)(x19));
                }
                *(int64_t*)(x0) = x23;
                *(int64_t*)((char*)(x0) + 0x8) = x19;
                *(int64_t*)((char*)(x23) + 0x8) = x0;
                *(int64_t*)(x19) = x0;
                *(int64_t*)((char*)(x19) + 0x10) = (x22 + 1);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)(x0);
            } while (x20 != x21);
        }
        return x0;
        // 0x18f70c8..0x18f71f8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18f72e4 (244 bytes, 61 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_0_0x18f72e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x48)))->vfunc_2(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const NimbleCppNexusServiceImpl::StatusInfo EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getStatusInfo()", 149);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((this + 0x48) - 80));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(uint16_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(*(uint16_t*)((char*)(x20) + 0x5c)));
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x58)));
        *(int64_t*)((char*)(sret_x8) + 0x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x68);
        *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)((char*)(x20) + 0x70);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x18f72e4..0x18f73d8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x18f73d8 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f73d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onNetworkStatusChange(const nimstl::string &, const Json::Value &, const Base::NotificationListener &)", 155);
        x21 = (int64_t)((arg0 + 0x50));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ sp);
        auto call_2_3 = EA_Nimble_Base_Network_getNetworkStatus@plt(sp);
        x19 = (int64_t)((arg0 + 120));
        if (((int32_t)(call_2_3)) == 3) {
            arg0->vfunc_2(/* sret_x8= */ sp);
            EA_Nimble_Base_Log_write@plt(100, sp, "onNetworkStatusChange(): OK");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) | 4)));
            sub_18f5e60(arg0);
            goto loc_18f74fc;
        }
        arg0->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write@plt(100, sp, "onNetworkStatusChange(): NOT OK");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) & 0xfffffffb)));
        loc_18f74fc:
        auto call_9_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x18f73d8..0x18f7584: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x18f7584 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f7584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x380))) & 1) != 0) {
            ((RtObject*)((x0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write@plt(100, &local_20, "onBirthdateChange(): Birthdate has been updated, rebooting authenticators");
            x19 = (int64_t)(x0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto v3_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_20 = (int64_t)(v3_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x18f63f8);
            local_c = 6;
            sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
            sub_18f774c(x19, &local_10, 1);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 != x0) {
                if (x0 == 0) goto loc_18f7694;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18f7690;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18f7690:
            auto vcall_12_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_12_1);
        }
        loc_18f7694:
        return x0;
        // 0x18f7584..0x18f774c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x18f774c (616 bytes, 154 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::addRequest(EA::Nimble::Nexus::NimbleCppNexusServiceImpl::RequestRef, bool)", 407);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Base_NimbleCppUtility_generateRandomUUID@plt(/* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 120));
        x24 = (int64_t)((*(int64_t*)(arg1) + 0x50));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x60)) = 0;
            *(int64_t*)((char*)(x25) + 0x58) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x50))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x60));
                *(int64_t*)((char*)(x25) + 0x50) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_10;
        *(__int128*)(x24) = *(__int128*)(&local_0);
        if ((((int32_t)x22) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            if (x8 == 0) {
                sub_19366ec();
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            }
            auto v9_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)x8))) << 4));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8)));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x270) == *(int64_t*)((char*)(arg0) + 0x268)) ? 0 : v9_1));
            if (x10 == *(int64_t*)(x9)) {
                x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
            }
            *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)(arg1);
            *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            }
            *(int64_t*)((char*)(arg0) + 0x280) = (x8 - 1);
            x8 = (int64_t)((arg0 + 648));
            goto loc_18f7934;
        }
        auto v16_1 = (((*(int64_t*)((char*)(arg0) + 0x270) - *(int64_t*)((char*)(arg0) + 0x268)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x270) - *(int64_t*)((char*)(arg0) + 0x268)) << 5) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x288) + *(int64_t*)((char*)(arg0) + 0x280)));
        if (v16_1 == (x8 + *(int64_t*)((char*)(arg0) + 0x280))) {
            sub_19373cc();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x280) + *(int64_t*)((char*)(arg0) + 0x288)));
        }
        if (x10 != x9) {
            auto v19_1 = (*(int64_t*)((char*)(x9) + (((uint64_t)(x11) >> 5) & 0x7fffffffffffff8)) + (((uint8_t)(((int32_t)x11))) << 4));
            x9 = (int64_t)(v19_1);
        } else {
            x9 = 0;
        }
        *(int64_t*)(x9) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x10 != 0) {
            x8 = (int64_t)((arg0 + 648));
            x9 = (int64_t)((x10 + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_23_1 + 1);
            } while (0 != 0);
            loc_18f7934:
            x8 = (int64_t)(*(int64_t*)(x8));
        }
        *(int64_t*)((char*)(arg0) + 0x288) = (x8 + 1);
        sub_18f5e60(arg0);
        auto call_25_2 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_25_2);
        return x0;
        // 0x18f774c..0x18f79b4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x18f79b4 (1024 bytes, 256 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f79b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::isSynergyEnvironmentDataAvailable()", 184);
        x19 = (int64_t)((this + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        auto call_2_2 = EA_Nimble_Base_SynergyEnvironment_isDataAvailable@plt(&local_20);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_18ea384(/* sret_x8= */ &local_20);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(local_20);
            if (((x8) & 1) != 0) goto loc_18f7ab0;
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_18f7abc;
            loc_18f7a44: // loop header
            this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(500, &local_20, "Nucleus Client Id not available.");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = 0;
            goto loc_18f7ac0;
        }
        this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
        EA_Nimble_Base_Log_write@plt(100, &local_20, "[Synergy Environment] Data is not available.");
        loc_18f7d24:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20 = 0;
        loc_18f7d38:
        return ((int32_t)x20);
        loc_18f7ab0:
        operator_delete@plt(x0);
        if (x20 == 0) goto loc_18f7a44;
        loc_18f7abc:
        x20 = 1;
        loc_18f7ac0:
        auto call_11_1 = sub_18ea4dc(/* sret_x8= */ &local_20);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)(local_20);
        if (((x8) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_18f7ae8;
            goto loc_18f7b24;
        }
        operator_delete@plt(x0);
        if (x22 == 0) {
            loc_18f7ae8:
            this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(500, &local_20, "Nucleus Client Secret not available.");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = 0;
        }
        loc_18f7b24:
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_0 = "nexus.connect";
        auto call_18_2 = EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_18, sp, /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_18_2);
        x8 = (int64_t)(local_20);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (((local_0) & 1) != 0) goto loc_18f7b8c;
            goto loc_18f7b94;
        }
        operator_delete@plt(x0);
        loc_18f7b94:
        if (x22 == 0) {
            this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(500, &local_20, "[Synergy Environment] nexus.connect url not available.");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = 0;
        }
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        sso_0 = "nexus.proxy";
        auto call_27_2 = EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_18, sp, /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_27_2);
        x8 = (int64_t)(local_20);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (((local_0) & 1) != 0) goto loc_18f7c3c;
            goto loc_18f7c44;
        }
        operator_delete@plt(x0);
        loc_18f7c44:
        if (x22 == 0) {
            this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(500, &local_20, "[Synergy Environment] nexus.proxy url not available.");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = 0;
        }
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        sso_0 = "nexus.portal";
        auto call_36_2 = EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_18, sp, /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_36_2);
        x8 = (int64_t)(local_20);
        if (((x8) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (((local_0) & 1) != 0) goto loc_18f7cf0;
            goto loc_18f7cf8;
        }
        operator_delete@plt(x0);
        loc_18f7cf8:
        if (x22 == 0) {
            this->vfunc_2(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
            EA_Nimble_Base_Log_write@plt(500, &local_20, "[Synergy Environment] nexus.portal url not available.");
            goto loc_18f7d24;
        }
        goto loc_18f7d38;
        // 0x18f79b4..0x18f7db4: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (7 unwind)
    }

    // helper @ 0x18f7db4 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f7db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_30);
        EA_Nimble_Base_Log_write2@plt(0, &local_30, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onSynergyStartupComplete(const nimstl::string &, const Json::Value &, const Base::NotificationListener &)", 229);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_18f79b4(arg0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            std_recursive_mutex_lock@plt((arg0 + 120));
            *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) | 2)));
            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x308));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            x19 = (int64_t)((arg0 + 120));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            *(__int128*)(&local_18) = *(__int128*)((arg0 + 792));
            EA_Nimble_Base_NotificationCenter_unregisterListener@plt(&local_8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                    x9 = (int64_t)(excl_8_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            sub_18f5e60(arg0);
            auto call_11_2 = std_recursive_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0x18f7db4..0x18f7f64: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x18f88d0 (808 bytes, 202 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f88d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ &local_50);
        EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::loadPersona()", 1939);
        x19 = (int64_t)(this);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)(this->u8_291)) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_20);
            auto call_3_2 = operator_new@plt(32);
            local_60 = (int64_t)(call_3_2);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_50, 0, /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            std::string sso_20 = "telemetryId";
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &sso_20, /* sret_x8= */ &local_50);
            x21 = (int64_t)((this + 752));
            if (((this->u8_2f0) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(this->ptr_300) = 0;
                this->ptr_2f8 = 0;
                if (((this->u8_2f0) & 1) != 0) {
                    operator_delete@plt(this->ptr_300);
                    this->ptr_2f0 = 0;
                }
            }
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 14;
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &local_50, /* sret_x8= */ &local_20);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_50);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_8, 0);
            auto call_13_3 = EA_Nimble_Json_Reader_parse@plt(&local_50, &local_20, &local_8, 1);
            x0 = (int64_t)(call_13_3);
            if (((x0) & 1) != 0) {
                auto call_14_1 = sub_190192c(x0, &local_8, (this + 264));
                x19 = (int64_t)(((int32_t)(call_14_1)));
                x21 = 0;
            } else {
                x21 = 1;
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
            sub_18eb820(&local_50);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            *(int64_t*)(local_40) = (*(int64_t*)(local_40) - 1);
            x0 = (int64_t)(local_40);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_48);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_38);
                    x0 = (int64_t)(local_40);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            if ((((int32_t)x21) & 1) == 0) goto loc_18f8b14;
        }
        x19 = 0;
        loc_18f8b14:
        return (((int32_t)x19) & 1);
        // 0x18f88d0..0x18f8bf8: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (6 unwind)
    }

    // helper @ 0x18f8bf8 (360 bytes, 90 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(300, sp, "Status updated: %d -> %d | %s", *(int32_t*)((arg0 + 0x58)), ((int32_t)(((int32_t)(arg1)))), (((((int32_t)(((int32_t)(arg4)))) & 1) != 0) ? "Notify" : "Silent"));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x23);
        *(uint8_t*)((char*)(arg0) + 0x5d) = ((int32_t)x24);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x9;
        *(int64_t*)((char*)(arg0) + 0x70) = x8;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto vcall_10_1 = arg0->vfunc_34();
        x0 = (int64_t)(vcall_10_1);
        if ((((int32_t)x20) & 1) != 0) {
            auto call_11_1 = sub_18fdd88((arg0 + 16), (arg0 + 8), arg0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x18f8bf8..0x18f8d60: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18f8d60 (712 bytes, 178 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3b8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x3c0));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x3b8));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3b8)) >> 1));
        x19 = (int64_t)((arg0 + 952));
        x21 = (int64_t)(v0_2);
        x23 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == x21) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x3c8) : (x19 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_18f8f60;
                x8 = (int64_t)((x19 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_18f8e14;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_18f8f60;
            }
            if (x2 == 0) goto loc_18f8f60;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_18f8f60;
        }
        loc_18f8e14:
        if (x19 != arg1) {
            sub_5afa28(x19, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x21);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        auto call_11_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_11_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_11_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_11_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_11_2) + 0x1e) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 1, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "stopProcessStatus";
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, x19);
        EA_Nimble_Base_Persistence_synchronize@plt(&local_40);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_8, x19);
        auto call_15_4 = EA_Nimble_Json_Value_operator@plt(&local_20, "status");
        EA_Nimble_Json_Value_operator@plt(call_15_4, &local_8);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
        EA_Nimble_Base_NotificationCenter_notifyListeners@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_IDENTITY_STOP_PROCESS_STATUS_UPDATE, &local_20);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
        *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
        x0 = (int64_t)(local_48);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_18f8f60:
        return x0;
        // 0x18f8d60..0x18f9028: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x18f9434 (1328 bytes, 332 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f9434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_60);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_60, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::startTokenRefreshTimer()", 1807);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)((arg0 + 0x50));
        if (((local_60) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) {
            std_recursive_mutex_lock@plt((arg0 + 120));
            sub_18f6a4c(arg0);
            auto call_3_3 = time@plt(0);
            x19 = (int64_t)((arg0 + 120));
            if (*(int64_t*)((char*)(arg0) + 0xf0) > call_3_3) {
                auto call_4_1 = time@plt(0);
                if (*(int64_t*)((char*)(arg0) + 0xe8) <= call_4_1) goto loc_18f95f8;
                auto call_5_1 = time@plt(0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                x22 = (int64_t)(call_5_1);
                if (x8 == 0) goto loc_18f96e0;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_60, (x8 + 104));
                EA_Nimble_Json_Value_operator@plt(&local_60, "iat");
                auto call_6_3 = EA_Nimble_Json_Value_asUInt@plt();
                EA_Nimble_Json_Value_operator@plt(&local_60, "exp");
                auto call_6_5 = EA_Nimble_Json_Value_asUInt@plt();
                auto v6_6 = (((((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) >= 0) ? (((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) : ((((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) + 1));
                auto v6_7 = (((((int32_t)(((int32_t)(call_6_3)))) + ((int64_t)(v6_6) >> 1)) < (*(int64_t*)((char*)(arg0) + 0x3f8) + 600)) ? (*(int64_t*)((char*)(arg0) + 0x3f8) + 600) : (((int32_t)(((int32_t)(call_6_3)))) + ((int64_t)(v6_6) >> 1)));
                arg0->vfunc_2(/* sret_x8= */ &local_8);
                EA_Nimble_Base_Log_write2@plt(100, &local_8, "Setting up JWT refresh timer in %ld seconds", (((v6_7 > x22) ? v6_7 : (x22 + 2)) - x22));
                x21 = (int64_t)((((v6_7 > x22) ? v6_7 : (x22 + 2)) - x22));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                EA_Nimble_Json_Value_Value_dtor@plt(&local_60);
                goto loc_18f9724;
            }
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(100, &local_60, "Refresh token expired. Performing reboot");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_18f63f8(arg0);
            loc_18f97f0:
            auto call_38_1 = std_recursive_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_18f95f8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 2) {
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(100, &local_60, "Access token expired. Requesting refresh.");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto v15_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_60 = (int64_t)(v15_1);
            *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
            local_8 = 5;
            sub_19361b8(&local_8, &local_60, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_80);
            if (&local_60 == x0) {
                loc_18f96d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            } else {
                loc_18f97e0:
                if (x0 == 0) goto loc_18f97f0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            }
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_18f97f0;
        loc_18f96e0:
        arg0->vfunc_2(/* sret_x8= */ &local_60);
        EA_Nimble_Base_Log_write2@plt(100, &local_60, "Access token expires in %ld seconds. Setting up refresh timer.", (*(int64_t*)((char*)(arg0) + 0xe8) - x22));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - x22));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_18f9724:
        auto v24_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_startTokenRefreshTimer_16_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_startTokenRefreshTimer_16_void;
        local_30 = (int64_t)(v24_1);
        EA_Nimble_Base_NimbleCppTimer_schedule@plt((x21 * 1000), 0, &local_30, /* sret_x8= */ &local_60);
        local_60 = 0;
        local_68 = 0;
        *(int64_t*)((char*)(arg0) + 0x3e8) = local_60;
        *(int64_t*)((char*)(arg0) + 0x3f0) = local_68;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                x9 = (int64_t)(excl_26_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                x9 = (int64_t)(excl_31_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x0 = (int64_t)(local_50);
        if (&local_30 == x0) goto loc_18f96d4;
        goto loc_18f97e0;
        // 0x18f9434..0x18f9964: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 76 basic blocks (13 unwind)
    }

    // helper @ 0x18f9ab0 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_3_0x18f9ab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_11_0x18f99f0((this - 8));
        return call_0_1;
        // 0x18f9ab0..0x18f9ac8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18f9cc4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_2_0x18f9cc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_10_0x18f9ac8((this - 8));
        // 0x18f9cc4..0x18f9ccc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fa00c (1180 bytes, 295 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fa00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(0, &local_90, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestAuthCode()", 589);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto v2_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_48);
        local_38 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x48));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        auto vcall_5_1 = arg0->vfunc_26(&local_38);
        x21 = (int64_t)(((int32_t)(vcall_5_1)));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18fa154;
        }
        if ((((int32_t)x21) & 1) != 0) {
            loc_18fa0f8: // loop header
            arg0->vfunc_2(/* sret_x8= */ &local_90);
            EA_Nimble_Base_Log_write2@plt(200, &local_90, "%s already logged in. Ignoring login", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            auto call_12_1 = sub_18fd918(arg0);
            x0 = (int64_t)(call_12_1);
            goto loc_18fa31c;
        }
        loc_18fa170:
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(200, &local_90, "Requesting auth code for %s", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        *(__int128*)(&local_0) = simd_insert_u64(0.0, 0, g_data_0x18fdf94);
        x20 = (int64_t)((sp + 24));
        if (((local_48) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_58;
            *(__int128*)(x20) = *(__int128*)(&local_48);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_18fa374;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_18fa24c;
                goto loc_18fa25c;
            }
            auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_22_1);
            loc_18fa24c:
            memcpy@plt(x23, x22, x21);
            loc_18fa25c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_b0 = 0;
        auto call_25_1 = operator_new@plt(56);
        *(__int128*)((char*)(call_25_1) + 0x8) = *(__int128*)(&local_0);
        auto v25_2 = &vtable_std_function_func_std_bind_void_std_string_const_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_string_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_placeholders_ph_3_const_std_allocator_std_bind_void_std_string_const_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_string_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_placeholders_ph_3_const_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)(call_25_1) = v25_2;
        local_b0 = (int64_t)(call_25_1);
        *(int64_t*)((char*)(call_25_1) + 0x18) = local_10;
        *(int64_t*)((char*)(call_25_1) + 0x30) = *(int64_t*)((char*)(x20) + 0x10);
        *(__int128*)((char*)(call_25_1) + 0x20) = *(__int128*)(x20);
        auto vcall_25_3 = call_25_1->vfunc_2();
        local_80 = (int64_t)(vcall_25_3);
        auto v25_4 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x50);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_10(&local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_18fa2fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fa2f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fa2f8:
        ((auto(*)(...))(x8))(x0);
        loc_18fa2fc:
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 != 0) {
                auto vcall_32_1 = x0->vfunc_5();
                x0 = (int64_t)(vcall_32_1);
            }
            loc_18fa31c:
            if (((local_48) & 1) != 0) {
                loc_18fa324: // loop header
                auto call_34_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_34_1);
            }
            loc_18fa32c: // loop header
            return x0;
        }
        auto vcall_37_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_37_1);
        if (((local_48) & 1) != 0) goto loc_18fa324;
        goto loc_18fa32c;
        loc_18fa154:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if ((((int32_t)x21) & 1) != 0) goto loc_18fa0f8;
        goto loc_18fa170;
        loc_18fa374:
        throw_length_error_0x5ac64c(x20);
        // 0x18fa00c..0x18fa4a8: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 74 basic blocks (7 unwind)
    }

    // helper @ 0x18fa4a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_19_0x18fa4a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_24_0x18f9ccc((this - 8));
        // 0x18fa4a8..0x18fa4b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fa810 (6016 bytes, 1504 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fa810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_71 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_9b = 0, local_9d = 0, local_a0 = 0, local_a1 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m30 = 0, local_m40 = 0, local_m42 = 0, local_m43 = 0, local_m48 = 0, local_m50 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write2@plt(0, &local_b0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestToken()", 631);
        x22 = (int64_t)((arg0 + 0x50));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_b0);
        sub_18ea7e4(/* sret_x8= */ &local_90);
        sub_66f5bc(&local_90, "/token", /* sret_x8= */ &local_m50);
        if (((local_b0) & 1) == 0) {
            local_b0 = 0;
        } else {
            *(uint8_t*)(local_c0) = 0;
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
                local_b0 = 0;
            }
        }
        local_m50 = 0;
        local_m48 = 0;
        local_c0 = (int64_t)(local_m40);
        *(__int128*)(&local_b0) = *(__int128*)(&local_m50);
        local_m40 = 0;
        x26 = (int64_t)(&local_m50);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 34;
        *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("X-Include-RT-Time");
        *(uint16_t*)((char*)(x26) + 0x11) = 101;
        auto call_8_1 = sub_5dc6b8(((char*)(&local_b0) + 56), &local_90, &local_m50);
        x20 = (int64_t)(((char*)(&local_b0) + 56));
        x21 = (int64_t)(*(int64_t*)(call_8_1));
        x23 = (int64_t)(call_8_1);
        if (x21 == 0) {
            auto call_9_1 = operator_new@plt(80);
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 0;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x48) = 0;
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(&local_m50);
            *(int64_t*)((char*)(call_9_1) + 0x30) = local_m40;
            *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = local_90;
            *(int64_t*)(x23) = call_9_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                local_e8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_f0);
            local_f8 = (int64_t)((local_f8 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 18;
        local_m40 = 0;
        *(uint16_t*)((char*)(x26) + 0x9) = 100;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("client_id");
        sub_18ea384(/* sret_x8= */ &local_90);
        sub_18f2028(((char*)(&local_b0) + 32), &local_m50, &local_90, /* sret_x8= */ &local_b0);
        x21 = (int64_t)(((char*)(&local_b0) + 32));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 26;
        *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("client_secret") + 0x5);
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("client_secret");
        local_m42 = 0;
        sub_18ea4dc(/* sret_x8= */ &local_90);
        sub_18f2028(x21, &local_m50, &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 24;
        *(int32_t*)((char*)(x26) + 0x9) = 0x65707974;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("release_type");
        local_m43 = 0;
        sub_18eab44(/* sret_x8= */ &local_90);
        sub_18f2028(x21, &local_m50, &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_90 = 0;
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 40;
        *(int32_t*)((char*)(x26) + 0x11) = 0x54574a65;
        *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("NimbleIdentityUseJWT");
        EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(&local_m50, &local_90);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        x27 = (int64_t)(&local_90);
        if (((int32_t)(local_90)) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 24;
            local_m40 = 0;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("token_format");
            *(int32_t*)((char*)(x26) + 0x9) = 0x74616d72;
            local_90 = 0;
            local_98 = 0;
            local_90 = 6;
            local_a0 = 0;
            local_m43 = 0;
            *(int32_t*)((char*)(x27) + 0x1) = 0x53574a;
            sub_18f2028(x21, &local_m50, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        local_80 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_36_1 + 1);
            } while (0 != 0);
        }
        auto vcall_37_1 = arg0->vfunc_36(&local_80, &local_b0);
        x23 = (int64_t)(((int32_t)(vcall_37_1)));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_39_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_39_1 - 1);
                x9 = (int64_t)(excl_39_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18fac70;
        }
        if (((int32_t)x23) != 0) {
            loc_18fac64: // loop header
            if (((int32_t)x23) == 2) goto loc_18fb930;
            goto loc_18fb7c8;
        }
        loc_18fac8c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x9 = (int64_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(arg0) + 0x388)))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c924f0) + (x9 << 2)) + g_data_0x1c924f0)))))) { // jump table @ 0x1c924f0
                case 0: goto loc_18facb4;
                case 1: goto loc_18fafd4;
                case 2: goto loc_18fb3dc;
                case 3: goto loc_18fadb8;
                case 4: goto loc_18fb294;
                default: goto loc_18fb3dc;
            }
            loc_18facb4:
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40) == *(int64_t*)((char*)(arg0) + 0x298)) goto loc_18fb568;
            sub_695840("Unhandled ADD_AUTHENTICATOR request for authenticator type ", &local_m50, /* sret_x8= */ &local_90);
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(500, &local_60, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_60, 104, &local_90);
            sub_18fda10(arg0, &local_60, 1);
            local_60 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_52_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_52_1 - 1);
                    x9 = (int64_t)(excl_52_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            if (((local_90) & 1) == 0) goto loc_18fb4d0;
            operator_delete@plt(local_a0);
            if (((local_m50) & 1) != 0) goto loc_18fb4d8;
            goto loc_18fb930;
        }
        loc_18fb3dc:
        std_to_string@plt(/* sret_x8= */ &local_90);
        auto call_104_2 = sub_757acc(&local_90, 0, "Unhandled token request of type ", 32);
        local_m40 = (int64_t)(*(int64_t*)((char*)(call_104_2) + 0x10));
        *(__int128*)(&local_m50) = *(__int128*)(call_104_2);
        *(int64_t*)((char*)(call_104_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_104_2) + 0x10) = 0;
        *(int64_t*)(call_104_2) = 0;
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write@plt(500, &local_90, ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_90, 104, &local_m50);
        sub_18fda10(arg0, &local_90, 1);
        local_90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_110_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_110_1 - 1);
                x9 = (int64_t)(excl_110_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        loc_18fb4d0:
        if (((local_m50) & 1) != 0) {
            loc_18fb4d8:
            operator_delete@plt(local_m40);
        }
        loc_18fb930:
        auto call_166_1 = sub_16808d4(&local_b0);
        x0 = (int64_t)(call_166_1);
        return x0;
        loc_18fac70:
        x24->vfunc_2();
        std_shared_weak_count_release_weak@plt(x24);
        if (((int32_t)x23) != 0) goto loc_18fac64;
        goto loc_18fac8c;
        loc_18fadb8:
        EA_Nimble_Json_Value_operator@plt((x8 + 104), "personaId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m50);
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(300, &local_90, "Changing game state persona id to %s", ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25968;
        local_60 = 0;
        local_68 = 0;
        local_60 = 34;
        local_70 = 0;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
        local_9b = 0;
        std::string sso_60 = "change_game_state";
        sub_18f2028(x21, &local_90, &sso_60);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25705;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("persona_id");
        local_9b = 0;
        sub_18f2028(x21, &local_90, &local_m50);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 32;
        *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("transaction_guid");
        local_a1 = 0;
        sub_18f2028(x21, &local_90, (*(int64_t*)((char*)(arg0) + 0x388) + 80));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 24;
        *(int32_t*)((char*)(x27) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("access_token");
        local_9d = 0;
        auto call_68_1 = sub_5dc6b8(x20, &local_60, &local_90);
        x20 = (int64_t)(*(int64_t*)(call_68_1));
        x21 = (int64_t)(call_68_1);
        if (x20 == 0) {
            auto call_69_1 = operator_new@plt(80);
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(call_69_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x48) = 0;
            *(int64_t*)(call_69_1) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x8) = 0;
            *(__int128*)((char*)(call_69_1) + 0x20) = *(__int128*)(&local_90);
            *(int64_t*)((char*)(call_69_1) + 0x30) = local_a0;
            *(int64_t*)((char*)(call_69_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_69_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x20 = (int64_t)(call_69_1);
            if (x8 != 0) {
                local_e8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_f0);
            local_f8 = (int64_t)((local_f8 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((arg0 + 184));
        if (x0 != x8) {
            auto v140_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xc8) : (x8 + 1));
            auto v140_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
            sub_5afa28(x0, v140_1, v140_2);
        }
        loc_18fb7a8:
        if (((local_90) & 1) != 0) {
            loc_18fb7b0:
            operator_delete@plt(local_a0);
        }
        loc_18fb7b8:
        if (((local_m50) & 1) != 0) {
            loc_18fb7c0: // loop header
            operator_delete@plt(local_m40);
        }
        loc_18fb7c8: // loop header
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m50);
        sub_18f8bf8(arg0, 2, 0, &local_m50, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 2));
        local_m50 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x20 = (int64_t)(local_m40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_147_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_147_1 - 1);
                x9 = (int64_t)(excl_147_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto v150_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m50 = (int64_t)(v150_1);
        *(__int128*)((char*)(x26) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fe394);
        local_m30 = (int64_t)(&local_m50);
        sub_1927414(&local_m50, ((char*)(&local_b0) + 320), /* sret_x8= */ &local_b0);
        x0 = (int64_t)(local_m30);
        x20 = (int64_t)(&local_m50);
        if (x20 != x0) {
            if (x0 == 0) goto loc_18fb894;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fb890;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fb890:
        ((auto(*)(...))(x8))(x0);
        loc_18fb894:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m50);
        local_m50->vfunc_3(&local_b0, /* sret_x8= */ &local_10);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_157_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_157_1 - 1);
                x9 = (int64_t)(excl_157_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x20 = (int64_t)(local_m48);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_162_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_162_1 - 1);
                x9 = (int64_t)(excl_162_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto call_165_1 = time@plt(0);
        *(int64_t*)((char*)(arg0) + 0x3f8) = call_165_1;
        goto loc_18fb930;
        loc_18fafd4:
        local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_73_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_73_1 + 1);
            } while (0 != 0);
        }
        auto vcall_74_1 = arg0->vfunc_26(&local_50);
        x23 = (int64_t)(((int32_t)(vcall_74_1)));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            loc_18fb018: // loop header
            uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
            x9 = (int64_t)(excl_76_1);
            if (0 != 0) goto loc_18fb018;
            if (x9 == 0) {
                x24->vfunc_2();
                std_shared_weak_count_release_weak@plt(x24);
            }
        }
        if ((((int32_t)x23) & 1) != 0) {
            auto v80_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
            arg0->vfunc_2(/* sret_x8= */ &local_90);
            EA_Nimble_Base_Log_write2@plt(300, &local_90, "Logging out %s", ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
            x23 = (int64_t)((&local_m50 | 1));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 20;
            *(uint16_t*)((char*)(x27) + 0x9) = 25968;
            local_60 = 0;
            local_68 = 0;
            local_60 = 40;
            local_70 = 0;
            local_71 = 0x726f7461;
            *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
            local_9b = 0;
            sso_60 = "remove_authenticator";
            sub_18f2028(x21, &local_90, &sso_60);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 36;
            *(uint16_t*)((char*)(x27) + 0x11) = 25968;
            *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("authenticator_type");
            auto v86_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_60);
            sub_18f2028(x21, &local_90, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 32;
            *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("transaction_guid");
            local_a1 = 0;
            sub_18f2028(x21, &local_90, (*(int64_t*)((char*)(arg0) + 0x388) + 80));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 24;
            *(int32_t*)((char*)(x27) + 0x9) = 0x6e656b6f;
            *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("access_token");
            local_9d = 0;
            auto call_92_1 = sub_5dc6b8(x20, &local_60, &local_90);
            x21 = (int64_t)(*(int64_t*)(call_92_1));
            x22 = (int64_t)(call_92_1);
            if (x21 != 0) goto loc_18fb980;
            auto call_93_1 = operator_new@plt(80);
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(call_93_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_93_1) + 0x48) = 0;
            *(int64_t*)(call_93_1) = 0;
            *(int64_t*)((char*)(call_93_1) + 0x8) = 0;
            *(__int128*)((char*)(call_93_1) + 0x20) = *(__int128*)(&local_90);
            *(int64_t*)((char*)(call_93_1) + 0x30) = local_a0;
            *(int64_t*)((char*)(call_93_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_93_1) + 0x10) = local_60;
            *(int64_t*)(x22) = call_93_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x21 = (int64_t)(call_93_1);
            if (x8 == 0) goto loc_18fb968;
            local_e8 = (int64_t)(x8);
            goto loc_18fb96c;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_m50);
        auto v115_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(300, &local_m50, "%s not logged in. Ignoring logout", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        sub_18fd918(arg0);
        goto loc_18fb930;
        loc_18fb294:
        arg0->vfunc_2(/* sret_x8= */ &local_m50);
        EA_Nimble_Base_Log_write@plt(300, &local_m50, "Refreshing access token");
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 20;
        *(uint16_t*)((char*)(x26) + 0x9) = 25968;
        local_90 = 0;
        local_98 = 0;
        local_90 = 26;
        local_a0 = 0;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("grant_type");
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("refresh_token") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("refresh_token");
        sub_18f2028(x21, &local_m50, &local_90);
        x22 = (int64_t)(*(int64_t*)((char*)("refresh_token") + 0x5));
        x23 = (int64_t)(*(int64_t*)("refresh_token"));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 26;
        *(int64_t*)((char*)(x26) + 0x6) = x22;
        *(int64_t*)((char*)(x26) + 0x1) = x23;
        local_m42 = 0;
        auto call_101_1 = sub_5dc6b8(x20, &local_90, &local_m50);
        x20 = (int64_t)(*(int64_t*)(call_101_1));
        x21 = (int64_t)(call_101_1);
        if (x20 == 0) {
            auto call_102_1 = operator_new@plt(80);
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 0;
            *(int64_t*)((char*)(call_102_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_102_1) + 0x48) = 0;
            *(int64_t*)(call_102_1) = 0;
            *(int64_t*)((char*)(call_102_1) + 0x8) = 0;
            *(__int128*)((char*)(call_102_1) + 0x20) = *(__int128*)(&local_m50);
            *(int64_t*)((char*)(call_102_1) + 0x30) = local_m40;
            *(int64_t*)((char*)(call_102_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_102_1) + 0x10) = local_90;
            *(int64_t*)(x21) = call_102_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x20 = (int64_t)(call_102_1);
            if (x8 != 0) {
                local_e8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_f0);
            local_f8 = (int64_t)((local_f8 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((arg0 + 208));
        if (x0 != x8) {
            auto v136_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xe0) : (x8 + 1));
            auto v136_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xd0)) >> 1) : *(int64_t*)((char*)(arg0) + 0xd8));
            sub_5afa28(x0, v136_1, v136_2);
        }
        goto loc_18fb7b8;
        loc_18fb568:
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write@plt(300, &local_90, "Logging in AUTHENTICATOR_ANONYMOUS");
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25968;
        local_60 = 0;
        local_68 = 0;
        local_60 = 36;
        local_70 = 0;
        local_71 = 25956;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
        local_9b = 0;
        sso_60 = "authorization_code";
        sub_18f2028(x21, &local_90, &sso_60);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        *(int32_t*)((char*)(x27) + 0x1) = 0x65646f63;
        EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code1");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
        sub_18f2028(x21, &local_90, &local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_60 = 0;
        local_68 = 0;
        local_90 = 24;
        local_60 = 24;
        local_a0 = 0;
        *(int32_t*)((char*)(x27) + 0x9) = 0x6972755f;
        local_70 = 0;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("redirect_uri");
        local_9d = 0;
        sso_60 = "nucleus:rest";
        sub_18f2028(x21, &local_90, &sso_60);
        goto loc_18fb7a8;
        loc_18fb968:
        loc_18fb96c:
        sub_5ad004(local_f0);
        local_f8 = (int64_t)((local_f8 + 1));
        loc_18fb980:
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((arg0 + 184));
        if (x0 != x8) {
            auto v171_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xc8) : (x8 + 1));
            auto v171_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
            sub_5afa28(x0, v171_1, v171_2);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x21 = (int64_t)((((int32_t)(local_m50)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_m50) >> 1) : local_m48) == 7) {
            auto call_175_1 = memcmp@plt(((((int32_t)x21) == 0) ? x23 : local_m40), "NUCLEUS", 7);
            if (((int32_t)(call_175_1)) == 0) {
                EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_38);
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                auto call_176_2 = operator_new@plt(32);
                local_70 = (int64_t)(call_176_2);
                *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_176_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
                *(__int128*)(call_176_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
                *(uint8_t*)((char*)(call_176_2) + 0x1e) = 0;
                EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_60, 0, /* sret_x8= */ &local_90);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                std::string sso_38 = "nucleus_lnglv_token";
                EA_Nimble_Base_Persistence_getStringValue@plt(&local_90, &sso_38, /* sret_x8= */ &local_60);
                std::string sso_20 = "lnglv_token";
                auto call_178_2 = sub_5dc6b8(x20, &local_a8, &sso_20);
                x20 = (int64_t)(*(int64_t*)(call_178_2));
                x21 = (int64_t)(call_178_2);
                if (x20 == 0) {
                    auto call_179_1 = operator_new@plt(80);
                    local_20 = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x48) = 0;
                    *(int64_t*)(call_179_1) = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_179_1) + 0x20) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(call_179_1) + 0x30) = local_30;
                    *(int64_t*)((char*)(call_179_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x10) = local_a8;
                    *(int64_t*)(x21) = call_179_1;
                    x8 = (int64_t)(*(int64_t*)(local_e8));
                    x20 = (int64_t)(call_179_1);
                    if (x8 != 0) {
                        local_e8 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_f0);
                    local_f8 = (int64_t)((local_f8 + 1));
                }
                x21 = (int64_t)((x20 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(uint16_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
                    *(int64_t*)((char*)(x20) + 0x40) = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) + 0x48));
                        *(int64_t*)((char*)(x20) + 0x38) = 0;
                    }
                }
                *(int64_t*)((char*)(x21) + 0x10) = local_70;
                *(__int128*)(x21) = *(__int128*)(&local_60);
                local_68 = 0;
                local_70 = 0;
                local_60 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                }
                *(int64_t*)(local_98) = (*(int64_t*)(local_98) - 1);
                x0 = (int64_t)(local_98);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_a0);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_90);
                        x0 = (int64_t)(local_98);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x21 = (int64_t)((((int32_t)(local_m50)) & 1));
            }
        }
        if (((int32_t)x21) != 0) goto loc_18fb7c0;
        goto loc_18fb7c8;
        // 0x18fa810..0x18fbf90: 1504 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 311 basic blocks (59 unwind)
    }

    // helper @ 0x18fbf90 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_20_0x18fbf90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_25_0x18fa4b0((this - 8));
        // 0x18fbf90..0x18fbf98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fc158 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_1_0x18fc158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_9_0x18fbf98((this - 8));
        // 0x18fc158..0x18fc160: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fc250 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_21_0x18fc250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_26_0x18fc160((this - 8));
        // 0x18fc250..0x18fc258: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fc258 (760 bytes, 190 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::refreshPersona()", 925);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 288)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 288));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_18fc4a4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_18fc33c;
                goto loc_18fc34c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_18fc33c:
            memcpy@plt(x22, x21, x20);
            loc_18fc34c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_18 = 0;
        x20 = (int64_t)((sp + 8));
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_18fc4ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_18fc3c8;
                goto loc_18fc3d8;
            }
            auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_17_1);
            loc_18fc3c8:
            memcpy@plt(x23, x22, x21);
            loc_18fc3d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_60 = 0;
        auto call_20_1 = operator_new@plt(40);
        auto v20_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)(call_20_1) = v20_2;
        *(int64_t*)((char*)(call_20_1) + 0x8) = local_0;
        *(int64_t*)((char*)(call_20_1) + 0x20) = *(int64_t*)((char*)(x20) + 0x10);
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)(x20);
        local_60 = (int64_t)(call_20_1);
        arg0->vfunc_12(&local_40);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc454;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc450;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc450:
        auto vcall_24_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_24_1);
        loc_18fc454:
        if (((local_8) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_26_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_18fc4a4:
        throw_length_error_0x5ac64c(&local_20);
        loc_18fc4ac:
        throw_length_error_0x5ac64c(x20);
        // 0x18fc258..0x18fc550: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x18fc550 (1604 bytes, 401 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::performBootCheck()", 471);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto call_3_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_3_1);
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
            *(__int128*)(call_3_1) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
            sub_18fcb94(&local_40, /* sret_x8= */ &local_30);
            local_30 = 0;
            local_38 = 0;
            *(int64_t*)((char*)(arg0) + 0x298) = local_30;
            *(int64_t*)((char*)(arg0) + 0x2a0) = local_38;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc87c;
            }
            if (x21 != 0) {
                loc_18fc63c: // loop header
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc8a0;
            }
            loc_18fc654: // loop header
            if (((local_40) & 1) != 0) {
                loc_18fc65c: // loop header
                operator_delete@plt(local_50);
            }
            loc_18fc664: // loop header
            auto call_13_1 = operator_new@plt(32);
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x298);
            *(int64_t*)((char*)(call_13_1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x2a0);
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x0) = (arg0 + 680);
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x2b0);
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0)) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b0) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (*(int64_t*)((char*)(arg0) + 0x2b8) + 1);
        }
        auto call_17_1 = sub_18fcd34(arg0);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = time@plt(0);
            if (*(int64_t*)((char*)(arg0) + 0xf0) <= call_18_1) goto loc_18fc838;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 == 0) goto loc_18fc8d4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_22_1 + 1);
                } while (0 != 0);
            }
            local_60 = 0;
            auto call_23_1 = operator_new@plt(48);
            auto v23_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_23_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_23_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_23_1) + 0x28) = x20;
            local_60 = (int64_t)(call_23_1);
            *(int64_t*)(call_23_1) = v23_2;
            *(__int128*)((char*)(call_23_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_30 = 10;
            sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (x20 == 0) goto loc_18fc95c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            goto loc_18fc940;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto v28_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_40 = (int64_t)(v28_1);
            local_30 = 1;
            *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa00c);
            sub_1936508(&local_30, &local_40, (arg0 + 664), /* sret_x8= */ sp);
            sub_18f774c(arg0, sp, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_18fc990;
                x0->vfunc_5();
                goto loc_18fc990;
            }
            x0->vfunc_4();
        }
        loc_18fc990:
        auto vcall_55_1 = arg0->vfunc_32();
        x0 = (int64_t)(vcall_55_1);
        loc_18fc9a0:
        return x0;
        loc_18fc838:
        arg0->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "Refresh token expired. Performing reboot");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = sub_18f63f8(arg0);
        x0 = (int64_t)(call_38_1);
        goto loc_18fc9a0;
        loc_18fc87c:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x21 != 0) goto loc_18fc63c;
        goto loc_18fc654;
        loc_18fc8a0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_40) & 1) != 0) goto loc_18fc65c;
        goto loc_18fc664;
        loc_18fc8d4:
        auto v44_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v44_1);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_30 = 7;
        sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_10);
        sub_18f774c(arg0, &local_10, 1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                x9 = (int64_t)(excl_46_1);
            } while (0 != 0);
            loc_18fc940:
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_18fc95c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc988;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc984;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc984:
        ((auto(*)(...))(x8))(x0);
        loc_18fc988:
        sub_18f9434(arg0);
        goto loc_18fc990;
        // 0x18fc550..0x18fcb94: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 97 basic blocks (5 unwind)
    }

    // helper @ 0x18fcb94 (416 bytes, 104 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_vmi_class_type_info + 0x10), 0);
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
                if (sret_x8 != 0) goto loc_18fcc88;
                goto loc_18fccb8;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18fcc88:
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
        loc_18fccb8:
        return x0;
        // 0x18fcb94..0x18fcd34: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x18fcd34 (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::loadToken()", 1910);
        x19 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x290))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
            auto call_3_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_8 = 0;
            local_18 = 0;
            local_8 = 10;
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, &local_8, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_7_1 = sub_18ebf90((arg0 + 160), &local_20);
            x19 = (int64_t)(((int32_t)(call_7_1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_18fce94;
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 == 0) goto loc_18fce94;
            operator_delete@plt(x0);
            goto loc_18fce94;
        }
        x19 = 0;
        loc_18fce94:
        return (((int32_t)x19) & 1);
        // 0x18fcd34..0x18fcf4c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x18fcf4c (680 bytes, 170 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_50);
        EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::validateJwtToken(EA::Nimble::Nexus::NimbleCppJwtTokenRef)", 1975);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        local_70 = 0;
        auto call_5_1 = operator_new@plt(48);
        auto v5_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(call_5_1) + 0x18) = arg0;
        *(int64_t*)((char*)(call_5_1) + 0x20) = x23;
        *(int64_t*)((char*)(call_5_1) + 0x28) = x21;
        *(int64_t*)(call_5_1) = v5_2;
        *(__int128*)((char*)(call_5_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x190a2b4);
        local_70 = (int64_t)(call_5_1);
        sub_18eb9d8(/* sret_x8= */ &local_8);
        x0 = (int64_t)(local_70);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x0 != 0) {
            if (&local_50 == x0) goto loc_18fd048;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            goto loc_18fd060;
        }
        local_40 = 0;
        loc_18fd060:
        sub_18ecb74(x19, &local_8, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_18fd09c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fd098;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fd098:
        ((auto(*)(...))(x8))(x0);
        loc_18fd09c:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_18fd0d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fd0d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fd0d4:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_18fd0d8:
        return x0;
        loc_18fd048:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_18fd060;
        // 0x18fcf4c..0x18fd1f4: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x18fd1f4 (1828 bytes, 457 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fd1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_30);
        EA_Nimble_Base_Log_write2@plt(0, &local_30, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestTokenInfo()", 834);
        x19 = (int64_t)(arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_30);
        sub_18ea7e4(/* sret_x8= */ &local_18);
        sub_66f5bc(&local_18, "/tokeninfo", /* sret_x8= */ &local_m40);
        x24 = (int64_t)(&local_m40);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                local_30 = 0;
            }
        }
        local_m40 = 0;
        local_m38 = 0;
        local_40 = (int64_t)(local_m30);
        *(__int128*)(&local_30) = *(__int128*)(x24);
        local_m30 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 24;
        *(int32_t*)((char*)(x24) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("access_token");
        auto call_8_1 = sub_5dc6b8(((char*)(&local_30) + 56), &local_18, &local_m40, /* sret_x8= */ &local_30);
        x20 = (int64_t)(((char*)(&local_30) + 56));
        x21 = (int64_t)(*(int64_t*)(call_8_1));
        x22 = (int64_t)(call_8_1);
        if (x21 == 0) {
            auto call_9_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x48) = 0;
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_9_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_9_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((arg0 + 184));
        if (x0 != x8) {
            auto v14_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xc8) : (x8 + 1));
            auto v14_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
            sub_5afa28(x0, v14_1, v14_2);
        }
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 32;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("X-Check-Underage");
        auto call_17_1 = sub_5dc6b8(x20, &local_18, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_17_1));
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto call_18_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0;
            *(__int128*)((char*)(call_18_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_18_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_18_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_m30 = (int64_t)(call_24_1);
        *(__int128*)(x24) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("X-Include-Authenticators") + 0x10);
        *(__int128*)(call_24_1) = *(__int128*)("X-Include-Authenticators");
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        auto call_24_2 = sub_5dc6b8(x20, &local_18, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_24_2));
        x22 = (int64_t)(call_24_2);
        if (x21 == 0) {
            auto call_25_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x48) = 0;
            *(int64_t*)(call_25_1) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x8) = 0;
            *(__int128*)((char*)(call_25_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_25_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_25_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_25_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_25_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 42;
        *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("X-Include-StopProcess") + 0xd);
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("X-Include-StopProcess");
        auto call_31_1 = sub_5dc6b8(x20, &local_18, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_31_1));
        x22 = (int64_t)(call_31_1);
        if (x21 == 0) {
            auto call_32_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x48) = 0;
            *(int64_t*)(call_32_1) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x8) = 0;
            *(__int128*)((char*)(call_32_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_32_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_32_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_32_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_32_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 26;
        *(int64_t*)((char*)(x24) + 0x6) = *(int64_t*)((char*)("X-Include-Tid") + 0x5);
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("X-Include-Tid");
        auto call_38_1 = sub_5dc6b8(x20, &local_18, &local_m40);
        x20 = (int64_t)(*(int64_t*)(call_38_1));
        x21 = (int64_t)(call_38_1);
        if (x20 == 0) {
            auto call_39_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x48) = 0;
            *(int64_t*)(call_39_1) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
            *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_39_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_39_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x20 = (int64_t)(call_39_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x20 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        auto v45_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m40 = (int64_t)(v45_1);
        *(__int128*)((char*)(x24) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18ffc44);
        local_m20 = (int64_t)(&local_m40);
        sub_1927414(&local_m40, ((char*)(&local_30) + 320), /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_18fd794;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fd790;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fd790:
        ((auto(*)(...))(x8))(x0);
        loc_18fd794:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m40);
        local_m40->vfunc_3(&local_30, /* sret_x8= */ &local_8);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_52_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_52_1 - 1);
                x9 = (int64_t)(excl_52_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x19 = (int64_t)(local_m38);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_57_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_57_1 - 1);
                x9 = (int64_t)(excl_57_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_60_1 = sub_16808d4(&local_30);
        x0 = (int64_t)(call_60_1);
        return x0;
        // 0x18fd1f4..0x18fd918: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 82 basic blocks (9 unwind)
    }

    // helper @ 0x18fd918 (248 bytes, 62 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fd918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestSucceed()", 517);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)((arg0 + 904)) = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        auto call_7_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18fd918..0x18fda10: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x18fda10 (888 bytes, 222 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fda10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write2@plt(0, &local_8, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestFailed(const Base::NimbleCppError &, bool)", 525);
        x20 = (int64_t)((arg0 + 0x50));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (*(int64_t*)((char*)(arg0) + 0x388) != 0) {
            if ((((int32_t)x22) & 1) != 0) {
                x9 = (int64_t)((arg0 + 912));
            } else {
                *(int32_t*)((char*)(arg0) + 0x3d0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0))) + 1)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                if (x8 == 0) {
                    sub_19366ec((arg0 + 608));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                }
                auto v7_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)x8))) << 4));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8)));
                x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x270) == *(int64_t*)((char*)(arg0) + 0x268)) ? 0 : v7_1));
                if (x10 == *(int64_t*)(x9)) {
                    x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
                }
                *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)(arg0) + 0x388);
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(arg0) + 0x390);
                x9 = (int64_t)((arg0 + 912));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
                if (x11 != 0) {
                    x8 = (int64_t)((x11 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
                    } while (0 != 0);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                }
                *(int64_t*)((char*)(arg0) + 0x280) = (x8 - 1);
                *(int64_t*)((char*)(arg0) + 0x288) = (*(int64_t*)((char*)(arg0) + 0x288) + 1);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = 0;
            *(int64_t*)(x9) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                    x9 = (int64_t)(excl_16_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
        }
        auto call_19_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_19_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18fdbb4;
            auto call_21_1 = time@plt(0);
            x1 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_21_1) ? 3 : (0 + 1)));
            goto loc_18fdbb8;
        }
        x1 = 0;
        loc_18fdbb8:
        auto call_24_1 = sub_18f8bf8(arg0, x1, 0, arg1, 1);
        x0 = (int64_t)(call_24_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3d0));
        if (((int32_t)(x8)) != 0) {
            if ((uint64_t)(((int32_t)x8)) > (uint64_t)(3)) goto loc_18fdd04;
            arg0->vfunc_2(/* sret_x8= */ &local_8);
            EA_Nimble_Base_Log_write2@plt(200, &local_8, "Active request failed. Retry in %d seconds.", ((int32_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)))));
            x21 = (int64_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto v28_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_void;
            local_20 = (int64_t)(v28_1);
            EA_Nimble_Base_NimbleCppTimer_schedule@plt(((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(1000)), 0, &local_20, /* sret_x8= */ &local_8);
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(arg0) + 0x3d8) = local_8;
            *(int64_t*)((char*)(arg0) + 0x3e0) = local_10;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18fdcf8;
            if (x0 == 0) goto loc_18fdd04;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fdd00;
        }
        auto call_41_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_41_1);
        loc_18fdd04:
        return x0;
        loc_18fdbb4:
        x1 = 1;
        goto loc_18fdbb8;
        loc_18fdcf8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fdd00:
        auto vcall_43_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_43_1);
        goto loc_18fdd04;
        // 0x18fda10..0x18fdd88: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x18fdd88 (524 bytes, 131 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fdd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        std_mutex_lock@plt(arg0);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sp + 8));
        x24 = (int64_t)(sp);
        if (x24 != (x21 + 40)) {
            sub_1937f48(sp, *(int64_t*)((char*)(arg0) + 0x28), (arg0 + 48));
        }
        std_mutex_unlock@plt(arg0);
        loc_18fddfc: // loop header
        if (x24 != x23) {
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
            if (x21 != 0) {
                x9 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (x0 == 0) goto loc_18fdef4;
            x0->vfunc_6(arg1, arg2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fde70;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                loc_18fde60: // loop header
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x24 = (int64_t)(prev_x8_14);
                if (x24 != 0) goto loc_18fde60;
                goto loc_18fddfc;
            }
            loc_18fde90:
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x24) goto loc_18fddf8;
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
            goto loc_18fddfc;
        }
        auto call_20_1 = sub_192715c(sp, local_8);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_18fddf8: // loop header
        x24 = (int64_t)(x9);
        goto loc_18fddfc;
        loc_18fde70:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if (x8 != 0) goto loc_18fde60;
        goto loc_18fde90;
        loc_18fdef4:
        auto call_22_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_22_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_22_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18fdd88..0x18fdf94: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x18fdf94 (1024 bytes, 256 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fdf94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onAuthCode(const nimstl::string &, const nimstl::string &, const nimstl::string &, const Base::NimbleCppError &)", 606);
        x21 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        x25 = (int64_t)((arg0 + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x19 = (int64_t)((arg0 + 120));
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
            if (x0 != 0) {
                x0->vfunc_9(/* sret_x8= */ &local_20);
                auto v4_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                x8 = (int64_t)(local_20);
                x10 = (int64_t)(((uint64_t)(local_20) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v4_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x9 = (int64_t)((&local_20 | 1));
                    if ((((int32_t)x8) & 1) != 0) goto loc_18fe0e0;
                    if (x2 == 0) goto loc_18fe150;
                    x10 = (int64_t)((-x10));
                    loc_18fe0a4: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x10 != 0) goto loc_18fe0a4;
                        x27 = 1;
                        if ((((int32_t)x8) & 1) == 0) goto loc_18fe0d8;
                        goto loc_18fe0f0;
                    }
                }
                x27 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    loc_18fe0d8:
                    if ((((int32_t)x27) & 1) != 0) goto loc_18fe150;
                    goto loc_18fe0fc;
                }
                loc_18fe0f0:
                operator_delete@plt(local_30);
                if ((((int32_t)x27) & 1) != 0) goto loc_18fe150;
            }
        }
        loc_18fe0fc:
        arg0->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(400, &local_20, "Received auth code for inactive authenticator %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_18fe2b8:
        auto call_30_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_30_1);
        return x0;
        loc_18fe0e0:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            x27 = (int64_t)((((int32_t)(call_16_1)) == 0));
            goto loc_18fe0f0;
        }
        operator_delete@plt(local_30);
        loc_18fe150:
        auto v21_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        if (v21_1 != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write2@plt(200, &local_20, "Received auth code for %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, arg2);
            auto call_24_2 = EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code1");
            EA_Nimble_Json_Value_operator@plt(call_24_2, &local_20);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, arg3);
            auto call_24_6 = EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code2");
            EA_Nimble_Json_Value_operator@plt(call_24_6, &local_20);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            sub_18fa810(arg0);
            goto loc_18fe2b8;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_NimbleCppError_getReason@plt(arg4, /* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write2@plt(500, &local_20, "Auth code request for %s failed with error %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_18fda10(arg0, arg4, (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40) != *(int64_t*)((char*)(arg0) + 0x298)));
        goto loc_18fe2b8;
        // 0x18fdf94..0x18fe394: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (10 unwind)
    }

    // helper @ 0x18fe394 (6104 bytes, 1526 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fe394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_m50);
        EA_Nimble_Base_Log_write@plt(100, &local_m50, "processTokenResponse()");
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 0x50));
        x22 = (int64_t)(arg1);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x19 = (int64_t)((arg0 + 120));
        if (*(int64_t*)((char*)(arg0) + 0x388) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_m70, 0);
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m88);
            auto vcall_3_3 = arg1->vfunc_3();
            sub_18eafdc(vcall_3_3, &local_m70, &local_m88);
            x22 = (int64_t)(vcall_3_3);
            if (*(int64_t*)((char*)(x22) + 0x18) != 200) goto loc_18ff438;
            auto call_4_1 = sub_18ffb6c(arg0, &local_m70);
            if (((call_4_1) & 1) == 0) goto loc_18ff438;
            arg0->vfunc_2(/* sret_x8= */ &local_m50);
            EA_Nimble_Base_Log_write@plt(200, &local_m50, "processTokenResponse(): Received access token.");
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            x26 = (int64_t)(&local_a0);
            if (x24 == 0) goto loc_18fe584;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
                } while (0 != 0);
            }
            local_m30 = 0;
            auto call_11_1 = operator_new@plt(48);
            auto v11_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_11_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_11_1) + 0x20) = x24;
            *(int64_t*)((char*)(call_11_1) + 0x28) = x23;
            local_m30 = (int64_t)(call_11_1);
            *(int64_t*)(call_11_1) = v11_2;
            *(__int128*)((char*)(call_11_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_d8 = 10;
            sub_19361b8(&local_d8, &local_m50, /* sret_x8= */ &local_m98);
            sub_18f774c(arg0, &local_m98, 1);
            x23 = (int64_t)(local_m90);
            if (x23 == 0) goto loc_18fe60c;
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            goto loc_18fe5f0;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_m50);
        EA_Nimble_Base_Log_write@plt(400, &local_m50, "Ignoring token response for inactive request");
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        loc_18ff608:
        auto call_196_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_196_1);
        return x0;
        loc_18fe584:
        auto v17_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_m50 = (int64_t)(v17_1);
        *(__int128*)((char*)(x26) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_m30 = (int64_t)(&local_m50);
        local_d8 = 7;
        sub_19361b8(&local_d8, &local_m50, /* sret_x8= */ &local_ma8);
        sub_18f774c(arg0, &local_ma8, 1);
        x23 = (int64_t)(local_ma0);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                x9 = (int64_t)(excl_19_1);
            } while (0 != 0);
            loc_18fe5f0:
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        loc_18fe60c:
        x0 = (int64_t)(local_m30);
        if (&local_m50 != x0) {
            if (x0 == 0) goto loc_18fe638;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fe634;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fe634:
        ((auto(*)(...))(x8))(x0);
        loc_18fe638:
        EA_Nimble_Tracking_Tracking_getComponent@plt();
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        auto call_27_2 = operator_new@plt(48);
        local_m40 = (int64_t)(call_27_2);
        *(uint8_t*)((char*)(call_27_2) + 0x20) = 101;
        *(__int128*)(&local_m50) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_27_2) = *(__int128*)("com.ea.nimble.cpp.trackingservice");
        *(__int128*)((char*)(call_27_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.trackingservice") + 0x10);
        *(uint8_t*)((char*)(call_27_2) + 0x21) = 0;
        sub_18f3ed8(&local_m50, /* sret_x8= */ &local_f0);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x9 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(arg0) + 0x388)));
        if (((int32_t)(*(int32_t*)(x8))) != 2) {
            if (((int32_t)x9) != 1) goto loc_18ff400;
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
            auto call_31_2 = sub_5cc9b8((arg0 + 704), &local_d8, &local_m50);
            x0 = (int64_t)(call_31_2);
            x24 = (int64_t)((arg0 + 704));
            if (*(int64_t*)(x0) != 0) goto loc_18fed78;
            auto call_32_1 = operator_new@plt(56);
            *(int64_t*)((call_32_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_32_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_32_1 + 0x20)) + 0x10) = 0;
            int64_t prev_x0_32 = x0;
            x0 = (int64_t)((call_32_1 + 0x20));
            x23 = (int64_t)(call_32_1);
            x25 = (int64_t)(prev_x0_32);
            if (((local_m50) & 1) != 0) goto loc_18fe8c8;
            *(int64_t*)((char*)(x0) + 0x10) = local_m40;
            *(__int128*)(x0) = *(__int128*)(&local_m50);
            goto loc_18fed3c;
        }
        ((RtObject*)(*(int64_t*)((char*)(x8) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
        auto call_34_2 = sub_75770c((arg0 + 704), &local_m50);
        x23 = (int64_t)(call_34_2);
        x24 = (int64_t)((arg0 + 704));
        if ((arg0 + 712) != x23) {
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_18fe788;
            }
            x8 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            x9 = (int64_t)((x23 + 0x10));
            if (*(int64_t*)(x8) != x23) {
                do {
                    bool cond_39 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_39);
            }
            loc_18fe788:
            if (*(int64_t*)(x24) == x23) {
                *(int64_t*)(x24) = x8;
            }
            *(int64_t*)((char*)(arg0) + 0x2d0) = (*(int64_t*)((char*)(arg0) + 0x2d0) - 1);
            sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x2c8), x23);
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x30));
            }
            operator_delete@plt(x23);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        auto v47_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x40);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_8(/* sret_x8= */ &local_d8);
        sub_695840("nexus_", &local_d8, /* sret_x8= */ &local_m50);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = (int64_t)(((char*)(&local_d8) + 8));
        std_to_string@plt(80084, /* sret_x8= */ &local_c0);
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 18;
        local_b0 = 0;
        *(uint16_t*)((char*)(x26) + 0x9) = 101;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("eventType");
        auto call_49_2 = sub_5dc6b8(&local_d8, &local_88, &local_a0);
        x23 = (int64_t)(*(int64_t*)(call_49_2));
        x24 = (int64_t)(call_49_2);
        if (x23 == 0) {
            auto call_50_1 = operator_new@plt(80);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            *(int64_t*)((char*)(call_50_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x48) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_a0);
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_b0;
            *(int64_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_88;
            *(int64_t*)(x24) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x23 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x24 = (int64_t)((x23 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
            *(int64_t*)((char*)(x23) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                *(int64_t*)((char*)(x23) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_d0;
        *(__int128*)(x24) = *(__int128*)(&local_c0);
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
        }
        std_to_string@plt(15, /* sret_x8= */ &local_c0);
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 18;
        local_b0 = 0;
        *(uint16_t*)((char*)(x26) + 0x9) = 49;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("keyType01");
        auto call_65_2 = sub_5dc6b8(&local_d8, &local_88, &local_a0);
        x23 = (int64_t)(*(int64_t*)(call_65_2));
        x24 = (int64_t)(call_65_2);
        if (x23 == 0) {
            auto call_66_1 = operator_new@plt(80);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            *(int64_t*)((char*)(call_66_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x48) = 0;
            *(int64_t*)(call_66_1) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
            *(__int128*)((char*)(call_66_1) + 0x20) = *(__int128*)(&local_a0);
            *(int64_t*)((char*)(call_66_1) + 0x30) = local_b0;
            *(int64_t*)((char*)(call_66_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x10) = local_88;
            *(int64_t*)(x24) = call_66_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x23 = (int64_t)(call_66_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x24 = (int64_t)((x23 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
            *(int64_t*)((char*)(x23) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                *(int64_t*)((char*)(x23) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_d0;
        *(__int128*)(x24) = *(__int128*)(&local_c0);
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 20;
        *(uint16_t*)((char*)(x26) + 0x29) = 12592;
        *(int64_t*)((char*)(x26) + 0x21) = *(int64_t*)("keyValue01");
        auto call_77_1 = sub_5dc6b8(&local_d8, &local_a0, &local_c0);
        x23 = (int64_t)(*(int64_t*)(call_77_1));
        x24 = (int64_t)(call_77_1);
        if (x23 == 0) {
            auto call_78_1 = operator_new@plt(80);
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            *(int64_t*)((char*)(call_78_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x48) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_c0);
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_d0;
            *(int64_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_a0;
            *(int64_t*)(x24) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x23 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x0 = (int64_t)((x23 + 56));
        x8 = (int64_t)(&local_m50);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_m50) & 1) == 0) ? (x8 | 1) : local_m40), ((((local_m50) & 1) == 0) ? ((uint64_t)(local_m50) >> 1) : local_m48));
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_40 = 0;
        local_50 = 0;
        auto call_86_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_86_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_86_1) + 0xf) = *(int64_t*)((char*)("SYNERGYTRACKING::CUSTOM") + 0xf);
        *(__int128*)(call_86_1) = *(__int128*)("SYNERGYTRACKING::CUSTOM");
        *(uint8_t*)((char*)(call_86_1) + 0x17) = 0;
        EA_Nimble_Tracking_Tracking_logEvent@plt(&local_100, &local_40, &local_d8);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (local_f0 != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, 0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, "logout");
            auto call_89_3 = EA_Nimble_Json_Value_operator@plt(&local_c0, "core");
            auto call_89_4 = EA_Nimble_Json_Value_operator@plt(call_89_3, "en");
            EA_Nimble_Json_Value_operator@plt(call_89_4, &local_a0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, &local_m50);
            auto call_89_8 = EA_Nimble_Json_Value_operator@plt(&local_c0, "type");
            EA_Nimble_Json_Value_operator@plt(call_89_8, &local_a0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, "normal");
            auto call_89_12 = EA_Nimble_Json_Value_operator@plt(&local_c0, "end_reason");
            EA_Nimble_Json_Value_operator@plt(call_89_12, &local_a0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            local_f0->vfunc_14(&local_c0, /* sret_x8= */ &local_30);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
                    x9 = (int64_t)(excl_91_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        }
        sub_5afb78(&local_d8, local_e0);
        if (((local_m50) & 1) == 0) {
        } else {
            loc_18ff3f8:
            operator_delete@plt(local_m40);
        }
        loc_18ff400:
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_167_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_167_1 - 1);
                x9 = (int64_t)(excl_167_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        loc_18ff438:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (((int32_t)(*(int32_t*)(x8))) == 5) {
            if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x18) - 400)) <= (uint64_t)(99)) {
                arg0->vfunc_2(/* sret_x8= */ &local_m50);
                EA_Nimble_Base_Log_write2@plt(200, &local_m50, "processTokenResponse(): Refresh access token request failed with status code %d. Rebooting authentication.", *(int32_t*)((char*)(x22) + 0x18));
                if (((local_m50) & 1) != 0) {
                    operator_delete@plt(local_m40);
                }
                sub_18f63f8(arg0);
                goto loc_18ff5bc;
            }
        }
        local_20 = (int64_t)(x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_177_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_177_1 + 1);
            } while (0 != 0);
        }
        arg0->vfunc_37(&local_20, *(int64_t*)((char*)(x22) + 0x18), &local_m70, &local_m88);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_18ff4f0: // loop header
            uint64_t excl_180_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_180_1 - 1);
            x9 = (int64_t)(excl_180_1);
            if (0 != 0) goto loc_18ff4f0;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        auto call_183_1 = EA_Nimble_Base_NimbleCppError@plt(&local_m88);
        if (((call_183_1) & 1) != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_m50);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_m88, /* sret_x8= */ &local_d8);
            EA_Nimble_Base_Log_write2@plt(500, &local_m50, "processTokenResponse(): %s", ((((local_d8) & 1) == 0) ? (&local_d8 | 1) : local_e8));
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            sub_18fda10(arg0, &local_m88, ((uint64_t)((*(int64_t*)((char*)(x22) + 0x18) - 400)) < (uint64_t)(100)));
            goto loc_18ff5bc;
        }
        sub_18fd918(arg0);
        loc_18ff5bc:
        local_m88 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x20 = (int64_t)(local_m78);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_18ff5d4: // loop header
            uint64_t excl_192_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_192_1 - 1);
            x9 = (int64_t)(excl_192_1);
            if (0 != 0) goto loc_18ff5d4;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m70);
        goto loc_18ff608;
        loc_18fe8c8:
        x26 = (int64_t)(local_m48);
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            x1 = (int64_t)(local_m40);
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x23) + 0x20) = ((int32_t)((((int32_t)x26) << 1)));
                x28 = (int64_t)((x23 + 33));
                if (x26 != 0) goto loc_18fed28;
                goto loc_18fed34;
            }
            local_8 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)(x1);
            auto call_97_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x28) = x26;
            *(int64_t*)((char*)(x23) + 0x30) = call_97_1;
            *(int64_t*)((char*)(x23) + 0x20) = (local_8 | 1);
            x1 = (int64_t)(local_10);
            x28 = (int64_t)(call_97_1);
            loc_18fed28:
            memcpy@plt(x28, x1, x26);
            loc_18fed34:
            *(uint8_t*)((char*)(x28) + x26) = 0;
            x26 = (int64_t)(&local_a0);
            loc_18fed3c:
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = local_d8;
            *(int64_t*)(x25) = x23;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
            if (x8 != 0) {
                *(int64_t*)(x24) = x8;
                x23 = (int64_t)(*(int64_t*)(x25));
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x2c8), x23);
            *(int64_t*)((char*)(arg0) + 0x2d0) = (*(int64_t*)((char*)(arg0) + 0x2d0) + 1);
            loc_18fed78:
            x8 = (int64_t)(local_m50);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m48) == 7) {
                auto call_104_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_m50 | 1) : local_m40), "NUCLEUS", 7);
                if (((int32_t)(call_104_1)) == 0) {
                    EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code2");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_d8);
                    x8 = (int64_t)(local_d8);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_e0) == 0) goto loc_18ff640;
                    EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_88);
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    auto call_106_2 = operator_new@plt(32);
                    local_b0 = (int64_t)(call_106_2);
                    *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                    *(__int128*)((char*)(call_106_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
                    *(__int128*)(call_106_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
                    *(uint8_t*)((char*)(call_106_2) + 0x1e) = 0;
                    EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_a0, 0, /* sret_x8= */ &local_c0);
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    local_a0 = 38;
                    *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("nucleus_lnglv_token");
                    *(int32_t*)((char*)(x26) + 0x11) = 0x6e656b;
                    EA_Nimble_Base_Persistence_setValue@plt(&local_c0, &local_a0, &local_d8);
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                    EA_Nimble_Base_Persistence_synchronize@plt(&local_c0);
                    *(int64_t*)(local_c8) = (*(int64_t*)(local_c8) - 1);
                    x0 = (int64_t)(local_c8);
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(local_d0);
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(local_c0);
                            x0 = (int64_t)(local_c8);
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    if (((int32_t)((((int32_t)(local_d8)) & 1))) != 0) {
                        loc_18feee4: // loop header
                        operator_delete@plt(local_e8);
                    }
                }
            }
            loc_18feeec: // loop header
            auto v117_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x40);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_8(/* sret_x8= */ &local_c0);
            sub_695840("nexus_", &local_c0, /* sret_x8= */ &local_d8);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = (int64_t)(((char*)(&local_c0) + 8));
            std_to_string@plt(80083, /* sret_x8= */ &local_a0);
            std::string sso_88 = "eventType";
            auto call_119_2 = sub_5dc6b8(&local_c0, &local_m58, &sso_88);
            x23 = (int64_t)(*(int64_t*)(call_119_2));
            x24 = (int64_t)(call_119_2);
            if (x23 == 0) {
                auto call_120_1 = operator_new@plt(80);
                local_88 = 0;
                *(int64_t*)((char*)(call_120_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x48) = 0;
                *(int64_t*)(call_120_1) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
                *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_88);
                *(int64_t*)((char*)(call_120_1) + 0x30) = local_98;
                *(int64_t*)((char*)(call_120_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x10) = local_m58;
                *(int64_t*)(x24) = call_120_1;
                x8 = (int64_t)(*(int64_t*)(local_c0));
                x23 = (int64_t)(call_120_1);
                if (x8 != 0) {
                    local_c0 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c8);
                local_d0 = (int64_t)((local_d0 + 1));
            }
            x24 = (int64_t)((x23 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                    *(int64_t*)((char*)(x23) + 0x38) = 0;
                }
            }
            *(int64_t*)((char*)(x24) + 0x10) = local_b0;
            *(__int128*)(x24) = *(__int128*)(&local_a0);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            }
            std_to_string@plt(15, /* sret_x8= */ &local_a0);
            sso_88 = "keyType01";
            auto call_131_2 = sub_5dc6b8(&local_c0, &local_m58, &sso_88);
            x23 = (int64_t)(*(int64_t*)(call_131_2));
            x24 = (int64_t)(call_131_2);
            if (x23 == 0) {
                auto call_132_1 = operator_new@plt(80);
                local_88 = 0;
                *(int64_t*)((char*)(call_132_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_132_1) + 0x48) = 0;
                *(int64_t*)(call_132_1) = 0;
                *(int64_t*)((char*)(call_132_1) + 0x8) = 0;
                *(__int128*)((char*)(call_132_1) + 0x20) = *(__int128*)(&local_88);
                *(int64_t*)((char*)(call_132_1) + 0x30) = local_98;
                *(int64_t*)((char*)(call_132_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_132_1) + 0x10) = local_m58;
                *(int64_t*)(x24) = call_132_1;
                x8 = (int64_t)(*(int64_t*)(local_c0));
                x23 = (int64_t)(call_132_1);
                if (x8 != 0) {
                    local_c0 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c8);
                local_d0 = (int64_t)((local_d0 + 1));
            }
            x24 = (int64_t)((x23 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                    *(int64_t*)((char*)(x23) + 0x38) = 0;
                }
            }
            *(int64_t*)((char*)(x24) + 0x10) = local_b0;
            *(__int128*)(x24) = *(__int128*)(&local_a0);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            }
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 20;
            *(uint16_t*)((char*)(x26) + 0x9) = 12592;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("keyValue01");
            auto call_143_1 = sub_5dc6b8(&local_c0, &local_88, &local_a0);
            x23 = (int64_t)(*(int64_t*)(call_143_1));
            x24 = (int64_t)(call_143_1);
            if (x23 == 0) {
                auto call_144_1 = operator_new@plt(80);
                local_a8 = 0;
                local_b0 = 0;
                local_a0 = 0;
                *(int64_t*)((char*)(call_144_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_144_1) + 0x48) = 0;
                *(int64_t*)(call_144_1) = 0;
                *(int64_t*)((char*)(call_144_1) + 0x8) = 0;
                *(__int128*)((char*)(call_144_1) + 0x20) = *(__int128*)(&local_a0);
                *(int64_t*)((char*)(call_144_1) + 0x30) = local_b0;
                *(int64_t*)((char*)(call_144_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_144_1) + 0x10) = local_88;
                *(int64_t*)(x24) = call_144_1;
                x8 = (int64_t)(*(int64_t*)(local_c0));
                x23 = (int64_t)(call_144_1);
                if (x8 != 0) {
                    local_c0 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c8);
                local_d0 = (int64_t)((local_d0 + 1));
            }
            x0 = (int64_t)((x23 + 56));
            x8 = (int64_t)(&local_d8);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_d8) & 1) == 0) ? (x8 | 1) : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
            }
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_70 = 0;
            local_80 = 0;
            auto call_152_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_152_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_152_1) + 0xf) = *(int64_t*)((char*)("SYNERGYTRACKING::CUSTOM") + 0xf);
            *(__int128*)(call_152_1) = *(__int128*)("SYNERGYTRACKING::CUSTOM");
            *(uint8_t*)((char*)(call_152_1) + 0x17) = 0;
            EA_Nimble_Tracking_Tracking_logEvent@plt(&local_100, &local_70, &local_c0);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            if (local_f0 != 0) {
                EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, 0);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_88, "login");
                auto call_155_3 = EA_Nimble_Json_Value_operator@plt(&local_a0, "core");
                auto call_155_4 = EA_Nimble_Json_Value_operator@plt(call_155_3, "en");
                EA_Nimble_Json_Value_operator@plt(call_155_4, &local_88);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_88);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_88, &local_d8);
                auto call_155_8 = EA_Nimble_Json_Value_operator@plt(&local_a0, "type");
                EA_Nimble_Json_Value_operator@plt(call_155_8, &local_88);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_88);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_88, "success");
                auto call_155_12 = EA_Nimble_Json_Value_operator@plt(&local_a0, "status");
                EA_Nimble_Json_Value_operator@plt(call_155_12, &local_88);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_88);
                local_f0->vfunc_14(&local_a0, /* sret_x8= */ &local_60);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    loc_18ff3a0: // loop header
                    uint64_t excl_157_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_157_1 - 1);
                    x9 = (int64_t)(excl_157_1);
                    if (0 != 0) goto loc_18ff3a0;
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            }
            sub_5afb78(&local_c0, local_c8);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_m50) & 1) == 0) goto loc_18ff400;
            goto loc_18ff3f8;
        }
        throw_length_error_0x5ac64c();
        loc_18ff640:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_18feee4;
        goto loc_18feeec;
        // 0x18fe394..0x18ffb6c: 1526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 352 basic blocks (55 unwind)
    }

    // helper @ 0x18ffb6c (216 bytes, 54 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ffb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::updateToken(const Json::Value &)", 1886);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18ec05c((arg0 + 160), arg1);
        if (((call_2_1) & 1) != 0) {
            sub_190a090(arg0);
            sub_18f9434(arg0);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x18ffb6c..0x18ffc44: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x18ffc44 (3268 bytes, 817 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ffc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_e0);
        EA_Nimble_Base_Log_write2@plt(0, &local_e0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onTokenInfo(Base::NimbleCppHttpClient &)", 850);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0x50));
        x24 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(arg0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_c8);
        auto vcall_2_3 = arg1->vfunc_3();
        auto call_2_4 = EA_Nimble_Base_NimbleCppError@plt((vcall_2_3 + 88));
        x19 = (int64_t)(vcall_2_3);
        x20 = (int64_t)((arg0 + 120));
        if (((call_2_4) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            local_d0 = (int64_t)(x9);
            local_d8 = (int64_t)(x8);
            if (x19 == 0) goto loc_190057c;
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_190057c;
            x19->vfunc_2();
            std_shared_weak_count_release_weak@plt(x19);
            goto loc_190057c;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x0 == 200) {
            local_b0 = 0;
            local_c0 = 0;
            int64_t prev_x19_12 = x19;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(prev_x19_12) + 0x48)) + 0x50));
            if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x50)) >= (uint64_t)(-16)) goto loc_1900684;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_18ffef4;
            local_b0 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
            x23 = (int64_t)((&local_b0 | 1));
            if (x22 != 0) goto loc_18fff1c;
            goto loc_18fff2c;
        }
        if ((uint64_t)((x0 - 400)) <= (uint64_t)(99)) {
            arg0->vfunc_2(/* sret_x8= */ &local_e0);
            EA_Nimble_Base_Log_write2@plt(200, &local_e0, "onTokenInfo(): TokenInfo request failed with status code %d. Rebooting authentication.", *(int32_t*)((char*)(x19) + 0x18));
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            sub_18f63f8(arg0);
            goto loc_1900604;
        }
        std_to_string@plt(/* sret_x8= */ &local_98);
        auto call_20_2 = sub_757acc(&local_98, 0, "TokenInfo failed with status code: ", 35);
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
        *(__int128*)(&local_b0) = *(__int128*)(call_20_2);
        *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
        *(int64_t*)(call_20_2) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_e0, 0, g_data_0x26102f0, 102, &local_b0);
        x8 = (int64_t)(local_f0);
        x9 = (int64_t)(local_e8);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_22_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_22_1 + 1);
            } while (0 != 0);
        }
        local_d0 = (int64_t)(x9);
        local_d8 = (int64_t)(x8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_e0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                x9 = (int64_t)(excl_30_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_98) & 1) != 0) {
            x0 = (int64_t)(local_a8);
            loc_1900578:
            operator_delete@plt(x0);
        }
        loc_190057c:
        auto call_115_1 = EA_Nimble_Base_NimbleCppError@plt(&local_c8);
        if (((call_115_1) & 1) != 0) {
            x21->vfunc_2(/* sret_x8= */ &local_e0);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_c8, /* sret_x8= */ &local_b0);
            EA_Nimble_Base_Log_write2@plt(500, &local_e0, "onTokenInfo(): %s", ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0));
            x19 = (int64_t)(&local_b0);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            sub_18fda10(x26, &local_c8, 0);
        }
        loc_1900604:
        local_c8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
                x9 = (int64_t)(excl_123_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_126_1 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_126_1);
        return x0;
        loc_18ffef4:
        auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_b0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_37_1);
        loc_18fff1c:
        memcpy@plt(x23, x19, x22);
        loc_18fff2c:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_98, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_e0);
        auto call_39_3 = EA_Nimble_Json_Reader_parse@plt(&local_e0, &local_b0, &local_98, 1);
        if (((call_39_3) & 1) != 0) {
            auto call_40_1 = EA_Nimble_Json_Value_isMember@plt(&local_98, "persona_id");
            if (((call_40_1) & 1) != 0) {
                auto call_41_1 = EA_Nimble_Json_Value_isMember@plt(&local_98, "authenticators");
                if (((call_41_1) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(&local_98, "persona_id");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
                    x22 = (int64_t)((arg0 + 928));
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_19000b4;
                    *(uint16_t*)(x22) = 0;
                    goto loc_19000d4;
                }
            }
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_44_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x20) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_44_1) = *(__int128*)("TokenInfo: Invalid json response");
        *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("TokenInfo: Invalid json response") + 0x10);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 102, &local_60);
        x8 = (int64_t)(local_90);
        x9 = (int64_t)(local_88);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_46_1 + 1);
            } while (0 != 0);
        }
        local_d0 = (int64_t)(x9);
        local_d8 = (int64_t)(x8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                x9 = (int64_t)(excl_49_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_1900074: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
            x9 = (int64_t)(excl_54_1);
            if (0 != 0) goto loc_1900074;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_190055c:
        sub_18eb820(&local_e0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_98);
        if (((local_b0) & 1) != 0) {
            x0 = (int64_t)(local_c0);
            goto loc_1900578;
        }
        goto loc_190057c;
        loc_19000b4:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x3b0));
            *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
        }
        loc_19000d4:
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(__int128*)(x22) = *(__int128*)(&local_80);
        EA_Nimble_Json_Value_operator@plt(&local_98, "telemetry_id");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
        x19 = (int64_t)((arg0 + 752));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x300));
                *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
            }
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_90;
        *(__int128*)(x19) = *(__int128*)(&local_80);
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        auto call_65_3 = EA_Nimble_Json_Value_operator@plt(&local_98, "authenticators");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_80, call_65_3);
        local_20 = (int64_t)((&local_48 | 1));
        local_28 = (int64_t)((&local_60 | 1));
        x19 = (int64_t)((arg0 + 736));
        x22 = (int64_t)((arg0 + 704));
        x23 = (int64_t)((arg0 + 728));
        x24 = 0;
        x25 = (int64_t)(&local_60);
        loc_19001c8:
        auto call_67_1 = EA_Nimble_Json_Value_size@plt(&local_80);
        if ((uint64_t)(((int32_t)x24)) < (uint64_t)(((int32_t)(call_67_1)))) {
            auto call_68_1 = EA_Nimble_Json_Value_operator@plt(&local_80, ((int32_t)x24));
            EA_Nimble_Json_Value_operator@plt(call_68_1, "authenticator_type");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
            EA_Nimble_Json_Value_operator@plt(call_68_1, "authenticator_pid_id");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_48);
            auto call_68_6 = sub_6a9bf4(x23, &local_48);
            x0 = (int64_t)(call_68_6);
            x19 = (int64_t)(call_68_1);
            if (x0 != x25) {
                sub_5afa28(x0, ((((local_60) & 1) == 0) ? local_28 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            }
            auto call_70_1 = sub_6a9bf4(x23, &local_60);
            x0 = (int64_t)(call_70_1);
            if (x0 != &local_48) {
                sub_5afa28(x0, ((((local_48) & 1) == 0) ? local_20 : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
            }
            auto call_72_1 = sub_5cc9b8(x22, &local_30, &local_60);
            x0 = (int64_t)(call_72_1);
            if (*(int64_t*)(x0) != 0) {
                if (((local_48) & 1) != 0) {
                    loc_19002a0: // loop header
                    operator_delete@plt(local_58);
                }
                loc_19002a8: // loop header
                if (((local_60) & 1) == 0) goto loc_19001c4;
                operator_delete@plt(local_70);
                goto loc_19001c4;
            }
            auto call_77_1 = operator_new@plt(56);
            *(int64_t*)((call_77_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_77_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_77_1 + 0x20)) + 0x10) = 0;
            int64_t prev_x0_77 = x0;
            x0 = (int64_t)((call_77_1 + 0x20));
            x27 = (int64_t)(call_77_1);
            x28 = (int64_t)(prev_x0_77);
            if (((local_60) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_70;
                *(__int128*)(x0) = *(__int128*)(&local_60);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190068c;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x27) + 0x20) = ((int32_t)((((int32_t)x19) << 1)));
                    x26 = (int64_t)((x27 + 33));
                    if (x19 != 0) goto loc_1900340;
                    goto loc_1900350;
                }
                auto call_83_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x27) + 0x28) = x19;
                *(int64_t*)((char*)(x27) + 0x30) = call_83_1;
                *(int64_t*)((char*)(x27) + 0x20) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
                x26 = (int64_t)(call_83_1);
                loc_1900340:
                memcpy@plt(x26, x25, x19);
                loc_1900350:
                *(uint8_t*)((char*)(x26) + x19) = 0;
                x25 = (int64_t)(&local_60);
            }
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_30;
            *(int64_t*)(x28) = x27;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
                x27 = (int64_t)(*(int64_t*)(x28));
            }
            sub_5ad004(*(int64_t*)((char*)(x26) + 0x2c8), x27);
            *(int64_t*)((char*)(x26) + 0x2d0) = (*(int64_t*)((char*)(x26) + 0x2d0) + 1);
            if (((local_48) & 1) != 0) goto loc_19002a0;
            goto loc_19002a8;
        }
        x21->vfunc_2(/* sret_x8= */ &local_60);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            x3 = (int64_t)((x23 + 1));
        } else {
            x3 = (int64_t)(*(int64_t*)((char*)(x26) + 0x3b0));
        }
        EA_Nimble_Base_Log_write2@plt(100, &local_60, "onTokenInfo(): Persona ID = %s | Authenticators = %d", x3, *(int64_t*)((char*)(x26) + 0x2d0));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_95_1 = EA_Nimble_Json_Value_operator@plt(&local_98, "stopProcess");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_60, call_95_1);
        auto call_95_3 = EA_Nimble_Json_Value_isString@plt(&local_60);
        if (((call_95_3) & 1) != 0) {
            EA_Nimble_Json_Value_asString@plt(&local_60, /* sret_x8= */ &local_30);
            x20 = (int64_t)(local_30);
            x22 = (int64_t)("false");
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_38) == 2) {
                auto v97_1 = ((((int32_t)(*(uint16_t*)((((((int32_t)x20) & 1) == 0) ? (&local_30 | 1) : local_40)))) == 20047) ? "true" : x22);
                x22 = (int64_t)(v97_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            auto call_98_1 = strlen@plt(x22);
            x0 = (int64_t)(call_98_1);
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_1900690;
            x19 = (int64_t)(x0);
            x25 = (int64_t)(x23);
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_48 = (int64_t)(((int32_t)((((int32_t)x19) << 1))));
                x23 = (int64_t)((&local_48 | 1));
                if (x19 != 0) goto loc_19004e0;
                goto loc_19004f0;
            }
            auto call_102_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_48 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_102_1);
            x24 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
            loc_19004e0:
            memcpy@plt(x23, x22, x19);
            loc_19004f0:
            *(uint8_t*)((char*)(x23) + x19) = 0;
            if ((((int32_t)x20) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_18f8d60(x26, &local_48);
            x23 = (int64_t)(x25);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
        }
        x8 = (int64_t)(*(uint8_t*)(x23));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x3a8));
        }
        *(uint8_t*)((char*)(x26) + 0x398) = ((int32_t)((x8 != 0)));
        sub_18fd918(x26);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_60);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_80);
        goto loc_190055c;
        loc_19001c4: // loop header
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_19001c8;
        loc_1900684:
        throw_length_error_0x5ac64c(&local_b0);
        loc_190068c:
        throw_length_error_0x5ac64c();
        loc_1900690:
        throw_length_error_0x5ac64c(&local_48);
        // 0x18ffc44..0x1900908: 817 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 46 stack-frame save/restore/adjust; 198 basic blocks (29 unwind)
    }

    // helper @ 0x19012f4 (1156 bytes, 289 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_19012f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_30);
        EA_Nimble_Base_Log_write2@plt(0, &local_30, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersona(Base::NimbleCppHttpClient &, EA::Nimble::Nexus::NimbleCppNexusService::PersonaCallback)", 969);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 0x50));
        x23 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Json_Value_Value_ctor@plt(&local_m20, 0);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m38);
        auto vcall_2_4 = arg1->vfunc_3();
        sub_18eafdc(vcall_2_4, &local_m20, &local_m38);
        auto call_2_6 = EA_Nimble_Base_NimbleCppError@plt(&local_m38);
        x19 = (int64_t)((arg0 + 120));
        x23 = (int64_t)(vcall_2_4);
        if (((call_2_6) & 1) == 0) {
            if (*(int64_t*)((char*)(x23) + 0x18) == 200) {
                sub_18f5978(&local_30);
                auto call_4_2 = EA_Nimble_Json_Value_operator@plt(&local_m20, "persona");
                auto call_4_3 = sub_190192c(call_4_2, call_4_2, &local_30);
                if (((call_4_3) & 1) != 0) {
                    sub_1902034((arg0 + 264), &local_30);
                    sub_1902238(arg0);
                    arg0->vfunc_2(/* sret_x8= */ &local_18);
                    EA_Nimble_Base_Log_write@plt(100, &local_18, "Successfully received persona");
                    if (((local_18) & 1) == 0) goto loc_1901540;
                    x0 = (int64_t)(local_28);
                    goto loc_190153c;
                }
                local_0 = 0;
                local_10 = 0;
                auto call_7_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_7_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_7_1) + 0x1f) = *(int64_t*)((char*)("Persona: Unable to parse json response.") + 0x1f);
                *(__int128*)(call_7_1) = *(__int128*)("Persona: Unable to parse json response.");
                *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("Persona: Unable to parse json response.") + 0x10);
                *(uint8_t*)((char*)(call_7_1) + 0x27) = 0;
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, g_data_0x26102f0, 102, sp);
                x8 = (int64_t)(local_28);
                x9 = (int64_t)(local_20);
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_9_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_9_1 + 1);
                    } while (0 != 0);
                }
                local_m28 = (int64_t)(x8);
                x23 = (int64_t)(local_m28);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                        x9 = (int64_t)(excl_17_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                if (((local_0) & 1) != 0) {
                    x0 = (int64_t)(local_10);
                    loc_190153c:
                    operator_delete@plt(x0);
                }
                loc_1901540:
                sub_18f5b2c(&local_30);
            }
        }
        auto call_24_1 = EA_Nimble_Base_NimbleCppError@plt(&local_m38);
        if (((call_24_1) & 1) != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_30);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_m38, /* sret_x8= */ &local_18);
            EA_Nimble_Base_Log_write2@plt(500, &local_30, "onPersona(): %s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6((arg0 + 8), (arg0 + 264), &local_m38);
        }
        local_m38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x20 = (int64_t)(local_m28);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_33_1 - 1);
                x9 = (int64_t)(excl_33_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m20);
        auto call_36_2 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_36_2);
        return x0;
        // 0x19012f4..0x1901778: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 67 basic blocks (11 unwind)
    }

    // helper @ 0x1901778 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1901778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_40 = 0, local_50 = 0, local_70 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((sp + 32));
        if (x0 != 0) {
            if ((x1 + 32) == x0) goto loc_19017dc;
            local_40 = (int64_t)(x0);
            *(int64_t*)((char*)(x1) + 0x40) = 0;
            goto loc_19017f0;
        }
        local_40 = 0;
        loc_19017f0:
        local_70 = 0;
        auto call_5_1 = operator_new@plt(96);
        auto v5_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_5_1) = v5_2;
        *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_5_1) + 0x20) = local_10;
        x0 = (int64_t)(local_40);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            if (x20 == x0) goto loc_1901840;
            *(int64_t*)((char*)(x21) + 0x50) = x0;
            local_40 = 0;
            goto loc_1901854;
        }
        *(int64_t*)((char*)(x21) + 0x50) = 0;
        loc_1901854:
        sub_1927414(&local_50, arg0);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_1901890;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190188c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190188c:
        ((auto(*)(...))(x8))(x0);
        loc_1901890:
        x0 = (int64_t)(local_40);
        if (x20 != x0) {
            if (x0 == 0) goto loc_19018b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19018b4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19018b4:
        ((auto(*)(...))(x8))(x0);
        loc_19018b8:
        return arg0;
        loc_19017dc:
        x0->vfunc_3(x20);
        goto loc_19017f0;
        loc_1901840:
        *(int64_t*)((char*)(x21) + 0x50) = (x21 + 48);
        x0->vfunc_3((x21 + 48));
        goto loc_1901854;
        // 0x1901778..0x1901924: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x1901924 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_4_0x1901924(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_12_0x1900908((this - 8));
        // 0x1901924..0x190192c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190192c (1800 bytes, 450 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190192c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_type@plt(arg1);
        if (((int32_t)(call_0_1)) == 7) {
            auto call_1_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "personaId");
            if (((call_1_1) & 1) == 0) goto loc_19019a8;
            EA_Nimble_Json_Value_operator@plt(arg1, "anonymousId");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_19019e8;
            *(uint16_t*)(arg2) = 0;
            goto loc_1901a08;
        }
        x0 = 0;
        loc_190200c:
        return x0;
        loc_19019a8:
        auto call_5_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "id");
        if (((call_5_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(arg1, "id");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x28));
                    *(int64_t*)((char*)(arg2) + 0x18) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "ns");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x90));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xa0)) = 0;
                *(int64_t*)((char*)(arg2) + 0x98) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xa0));
                    *(int64_t*)((char*)(arg2) + 0x90) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "dis");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x60));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x70)) = 0;
                *(int64_t*)((char*)(arg2) + 0x68) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x70));
                    *(int64_t*)((char*)(arg2) + 0x60) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "nic");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x78));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x88)) = 0;
                *(int64_t*)((char*)(arg2) + 0x80) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x88));
                    *(int64_t*)((char*)(arg2) + 0x78) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "anoid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(uint16_t*)(arg2) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x10));
                    *(int64_t*)(arg2) = 0;
                }
            }
            *(int64_t*)((char*)(arg2) + 0x10) = local_10;
            *(__int128*)(arg2) = *(__int128*)(&local_0);
        }
        loc_1901fe4:
        EA_Nimble_Json_Value_operator@plt((arg2 + 320), arg1);
        auto v74_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
        x0 = (int64_t)((v74_2 != 0));
        goto loc_190200c;
        loc_19019e8:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x10));
            *(int64_t*)(arg2) = 0;
        }
        loc_1901a08:
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "personaId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x28));
                *(int64_t*)((char*)(arg2) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "pidId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x40)) = 0;
            *(int64_t*)((char*)(arg2) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x40));
                *(int64_t*)((char*)(arg2) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "name");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x58)) = 0;
            *(int64_t*)((char*)(arg2) + 0x50) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x48))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x58));
                *(int64_t*)((char*)(arg2) + 0x48) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "displayName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x70)) = 0;
            *(int64_t*)((char*)(arg2) + 0x68) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x60))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x70));
                *(int64_t*)((char*)(arg2) + 0x60) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "nickName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x88)) = 0;
            *(int64_t*)((char*)(arg2) + 0x80) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x78))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x88));
                *(int64_t*)((char*)(arg2) + 0x78) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "namespaceName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xa0)) = 0;
            *(int64_t*)((char*)(arg2) + 0x98) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x90))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xa0));
                *(int64_t*)((char*)(arg2) + 0x90) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "isVisible");
        auto call_34_2 = EA_Nimble_Json_Value_asBool@plt();
        *(uint8_t*)((char*)(arg2) + 0xa8) = ((int32_t)((((int32_t)(call_34_2)) & 1)));
        EA_Nimble_Json_Value_operator@plt(arg1, "status");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xc0)) = 0;
            *(int64_t*)((char*)(arg2) + 0xb8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xb0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xc0));
                *(int64_t*)((char*)(arg2) + 0xb0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "statusReasonCode");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xd8)) = 0;
            *(int64_t*)((char*)(arg2) + 0xd0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xc8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xd8));
                *(int64_t*)((char*)(arg2) + 0xc8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "showPersona");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xe0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xf0)) = 0;
            *(int64_t*)((char*)(arg2) + 0xe8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xe0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xf0));
                *(int64_t*)((char*)(arg2) + 0xe0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "dateCreated");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xf8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x108)) = 0;
            *(int64_t*)((char*)(arg2) + 0x100) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x108));
                *(int64_t*)((char*)(arg2) + 0xf8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "lastAuthenticated");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 272));
        if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x110))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x120)) = 0;
            *(int64_t*)((char*)(arg2) + 0x118) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x110))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x120));
                *(int64_t*)((char*)(arg2) + 0x110) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        auto call_54_1 = EA_Nimble_Json_Value_operator@plt(arg1, "personaProperties");
        EA_Nimble_Json_Value_operator@plt((arg2 + 296), call_54_1);
        goto loc_1901fe4;
        // 0x190192c..0x1902034: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 78 basic blocks (0 unwind)
    }

    // helper @ 0x1902034 (516 bytes, 129 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1902034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
            auto v1_15 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? (arg1 + 121) : *(int64_t*)((char*)(arg1) + 0x88));
            auto v1_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x78)) >> 1) : *(int64_t*)((char*)(arg1) + 0x80));
            sub_5afa28((arg0 + 120), v1_15, v1_16);
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) == 0) ? (arg1 + 145) : *(int64_t*)((char*)(arg1) + 0xa0));
            auto v1_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x90)) >> 1) : *(int64_t*)((char*)(arg1) + 0x98));
            sub_5afa28((arg0 + 144), v1_18, v1_19);
            *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
            auto v1_21 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? (arg1 + 177) : *(int64_t*)((char*)(arg1) + 0xc0));
            auto v1_22 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb8));
            sub_5afa28((arg0 + 176), v1_21, v1_22);
            auto v1_24 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc8))) & 1) == 0) ? (arg1 + 201) : *(int64_t*)((char*)(arg1) + 0xd8));
            auto v1_25 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xd0));
            sub_5afa28((arg0 + 200), v1_24, v1_25);
            auto v1_27 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe0))) & 1) == 0) ? (arg1 + 225) : *(int64_t*)((char*)(arg1) + 0xf0));
            auto v1_28 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xe0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe8));
            sub_5afa28((arg0 + 224), v1_27, v1_28);
            auto v1_30 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? (arg1 + 249) : *(int64_t*)((char*)(arg1) + 0x108));
            auto v1_31 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xf8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x100));
            sub_5afa28((arg0 + 248), v1_30, v1_31);
            auto v1_33 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x110))) & 1) == 0) ? (arg1 + 273) : *(int64_t*)((char*)(arg1) + 0x120));
            auto v1_34 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x110))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x110)) >> 1) : *(int64_t*)((char*)(arg1) + 0x118));
            sub_5afa28((arg0 + 272), v1_33, v1_34);
        } else {
            *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        }
        EA_Nimble_Json_Value_operator@plt((arg0 + 296), (arg1 + 296));
        EA_Nimble_Json_Value_operator@plt((arg0 + 320), (arg1 + 320));
        return arg0;
        // 0x1902034..0x1902238: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1902238 (712 bytes, 178 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1902238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_50);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::savePersona()", 1923);
        x0 = (int64_t)(call_0_2);
        if (((local_50) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x291))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_20);
            auto call_3_2 = operator_new@plt(32);
            local_60 = (int64_t)(call_3_2);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_50, 0, /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            EA_Nimble_Json_FastWriter_FastWriter_ctor@plt(&local_50);
            EA_Nimble_Json_FastWriter_write@plt(&local_50, (arg0 + 584), /* sret_x8= */ &local_20);
            local_8 = 0;
            local_18 = 0;
            local_8 = 14;
            EA_Nimble_Base_Persistence_setValue@plt(&local_38, &local_8, &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            std::string sso_8 = "telemetryId";
            EA_Nimble_Base_Persistence_setValue@plt(&local_38, &sso_8, (arg0 + 752));
            EA_Nimble_Base_Persistence_synchronize@plt(&local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_50 = (int64_t)((vtable_for_EA_Nimble_Json_FastWriter + 16));
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            EA_Nimble_Json_Writer_Writer_dtor@plt(&local_50);
            *(int64_t*)(local_40) = (*(int64_t*)(local_40) - 1);
            x0 = (int64_t)(local_40);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_48);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_38);
                    x0 = (int64_t)(local_40);
                }
                if (x0 != 0) {
                    auto call_17_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_17_1);
                }
            }
        }
        return x0;
        // 0x1902238..0x1902500: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x19027cc (24 bytes, 6 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_5_0x19027cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_13_0x190270c((this - 8));
        return call_0_1;
        // 0x19027cc..0x19027e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19028a4 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_15_0x19028a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_27_0x19027e4((this - 8));
        return call_0_1;
        // 0x19028a4..0x19028bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1903440 (4708 bytes, 1177 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1903440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_18 = 0, local_1a0 = 0, local_1a8 = 0, local_1b0 = 0, local_1e0 = 0, local_1f0 = 0, local_20 = 0, local_210 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m60 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_e0);
        EA_Nimble_Base_Log_write2@plt(0, &local_e0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onPersonaDisplayNameUpdate(Base::NimbleCppHttpClient &, nimstl::string, EA::Nimble::Nexus::NimbleCppNexusService::DisplayNameResultCallback)", 1118);
        x22 = (int64_t)((arg0 + 0x50));
        x23 = (int64_t)(arg1);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_c8);
        auto vcall_2_2 = arg1->vfunc_3();
        auto call_2_3 = EA_Nimble_Base_NimbleCppError@plt((vcall_2_2 + 88));
        x23 = (int64_t)(vcall_2_2);
        if (((call_2_3) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            local_d0 = (int64_t)(x9);
            local_d8 = (int64_t)(x8);
            if (x23 == 0) goto loc_1903f88;
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1903f88;
            x23->vfunc_2();
            std_shared_weak_count_release_weak@plt(x23);
            goto loc_1903f88;
        }
        if (*(int64_t*)((char*)(x23) + 0x18) == 200) {
            arg0->vfunc_2(/* sret_x8= */ &local_e0);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_19037cc;
            goto loc_19037d0;
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_m50 = (int64_t)(((int32_t)((((int32_t)x24) << 1))));
                x26 = (int64_t)((&local_m50 | 1));
                if (x24 != 0) goto loc_19035cc;
                goto loc_19035dc;
            }
            auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_m48 = (int64_t)(x24);
            local_m40 = (int64_t)(call_18_1);
            local_m50 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_18_1);
            loc_19035cc:
            memcpy@plt(x26, x25, x24);
            loc_19035dc:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            EA_Nimble_Json_Value_Value_ctor@plt(&local_90, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_e0);
            EA_Nimble_Json_Reader_parse@plt(&local_e0, &local_m50, &local_90, 1);
            auto call_20_4 = EA_Nimble_Json_Value_isMember@plt(&local_90, "error");
            if (((call_20_4) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(&local_90, "error");
                auto call_21_2 = EA_Nimble_Json_Value_isObject@plt();
                if (((call_21_2) & 1) != 0) {
                    auto call_22_1 = EA_Nimble_Json_Value_operator@plt(&local_90, "error");
                    EA_Nimble_Json_Value_Value_ctor@plt(&local_78, call_22_1);
                    auto call_22_3 = EA_Nimble_Json_Value_isMember@plt(&local_78, "code");
                    if (((call_22_3) & 1) == 0) goto loc_1903f60;
                    EA_Nimble_Json_Value_operator@plt(&local_78, "code");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
                    x8 = (int64_t)(local_60);
                    x9 = (int64_t)(((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_68) == 17) goto loc_1903e6c;
                    if (x9 != 13) goto loc_1903e94;
                    auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_60 | 1) : local_70), "ACCESS_DENIED", 13);
                    x23 = (int64_t)(((((int32_t)(call_25_1)) == 0) ? 103 : 0));
                    goto loc_1903e98;
                }
            }
            auto call_26_1 = EA_Nimble_Json_Value_isMember@plt(&local_90, "error_description");
            if (((call_26_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(&local_90, "error_description");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_78, 0, g_data_0x26102f0, 102, &local_60);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)(local_80);
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_29_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_29_1 + 1);
                    } while (0 != 0);
                }
                local_d0 = (int64_t)(x9);
                local_d8 = (int64_t)(x8);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_32_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_32_1 - 1);
                        x9 = (int64_t)(excl_32_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                local_78 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                        x9 = (int64_t)(excl_37_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                if (((local_60) & 1) == 0) goto loc_1903f68;
                operator_delete@plt(local_70);
                goto loc_1903f68;
            }
            std_to_string@plt(*(int64_t*)((char*)(x23) + 0x18), /* sret_x8= */ &local_8);
            auto call_59_2 = sub_757acc(&local_8, 0, "Request failed with status code ", 32);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_59_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_59_2);
            *(int64_t*)((char*)(call_59_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_59_2) + 0x10) = 0;
            *(int64_t*)(call_59_2) = 0;
            auto call_59_3 = sub_60fb50(&local_20, ". Data: ", 8);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_59_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_59_3);
            *(int64_t*)((char*)(call_59_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_59_3) + 0x10) = 0;
            *(int64_t*)(call_59_3) = 0;
            auto call_59_4 = sub_60fb50(&local_40, ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40), ((((local_m50) & 1) == 0) ? ((uint64_t)(local_m50) >> 1) : local_m48));
            local_70 = (int64_t)(*(int64_t*)((char*)(call_59_4) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_59_4);
            *(int64_t*)((char*)(call_59_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_59_4) + 0x10) = 0;
            *(int64_t*)(call_59_4) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_78, 0, g_data_0x26102f0, 102, &local_60);
            x8 = (int64_t)(local_88);
            x9 = (int64_t)(local_80);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_61_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_61_1 + 1);
                } while (0 != 0);
            }
            local_d0 = (int64_t)(x9);
            local_d8 = (int64_t)(x8);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_64_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_64_1 - 1);
                    x9 = (int64_t)(excl_64_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            local_78 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                    x9 = (int64_t)(excl_69_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            if (((local_60) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_1903b08;
                loc_1903a88: // loop header
                if (((local_20) & 1) != 0) goto loc_1903b18;
                loc_1903a90: // loop header
                if (((local_8) & 1) != 0) goto loc_1903b28;
                goto loc_1903f68;
            }
            operator_delete@plt(local_70);
            if (((local_40) & 1) == 0) goto loc_1903a88;
            loc_1903b08:
            operator_delete@plt(local_50);
            if (((local_20) & 1) == 0) goto loc_1903a90;
            loc_1903b18:
            operator_delete@plt(local_30);
            if (((local_8) & 1) != 0) {
                loc_1903b28:
                operator_delete@plt(local_18);
            }
            loc_1903f68:
            sub_18eb820(&local_e0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_90);
            if (((local_m50) & 1) != 0) {
                x0 = (int64_t)(local_m40);
                loc_1903f84:
                operator_delete@plt(x0);
            }
            loc_1903f88:
            auto call_164_1 = EA_Nimble_Base_NimbleCppError@plt(&local_c8);
            x0 = (int64_t)(call_164_1);
            if (((x0) & 1) != 0) {
                arg0->vfunc_2(/* sret_x8= */ &local_e0);
                EA_Nimble_Base_NimbleCppError_getReason@plt(&local_c8, /* sret_x8= */ &local_m50);
                EA_Nimble_Base_Log_write2@plt(100, &local_e0, "DisplayName update error: %s", ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
                if (((local_m50) & 1) != 0) goto loc_1904084;
                if (((local_e0) & 1) != 0) goto loc_1904094;
                loc_1903ff0: // loop header
                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                if (x0 == 0) goto loc_19040a4;
                loc_1903ff8: // loop header
                auto vcall_168_1 = x0->vfunc_6((arg0 + 8), arg2, &local_c8);
                x0 = (int64_t)(vcall_168_1);
            }
            local_c8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                loc_1904028: // loop header
                uint64_t excl_171_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_171_1 - 1);
                x9 = (int64_t)(excl_171_1);
                if (0 != 0) goto loc_1904028;
                if (x9 == 0) {
                    arg2->vfunc_2();
                    auto call_173_2 = std_shared_weak_count_release_weak@plt(arg2);
                    x0 = (int64_t)(call_173_2);
                }
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_m50);
        loc_19037cc:
        loc_19037d0:
        EA_Nimble_Base_Log_write2@plt(100, &local_e0, "DisplayName updated to %s");
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x27 = (int64_t)(&local_e0);
        if (*(int64_t*)((char*)(arg0) + 0xf8) != 0) {
            auto v46_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_e0 = (int64_t)(v46_1);
            *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
            local_m50 = 5;
            sub_19361b8(&local_m50, &local_e0, /* sret_x8= */ &local_b8);
            sub_18f774c(arg0, &local_b8, 1);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                loc_190385c: // loop header
                uint64_t excl_48_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_48_1 - 1);
                x9 = (int64_t)(excl_48_1);
                if (0 != 0) goto loc_190385c;
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            local_ma0 = (int64_t)(arg0);
            local_m98 = 0;
            local_m90 = 0;
            local_m88 = 0;
            x23 = (int64_t)((&local_ma0 | 8));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1903a9c;
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg2);
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 == 0) goto loc_1903b70;
            loc_19038b8: // loop header
            if (arg3 == x0) goto loc_1903b78;
            auto vcall_54_1 = x0->vfunc_2();
            local_m60 = (int64_t)(vcall_54_1);
            goto loc_1903b90;
        }
        local_1a8 = 0;
        local_1b0 = 0;
        local_1a0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_1b0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)((char*)(x27) + 0xc0) = *(__int128*)(arg2);
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 == 0) goto loc_1903d54;
            loc_19038fc: // loop header
            if (arg3 == x0) goto loc_1903d5c;
            auto vcall_58_1 = x0->vfunc_2();
            local_1e0 = (int64_t)(vcall_58_1);
            goto loc_1903d74;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_1a0 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x25 = (int64_t)((&local_1a0 | 1));
                if (x23 != 0) goto loc_1903d38;
                goto loc_1903d48;
            }
            auto call_121_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_1a0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_121_1);
            loc_1903d38:
            memcpy@plt(x25, x24, x23);
            loc_1903d48:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 != 0) goto loc_19038fc;
            loc_1903d54:
            local_1e0 = 0;
            loc_1903d74:
            local_210 = 0;
            auto call_126_1 = operator_new@plt(96);
            auto v126_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_8_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
            local_1a8 = 0;
            local_1b0 = 0;
            local_1a0 = 0;
            *(int64_t*)(call_126_1) = v126_2;
            *(int64_t*)((char*)(call_126_1) + 0x20) = local_1b0;
            *(__int128*)((char*)(call_126_1) + 0x10) = *(__int128*)((char*)(x27) + 0xc0);
            x0 = (int64_t)(local_1e0);
            x23 = (int64_t)(call_126_1);
            if (x0 != 0) {
                if (((char*)(&local_1a0) + 32) == x0) goto loc_1903dd4;
                *(int64_t*)((char*)(x23) + 0x50) = x0;
                local_1e0 = 0;
                goto loc_1903de8;
            }
            *(int64_t*)((char*)(x23) + 0x50) = 0;
            loc_1903de8:
            arg0->vfunc_12(&local_1f0);
            x0 = (int64_t)(local_210);
            if (&local_1f0 != x0) {
                if (x0 == 0) goto loc_1903e2c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1903e28;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1903e28:
            ((auto(*)(...))(x8))(x0);
            loc_1903e2c:
            x0 = (int64_t)(local_1e0);
            if (((char*)(&local_1a0) + 32) != x0) {
                if (x0 == 0) goto loc_1903e5c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1903e58;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1903e58:
            ((auto(*)(...))(x8))(x0);
            loc_1903e5c:
            if (((local_1a0) & 1) != 0) {
                x0 = (int64_t)(local_1b0);
                goto loc_1903f84;
            }
            goto loc_1903f88;
        }
        throw_length_error_0x5ac64c(&local_1a0);
        loc_1903a9c:
        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_m98 = (int64_t)(((int32_t)((((int32_t)x24) << 1))));
                x26 = (int64_t)((x23 + 1));
                if (x24 != 0) goto loc_1903b54;
                goto loc_1903b64;
            }
            auto call_89_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_m90 = (int64_t)(x24);
            local_m88 = (int64_t)(call_89_1);
            local_m98 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_89_1);
            loc_1903b54:
            memcpy@plt(x26, x25, x24);
            loc_1903b64:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
            if (x0 != 0) goto loc_19038b8;
            loc_1903b70:
            local_m60 = 0;
            loc_1903b90:
            local_m30 = 0;
            auto call_94_1 = operator_new@plt(96);
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            auto v94_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onPersonaDisplayNameUpdate_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_7_void;
            *(int64_t*)(call_94_1) = v94_2;
            *(int64_t*)((char*)(call_94_1) + 0x10) = local_ma0;
            *(int64_t*)((char*)(call_94_1) + 0x28) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)((char*)(call_94_1) + 0x18) = *(__int128*)(x23);
            x0 = (int64_t)(local_m60);
            x24 = (int64_t)(call_94_1);
            if (x0 != 0) {
                x23 = (int64_t)(((char*)(&local_ma0) + 32));
                if (x23 == x0) goto loc_1903c0c;
                *(int64_t*)((char*)(x24) + 0x50) = x0;
                local_m60 = 0;
                local_m30 = (int64_t)(x24);
                if (((local_m98) & 1) != 0) goto loc_1903c54;
                goto loc_1903c5c;
            }
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            x23 = (int64_t)(((char*)(&local_ma0) + 32));
            loc_1903c24:
            local_m30 = (int64_t)(x24);
            if (x23 != x0) {
                if (x0 == 0) goto loc_1903c4c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1903c48;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1903c48:
            ((auto(*)(...))(x8))(x0);
            loc_1903c4c:
            if (((local_m98) & 1) != 0) {
                loc_1903c54:
                operator_delete@plt(local_m88);
            }
            loc_1903c5c:
            local_90 = 0;
            sub_19361b8(&local_90, &local_m50, /* sret_x8= */ &local_a8);
            sub_18f774c(arg0, &local_a8, 0);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                loc_1903c8c: // loop header
                uint64_t excl_109_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_109_1 - 1);
                x9 = (int64_t)(excl_109_1);
                if (0 != 0) goto loc_1903c8c;
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            x0 = (int64_t)(local_m30);
            if (&local_m50 != x0) {
                if (x0 == 0) goto loc_1903ce4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1903ce0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1903ce0:
            ((auto(*)(...))(x8))(x0);
            loc_1903ce4:
            x0 = (int64_t)(local_100);
            if (&local_e0 != x0) {
                if (x0 == 0) goto loc_1903f88;
                x0->vfunc_5();
                goto loc_1903f88;
            }
            x0->vfunc_4();
            goto loc_1903f88;
        }
        throw_length_error_0x5ac64c(x23);
        loc_1903b78:
        local_m60 = (int64_t)(((char*)(&local_ma0) + 32));
        x0->vfunc_3(((char*)(&local_ma0) + 32));
        goto loc_1903b90;
        loc_1903c0c:
        *(int64_t*)((char*)(x24) + 0x50) = (x24 + 48);
        x0->vfunc_3((x24 + 48));
        x0 = (int64_t)(local_m60);
        goto loc_1903c24;
        loc_1903d5c:
        local_1e0 = (int64_t)(((char*)(&local_1a0) + 32));
        x0->vfunc_3(((char*)(&local_1a0) + 32));
        goto loc_1903d74;
        loc_1903dd4:
        *(int64_t*)((char*)(x23) + 0x50) = (x23 + 48);
        x0->vfunc_3((x23 + 48));
        goto loc_1903de8;
        loc_1903e6c:
        auto call_143_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_60 | 1) : local_70), "VALIDATION_FAILED", 17);
        if (((int32_t)(call_143_1)) != 0) {
            loc_1903e94:
            x23 = 0;
            loc_1903e98: // loop header
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_40, 0, g_data_0x26102f0, ((int32_t)x23), &local_60);
            x8 = (int64_t)(local_50);
            x9 = (int64_t)(local_48);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                loc_1903ec0: // loop header
                uint64_t excl_147_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_147_1 + 1);
                if (0 != 0) goto loc_1903ec0;
            }
            local_d0 = (int64_t)(x9);
            local_d8 = (int64_t)(x8);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                loc_1903ee0: // loop header
                uint64_t excl_150_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_150_1 - 1);
                x9 = (int64_t)(excl_150_1);
                if (0 != 0) goto loc_1903ee0;
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            local_40 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                loc_1903f24: // loop header
                uint64_t excl_155_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_155_1 - 1);
                x9 = (int64_t)(excl_155_1);
                if (0 != 0) goto loc_1903f24;
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            loc_1903f60:
            EA_Nimble_Json_Value_Value_dtor@plt(&local_78);
            goto loc_1903f68;
        }
        auto call_179_1 = EA_Nimble_Json_Value_operator@plt(&local_78, "failure");
        auto call_179_2 = EA_Nimble_Json_Value_operator@plt(call_179_1, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_40, call_179_2);
        EA_Nimble_Json_Value_operator@plt(&local_40, "cause");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_20);
        x8 = (int64_t)(local_20);
        x9 = (int64_t)((((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 8));
        x23 = 0;
        if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) - 8)) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92504) + (x9 << 2)) + g_data_0x1c92504)))))) { // jump table @ 0x1c92504
                case 0: goto loc_1904144;
                case 1: goto loc_1904178;
                case 2: case 4: case 5: case 6: goto loc_1904208;
                case 3: goto loc_19041a8;
                case 7: goto loc_19041d8;
                default: goto loc_1904208;
            }
            loc_1904144:
            x8 = 202;
            loc_1904204:
            x23 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x8) : 0));
        }
        loc_1904208:
        sub_695840(" : ", &local_20, /* sret_x8= */ &local_8);
        sub_60fb50(&local_60, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_40);
        goto loc_1903e98;
        loc_1904084:
        operator_delete@plt(local_m40);
        if (((local_e0) & 1) == 0) goto loc_1903ff0;
        loc_1904094:
        operator_delete@plt(local_f0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) goto loc_1903ff8;
        loc_19040a4:
        auto call_178_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_178_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_178_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1904178:
        memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), "TOO_SHORT", 9);
        x8 = 203;
        goto loc_1904204;
        loc_19041a8:
        memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), "NOT_ALLOWED", 11);
        x8 = 204;
        goto loc_1904204;
        loc_19041d8:
        memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), "DUPLICATE_VALUE", 15);
        x8 = 201;
        goto loc_1904204;
        // 0x1903440..0x19046a4: 1177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 303 basic blocks (33 unwind)
    }

    // helper @ 0x19046a4 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_19046a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_50 = 0, local_60 = 0, local_80 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        *(__int128*)(&local_18) = *(__int128*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x20) = 0;
        *(int64_t*)((char*)(arg1) + 0x28) = 0;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((sp + 48));
        x23 = (int64_t)(sp);
        if (x0 != 0) {
            if ((x1 + 48) == x0) goto loc_1904724;
            local_50 = (int64_t)(x0);
            *(int64_t*)((char*)(x1) + 0x50) = 0;
            goto loc_1904738;
        }
        local_50 = 0;
        loc_1904738:
        local_80 = 0;
        auto call_5_1 = operator_new@plt(112);
        auto v5_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_string_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_string_const_EA_Nimble_Base_NimbleCppError_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_5_1) = v5_2;
        *(int64_t*)((char*)((x23 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 24)) + 0x10) = 0;
        *(int64_t*)((x23 + 24)) = 0;
        *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_5_1) + 0x20) = local_10;
        *(int64_t*)((char*)(call_5_1) + 0x38) = *(int64_t*)((char*)((x23 + 24)) + 0x10);
        *(__int128*)((char*)(call_5_1) + 0x28) = *(__int128*)((x23 + 24));
        x0 = (int64_t)(local_50);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            if (x20 == x0) goto loc_19047a4;
            *(int64_t*)((char*)(x21) + 0x60) = x0;
            local_50 = 0;
            goto loc_19047b8;
        }
        *(int64_t*)((char*)(x21) + 0x60) = 0;
        loc_19047b8:
        sub_1927414(&local_60, arg0);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_19047f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19047f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19047f0:
        ((auto(*)(...))(x8))(x0);
        loc_19047f4:
        x0 = (int64_t)(local_50);
        if (x20 != x0) {
            if (x0 == 0) goto loc_190481c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1904818;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1904818:
        ((auto(*)(...))(x8))(x0);
        loc_190481c:
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return arg0;
        loc_1904724:
        x0->vfunc_3(x20);
        goto loc_1904738;
        loc_19047a4:
        *(int64_t*)((char*)(x21) + 0x60) = (x21 + 64);
        x0->vfunc_3((x21 + 64));
        goto loc_19047b8;
        // 0x19046a4..0x19048bc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x19048bc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_6_0x19048bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_14_0x19028bc((this - 8));
        // 0x19048bc..0x19048c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19056c4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_7_0x19056c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_15_0x19048c4((this - 8));
        // 0x19056c4..0x19056cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1905a94 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_8_0x1905a94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_16_0x19056cc((this - 8));
        // 0x1905a94..0x1905a9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1905fec (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_9_0x1905fec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_17_0x1905a9c((this - 8));
        // 0x1905fec..0x1905ff4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1906b9c (12 bytes, 3 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_11_0x1906b9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_19_0x1905ff4((this - 8), arg1, (((int32_t)(arg2)) & 1));
        // 0x1906b9c..0x1906ba8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1906cc4 (284 bytes, 71 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_10_0x1906cc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)((this - 8));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_1906d1c;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1906d38;
        }
        local_20 = 0;
        loc_1906d38:
        x20->vfunc_19(arg1, 0, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1906d80;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1906d7c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1906d7c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1906d80:
        return x0;
        loc_1906d1c:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_1906d38;
        // 0x1906cc4..0x1906de0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1907800 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_12_0x1907800(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_20_0x1906de0((this - 8));
        // 0x1907800..0x1907808: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190898c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_13_0x190898c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_21_0x1907808((this - 8));
        // 0x190898c..0x1908994: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1908ccc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_14_0x1908ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_22_0x1908994((this - 8));
        // 0x1908ccc..0x1908cd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190a088 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_16_0x190a088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_23_0x1908cd4((this - 8));
        // 0x190a088..0x190a090: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190a090 (548 bytes, 137 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190a090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::saveToken()", 1898);
        x0 = (int64_t)(call_0_2);
        if (((local_40) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x290))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
            auto call_3_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_30 = 0;
            local_20 = 10;
            sub_18ec4e0((arg0 + 160), /* sret_x8= */ &local_8);
            EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Base_Persistence_synchronize@plt(&local_40);
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_50);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_40);
                    x0 = (int64_t)(local_48);
                }
                if (x0 != 0) {
                    auto call_13_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_13_1);
                }
            }
        }
        return x0;
        // 0x190a090..0x190a2b4: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x190a2b4 (700 bytes, 175 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190a2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        std_recursive_mutex_lock@plt((arg0 + 120));
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt(arg2);
        x19 = (int64_t)((arg0 + 120));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_30);
            EA_Nimble_Base_NimbleCppError_getReason@plt(arg2, /* sret_x8= */ &local_18);
            EA_Nimble_Base_Log_write2@plt(500, &local_30, "onValidateJwtToken(): %s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_18fda10(arg0, arg2, 0);
            goto loc_190a460;
        }
        sub_190a570(arg0, (*(int64_t*)(arg1) + 104), /* sret_x8= */ &local_30);
        auto call_6_2 = EA_Nimble_Base_NimbleCppError@plt(&local_30);
        if (((call_6_2) & 1) != 0) {
            ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_18);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_30, /* sret_x8= */ sp);
            EA_Nimble_Base_Log_write@plt(500, &local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_18fda10(arg0, &local_30, 0);
            goto loc_190a41c;
        }
        sub_18fd918(arg0);
        loc_190a41c:
        local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        loc_190a460:
        auto call_18_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0x190a2b4..0x190a570: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0x190a570 (3356 bytes, 839 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190a570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_m20 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_38);
        EA_Nimble_Base_Log_write2@plt(0, &local_38, "%s [Line %d] called...", "Base::NimbleCppError EA::Nimble::Nexus::NimbleCppNexusServiceImpl::parseJwtClaim(const Json::Value &)", 2006);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(sret_x8);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(arg0);
        x26 = (int64_t)((arg0 + 0x50));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8);
        auto call_2_2 = EA_Nimble_Json_Value_isMember@plt(arg1, "iss");
        x21 = (int64_t)(&local_m80);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "nexus");
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = EA_Nimble_Json_Value_operator@plt(arg1, "nexus");
                EA_Nimble_Json_Value_Value_ctor@plt(&local_m30, call_4_1);
                EA_Nimble_Json_Value_operator@plt(arg1, "iss");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
                sub_18eba7c(/* sret_x8= */ &local_m50);
                x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                x9 = (int64_t)(((uint64_t)(local_38) >> 1));
                x19 = (int64_t)(local_m50);
                x20 = (int64_t)((((int32_t)(local_38)) & 1));
                if (x2 != ((((x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_m48)) goto loc_190a800;
                x1 = (int64_t)((((((int32_t)x19) & 1) == 0) ? (&local_m50 | 1) : local_m40));
                x8 = (int64_t)((&local_38 | 1));
                if (((int32_t)x20) != 0) goto loc_190aa68;
                if (x2 == 0) goto loc_190aa80;
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_190a800;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_190aa80;
            }
        }
        local_m30 = 0;
        local_m20 = 0;
        auto call_11_1 = operator_new@plt(48);
        local_m20 = (int64_t)(call_11_1);
        *(__int128*)((char*)(x21) + 0x50) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_11_1) + 0x1b) = *(__int128*)((char*)("Missing 'iss' or 'nexus' field in JWT claim") + 0x1b);
        *(__int128*)(call_11_1) = *(__int128*)("Missing 'iss' or 'nexus' field in JWT claim");
        *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("Missing 'iss' or 'nexus' field in JWT claim") + 0x10);
        *(uint8_t*)((char*)(call_11_1) + 0x2b) = 0;
        auto call_11_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 0, g_data_0x26102f0, 310, &local_m30);
        x0 = (int64_t)(call_11_2);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_13_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(int64_t*)((char*)(sret_x8) + 0x10) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                x9 = (int64_t)(excl_16_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_18_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_18_2);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                x9 = (int64_t)(excl_21_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_190a7dc;
        }
        if (((local_m30) & 1) != 0) {
            loc_190a7d0: // loop header
            auto call_24_1 = operator_delete@plt(local_m20);
            x0 = (int64_t)(call_24_1);
        }
        loc_190afc4:
        return x0;
        loc_190a7dc:
        x19->vfunc_2();
        auto call_25_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_25_2);
        if (((local_m30) & 1) != 0) goto loc_190a7d0;
        goto loc_190afc4;
        loc_190a800:
        x22 = 1;
        if ((((int32_t)x19) & 1) != 0) {
            loc_190a808: // loop header
            operator_delete@plt(local_m40);
            x20 = (int64_t)((((int32_t)(local_38)) & 1));
        }
        loc_190a818: // loop header
        if (((int32_t)x20) != 0) {
            operator_delete@plt(local_48);
        }
        if (((int32_t)x22) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            auto call_32_1 = operator_new@plt(32);
            local_m40 = (int64_t)(call_32_1);
            *(__int128*)((char*)(x21) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_32_1) + 0xb) = *(__int128*)((char*)("Invalid issuer in JWT claim") + 0xb);
            *(__int128*)(call_32_1) = *(__int128*)("Invalid issuer in JWT claim");
            *(uint8_t*)((char*)(call_32_1) + 0x1b) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 0, g_data_0x26102f0, 310, &local_m50);
            x8 = (int64_t)(local_48);
            x9 = (int64_t)(local_40);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_34_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_34_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
            *(int64_t*)((char*)(sret_x8) + 0x10) = x8;
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 == 0) goto loc_190aa54;
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_42_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_42_1 - 1);
                x9 = (int64_t)(excl_42_1);
            } while (0 != 0);
            goto loc_190aa38;
        }
        auto call_44_1 = EA_Nimble_Json_Value_isMember@plt(&local_m30, "psid");
        if (((call_44_1) & 1) != 0) {
            auto call_45_1 = EA_Nimble_Json_Value_isMember@plt(&local_m30, "ats");
            if (((call_45_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(&local_m30, "psid");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
                local_10 = (int64_t)((arg0 + 928));
                x9 = (int64_t)((arg0 + 928));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_190aa8c;
                *(uint16_t*)(x9) = 0;
                goto loc_190aab0;
            }
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        auto call_48_1 = operator_new@plt(48);
        local_m40 = (int64_t)(call_48_1);
        *(__int128*)((char*)(x21) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_48_1) + 0x1a) = *(__int128*)((char*)("Missing 'psid' or 'ats' field in JWT claim") + 0x1a);
        *(__int128*)(call_48_1) = *(__int128*)("Missing 'psid' or 'ats' field in JWT claim");
        *(__int128*)((char*)(call_48_1) + 0x10) = *(__int128*)((char*)("Missing 'psid' or 'ats' field in JWT claim") + 0x10);
        *(uint8_t*)((char*)(call_48_1) + 0x2a) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 0, g_data_0x26102f0, 310, &local_m50);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_50_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(int64_t*)((char*)(sret_x8) + 0x10) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_190a9e4: // loop header
            uint64_t excl_53_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_53_1 - 1);
            x9 = (int64_t)(excl_53_1);
            if (0 != 0) goto loc_190a9e4;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_190aa28: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_190aa28;
            loc_190aa38:
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        loc_190aa54:
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        loc_190afbc:
        auto call_126_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_m30);
        x0 = (int64_t)(call_126_1);
        goto loc_190afc4;
        loc_190aa68:
        if (x2 != 0) {
            auto call_64_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_64_1)) != 0));
            if ((((int32_t)x19) & 1) != 0) goto loc_190a808;
            goto loc_190a818;
        }
        loc_190aa80:
        x22 = 0;
        if ((((int32_t)x19) & 1) != 0) goto loc_190a808;
        goto loc_190a818;
        loc_190aa8c:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x3b0));
            *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
            x9 = (int64_t)(local_10);
        }
        loc_190aab0:
        *(int64_t*)((char*)(x9) + 0x10) = local_48;
        *(__int128*)(x9) = *(__int128*)(&local_38);
        EA_Nimble_Json_Value_operator@plt(&local_m30, "tid");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
        x19 = (int64_t)((arg0 + 752));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x300));
                *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
            }
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_48;
        *(__int128*)(x19) = *(__int128*)(&local_38);
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        auto call_74_3 = EA_Nimble_Json_Value_operator@plt(&local_m30, "ats");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_m50, call_74_3);
        local_20 = (int64_t)((&local_m68 | 1));
        local_28 = (int64_t)((&local_38 | 1));
        x20 = (int64_t)((arg0 + 704));
        x22 = (int64_t)(&local_38);
        x23 = (int64_t)((arg0 + 728));
        x24 = 0;
        loc_190aba0:
        auto call_76_1 = EA_Nimble_Json_Value_size@plt(&local_m50);
        if ((uint64_t)(((int32_t)x24)) < (uint64_t)(((int32_t)(call_76_1)))) {
            auto call_77_1 = EA_Nimble_Json_Value_operator@plt(&local_m50, ((int32_t)x24));
            EA_Nimble_Json_Value_operator@plt(call_77_1, "atty");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
            EA_Nimble_Json_Value_operator@plt(call_77_1, "atpid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m68);
            auto call_77_6 = sub_6a9bf4(x23, &local_m68);
            x0 = (int64_t)(call_77_6);
            if (x0 != x22) {
                sub_5afa28(x0, ((((local_38) & 1) == 0) ? local_28 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            }
            auto call_79_1 = sub_6a9bf4(x23, &local_38);
            x0 = (int64_t)(call_79_1);
            if (x0 != &local_m68) {
                sub_5afa28(x0, ((((local_m68) & 1) == 0) ? local_20 : local_m58), ((((local_m68) & 1) == 0) ? ((uint64_t)(local_m68) >> 1) : local_m60));
            }
            auto call_81_1 = sub_5cc9b8(x20, &local_m80, &local_38);
            x0 = (int64_t)(call_81_1);
            if (*(int64_t*)(x0) != 0) {
                if (((local_m68) & 1) != 0) {
                    loc_190ac78: // loop header
                    operator_delete@plt(local_m58);
                }
                loc_190ac80: // loop header
                if (((local_38) & 1) == 0) goto loc_190ab9c;
                operator_delete@plt(local_48);
                goto loc_190ab9c;
            }
            auto call_86_1 = operator_new@plt(56);
            *(int64_t*)((call_86_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_86_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_86_1 + 0x20)) + 0x10) = 0;
            int64_t prev_x0_86 = x0;
            x0 = (int64_t)((call_86_1 + 0x20));
            x27 = (int64_t)(call_86_1);
            x28 = (int64_t)(prev_x0_86);
            if (((local_38) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_48;
                *(__int128*)(x0) = *(__int128*)(&local_38);
            } else {
                x21 = (int64_t)(x25);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_190b06c;
                x1 = (int64_t)(local_48);
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x27) + 0x20) = ((int32_t)((((int32_t)x25) << 1)));
                    x19 = (int64_t)((x27 + 33));
                    if (x25 != 0) goto loc_190ad30;
                    goto loc_190ad3c;
                }
                auto call_92_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x27) + 0x28) = x25;
                *(int64_t*)((char*)(x27) + 0x30) = call_92_1;
                *(int64_t*)((char*)(x27) + 0x20) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_92_1);
                x22 = (int64_t)(&local_38);
                x23 = (int64_t)(x1);
                loc_190ad30:
                memcpy@plt(x19, x1, x25);
                loc_190ad3c:
                *(uint8_t*)((char*)(x19) + x25) = 0;
                int64_t prev_x21_94 = x21;
                x21 = (int64_t)(&local_m80);
                x25 = (int64_t)(prev_x21_94);
            }
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_m80;
            *(int64_t*)(x28) = x27;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
                x27 = (int64_t)(*(int64_t*)(x28));
            }
            sub_5ad004(*(int64_t*)((char*)(x25) + 0x2c8), x27);
            *(int64_t*)((char*)(x25) + 0x2d0) = (*(int64_t*)((char*)(x25) + 0x2d0) + 1);
            if (((local_m68) & 1) != 0) goto loc_190ac78;
            goto loc_190ac80;
        }
        x26->vfunc_2(/* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            x3 = (int64_t)((x9 + 1));
        } else {
            x3 = (int64_t)(*(int64_t*)((char*)(x25) + 0x3b0));
        }
        EA_Nimble_Base_Log_write2@plt(100, &local_38, "parseJwtClaim(): Persona ID = %s | Authenticators = %d", x3, *(int64_t*)((char*)(x25) + 0x2d0));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_104_1 = EA_Nimble_Json_Value_operator@plt(&local_m30, "stps");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_m68, call_104_1);
        auto call_104_3 = EA_Nimble_Json_Value_isString@plt(&local_m68);
        if (((call_104_3) & 1) != 0) {
            EA_Nimble_Json_Value_asString@plt(&local_m68, /* sret_x8= */ &local_m80);
            x20 = (int64_t)(local_m80);
            x22 = (int64_t)("false");
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_m78) == 2) {
                auto v106_1 = ((((int32_t)(*(uint16_t*)((((((int32_t)x20) & 1) == 0) ? (&local_m80 | 1) : local_m70)))) == 20047) ? "true" : x22);
                x22 = (int64_t)(v106_1);
            }
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            auto call_107_1 = strlen@plt(x22);
            x0 = (int64_t)(call_107_1);
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_190b070;
            x23 = (int64_t)(x0);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x19 = (int64_t)((&local_38 | 1));
                if (x23 != 0) goto loc_190aec8;
                goto loc_190aed8;
            }
            auto call_111_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(call_111_1);
            x24 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_190aec8:
            memcpy@plt(x19, x22, x23);
            loc_190aed8:
            *(uint8_t*)((char*)(x19) + x23) = 0;
            if ((((int32_t)x20) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            sub_18f8d60(x25, &local_38);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
        }
        sub_18f5978(&local_38);
        auto call_117_2 = EA_Nimble_Json_Value_isMember@plt(&local_m30, "psif");
        if (((call_117_2) & 1) != 0) {
            auto call_118_1 = EA_Nimble_Json_Value_operator@plt(&local_m30, "psif");
            auto call_118_2 = EA_Nimble_Json_Value_operator@plt(call_118_1, 0);
            auto call_118_3 = sub_190192c(call_118_2, call_118_2, &local_38);
            if (((call_118_3) & 1) != 0) {
                sub_1902034((x25 + 264), &local_38);
                EA_Nimble_Json_Value_operator@plt(&local_m30, "pid");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m80);
                x19 = (int64_t)((x25 + 312));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x138))) & 1) != 0) goto loc_190aff4;
                *(uint16_t*)(x19) = 0;
                goto loc_190b014;
            }
        }
        x8 = (int64_t)(*(uint8_t*)(local_10));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x3a8));
        }
        *(uint8_t*)((char*)(x25) + 0x398) = ((int32_t)((x8 != 0)));
        loc_190afa4: // loop header
        sub_18f5b2c(&local_38);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m68);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m50);
        goto loc_190afbc;
        loc_190ab9c: // loop header
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_190aba0;
        loc_190aff4:
        *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x148)) = 0;
        *(int64_t*)((char*)(x25) + 0x140) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x138))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x148));
            *(int64_t*)((char*)(x25) + 0x138) = 0;
        }
        loc_190b014:
        *(int64_t*)((char*)(x19) + 0x10) = local_m70;
        *(__int128*)(x19) = *(__int128*)(x21);
        sub_1902238(x25);
        x26->vfunc_2(/* sret_x8= */ &local_m80);
        EA_Nimble_Base_Log_write@plt(100, &local_m80, "Successfully received personaInfo in JWT");
        if (((local_m80) & 1) == 0) goto loc_190afa4;
        operator_delete@plt(local_m70);
        goto loc_190afa4;
        loc_190b06c:
        throw_length_error_0x5ac64c();
        loc_190b070:
        throw_length_error_0x5ac64c(&local_38);
        // 0x190a570..0x190b28c: 839 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 193 basic blocks (29 unwind)
    }

    // helper @ 0x1925028 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_17_0x1925028(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_0_0x1924bb0((this - 8));
        // 0x1925028..0x1925030: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1925030 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_18_0x1925030(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1925030..0x1925034: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1925034 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x50_vfunc_0_0x1925034(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_0_0x1924bb0((this - 80));
        // 0x1925034..0x192503c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x192503c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x50_vfunc_1_0x192503c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x192503c..0x1925040: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x192715c (120 bytes, 30 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192715c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_192715c(x0, *(int64_t*)(x1));
            sub_192715c(x0, *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            if (*(int64_t*)((char*)(x19) + 0x28) != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x192715c..0x19271d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19271d4 (304 bytes, 76 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19271d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = (*(int64_t*)((x8 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x20))))) << 4));
            auto v1_2 = (((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 5) & 0x7fffffffffffff8);
            auto v1_3 = (*(int64_t*)((char*)(x8) + v1_2) + (((uint8_t)(((int32_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)))))) << 4));
            x21 = (int64_t)((arg0 + 0x28));
            x22 = (int64_t)((x8 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 5) & 0x7fffffffffffff8)));
            x23 = (int64_t)(v1_3);
            x24 = (int64_t)(v1_1);
            if (x23 == x24) goto loc_1927298;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        auto call_6_2 = std_shared_weak_count_release_weak@plt(x20);
                        x0 = (int64_t)(call_6_2);
                    }
                }
                x24 = (int64_t)((x24 + 16));
                if ((x24 - *(int64_t*)(x22)) == 4096) {
                    int64_t prev_x22_8 = x22;
                    x22 = (int64_t)((x22 + 0x8));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_8 + 0x8)));
                }
            } while (x23 != x24);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_1927298;
        }
        x21 = (int64_t)((arg0 + 40));
        loc_1927298:
        *(int64_t*)(x21) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_13_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 1) {
            if (x9 != 2) {
                loc_19272f0:
                return x0;
            }
            x8 = 0x100;
            goto loc_19272ec;
        }
        x8 = 128;
        loc_19272ec:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_19272f0;
        // 0x19271d4..0x1927304: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1927d74 (284 bytes, 71 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1927d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_EA_Nimble_Nexus_NimbleCppJwtToken;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((call_0_1 + 0x68)) = 0;
        *(int64_t*)((call_0_1 + 0x18)) = &vtable_EA_Nimble_Nexus_NimbleCppJwtToken;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        EA_Nimble_Json_Value_Value_ctor@plt((call_0_1 + 0x68), 0);
        auto call_0_4 = EA_Nimble_Json_Value_Value_ctor@plt((call_0_1 + 128), 0);
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(sret_x8) = (call_0_1 + 0x18);
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_1;
        return call_0_4;
        // 0x1927d74..0x1927e90: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x19361b8 (348 bytes, 87 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19361b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936234;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_193624c;
        }
        local_30 = 0;
        loc_193624c:
        sub_18f502c((x19 + 32), ((int32_t)x21), &local_10, sp);
        x0 = (int64_t)(local_30);
        x22 = (int64_t)((x19 + 32));
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936294;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936290;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936290:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1936294:
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936234:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_193624c;
        // 0x19361b8..0x1936314: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1936508 (484 bytes, 121 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int32_t*)(arg0));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936588;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_19365a0;
        }
        local_30 = 0;
        loc_19365a0:
        x21 = (int64_t)((x19 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        sub_18f502c(x21, ((int32_t)x23), &local_10, sp);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936638;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936634;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936634:
        auto vcall_17_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_17_1);
        loc_1936638:
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936588:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_19365a0;
        // 0x1936508..0x19366ec: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x19366ec (1192 bytes, 298 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19366ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) << 5) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + x11))) >= (uint64_t)(256)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 256);
            local_10 = (int64_t)(*(int64_t*)((x9 - 0x8)));
            *(int64_t*)((char*)(arg0) + 0x10) = (x9 - 0x8);
            auto call_1_1 = sub_1936b94(arg0, &local_10);
            x0 = (int64_t)(call_1_1);
        } else {
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            if ((uint64_t)(x10) < (uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9))) {
                x0 = 0x1000;
                if (x8 != x9) goto loc_19367e4;
                auto call_4_1 = operator_new@plt(x0);
                local_10 = (int64_t)(call_4_1);
                sub_1936fc4(arg0, &local_10);
                local_10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
                auto call_4_3 = sub_1936b94(arg0, &local_10);
                x0 = (int64_t)(call_4_3);
                goto loc_19367f8;
            }
            local_28 = 0;
            x20 = (int64_t)(((x11 != 0) ? ((int64_t)(x11) >> 2) : (0 + 1)));
            if (x20 != 0) {
                if (((uint64_t)(x20) >> 61) != 0) goto loc_1936ad4;
                auto call_7_1 = operator_new@plt((x20 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936824;
            }
            x0 = 0;
            loc_1936824:
            local_10 = (int64_t)(x0);
            local_18 = (int64_t)(x0);
            local_20 = (int64_t)(x0);
            local_28 = (int64_t)((x0 + (x20 << 3)));
            auto call_14_1 = operator_new@plt(0x1000);
            local_8 = (int64_t)(call_14_1);
            sub_19371c8(&local_10, &local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x20 = (int64_t)(call_14_1);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x8) {
                do {
                    x8 = (int64_t)(local_28);
                    if (x24 == x8) {
                        x9 = (int64_t)((x21 - x20));
                        if ((uint64_t)(x9) > (uint64_t)(0)) {
                            auto v18_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                            bool cond_18 = ((x8 - x21) == 0);
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(v18_1);
                            x20 = (int64_t)((x21 - (v18_1 << 3)));
                            x24 = (int64_t)(((int64_t)((prev_x8_18 - x21)) >> 3));
                            if (cond_18) goto loc_19368dc;
                            memmove@plt(x20, x21);
                            x8 = (int64_t)((local_18 + ((-x8) << 3)));
                            goto loc_19368e0;
                        }
                        x25 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                        if (x25 != 0) {
                            if (((uint64_t)(x25) >> 61) != 0) goto loc_1936a94;
                            auto call_22_1 = operator_new@plt((x25 << 3));
                            x0 = (int64_t)(call_22_1);
                            goto loc_19368f0;
                        }
                        x0 = 0;
                        loc_19368f0:
                        x9 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                        x10 = (int64_t)(((uint64_t)(x25) >> 2));
                        if (x21 != x24) {
                            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x21)) >> 3) + 1));
                            x12 = (int64_t)(((uint64_t)(((x24 - 8) - x21)) >> 3));
                            if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_193692c;
                            x12 = (int64_t)(x9);
                            goto loc_1936994;
                        }
                        x24 = (int64_t)(x9);
                        loc_19369ac:
                        local_10 = (int64_t)(x0);
                        local_18 = (int64_t)(x9);
                        if (x20 != 0) {
                            operator_delete@plt(x20);
                        }
                    }
                    loc_19369c4:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)((x23 + 0x8));
                    x24 = (int64_t)((local_20 + 8));
                } while (x23 != x8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_19369f0;
            }
            loc_19369f0:
            *(int64_t*)(arg0) = local_10;
            *(int64_t*)((char*)(arg0) + 0x8) = local_18;
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_18 = (int64_t)(x23);
            local_20 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            *(int64_t*)((char*)(arg0) + 0x18) = local_28;
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if ((x24 - local_18) == 8) {
                x9 = 128;
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 256));
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x9;
            if (x8 != x23) {
                local_20 = (int64_t)((x8 + ((~((x8 - 8) - x23)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        loc_1936a64:
        return x0;
        loc_19367e4:
        auto call_8_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_8_1);
        auto call_8_2 = sub_1936dac(arg0, &local_10);
        x0 = (int64_t)(call_8_2);
        loc_19367f8:
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8) {
            x8 = 128;
        } else {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 256));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_1936a64;
        loc_19368dc:
        x8 = (int64_t)(x20);
        loc_19368e0:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x24 << 3)));
        x24 = (int64_t)((x20 + (x24 << 3)));
        goto loc_19369c4;
        loc_193692c:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_31 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_31) goto loc_1936994;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_1936994: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x24 != x21) goto loc_1936994;
        }
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_19369ac;
        loc_1936a94:
        auto call_52_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_52_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_52_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1936ad4:
        auto call_53_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_53_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_53_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19366ec..0x1936b94: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0x1936b94 (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_1936c40;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1936c44;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1936d58;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936c50;
            }
            x0 = 0;
            loc_1936c50:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1936c98;
                x10 = (int64_t)(x22);
                goto loc_1936cfc;
            }
            x9 = (int64_t)(x22);
            loc_1936d14:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1936d2c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1936c40:
        x22 = (int64_t)(x8);
        loc_1936c44:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1936d2c;
        loc_1936c98:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1936cfc;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1936cfc: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1936cfc;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1936d14;
        loc_1936d58:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936b94..0x1936dac: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1936dac (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_1936e58;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1936e5c;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1936f70;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936e68;
            }
            x0 = 0;
            loc_1936e68:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1936eb0;
                x10 = (int64_t)(x22);
                goto loc_1936f14;
            }
            x9 = (int64_t)(x22);
            loc_1936f2c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1936f44:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1936e58:
        x22 = (int64_t)(x8);
        loc_1936e5c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1936f44;
        loc_1936eb0:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1936f14;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1936f14: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1936f14;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1936f2c;
        loc_1936f70:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936dac..0x1936fc4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1936fc4 (516 bytes, 129 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1937060;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1937064;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1937174;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1937074;
            }
            x0 = 0;
            loc_1937074:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_19370b8;
                x11 = (int64_t)(x9);
                goto loc_193711c;
            }
            x23 = (int64_t)(x9);
            loc_1937134:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_193714c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1937060:
        x8 = (int64_t)(x22);
        loc_1937064:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_193714c;
        loc_19370b8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_193711c;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_193711c: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_193711c;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1937134;
        loc_1937174:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936fc4..0x19371c8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x19371c8 (516 bytes, 129 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19371c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1937264;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1937268;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1937378;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1937278;
            }
            x0 = 0;
            loc_1937278:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_19372bc;
                x11 = (int64_t)(x9);
                goto loc_1937320;
            }
            x23 = (int64_t)(x9);
            loc_1937338:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_1937350:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1937264:
        x8 = (int64_t)(x22);
        loc_1937268:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_1937350;
        loc_19372bc:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1937320;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_1937320: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1937320;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1937338;
        loc_1937378:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19371c8..0x19373cc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x19373cc (1324 bytes, 331 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19373cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 256));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1937750;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_1937544;
            loc_1937430: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_193760c;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_1937610;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0x1000;
            if (x9 != x8) goto loc_193752c;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_1936dac(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1937750;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_1937430;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_19376ec;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1937868;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_19376f0;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_193780c;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_193756c;
        }
        x0 = 0;
        loc_193756c:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        auto call_20_1 = operator_new@plt(0x1000);
        local_8 = (int64_t)(call_20_1);
        sub_19371c8(&local_10, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        loc_193759c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x8) {
            sub_19378f8(&local_10, (x20 - 8));
            x20 = (int64_t)((x20 - 8));
            goto loc_193759c;
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x10);
        x0 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(std::bit_cast<uint64_t>(*(__int128*)((char*)(arg0) + 0x10)));
        if (x9 != x20) {
            local_20 = (int64_t)((x9 + ((~((x9 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_1937760:
        return x0;
        loc_193752c:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_1936fc4(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_1937760;
        loc_1937544:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1937828;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_1937620;
        }
        x0 = 0;
        loc_1937620:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_19376cc;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_19376dc;
            }
            loc_19376cc: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_19376cc;
            loc_19376dc: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_1937738;
        }
        loc_1937734:
        x24 = (int64_t)(x9);
        loc_1937738:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_1937750:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_1937760;
        loc_193760c:
        x8 = (int64_t)(x21);
        loc_1937610:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_1937750;
        loc_19376ec:
        x0 = 0;
        loc_19376f0:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_193778c;
            x12 = (int64_t)(x9);
            goto loc_19377f4;
        }
        goto loc_1937734;
        loc_193778c:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_19377f4;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_19376dc;
        loc_19377f4: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_19377f4;
        goto loc_19376dc;
        loc_193780c:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_1937840: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1937828:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_1937840;
        loc_1937868:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_1937840;
        // 0x19373cc..0x19378f8: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x19378f8 (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19378f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_19379a4;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_19379a8;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1937abc;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_19379b4;
            }
            x0 = 0;
            loc_19379b4:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_19379fc;
                x10 = (int64_t)(x22);
                goto loc_1937a60;
            }
            x9 = (int64_t)(x22);
            loc_1937a78:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1937a90:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_19379a4:
        x22 = (int64_t)(x8);
        loc_19379a8:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1937a90;
        loc_19379fc:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1937a60;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1937a60: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1937a60;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1937a78;
        loc_1937abc:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19378f8..0x1937b10: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1937f48 (848 bytes, 212 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1937f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((arg0 + 0x8));
            if (x23 != 0) {
                loc_1937f9c: // loop header
                x22 = (int64_t)(x23);
                if (x21 == arg2) goto loc_1938268;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_5_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_5_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)((char*)(x22) + 0x20) = x9;
                *(int64_t*)((char*)(x22) + 0x28) = x8;
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                        x9 = (int64_t)(excl_8_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_193801c;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x23 != 0) {
                    loc_1937ff0: // loop header
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != x22) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        if (x8 == 0) goto loc_1938060;
                        loc_1938004: // loop header
                        int64_t prev_x8_13 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_13);
                        if (x23 != 0) goto loc_1938004;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_1938004;
                        goto loc_1938060;
                    }
                    *(int64_t*)(x23) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        loc_193804c: // loop header
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_19);
                        if (x23 != 0) goto loc_193804c;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_193804c;
                    }
                }
                loc_1938060:
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    loc_1938074:
                    if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                        x10 = (int64_t)(*(int64_t*)(x8));
                        if (x10 != 0) goto loc_1938070;
                        goto loc_19380a8;
                    }
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x10 != 0) goto loc_1938070;
                    x9 = (int64_t)((x8 + 8));
                    goto loc_19380ac;
                }
                x8 = (int64_t)(x24);
                x9 = (int64_t)(x24);
                loc_19380ac:
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = x8;
                *(int64_t*)(x9) = x22;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                    x22 = (int64_t)(*(int64_t*)(x9));
                }
                auto call_33_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_33_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_34);
                    } while (x21 != 0);
                    goto loc_1938128;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_37 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_37 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_37) + 0x10)));
                    } while (cond_37);
                    loc_1938128:
                    if (x23 != 0) goto loc_1937f9c;
                    goto loc_1938138;
                }
                x21 = (int64_t)(x9);
                if (x23 != 0) goto loc_1937f9c;
            }
        }
        loc_1938138:
        if (x21 != arg2) {
            x22 = (int64_t)((arg0 + 8));
            loc_1938144: // loop header
            auto call_43_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_43_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
            *(int64_t*)((char*)(call_43_1) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
            x1 = (int64_t)(call_43_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_45_1 + 1);
                } while (0 != 0);
            }
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
                loc_193818c:
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 != 0) goto loc_1938188;
                    goto loc_19381c0;
                }
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x10 != 0) goto loc_1938188;
                x9 = (int64_t)((x8 + 8));
                goto loc_19381c4;
            }
            x8 = (int64_t)(x22);
            x9 = (int64_t)(x22);
            loc_19381c4:
            *(int64_t*)(x1) = 0;
            *(int64_t*)((char*)(x1) + 0x8) = 0;
            *(int64_t*)((char*)(x1) + 0x10) = x8;
            *(int64_t*)(x9) = x1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            }
            auto call_58_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            x0 = (int64_t)(call_58_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_59 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_59);
                } while (x21 != 0);
                goto loc_193823c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_62 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_62 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_62) + 0x10)));
                } while (cond_62);
                loc_193823c:
                if (x21 != arg2) goto loc_1938144;
                goto loc_1938254;
            }
            x21 = (int64_t)(x9);
            if (x21 != arg2) goto loc_1938144;
        }
        loc_1938254:
        return x0;
        loc_193801c:
        x23->vfunc_2();
        std_shared_weak_count_release_weak@plt(x23);
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x23 != 0) goto loc_1937ff0;
        goto loc_1938060;
        loc_1938070: // loop header
        x8 = (int64_t)(x10);
        goto loc_1938074;
        loc_19380a8:
        x9 = (int64_t)(x8);
        goto loc_19380ac;
        loc_1938188: // loop header
        x8 = (int64_t)(x10);
        goto loc_193818c;
        loc_19381c0:
        x9 = (int64_t)(x8);
        goto loc_19381c4;
        loc_1938268:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x8 != 0) {
            do {
                int64_t prev_x8_68 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(prev_x8_68);
            } while (x22 != 0);
        }
        return sub_192715c(arg0, x22);
        // 0x1937f48..0x1938298: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 70 basic blocks (0 unwind)
    }

    // helper @ 0x193b4e8 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_193b4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(48);
        auto v0_2 = &vtable_std_shared_ptr_emplace_std_set_std_string_std_less_std_string_std_allocator_std_string_std_allocator_std_set_std_string_std_less_std_string_std_allocator_std_string;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = (call_0_1 + 0x20);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)((call_0_1 + 0x20));
        x23 = (int64_t)((call_0_1 + 24));
        x27 = (int64_t)(*(int64_t*)(arg0));
        if (x27 != x21) {
            loc_193b558: // loop header
            auto call_1_1 = sub_8daa04(x23, x22, &local_8, sp, (x27 + 32));
            x0 = (int64_t)(call_1_1);
            x24 = (int64_t)(call_1_1);
            x25 = (int64_t)((x27 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) goto loc_193b5dc;
                goto loc_193b5ec;
            }
            sub_5d0634(x23, x25, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x24) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
            if (x8 != 0) {
                *(int64_t*)(x23) = x8;
            }
            auto call_6_1 = sub_5ad004(*(int64_t*)((char*)(x19) + 0x20));
            *(int64_t*)((char*)(x19) + 0x28) = (*(int64_t*)((char*)(x19) + 0x28) + 1);
            x0 = (int64_t)(call_6_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            if (x8 != 0) {
                loc_193b5dc: // loop header
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x27 = (int64_t)(prev_x8_7);
                if (x27 != 0) goto loc_193b5dc;
                goto loc_193b618;
            }
            loc_193b5ec:
            x8 = (int64_t)((x27 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                do {
                    bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_10) + 0x10)));
                } while (cond_10);
                loc_193b618:
                if (x27 != arg0) goto loc_193b558;
                goto loc_193b630;
            }
            x27 = (int64_t)(x9);
            if (x27 != arg0) goto loc_193b558;
        }
        loc_193b630:
        *(int64_t*)(sret_x8) = x23;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        // 0x193b4e8..0x193b690: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (38 slots of 0x24f5040) ---
    //   [0] 0x1924bb0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; deleting destructor (calls operator delete)
    //   [1] 0x1924ffc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [2] 0x1924ae4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [3] 0x18f7f64  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; deleting destructor (calls operator delete)
    //   [4] 0x18f9028  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [5] 0x18f9230  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [6] 0x18f99c4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [7] 0x1924af0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [8] 0x18f71f8  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [9] 0x18fbf98  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [10] 0x18f9ac8  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [11] 0x18f99f0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [12] 0x1900908  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [13] 0x190270c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [14] 0x19028bc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [15] 0x19048c4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [16] 0x19056cc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [17] 0x1905a9c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [18] 0x1906ba8  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [19] 0x1905ff4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [20] 0x1906de0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [21] 0x1907808  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [22] 0x1908994  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [23] 0x1908cd4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [24] 0x18f9ccc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [25] 0x18fa4b0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [26] 0x18fc160  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [27] 0x19027e4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [28] 0x1925000  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [29] 0x1925004  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [30] 0x1925008  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [31] 0x192500c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [32] 0x1925010  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [33] 0x1925014  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [34] 0x1925018  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [35] 0x192501c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [36] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [37] 0x1925024  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
};
