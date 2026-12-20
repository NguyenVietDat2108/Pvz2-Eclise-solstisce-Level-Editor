// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProfileMgr | VTable: 0x23bdad0 (4 virtual slots) | type_info 0x23bdbc0
// C++ name: ProfileMgr
// Inheritance (RTTI primary bases): ProfileMgr -> N4Sexy13LazySingletonI10ProfileMgrEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI10ProfileMgrEE@+0x0, CurrentProfileGetter@+0x8
// Secondary vtable 0x23bdb00 (offset_to_top -8, 4 slots): 0x9eb164, 0x9eb190, 0x9ef510, 0x9ef48c
#pragma once
#include "../../arm64_intrinsics.h"

class ProfileMgr : public Sexy_LazySingleton_ProfileMgr {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_a8; // +0xa8
    int32_t i32_b0; // +0xb0
    uint8_t u8_c0; // +0xc0
    int64_t ptr_d0; // +0xd0

    // vtable[0] @ 0x9eb08c (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_ProfileMgr), 1, (&vtable_ProfileMgr + 64));
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            x0->vfunc_1();
        }
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_d0);
        }
        auto call_6_1 = MergePlayerInfosOnServer_vfunc_0_0xa50018((this + 40));
        this->vtable = &vtable_Sexy_LazySingleton_ProfileMgr;
        *(int64_t*)(&g_data_0x2569fa8) = 0;
        return call_6_1;
        // 0x9eb08c..0x9eb164: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x9eb16c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ProfileMgr_vfunc_0_0x9eb08c(this);
        return operator_delete@plt(this);
        // 0x9eb16c..0x9eb190: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9ef4dc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_b0)) != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            return (vcall_1_1 != 0);
        }
        return 0;
        // 0x9ef4dc..0x9ef510: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9eec48 (1032 bytes, 258 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\","[ERROR] ProfileMgr::GetCurrentProfile using static Default profile!"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->i32_b0)) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x20 = (int64_t)(call_2_1);
            }
            sub_11beef0(x20, 84, /* sret_x8= */ &local_20);
            loc_9eed0c: // loop header
            auto call_4_1 = sub_14ea3cc(&local_20);
            if (((call_4_1) & 1) == 0) goto loc_9eee40;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_20, /* sret_x8= */ &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_5_5 = sub_5d8abc(&local_10);
            if (((call_5_5) & 1) == 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0xec))) == ((int32_t)(this->i32_b0))) goto loc_9eee94;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_20);
            goto loc_9eed0c;
        }
        auto call_13_1 = operator_new@plt(80);
        *(__int128*)(&local_20) = *(__int128*)(&"Q") /* rodata 0x1bc30a0: i32x4={81, 0, 67, 0} */;
        memcpy@plt(call_13_1, "[ERROR] ProfileMgr::GetCurrentProfile using static Default profile!", 67);
        *(uint8_t*)((char*)(call_13_1) + 0x43) = 0;
        sub_1687d10(&local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2576768), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_9eee2c: // loop header
            this->i32_b0 = ((int32_t)(*(int32_t*)((char*)(g_data_0x2576278) + 0xec)));
            x20 = (int64_t)(g_data_0x2576278);
            loc_9eef14:
            return x20;
        }
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2576768);
        if (((int32_t)(call_30_1)) == 0) goto loc_9eee2c;
        sub_123d9e8(g_data_0x2576278);
        __cxa_atexit@plt(&PlayerInfo_vfunc_2_0x9ef050, g_data_0x2576278, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2576768);
        goto loc_9eee2c;
        loc_9eee40:
        sub_14ea1fc(&local_20);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        loc_9eef0c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_9eef14;
        loc_9eee94:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14ea1fc(&local_20);
        goto loc_9eef0c;
        // 0x9eec48..0x9ef050: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8c7880 (352 bytes, 88 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_8c78e4;
            }
            x0 = (int64_t)(x20);
            loc_8c78e4:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_8c792c;
            }
            x0 = (int64_t)(x20);
            loc_8c792c:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_8c7974;
            }
            x0 = (int64_t)(x20);
            loc_8c7974:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 == x20) goto loc_8c79c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_8c79cc;
        }
        return x0;
        loc_8c79c8:
        x0 = (int64_t)(x20);
        loc_8c79cc:
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        return operator_delete@plt(x0);
        // 0x8c7880..0x8c79e0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x9f16e0 (212 bytes, 53 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f16e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_9f1798;
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_9f1748;
                    }
                    x0 = (int64_t)(x23);
                    loc_9f1748:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f179c;
        }
        return x0;
        loc_9f1798:
        x0 = (int64_t)(x20);
        loc_9f179c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x9f16e0..0x9f17b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x10b082c (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b082c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 4;
        *(int64_t*)(arg0) = &vtable_DifficultyLevelInfo;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x10b082c..0x10b0850: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123d9e8 (1564 bytes, 391 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123d9e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_PlayerInfo;
        *(uint8_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c) = 0;
        *(int64_t*)((char*)(arg0) + 0x14) = 0;
        memset@plt((arg0 + 40), 0, 120);
        sub_14665c4((arg0 + 160), (arg0 + 416));
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = 9;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        sub_5b5b84((arg0 + 0xd0), "-", 9);
        *(int64_t*)((char*)(arg0) + 0xf4) = 0;
        *(int64_t*)((char*)(arg0) + 0xec) = 0;
        *(int64_t*)((char*)(arg0) + 0xfc) = 0;
        *(int64_t*)((arg0 + 257)) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        memset@plt((arg0 + 392), 0, 120);
        memset@plt((arg0 + 520), 0, 72);
        memset@plt((arg0 + 600), 0, 120);
        *(uint8_t*)((char*)(arg0) + 0x2b8) = 8;
        *(int32_t*)((arg0 + 697)) = 0x656e6f6e;
        *(uint8_t*)((char*)(arg0) + 0x2bd) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d8) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0xffffffffffffffff;
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        sub_10b082c((arg0 + 816));
        *(int64_t*)((char*)(arg0) + 0x4b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4b0) = 0;
        memset@plt((arg0 + 864), 0, 96);
        memset@plt((arg0 + 1048), 0, 144);
        *(int64_t*)((char*)(arg0) + 0x4a8) = (arg0 + 1200);
        *(int64_t*)((char*)(arg0) + 0x4d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x4c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x4c0) = 0;
        auto call_0_11 = sub_123e004(arg0);
        return call_0_11;
        // 0x123d9e8..0x123e004: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 114 basic blocks (4 unwind)
    }

    // helper @ 0x123e004 (800 bytes, 200 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x3d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x3d0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x3dc) = 0;
        *(int64_t*)((char*)(arg0) + 0x3e0) = 0;
        *(int32_t*)((char*)(arg0) + 0x180) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x14c) = 0;
        *(__int128*)((arg0 + 316)) = 0.0;
        *(__int128*)((arg0 + 300)) = 0.0;
        *(int64_t*)((arg0 + 292)) = 0;
        *(__int128*)((char*)(arg0) + 0x3f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x400) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x410) = 0;
        *(__int128*)((arg0 + 1240)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x4e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2e4) = 0x3f800000;
        *(double*)((char*)(arg0) + 0x3c8) = 0.0f;
        *(uint8_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = *(int64_t*)((char*)(arg0) + 0x258);
        *(double*)((arg0 + 268)) = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x118) = 0xffffffffffffffff;
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = *(int64_t*)((char*)(arg0) + 0x188);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x1c0) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x20 = (int64_t)((x8 - 40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x1d8) = x21;
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg0) + 0x1e8);
        *(int64_t*)((char*)(arg0) + 0x210) = *(int64_t*)((char*)(arg0) + 0x208);
        *(int64_t*)((char*)(arg0) + 0x228) = *(int64_t*)((char*)(arg0) + 0x220);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x290) = x20;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x2a8) = x22;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
        if (x21 != x20) {
            do {
                x22 = (int64_t)((x21 - 104));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x8 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 8));
                            x8 = (int64_t)((x8 - 16));
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_123e1d8;
                    }
                    x0 = (int64_t)(x23);
                    loc_123e1d8:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x38) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x240) = x20;
        *(int64_t*)((char*)(arg0) + 0x278) = *(int64_t*)((char*)(arg0) + 0x270);
        *(int64_t*)((char*)(arg0) + 0x380) = *(int64_t*)((char*)(arg0) + 0x378);
        *(int64_t*)((char*)(arg0) + 0x398) = *(int64_t*)((char*)(arg0) + 0x390);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) == 0) {
            *(uint16_t*)((char*)(arg0) + 0xf0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
            *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x32c) = 0;
        *(int32_t*)((char*)(arg0) + 0x358) = 0;
        *(__int128*)((arg0 + 776)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = 0;
        *(uint8_t*)((char*)(arg0) + 0x328) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x368));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x8 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                x20 = (int64_t)((x8 - 48));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x368) = x21;
        *(int64_t*)((char*)(arg0) + 0x3c0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x438));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x430));
        if (x20 != x22) {
            do {
                ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x28));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x438) = x22;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x450));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
        if (x20 != x21) {
            loc_123e2d8: // loop header
            ((RtObject*)((x20 - 0x28)))->vfunc_0();
            x20 = (int64_t)((x20 - 0x28));
            if (x21 != x20) goto loc_123e2d8;
        }
        *(int64_t*)((char*)(arg0) + 0x450) = x21;
        *(int64_t*)((char*)(arg0) + 0x468) = *(int64_t*)((char*)(arg0) + 0x460);
        *(int64_t*)((char*)(arg0) + 0x480) = *(int64_t*)((char*)(arg0) + 0x478);
        *(int64_t*)((char*)(arg0) + 0x498) = *(int64_t*)((char*)(arg0) + 0x490);
        return sub_123e324(arg0);
        // 0x123e004..0x123e324: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x123e324 (372 bytes, 93 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = *(int64_t*)((char*)(arg0) + 0x168);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x20 = (int64_t)((arg0 + 360));
        x24 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x28 = 24;
        loc_123e36c:
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x170) = (*(int64_t*)((char*)(arg0) + 0x170) + 24);
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(1)) goto loc_123e364;
            goto loc_123e474;
        }
        int64_t prev_x8_5 = x8;
        x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(x20))) >> 3) * x26) + 1));
        x21 = (int64_t)(*(int64_t*)(x20));
        x22 = (int64_t)((prev_x8_5 - *(int64_t*)(x20)));
        x23 = (int64_t)((((int64_t)((prev_x8_5 - *(int64_t*)(x20))) >> 3) * x26));
        if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaaa)) {
            x9 = (int64_t)((((int64_t)((x9 - x21)) >> 3) * x26));
            x27 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x27 == 0) goto loc_123e46c;
            }
            auto call_8_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
            x0 = (int64_t)(call_8_1);
            loc_123e404: // loop header
            auto v9_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 2);
            auto v9_2 = (v9_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int64_t*)((x0 + (x23 * x28))) = 0;
            *(int32_t*)((char*)((x0 + (x23 * x28))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x23 * x28))) + 0x10) = 0;
            int64_t prev_x23_9 = x23;
            x23 = (int64_t)(((x0 + (x23 * x28)) + (v9_2 * x28)));
            x25 = (int64_t)(((x0 + (prev_x23_9 * x28)) + 24));
            x27 = (int64_t)((x0 + (x27 * x28)));
            if (x22 >= 1) {
                auto call_10_1 = memcpy@plt(x23, x21, x22);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(arg0) + 0x168) = x23;
            *(int64_t*)((char*)(arg0) + 0x170) = x25;
            *(int64_t*)((char*)(arg0) + 0x178) = x27;
            if (x21 != 0) {
                auto call_12_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_12_1);
            }
            if ((uint64_t)(((int32_t)x24)) <= (uint64_t)(1)) goto loc_123e364;
            loc_123e474:
            return x0;
        }
        throw_length_error_0x5ac8b8(x20);
        loc_123e364: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_123e36c;
        loc_123e46c:
        x0 = 0;
        goto loc_123e404;
        // 0x123e324..0x123e498: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14665c4 (90244 bytes, 22561 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14665c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_67 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_80 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieAlmanac;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = arg1;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x6c6169726f747574;
        local_69 = 0;
        auto call_0_1 = sub_5ad2bc((arg0 + 8), &local_80, &local_60);
        x20 = (int64_t)((arg0 + 8));
        x21 = (int64_t)(*(int64_t*)(call_0_1));
        x22 = (int64_t)(call_0_1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        std::string sso_60 = "tutorial_armor1";
        auto call_7_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_7_1));
        x22 = (int64_t)(call_7_1);
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_8_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 2;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_armor2";
        auto call_14_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_14_1));
        x22 = (int64_t)(call_14_1);
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_15_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 3;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_flag";
        auto call_21_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_21_1));
        x22 = (int64_t)(call_21_1);
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_22_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 4;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x6d6d756d;
        local_65 = 121;
        auto call_28_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_28_1));
        x22 = (int64_t)(call_28_1);
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_29_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 5;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_armor1";
        auto call_35_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_35_1));
        x22 = (int64_t)(call_35_1);
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_36_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 6;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_armor2";
        auto call_42_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(call_42_1);
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_43_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 7;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_flag";
        auto call_49_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_49_1));
        x22 = (int64_t)(call_49_1);
        if (x21 == 0) {
            auto call_50_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_50_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 8;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_almanac";
        auto call_56_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_56_1));
        x22 = (int64_t)(call_56_1);
        if (x21 == 0) {
            auto call_57_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_57_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 9;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_onehump";
        auto call_63_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_63_1));
        x22 = (int64_t)(call_63_1);
        if (x21 == 0) {
            auto call_64_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_twohump";
        auto call_70_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_70_1));
        x22 = (int64_t)(call_70_1);
        if (x21 == 0) {
            auto call_71_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_71_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 11;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_manyhump";
        auto call_77_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_77_1));
        x22 = (int64_t)(call_77_1);
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_78_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 12;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_segment";
        auto call_84_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_84_1));
        x22 = (int64_t)(call_84_1);
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_85_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 13;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_onehump_touch";
        auto call_91_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_91_1));
        x22 = (int64_t)(call_91_1);
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_92_1) + 0x38) = 0;
            *(int64_t*)(call_92_1) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_92_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_92_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_92_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_92_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 14;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_twohump_touch";
        auto call_98_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_98_1));
        x22 = (int64_t)(call_98_1);
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 15;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_manyhump_touch";
        auto call_105_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_105_1));
        x22 = (int64_t)(call_105_1);
        if (x21 == 0) {
            auto call_106_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_106_1) + 0x38) = 0;
            *(int64_t*)(call_106_1) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_106_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_106_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_106_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_106_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 16;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "camel_segment_touch";
        auto call_112_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_112_1));
        x22 = (int64_t)(call_112_1);
        if (x21 == 0) {
            auto call_113_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_113_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_113_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_113_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 17;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x686f6172616870;
        auto call_119_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_119_1));
        x22 = (int64_t)(call_119_1);
        if (x21 == 0) {
            auto call_120_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_120_1) + 0x38) = 0;
            *(int64_t*)(call_120_1) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_120_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_120_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_120_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 18;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 4;
        local_61 = 24946;
        auto call_126_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_126_1));
        x22 = (int64_t)(call_126_1);
        if (x21 == 0) {
            auto call_127_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_127_1) + 0x38) = 0;
            *(int64_t*)(call_127_1) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_127_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_127_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_127_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_127_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 19;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tomb_raiser";
        auto call_133_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_133_1));
        x22 = (int64_t)(call_133_1);
        if (x21 == 0) {
            auto call_134_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_134_1) + 0x38) = 0;
            *(int64_t*)(call_134_1) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_134_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_134_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_134_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_134_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 20;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7265726f6c707865;
        local_69 = 0;
        auto call_140_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_140_1));
        x22 = (int64_t)(call_140_1);
        if (x21 == 0) {
            auto call_141_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_141_1) + 0x38) = 0;
            *(int64_t*)(call_141_1) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_141_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_141_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_141_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_141_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 21;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25972;
        local_61 = 0x61726970;
        local_67 = 0;
        auto call_147_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_147_1));
        x22 = (int64_t)(call_147_1);
        if (x21 == 0) {
            auto call_148_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_148_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_148_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 22;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_armor1";
        auto call_154_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_154_1));
        x22 = (int64_t)(call_154_1);
        if (x21 == 0) {
            auto call_155_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_155_1) + 0x38) = 0;
            *(int64_t*)(call_155_1) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_155_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_155_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_155_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_155_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 23;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_armor2";
        auto call_161_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_161_1));
        x22 = (int64_t)(call_161_1);
        if (x21 == 0) {
            auto call_162_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_162_1) + 0x38) = 0;
            *(int64_t*)(call_162_1) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_162_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_162_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_162_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_162_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 24;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_flag";
        auto call_168_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_168_1));
        x22 = (int64_t)(call_168_1);
        if (x21 == 0) {
            auto call_169_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_169_1) + 0x38) = 0;
            *(int64_t*)(call_169_1) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_169_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_169_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_169_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_169_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 25;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "barrelroller";
        auto call_175_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_175_1));
        x22 = (int64_t)(call_175_1);
        if (x21 == 0) {
            auto call_176_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_176_1) + 0x38) = 0;
            *(int64_t*)(call_176_1) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_176_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_176_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_176_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_176_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 26;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 28271;
        local_61 = 0x6e6e6163;
        local_67 = 0;
        auto call_182_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_182_1));
        x22 = (int64_t)(call_182_1);
        if (x21 == 0) {
            auto call_183_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_183_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_183_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_183_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 27;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_imp";
        auto call_189_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_189_1));
        x22 = (int64_t)(call_189_1);
        if (x21 == 0) {
            auto call_190_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_190_1) + 0x38) = 0;
            *(int64_t*)(call_190_1) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_190_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_190_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_190_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_190_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 28;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6c6c7567616573;
        auto call_196_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_196_1));
        x22 = (int64_t)(call_196_1);
        if (x21 == 0) {
            auto call_197_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_197_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_197_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_197_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 29;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_captain";
        auto call_203_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_203_1));
        x22 = (int64_t)(call_203_1);
        if (x21 == 0) {
            auto call_204_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_204_1) + 0x38) = 0;
            *(int64_t*)(call_204_1) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_204_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_204_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_204_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_204_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 30;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_captain_parrot";
        auto call_210_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_210_1));
        x22 = (int64_t)(call_210_1);
        if (x21 == 0) {
            auto call_211_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_211_1) + 0x38) = 0;
            *(int64_t*)(call_211_1) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_211_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_211_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_211_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_211_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 31;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "swashbuckler";
        auto call_217_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_217_1));
        x22 = (int64_t)(call_217_1);
        if (x21 == 0) {
            auto call_218_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_218_1) + 0x38) = 0;
            *(int64_t*)(call_218_1) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_218_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_218_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_218_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_218_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 32;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_barrel";
        auto call_224_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_224_1));
        x22 = (int64_t)(call_224_1);
        if (x21 == 0) {
            auto call_225_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_225_1) + 0x38) = 0;
            *(int64_t*)(call_225_1) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_225_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_225_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_225_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_225_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 33;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 31087;
        local_61 = 0x62776f63;
        local_67 = 0;
        auto call_231_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 34;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_armor1";
        auto call_238_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_238_1));
        x22 = (int64_t)(call_238_1);
        if (x21 == 0) {
            auto call_239_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_239_1) + 0x38) = 0;
            *(int64_t*)(call_239_1) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_239_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_239_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_239_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_239_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 35;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_armor2";
        auto call_245_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_245_1));
        x22 = (int64_t)(call_245_1);
        if (x21 == 0) {
            auto call_246_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_246_1) + 0x38) = 0;
            *(int64_t*)(call_246_1) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_246_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_246_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_246_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_246_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 36;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_flag";
        auto call_252_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_252_1));
        x22 = (int64_t)(call_252_1);
        if (x21 == 0) {
            auto call_253_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_253_1) + 0x38) = 0;
            *(int64_t*)(call_253_1) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_253_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_253_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_253_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_253_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 37;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "prospector";
        auto call_259_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_259_1));
        x22 = (int64_t)(call_259_1);
        if (x21 == 0) {
            auto call_260_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_260_1) + 0x38) = 0;
            *(int64_t*)(call_260_1) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_260_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_260_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_260_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_260_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 38;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "west_bullrider";
        auto call_266_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_266_1));
        x22 = (int64_t)(call_266_1);
        if (x21 == 0) {
            auto call_267_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_267_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_267_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 39;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "west_bull";
        auto call_273_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_273_1));
        x22 = (int64_t)(call_273_1);
        if (x21 == 0) {
            auto call_274_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_274_1) + 0x38) = 0;
            *(int64_t*)(call_274_1) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_274_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_274_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_274_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_274_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 40;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 28520;
        local_61 = 0x636e6f70;
        local_67 = 0;
        auto call_280_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_280_1));
        x22 = (int64_t)(call_280_1);
        if (x21 == 0) {
            auto call_281_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_281_1) + 0x38) = 0;
            *(int64_t*)(call_281_1) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_281_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_281_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_281_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_281_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 41;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "poncho_no_plate";
        auto call_287_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_287_1));
        x22 = (int64_t)(call_287_1);
        if (x21 == 0) {
            auto call_288_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_288_1) + 0x38) = 0;
            *(int64_t*)(call_288_1) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_288_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_288_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_288_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_288_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 42;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "poncho_plate";
        auto call_294_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_294_1));
        x22 = (int64_t)(call_294_1);
        if (x21 == 0) {
            auto call_295_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_295_1) + 0x38) = 0;
            *(int64_t*)(call_295_1) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_295_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_295_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_295_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_295_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 43;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x6e616970;
        local_65 = 111;
        auto call_301_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_301_1));
        x22 = (int64_t)(call_301_1);
        if (x21 == 0) {
            auto call_302_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_302_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_302_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_302_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 44;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "chicken_farmer";
        auto call_308_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_308_1));
        x22 = (int64_t)(call_308_1);
        if (x21 == 0) {
            auto call_309_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_309_1) + 0x38) = 0;
            *(int64_t*)(call_309_1) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_309_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_309_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_309_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_309_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 45;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6e656b63696863;
        auto call_315_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_315_1));
        x22 = (int64_t)(call_315_1);
        if (x21 == 0) {
            auto call_316_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_316_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_316_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_316_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 46;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mech_cone";
        auto call_322_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_322_1));
        x22 = (int64_t)(call_322_1);
        if (x21 == 0) {
            auto call_323_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_323_1) + 0x38) = 0;
            *(int64_t*)(call_323_1) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_323_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_323_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_323_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_323_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 47;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "football_mech";
        auto call_329_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_329_1));
        x22 = (int64_t)(call_329_1);
        if (x21 == 0) {
            auto call_330_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_330_1) + 0x38) = 0;
            *(int64_t*)(call_330_1) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_330_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_330_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_330_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_330_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 48;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "disco_mech";
        auto call_336_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_336_1));
        x22 = (int64_t)(call_336_1);
        if (x21 == 0) {
            auto call_337_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_337_1) + 0x38) = 0;
            *(int64_t*)(call_337_1) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_337_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_337_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_337_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_337_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 49;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25970;
        local_61 = 0x75747566;
        local_67 = 0;
        auto call_343_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_343_1));
        x22 = (int64_t)(call_343_1);
        if (x21 == 0) {
            auto call_344_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_344_1) + 0x38) = 0;
            *(int64_t*)(call_344_1) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_344_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_344_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_344_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_344_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 50;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_armor1";
        auto call_350_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_350_1));
        x22 = (int64_t)(call_350_1);
        if (x21 == 0) {
            auto call_351_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_351_1) + 0x38) = 0;
            *(int64_t*)(call_351_1) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_351_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_351_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_351_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_351_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 51;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_armor2";
        auto call_357_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_357_1));
        x22 = (int64_t)(call_357_1);
        if (x21 == 0) {
            auto call_358_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_358_1) + 0x38) = 0;
            *(int64_t*)(call_358_1) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_358_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_358_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_358_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_358_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 52;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_flag";
        auto call_364_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_364_1));
        x22 = (int64_t)(call_364_1);
        if (x21 == 0) {
            auto call_365_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_365_1) + 0x38) = 0;
            *(int64_t*)(call_365_1) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_365_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_365_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_365_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_365_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 53;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_jetpack";
        auto call_371_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_371_1));
        x22 = (int64_t)(call_371_1);
        if (x21 == 0) {
            auto call_372_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_372_1) + 0x38) = 0;
            *(int64_t*)(call_372_1) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_372_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_372_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_372_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_372_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 54;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_gargantuar";
        auto call_378_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_378_1));
        x22 = (int64_t)(call_378_1);
        if (x21 == 0) {
            auto call_379_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_379_1) + 0x38) = 0;
            *(int64_t*)(call_379_1) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_379_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_379_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_379_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_379_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 55;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_imp";
        auto call_385_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_385_1));
        x22 = (int64_t)(call_385_1);
        if (x21 == 0) {
            auto call_386_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_386_1) + 0x38) = 0;
            *(int64_t*)(call_386_1) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_386_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_386_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_386_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_386_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 56;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cleopatra";
        auto call_392_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_392_1));
        x22 = (int64_t)(call_392_1);
        if (x21 == 0) {
            auto call_393_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_393_1) + 0x38) = 0;
            *(int64_t*)(call_393_1) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_393_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_393_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_393_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_393_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 57;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "treasureyeti";
        auto call_399_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_399_1));
        x22 = (int64_t)(call_399_1);
        if (x21 == 0) {
            auto call_400_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_400_1) + 0x38) = 0;
            *(int64_t*)(call_400_1) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_400_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_400_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_400_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_400_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 58;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_protector";
        auto call_406_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_406_1));
        x22 = (int64_t)(call_406_1);
        if (x21 == 0) {
            auto call_407_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_407_1) + 0x38) = 0;
            *(int64_t*)(call_407_1) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_407_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_407_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_407_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_407_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 59;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x6b726164;
        local_65 = 0;
        auto call_413_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_413_1));
        x22 = (int64_t)(call_413_1);
        if (x21 == 0) {
            auto call_414_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_414_1) + 0x38) = 0;
            *(int64_t*)(call_414_1) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_414_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_414_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_414_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_414_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 60;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor1";
        auto call_420_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_420_1));
        x22 = (int64_t)(call_420_1);
        if (x21 == 0) {
            auto call_421_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_421_1) + 0x38) = 0;
            *(int64_t*)(call_421_1) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_421_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_421_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_421_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_421_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 61;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor2";
        auto call_427_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_427_1));
        x22 = (int64_t)(call_427_1);
        if (x21 == 0) {
            auto call_428_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_428_1) + 0x38) = 0;
            *(int64_t*)(call_428_1) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_428_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_428_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_428_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_428_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 62;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_flag";
        auto call_434_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_434_1));
        x22 = (int64_t)(call_434_1);
        if (x21 == 0) {
            auto call_435_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_435_1) + 0x38) = 0;
            *(int64_t*)(call_435_1) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_435_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_435_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_435_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_435_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 63;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_64";
        auto call_441_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_441_1));
        x22 = (int64_t)(call_441_1);
        if (x21 == 0) {
            auto call_442_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_442_1) + 0x38) = 0;
            *(int64_t*)(call_442_1) = 0;
            *(int64_t*)((char*)(call_442_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_442_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_442_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_442_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_442_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_442_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 64;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_65";
        auto call_448_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_448_1));
        x22 = (int64_t)(call_448_1);
        if (x21 == 0) {
            auto call_449_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_449_1) + 0x38) = 0;
            *(int64_t*)(call_449_1) = 0;
            *(int64_t*)((char*)(call_449_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_449_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_449_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_449_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_449_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_449_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 65;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_blacksmith";
        auto call_455_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_455_1));
        x22 = (int64_t)(call_455_1);
        if (x21 == 0) {
            auto call_456_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_456_1) + 0x38) = 0;
            *(int64_t*)(call_456_1) = 0;
            *(int64_t*)((char*)(call_456_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_456_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_456_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_456_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_456_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_456_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 66;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_future";
        auto call_462_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_462_1));
        x22 = (int64_t)(call_462_1);
        if (x21 == 0) {
            auto call_463_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_463_1) + 0x38) = 0;
            *(int64_t*)(call_463_1) = 0;
            *(int64_t*)((char*)(call_463_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_463_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_463_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_463_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_463_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_463_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 67;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_egypt";
        auto call_469_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_469_1));
        x22 = (int64_t)(call_469_1);
        if (x21 == 0) {
            auto call_470_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_470_1) + 0x38) = 0;
            *(int64_t*)(call_470_1) = 0;
            *(int64_t*)((char*)(call_470_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_470_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_470_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_470_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_470_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_470_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 68;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_69";
        auto call_476_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_476_1));
        x22 = (int64_t)(call_476_1);
        if (x21 == 0) {
            auto call_477_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_477_1) + 0x38) = 0;
            *(int64_t*)(call_477_1) = 0;
            *(int64_t*)((char*)(call_477_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_477_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_477_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_477_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_477_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_477_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 69;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor3";
        auto call_483_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_483_1));
        x22 = (int64_t)(call_483_1);
        if (x21 == 0) {
            auto call_484_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_484_1) + 0x38) = 0;
            *(int64_t*)(call_484_1) = 0;
            *(int64_t*)((char*)(call_484_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_484_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_484_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_484_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_484_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_484_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 70;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x706d695f6b726164;
        local_69 = 0;
        auto call_490_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_490_1));
        x22 = (int64_t)(call_490_1);
        if (x21 == 0) {
            auto call_491_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_491_1) + 0x38) = 0;
            *(int64_t*)(call_491_1) = 0;
            *(int64_t*)((char*)(call_491_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_491_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_491_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_491_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_491_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_491_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 71;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_72";
        auto call_497_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_497_1));
        x22 = (int64_t)(call_497_1);
        if (x21 == 0) {
            auto call_498_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_498_1) + 0x38) = 0;
            *(int64_t*)(call_498_1) = 0;
            *(int64_t*)((char*)(call_498_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_498_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_498_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_498_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_498_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_498_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 72;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_73";
        auto call_504_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_504_1));
        x22 = (int64_t)(call_504_1);
        if (x21 == 0) {
            auto call_505_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_505_1) + 0x38) = 0;
            *(int64_t*)(call_505_1) = 0;
            *(int64_t*)((char*)(call_505_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_505_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_505_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_505_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_505_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_505_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 73;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_74";
        auto call_511_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_511_1));
        x22 = (int64_t)(call_511_1);
        if (x21 == 0) {
            auto call_512_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_512_1) + 0x38) = 0;
            *(int64_t*)(call_512_1) = 0;
            *(int64_t*)((char*)(call_512_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_512_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_512_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_512_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_512_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_512_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 74;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_wizard";
        auto call_518_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_518_1));
        x22 = (int64_t)(call_518_1);
        if (x21 == 0) {
            auto call_519_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_519_1) + 0x38) = 0;
            *(int64_t*)(call_519_1) = 0;
            *(int64_t*)((char*)(call_519_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_519_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_519_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_519_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_519_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_519_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 75;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "unused_76";
        auto call_525_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_525_1));
        x22 = (int64_t)(call_525_1);
        if (x21 == 0) {
            auto call_526_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_526_1) + 0x38) = 0;
            *(int64_t*)(call_526_1) = 0;
            *(int64_t*)((char*)(call_526_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_526_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_526_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_526_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_526_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_526_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 76;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "egypt_gargantuar";
        auto call_532_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_532_1));
        x22 = (int64_t)(call_532_1);
        if (x21 == 0) {
            auto call_533_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_533_1) + 0x38) = 0;
            *(int64_t*)(call_533_1) = 0;
            *(int64_t*)((char*)(call_533_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_533_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_533_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_533_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_533_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_533_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 77;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_gargantuar";
        auto call_539_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_539_1));
        x22 = (int64_t)(call_539_1);
        if (x21 == 0) {
            auto call_540_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_540_1) + 0x38) = 0;
            *(int64_t*)(call_540_1) = 0;
            *(int64_t*)((char*)(call_540_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_540_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_540_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_540_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_540_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_540_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 78;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_gargantuar";
        auto call_546_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_546_1));
        x22 = (int64_t)(call_546_1);
        if (x21 == 0) {
            auto call_547_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_547_1) + 0x38) = 0;
            *(int64_t*)(call_547_1) = 0;
            *(int64_t*)((char*)(call_547_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_547_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_547_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_547_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_547_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_547_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 79;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_gargantuar";
        auto call_553_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_553_1));
        x22 = (int64_t)(call_553_1);
        if (x21 == 0) {
            auto call_554_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_554_1) + 0x38) = 0;
            *(int64_t*)(call_554_1) = 0;
            *(int64_t*)((char*)(call_554_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_554_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_554_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_554_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_554_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_554_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 80;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_imp";
        auto call_560_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_560_1));
        x22 = (int64_t)(call_560_1);
        if (x21 == 0) {
            auto call_561_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_561_1) + 0x38) = 0;
            *(int64_t*)(call_561_1) = 0;
            *(int64_t*)((char*)(call_561_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_561_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_561_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_561_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_561_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_561_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 81;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "egypt_imp";
        auto call_567_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_567_1));
        x22 = (int64_t)(call_567_1);
        if (x21 == 0) {
            auto call_568_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_568_1) + 0x38) = 0;
            *(int64_t*)(call_568_1) = 0;
            *(int64_t*)((char*)(call_568_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_568_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_568_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_568_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_568_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_568_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 82;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "holiday_imp";
        auto call_574_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_574_1));
        x22 = (int64_t)(call_574_1);
        if (x21 == 0) {
            auto call_575_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_575_1) + 0x38) = 0;
            *(int64_t*)(call_575_1) = 0;
            *(int64_t*)((char*)(call_575_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_575_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_575_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_575_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_575_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_575_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 83;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "holiday_gargantuar";
        auto call_581_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_581_1));
        x22 = (int64_t)(call_581_1);
        if (x21 == 0) {
            auto call_582_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_582_1) + 0x38) = 0;
            *(int64_t*)(call_582_1) = 0;
            *(int64_t*)((char*)(call_582_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_582_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_582_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_582_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_582_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_582_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 84;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 6;
        local_61 = 0x746570;
        auto call_588_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_588_1));
        x22 = (int64_t)(call_588_1);
        if (x21 == 0) {
            auto call_589_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_589_1) + 0x38) = 0;
            *(int64_t*)(call_589_1) = 0;
            *(int64_t*)((char*)(call_589_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_589_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_589_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_589_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_589_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_589_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 85;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_pirate";
        auto call_595_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_595_1));
        x22 = (int64_t)(call_595_1);
        if (x21 == 0) {
            auto call_596_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_596_1) + 0x38) = 0;
            *(int64_t*)(call_596_1) = 0;
            *(int64_t*)((char*)(call_596_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_596_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_596_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_596_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_596_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_596_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 86;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_cowboy";
        auto call_602_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_602_1));
        x22 = (int64_t)(call_602_1);
        if (x21 == 0) {
            auto call_603_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_603_1) + 0x38) = 0;
            *(int64_t*)(call_603_1) = 0;
            *(int64_t*)((char*)(call_603_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_603_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_603_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_603_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_603_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_603_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 87;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "leprachaun_imp";
        auto call_609_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_609_1));
        x22 = (int64_t)(call_609_1);
        if (x21 == 0) {
            auto call_610_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_610_1) + 0x38) = 0;
            *(int64_t*)(call_610_1) = 0;
            *(int64_t*)((char*)(call_610_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_610_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_610_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_610_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_610_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_610_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 88;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_imp";
        auto call_616_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_616_1));
        x22 = (int64_t)(call_616_1);
        if (x21 == 0) {
            auto call_617_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_617_1) + 0x38) = 0;
            *(int64_t*)(call_617_1) = 0;
            *(int64_t*)((char*)(call_617_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_617_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_617_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_617_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_617_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_617_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 89;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_gargantuar";
        auto call_623_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_623_1));
        x22 = (int64_t)(call_623_1);
        if (x21 == 0) {
            auto call_624_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_624_1) + 0x38) = 0;
            *(int64_t*)(call_624_1) = 0;
            *(int64_t*)((char*)(call_624_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_624_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_624_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_624_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_624_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_624_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 90;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_jetpack_disco";
        auto call_630_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_630_1));
        x22 = (int64_t)(call_630_1);
        if (x21 == 0) {
            auto call_631_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_631_1) + 0x38) = 0;
            *(int64_t*)(call_631_1) = 0;
            *(int64_t*)((char*)(call_631_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_631_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_631_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_631_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_631_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_631_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 91;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_imp_dragon";
        auto call_637_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_637_1));
        x22 = (int64_t)(call_637_1);
        if (x21 == 0) {
            auto call_638_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_638_1) + 0x38) = 0;
            *(int64_t*)(call_638_1) = 0;
            *(int64_t*)((char*)(call_638_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_638_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_638_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_638_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_638_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_638_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 92;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_gargantuar";
        auto call_644_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_644_1));
        x22 = (int64_t)(call_644_1);
        if (x21 == 0) {
            auto call_645_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_645_1) + 0x38) = 0;
            *(int64_t*)(call_645_1) = 0;
            *(int64_t*)((char*)(call_645_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_645_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_645_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_645_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_645_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_645_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 93;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_juggler";
        auto call_651_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_651_1));
        x22 = (int64_t)(call_651_1);
        if (x21 == 0) {
            auto call_652_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_652_1) + 0x38) = 0;
            *(int64_t*)(call_652_1) = 0;
            *(int64_t*)((char*)(call_652_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_652_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_652_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_652_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_652_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_652_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 94;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_king";
        auto call_658_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_658_1));
        x22 = (int64_t)(call_658_1);
        if (x21 == 0) {
            auto call_659_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_659_1) + 0x38) = 0;
            *(int64_t*)(call_659_1) = 0;
            *(int64_t*)((char*)(call_659_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_659_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_659_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_659_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_659_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_659_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 95;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dark";
        auto call_665_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_665_1));
        x22 = (int64_t)(call_665_1);
        if (x21 == 0) {
            auto call_666_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_666_1) + 0x38) = 0;
            *(int64_t*)(call_666_1) = 0;
            *(int64_t*)((char*)(call_666_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_666_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_666_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_666_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_666_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_666_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 96;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_snorkel";
        auto call_672_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_672_1));
        x22 = (int64_t)(call_672_1);
        if (x21 == 0) {
            auto call_673_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_673_1) + 0x38) = 0;
            *(int64_t*)(call_673_1) = 0;
            *(int64_t*)((char*)(call_673_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_673_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_673_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_673_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_673_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_673_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 97;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fastswimmer";
        auto call_679_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_679_1));
        x22 = (int64_t)(call_679_1);
        if (x21 == 0) {
            auto call_680_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_680_1) + 0x38) = 0;
            *(int64_t*)(call_680_1) = 0;
            *(int64_t*)((char*)(call_680_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_680_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_680_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_680_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_680_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_680_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 98;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x63616562;
        local_65 = 104;
        auto call_686_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_686_1));
        x22 = (int64_t)(call_686_1);
        if (x21 == 0) {
            auto call_687_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_687_1) + 0x38) = 0;
            *(int64_t*)(call_687_1) = 0;
            *(int64_t*)((char*)(call_687_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_687_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_687_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_687_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_687_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_687_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 99;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_armor1";
        auto call_693_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_693_1));
        x22 = (int64_t)(call_693_1);
        if (x21 == 0) {
            auto call_694_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_694_1) + 0x38) = 0;
            *(int64_t*)(call_694_1) = 0;
            *(int64_t*)((char*)(call_694_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_694_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_694_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_694_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_694_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_694_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 100;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_armor2";
        auto call_700_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_700_1));
        x22 = (int64_t)(call_700_1);
        if (x21 == 0) {
            auto call_701_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_701_1) + 0x38) = 0;
            *(int64_t*)(call_701_1) = 0;
            *(int64_t*)((char*)(call_701_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_701_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_701_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_701_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_701_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_701_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 101;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_flag";
        auto call_707_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_707_1));
        x22 = (int64_t)(call_707_1);
        if (x21 == 0) {
            auto call_708_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_708_1) + 0x38) = 0;
            *(int64_t*)(call_708_1) = 0;
            *(int64_t*)((char*)(call_708_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_708_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_708_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_708_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_708_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_708_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 102;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_imp";
        auto call_714_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_714_1));
        x22 = (int64_t)(call_714_1);
        if (x21 == 0) {
            auto call_715_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_715_1) + 0x38) = 0;
            *(int64_t*)(call_715_1) = 0;
            *(int64_t*)((char*)(call_715_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_715_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_715_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_715_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_715_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_715_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 103;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_gargantuar";
        auto call_721_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_721_1));
        x22 = (int64_t)(call_721_1);
        if (x21 == 0) {
            auto call_722_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_722_1) + 0x38) = 0;
            *(int64_t*)(call_722_1) = 0;
            *(int64_t*)((char*)(call_722_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_722_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_722_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_722_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_722_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_722_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 104;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fem";
        auto call_728_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_728_1));
        x22 = (int64_t)(call_728_1);
        if (x21 == 0) {
            auto call_729_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_729_1) + 0x38) = 0;
            *(int64_t*)(call_729_1) = 0;
            *(int64_t*)((char*)(call_729_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_729_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_729_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_729_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_729_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_729_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 105;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fem_armor1";
        auto call_735_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_735_1));
        x22 = (int64_t)(call_735_1);
        if (x21 == 0) {
            auto call_736_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_736_1) + 0x38) = 0;
            *(int64_t*)(call_736_1) = 0;
            *(int64_t*)((char*)(call_736_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_736_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_736_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_736_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_736_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_736_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 106;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fem_armor2";
        auto call_742_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_742_1));
        x22 = (int64_t)(call_742_1);
        if (x21 == 0) {
            auto call_743_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_743_1) + 0x38) = 0;
            *(int64_t*)(call_743_1) = 0;
            *(int64_t*)((char*)(call_743_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_743_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_743_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_743_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_743_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_743_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 107;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_fisherman";
        auto call_749_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_749_1));
        x22 = (int64_t)(call_749_1);
        if (x21 == 0) {
            auto call_750_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_750_1) + 0x38) = 0;
            *(int64_t*)(call_750_1) = 0;
            *(int64_t*)((char*)(call_750_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_750_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_750_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_750_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_750_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_750_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 108;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_surfer";
        auto call_756_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_756_1));
        x22 = (int64_t)(call_756_1);
        if (x21 == 0) {
            auto call_757_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_757_1) + 0x38) = 0;
            *(int64_t*)(call_757_1) = 0;
            *(int64_t*)((char*)(call_757_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_757_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_757_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_757_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_757_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_757_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 109;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beach_octopus";
        auto call_763_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_763_1));
        x22 = (int64_t)(call_763_1);
        if (x21 == 0) {
            auto call_764_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_764_1) + 0x38) = 0;
            *(int64_t*)(call_764_1) = 0;
            *(int64_t*)((char*)(call_764_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_764_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_764_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_764_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_764_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_764_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 110;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "vase_gargantuar";
        auto call_770_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_770_1));
        x22 = (int64_t)(call_770_1);
        if (x21 == 0) {
            auto call_771_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_771_1) + 0x38) = 0;
            *(int64_t*)(call_771_1) = 0;
            *(int64_t*)((char*)(call_771_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_771_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_771_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_771_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_771_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_771_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 111;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween";
        auto call_777_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_777_1));
        x22 = (int64_t)(call_777_1);
        if (x21 == 0) {
            auto call_778_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_778_1) + 0x38) = 0;
            *(int64_t*)(call_778_1) = 0;
            *(int64_t*)((char*)(call_778_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_778_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_778_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_778_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_778_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_778_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 112;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_armor1";
        auto call_784_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_784_1));
        x22 = (int64_t)(call_784_1);
        if (x21 == 0) {
            auto call_785_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_785_1) + 0x38) = 0;
            *(int64_t*)(call_785_1) = 0;
            *(int64_t*)((char*)(call_785_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_785_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_785_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_785_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_785_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_785_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 113;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_armor2";
        auto call_791_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_791_1));
        x22 = (int64_t)(call_791_1);
        if (x21 == 0) {
            auto call_792_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_792_1) + 0x38) = 0;
            *(int64_t*)(call_792_1) = 0;
            *(int64_t*)((char*)(call_792_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_792_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_792_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_792_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_792_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_792_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 114;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_flag";
        auto call_798_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_798_1));
        x22 = (int64_t)(call_798_1);
        if (x21 == 0) {
            auto call_799_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_799_1) + 0x38) = 0;
            *(int64_t*)(call_799_1) = 0;
            *(int64_t*)((char*)(call_799_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_799_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_799_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_799_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_799_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_799_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 115;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_imp";
        auto call_805_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_805_1));
        x22 = (int64_t)(call_805_1);
        if (x21 == 0) {
            auto call_806_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_806_1) + 0x38) = 0;
            *(int64_t*)(call_806_1) = 0;
            *(int64_t*)((char*)(call_806_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_806_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_806_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_806_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_806_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_806_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 116;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "halloween_gargantuar";
        auto call_812_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_812_1));
        x22 = (int64_t)(call_812_1);
        if (x21 == 0) {
            auto call_813_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_813_1) + 0x38) = 0;
            *(int64_t*)(call_813_1) = 0;
            *(int64_t*)((char*)(call_813_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_813_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_813_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_813_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_813_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_813_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 117;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_beach";
        auto call_819_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_819_1));
        x22 = (int64_t)(call_819_1);
        if (x21 == 0) {
            auto call_820_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_820_1) + 0x38) = 0;
            *(int64_t*)(call_820_1) = 0;
            *(int64_t*)((char*)(call_820_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_820_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_820_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_820_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_820_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_820_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 118;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight";
        auto call_826_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_826_1));
        x22 = (int64_t)(call_826_1);
        if (x21 == 0) {
            auto call_827_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_827_1) + 0x38) = 0;
            *(int64_t*)(call_827_1) = 0;
            *(int64_t*)((char*)(call_827_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_827_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_827_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_827_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_827_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_827_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 119;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_armor1";
        auto call_833_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_833_1));
        x22 = (int64_t)(call_833_1);
        if (x21 == 0) {
            auto call_834_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_834_1) + 0x38) = 0;
            *(int64_t*)(call_834_1) = 0;
            *(int64_t*)((char*)(call_834_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_834_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_834_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_834_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_834_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_834_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 120;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_armor2";
        auto call_840_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_840_1));
        x22 = (int64_t)(call_840_1);
        if (x21 == 0) {
            auto call_841_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_841_1) + 0x38) = 0;
            *(int64_t*)(call_841_1) = 0;
            *(int64_t*)((char*)(call_841_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_841_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_841_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_841_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_841_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_841_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 121;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_flag";
        auto call_847_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_847_1));
        x22 = (int64_t)(call_847_1);
        if (x21 == 0) {
            auto call_848_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_848_1) + 0x38) = 0;
            *(int64_t*)(call_848_1) = 0;
            *(int64_t*)((char*)(call_848_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_848_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_848_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_848_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_848_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_848_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 122;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_chefster";
        auto call_854_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_854_1));
        x22 = (int64_t)(call_854_1);
        if (x21 == 0) {
            auto call_855_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_855_1) + 0x38) = 0;
            *(int64_t*)(call_855_1) = 0;
            *(int64_t*)((char*)(call_855_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_855_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_855_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_855_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_855_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_855_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 123;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_gobbler_king";
        auto call_861_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_861_1));
        x22 = (int64_t)(call_861_1);
        if (x21 == 0) {
            auto call_862_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_862_1) + 0x38) = 0;
            *(int64_t*)(call_862_1) = 0;
            *(int64_t*)((char*)(call_862_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_862_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_862_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_862_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_862_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_862_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 124;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "foodfight_turkey";
        auto call_868_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_868_1));
        x22 = (int64_t)(call_868_1);
        if (x21 == 0) {
            auto call_869_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_869_1) + 0x38) = 0;
            *(int64_t*)(call_869_1) = 0;
            *(int64_t*)((char*)(call_869_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_869_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_869_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_869_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_869_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_869_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 125;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus";
        auto call_875_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_875_1));
        x22 = (int64_t)(call_875_1);
        if (x21 == 0) {
            auto call_876_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_876_1) + 0x38) = 0;
            *(int64_t*)(call_876_1) = 0;
            *(int64_t*)((char*)(call_876_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_876_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_876_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_876_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_876_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_876_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 126;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_armor1";
        auto call_882_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_882_1));
        x22 = (int64_t)(call_882_1);
        if (x21 == 0) {
            auto call_883_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_883_1) + 0x38) = 0;
            *(int64_t*)(call_883_1) = 0;
            *(int64_t*)((char*)(call_883_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_883_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_883_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_883_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_883_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_883_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 127;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_armor2";
        auto call_889_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_889_1));
        x22 = (int64_t)(call_889_1);
        if (x21 == 0) {
            auto call_890_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_890_1) + 0x38) = 0;
            *(int64_t*)(call_890_1) = 0;
            *(int64_t*)((char*)(call_890_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_890_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_890_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_890_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_890_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_890_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 128;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_flag";
        auto call_896_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_896_1));
        x22 = (int64_t)(call_896_1);
        if (x21 == 0) {
            auto call_897_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_897_1) + 0x38) = 0;
            *(int64_t*)(call_897_1) = 0;
            *(int64_t*)((char*)(call_897_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_897_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_897_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_897_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_897_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_897_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 129;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_imp";
        auto call_903_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_903_1));
        x22 = (int64_t)(call_903_1);
        if (x21 == 0) {
            auto call_904_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_904_1) + 0x38) = 0;
            *(int64_t*)(call_904_1) = 0;
            *(int64_t*)((char*)(call_904_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_904_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_904_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_904_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_904_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_904_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 130;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_gargantuar";
        auto call_910_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_910_1));
        x22 = (int64_t)(call_910_1);
        if (x21 == 0) {
            auto call_911_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_911_1) + 0x38) = 0;
            *(int64_t*)(call_911_1) = 0;
            *(int64_t*)((char*)(call_911_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_911_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_911_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_911_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_911_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_911_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 131;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_917_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_917_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_917_1) + 0xf) = *(int64_t*)((char*)("feastivus_camel_onehump") + 0xf);
        *(__int128*)(call_917_1) = *(__int128*)("feastivus_camel_onehump");
        *(uint8_t*)((char*)(call_917_1) + 0x17) = 0;
        auto call_917_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_917_2));
        x22 = (int64_t)(call_917_2);
        if (x21 == 0) {
            auto call_918_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_918_1) + 0x38) = 0;
            *(int64_t*)(call_918_1) = 0;
            *(int64_t*)((char*)(call_918_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_918_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_918_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_918_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_918_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_918_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 132;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_924_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_924_1);
        *(int64_t*)((char*)(call_924_1) + 0xf) = *(int64_t*)((char*)("feastivus_camel_twohump") + 0xf);
        *(__int128*)(call_924_1) = *(__int128*)("feastivus_camel_twohump");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_924_1) + 0x17) = 0;
        auto call_924_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_924_2));
        x22 = (int64_t)(call_924_2);
        if (x21 == 0) {
            auto call_925_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_925_1) + 0x38) = 0;
            *(int64_t*)(call_925_1) = 0;
            *(int64_t*)((char*)(call_925_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_925_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_925_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_925_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_925_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_925_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 133;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_931_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_931_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_931_1) + 0x10) = *(int64_t*)((char*)("feastivus_camel_manyhump") + 0x10);
        *(__int128*)(call_931_1) = *(__int128*)("feastivus_camel_manyhump");
        *(uint8_t*)((char*)(call_931_1) + 0x18) = 0;
        auto call_931_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_931_2));
        x22 = (int64_t)(call_931_2);
        if (x21 == 0) {
            auto call_932_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_932_1) + 0x38) = 0;
            *(int64_t*)(call_932_1) = 0;
            *(int64_t*)((char*)(call_932_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_932_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_932_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_932_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_932_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_932_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 134;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_938_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_938_1);
        *(int64_t*)((char*)(call_938_1) + 0xf) = *(int64_t*)((char*)("feastivus_camel_segment") + 0xf);
        *(__int128*)(call_938_1) = *(__int128*)("feastivus_camel_segment");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_938_1) + 0x17) = 0;
        auto call_938_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_938_2));
        x22 = (int64_t)(call_938_2);
        if (x21 == 0) {
            auto call_939_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_939_1) + 0x38) = 0;
            *(int64_t*)(call_939_1) = 0;
            *(int64_t*)((char*)(call_939_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_939_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_939_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_939_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_939_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_939_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 135;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_swashbuckler";
        auto call_945_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_945_1));
        x22 = (int64_t)(call_945_1);
        if (x21 == 0) {
            auto call_946_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_946_1) + 0x38) = 0;
            *(int64_t*)(call_946_1) = 0;
            *(int64_t*)((char*)(call_946_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_946_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_946_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_946_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_946_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_946_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 136;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_poncho";
        auto call_952_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_952_1));
        x22 = (int64_t)(call_952_1);
        if (x21 == 0) {
            auto call_953_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_953_1) + 0x38) = 0;
            *(int64_t*)(call_953_1) = 0;
            *(int64_t*)((char*)(call_953_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_953_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_953_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_953_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_953_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_953_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 137;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_piano";
        auto call_959_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_959_1));
        x22 = (int64_t)(call_959_1);
        if (x21 == 0) {
            auto call_960_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_960_1) + 0x38) = 0;
            *(int64_t*)(call_960_1) = 0;
            *(int64_t*)((char*)(call_960_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_960_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_960_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_960_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_960_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_960_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 138;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25959;
        local_61 = 0x61656369;
        local_67 = 0;
        auto call_966_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_966_1));
        x22 = (int64_t)(call_966_1);
        if (x21 == 0) {
            auto call_967_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_967_1) + 0x38) = 0;
            *(int64_t*)(call_967_1) = 0;
            *(int64_t*)((char*)(call_967_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_967_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_967_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_967_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_967_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_967_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 139;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_armor1";
        auto call_973_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_973_1));
        x22 = (int64_t)(call_973_1);
        if (x21 == 0) {
            auto call_974_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_974_1) + 0x38) = 0;
            *(int64_t*)(call_974_1) = 0;
            *(int64_t*)((char*)(call_974_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_974_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_974_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_974_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_974_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_974_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 140;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_armor2";
        auto call_980_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_980_1));
        x22 = (int64_t)(call_980_1);
        if (x21 == 0) {
            auto call_981_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_981_1) + 0x38) = 0;
            *(int64_t*)(call_981_1) = 0;
            *(int64_t*)((char*)(call_981_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_981_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_981_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_981_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_981_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_981_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 141;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_armor3";
        auto call_987_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_987_1));
        x22 = (int64_t)(call_987_1);
        if (x21 == 0) {
            auto call_988_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_988_1) + 0x38) = 0;
            *(int64_t*)(call_988_1) = 0;
            *(int64_t*)((char*)(call_988_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_988_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_988_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_988_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_988_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_988_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 142;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_flag";
        auto call_994_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_994_1));
        x22 = (int64_t)(call_994_1);
        if (x21 == 0) {
            auto call_995_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_995_1) + 0x38) = 0;
            *(int64_t*)(call_995_1) = 0;
            *(int64_t*)((char*)(call_995_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_995_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_995_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_995_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_995_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_995_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 143;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_hunter";
        auto call_1001_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1001_1));
        x22 = (int64_t)(call_1001_1);
        if (x21 == 0) {
            auto call_1002_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1002_1) + 0x38) = 0;
            *(int64_t*)(call_1002_1) = 0;
            *(int64_t*)((char*)(call_1002_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1002_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1002_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1002_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1002_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1002_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 144;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_imp";
        auto call_1008_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1008_1));
        x22 = (int64_t)(call_1008_1);
        if (x21 == 0) {
            auto call_1009_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1009_1) + 0x38) = 0;
            *(int64_t*)(call_1009_1) = 0;
            *(int64_t*)((char*)(call_1009_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1009_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1009_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1009_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1009_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1009_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 145;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_dodo";
        auto call_1015_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1015_1));
        x22 = (int64_t)(call_1015_1);
        if (x21 == 0) {
            auto call_1016_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1016_1) + 0x38) = 0;
            *(int64_t*)(call_1016_1) = 0;
            *(int64_t*)((char*)(call_1016_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1016_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1016_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1016_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1016_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1016_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 146;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_gargantuar";
        auto call_1022_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1022_1));
        x22 = (int64_t)(call_1022_1);
        if (x21 == 0) {
            auto call_1023_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1023_1) + 0x38) = 0;
            *(int64_t*)(call_1023_1) = 0;
            *(int64_t*)((char*)(call_1023_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1023_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1023_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1023_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1023_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1023_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 147;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_weaselhoarder";
        auto call_1029_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1029_1));
        x22 = (int64_t)(call_1029_1);
        if (x21 == 0) {
            auto call_1030_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1030_1) + 0x38) = 0;
            *(int64_t*)(call_1030_1) = 0;
            *(int64_t*)((char*)(call_1030_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1030_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1030_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1030_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1030_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1030_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 148;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_weasel";
        auto call_1036_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1036_1));
        x22 = (int64_t)(call_1036_1);
        if (x21 == 0) {
            auto call_1037_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1037_1) + 0x38) = 0;
            *(int64_t*)(call_1037_1) = 0;
            *(int64_t*)((char*)(call_1037_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1037_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1037_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1037_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1037_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1037_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 149;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "iceage_troglobite";
        auto call_1043_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1043_1));
        x22 = (int64_t)(call_1043_1);
        if (x21 == 0) {
            auto call_1044_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1044_1) + 0x38) = 0;
            *(int64_t*)(call_1044_1) = 0;
            *(int64_t*)((char*)(call_1044_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1044_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1044_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1044_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1044_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1044_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 150;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines";
        auto call_1050_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1050_1));
        x22 = (int64_t)(call_1050_1);
        if (x21 == 0) {
            auto call_1051_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1051_1) + 0x38) = 0;
            *(int64_t*)(call_1051_1) = 0;
            *(int64_t*)((char*)(call_1051_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1051_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1051_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1051_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1051_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1051_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 151;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_armor1";
        auto call_1057_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1057_1));
        x22 = (int64_t)(call_1057_1);
        if (x21 == 0) {
            auto call_1058_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1058_1) + 0x38) = 0;
            *(int64_t*)(call_1058_1) = 0;
            *(int64_t*)((char*)(call_1058_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1058_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1058_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1058_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1058_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1058_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 152;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_armor2";
        auto call_1064_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1064_1));
        x22 = (int64_t)(call_1064_1);
        if (x21 == 0) {
            auto call_1065_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1065_1) + 0x38) = 0;
            *(int64_t*)(call_1065_1) = 0;
            *(int64_t*)((char*)(call_1065_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1065_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1065_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1065_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1065_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1065_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 153;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_flag";
        auto call_1071_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1071_1));
        x22 = (int64_t)(call_1071_1);
        if (x21 == 0) {
            auto call_1072_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1072_1) + 0x38) = 0;
            *(int64_t*)(call_1072_1) = 0;
            *(int64_t*)((char*)(call_1072_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1072_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1072_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1072_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1072_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1072_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 154;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_gargantuar";
        auto call_1078_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1078_1));
        x22 = (int64_t)(call_1078_1);
        if (x21 == 0) {
            auto call_1079_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1079_1) + 0x38) = 0;
            *(int64_t*)(call_1079_1) = 0;
            *(int64_t*)((char*)(call_1079_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1079_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1079_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1079_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1079_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1079_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 155;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "valentines_imp";
        auto call_1085_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1085_1));
        x22 = (int64_t)(call_1085_1);
        if (x21 == 0) {
            auto call_1086_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1086_1) + 0x38) = 0;
            *(int64_t*)(call_1086_1) = 0;
            *(int64_t*)((char*)(call_1086_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1086_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1086_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1086_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1086_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1086_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 156;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_iceage";
        auto call_1092_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1092_1));
        x22 = (int64_t)(call_1092_1);
        if (x21 == 0) {
            auto call_1093_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1093_1) + 0x38) = 0;
            *(int64_t*)(call_1093_1) = 0;
            *(int64_t*)((char*)(call_1093_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1093_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1093_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1093_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1093_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1093_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 157;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "leprachaun_dodo";
        auto call_1099_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1099_1));
        x22 = (int64_t)(call_1099_1);
        if (x21 == 0) {
            auto call_1100_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1100_1) + 0x38) = 0;
            *(int64_t*)(call_1100_1) = 0;
            *(int64_t*)((char*)(call_1100_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1100_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1100_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1100_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1100_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1100_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 158;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "stpatrick";
        auto call_1106_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1106_1));
        x22 = (int64_t)(call_1106_1);
        if (x21 == 0) {
            auto call_1107_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1107_1) + 0x38) = 0;
            *(int64_t*)(call_1107_1) = 0;
            *(int64_t*)((char*)(call_1107_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1107_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1107_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1107_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1107_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1107_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 159;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "stpatrick_armor1";
        auto call_1113_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1113_1));
        x22 = (int64_t)(call_1113_1);
        if (x21 == 0) {
            auto call_1114_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1114_1) + 0x38) = 0;
            *(int64_t*)(call_1114_1) = 0;
            *(int64_t*)((char*)(call_1114_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1114_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1114_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1114_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1114_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1114_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 160;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "stpatrick_armor2";
        auto call_1120_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1120_1));
        x22 = (int64_t)(call_1120_1);
        if (x21 == 0) {
            auto call_1121_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1121_1) + 0x38) = 0;
            *(int64_t*)(call_1121_1) = 0;
            *(int64_t*)((char*)(call_1121_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1121_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1121_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1121_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1121_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1121_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 161;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_impporter";
        auto call_1127_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1127_1));
        x22 = (int64_t)(call_1127_1);
        if (x21 == 0) {
            auto call_1128_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1128_1) + 0x38) = 0;
            *(int64_t*)(call_1128_1) = 0;
            *(int64_t*)((char*)(call_1128_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1128_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1128_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1128_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1128_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1128_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 162;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 26478;
        local_61 = 0x69727073;
        local_67 = 0;
        auto call_1134_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1134_1));
        x22 = (int64_t)(call_1134_1);
        if (x21 == 0) {
            auto call_1135_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1135_1) + 0x38) = 0;
            *(int64_t*)(call_1135_1) = 0;
            *(int64_t*)((char*)(call_1135_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1135_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1135_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1135_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1135_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1135_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 163;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_armor1";
        auto call_1141_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1141_1));
        x22 = (int64_t)(call_1141_1);
        if (x21 == 0) {
            auto call_1142_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1142_1) + 0x38) = 0;
            *(int64_t*)(call_1142_1) = 0;
            *(int64_t*)((char*)(call_1142_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1142_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1142_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1142_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1142_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1142_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 164;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_armor2";
        auto call_1148_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1148_1));
        x22 = (int64_t)(call_1148_1);
        if (x21 == 0) {
            auto call_1149_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1149_1) + 0x38) = 0;
            *(int64_t*)(call_1149_1) = 0;
            *(int64_t*)((char*)(call_1149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1149_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1149_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1149_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1149_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 165;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_flag";
        auto call_1155_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1155_1));
        x22 = (int64_t)(call_1155_1);
        if (x21 == 0) {
            auto call_1156_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1156_1) + 0x38) = 0;
            *(int64_t*)(call_1156_1) = 0;
            *(int64_t*)((char*)(call_1156_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1156_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1156_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1156_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1156_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1156_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 166;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_onehump";
        auto call_1162_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1162_1));
        x22 = (int64_t)(call_1162_1);
        if (x21 == 0) {
            auto call_1163_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1163_1) + 0x38) = 0;
            *(int64_t*)(call_1163_1) = 0;
            *(int64_t*)((char*)(call_1163_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1163_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1163_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1163_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1163_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1163_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 167;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_twohump";
        auto call_1169_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1169_1));
        x22 = (int64_t)(call_1169_1);
        if (x21 == 0) {
            auto call_1170_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1170_1) + 0x38) = 0;
            *(int64_t*)(call_1170_1) = 0;
            *(int64_t*)((char*)(call_1170_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1170_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1170_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1170_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1170_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1170_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 168;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_manyhump";
        auto call_1176_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1176_1));
        x22 = (int64_t)(call_1176_1);
        if (x21 == 0) {
            auto call_1177_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1177_1) + 0x38) = 0;
            *(int64_t*)(call_1177_1) = 0;
            *(int64_t*)((char*)(call_1177_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1177_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1177_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1177_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1177_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1177_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 169;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_camel_segment";
        auto call_1183_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1183_1));
        x22 = (int64_t)(call_1183_1);
        if (x21 == 0) {
            auto call_1184_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1184_1) + 0x38) = 0;
            *(int64_t*)(call_1184_1) = 0;
            *(int64_t*)((char*)(call_1184_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1184_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1184_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1184_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1184_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1184_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 170;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_wizard";
        auto call_1190_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1190_1));
        x22 = (int64_t)(call_1190_1);
        if (x21 == 0) {
            auto call_1191_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1191_1) + 0x38) = 0;
            *(int64_t*)(call_1191_1) = 0;
            *(int64_t*)((char*)(call_1191_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1191_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1191_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1191_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1191_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1191_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 171;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_poncho";
        auto call_1197_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1197_1));
        x22 = (int64_t)(call_1197_1);
        if (x21 == 0) {
            auto call_1198_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1198_1) + 0x38) = 0;
            *(int64_t*)(call_1198_1) = 0;
            *(int64_t*)((char*)(call_1198_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1198_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1198_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1198_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1198_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1198_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 172;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7974696374736f6c;
        local_69 = 0;
        auto call_1204_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1204_1));
        x22 = (int64_t)(call_1204_1);
        if (x21 == 0) {
            auto call_1205_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1205_1) + 0x38) = 0;
            *(int64_t*)(call_1205_1) = 0;
            *(int64_t*)((char*)(call_1205_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1205_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1205_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1205_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1205_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1205_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 173;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_armor1";
        auto call_1211_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1211_1));
        x22 = (int64_t)(call_1211_1);
        if (x21 == 0) {
            auto call_1212_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1212_1) + 0x38) = 0;
            *(int64_t*)(call_1212_1) = 0;
            *(int64_t*)((char*)(call_1212_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1212_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1212_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1212_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1212_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1212_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 174;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_armor2";
        auto call_1218_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1218_1));
        x22 = (int64_t)(call_1218_1);
        if (x21 == 0) {
            auto call_1219_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1219_1) + 0x38) = 0;
            *(int64_t*)(call_1219_1) = 0;
            *(int64_t*)((char*)(call_1219_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1219_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1219_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1219_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1219_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1219_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 175;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_flag";
        auto call_1225_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1225_1));
        x22 = (int64_t)(call_1225_1);
        if (x21 == 0) {
            auto call_1226_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1226_1) + 0x38) = 0;
            *(int64_t*)(call_1226_1) = 0;
            *(int64_t*)((char*)(call_1226_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1226_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1226_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1226_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1226_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1226_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 176;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_excavator";
        auto call_1232_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1232_1));
        x22 = (int64_t)(call_1232_1);
        if (x21 == 0) {
            auto call_1233_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1233_1) + 0x38) = 0;
            *(int64_t*)(call_1233_1) = 0;
            *(int64_t*)((char*)(call_1233_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1233_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1233_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1233_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1233_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1233_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 177;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7961646874726962;
        local_69 = 0;
        auto call_1239_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1239_1));
        x22 = (int64_t)(call_1239_1);
        if (x21 == 0) {
            auto call_1240_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1240_1) + 0x38) = 0;
            *(int64_t*)(call_1240_1) = 0;
            *(int64_t*)((char*)(call_1240_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1240_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1240_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1240_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1240_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1240_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 178;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_flag";
        auto call_1246_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1246_1));
        x22 = (int64_t)(call_1246_1);
        if (x21 == 0) {
            auto call_1247_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1247_1) + 0x38) = 0;
            *(int64_t*)(call_1247_1) = 0;
            *(int64_t*)((char*)(call_1247_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1247_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1247_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1247_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1247_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1247_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 179;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_barrel";
        auto call_1253_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1253_1));
        x22 = (int64_t)(call_1253_1);
        if (x21 == 0) {
            auto call_1254_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1254_1) + 0x38) = 0;
            *(int64_t*)(call_1254_1) = 0;
            *(int64_t*)((char*)(call_1254_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1254_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1254_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1254_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1254_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1254_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 180;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_gargantuar";
        auto call_1260_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1260_1));
        x22 = (int64_t)(call_1260_1);
        if (x21 == 0) {
            auto call_1261_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1261_1) + 0x38) = 0;
            *(int64_t*)(call_1261_1) = 0;
            *(int64_t*)((char*)(call_1261_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1261_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1261_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1261_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1261_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1261_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 181;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_pharaoh";
        auto call_1267_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1267_1));
        x22 = (int64_t)(call_1267_1);
        if (x21 == 0) {
            auto call_1268_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1268_1) + 0x38) = 0;
            *(int64_t*)(call_1268_1) = 0;
            *(int64_t*)((char*)(call_1268_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1268_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1268_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1268_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1268_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1268_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 182;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_juggler";
        auto call_1274_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1274_1));
        x22 = (int64_t)(call_1274_1);
        if (x21 == 0) {
            auto call_1275_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1275_1) + 0x38) = 0;
            *(int64_t*)(call_1275_1) = 0;
            *(int64_t*)((char*)(call_1275_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1275_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1275_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1275_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1275_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1275_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 183;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_troglobite";
        auto call_1281_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1281_1));
        x22 = (int64_t)(call_1281_1);
        if (x21 == 0) {
            auto call_1282_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1282_1) + 0x38) = 0;
            *(int64_t*)(call_1282_1) = 0;
            *(int64_t*)((char*)(call_1282_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1282_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1282_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1282_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1282_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1282_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 184;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "birthday_jetpack";
        auto call_1288_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1288_1));
        x22 = (int64_t)(call_1288_1);
        if (x21 == 0) {
            auto call_1289_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1289_1) + 0x38) = 0;
            *(int64_t*)(call_1289_1) = 0;
            *(int64_t*)((char*)(call_1289_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1289_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1289_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1289_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1289_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1289_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 185;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_jane";
        auto call_1295_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1295_1));
        x22 = (int64_t)(call_1295_1);
        if (x21 == 0) {
            auto call_1296_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1296_1) + 0x38) = 0;
            *(int64_t*)(call_1296_1) = 0;
            *(int64_t*)((char*)(call_1296_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1296_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1296_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1296_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1296_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1296_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 186;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_gargantuar";
        auto call_1302_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1302_1));
        x22 = (int64_t)(call_1302_1);
        if (x21 == 0) {
            auto call_1303_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1303_1) + 0x38) = 0;
            *(int64_t*)(call_1303_1) = 0;
            *(int64_t*)((char*)(call_1303_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1303_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1303_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1303_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1303_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1303_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 187;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_imp";
        auto call_1309_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1309_1));
        x22 = (int64_t)(call_1309_1);
        if (x21 == 0) {
            auto call_1310_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1310_1) + 0x38) = 0;
            *(int64_t*)(call_1310_1) = 0;
            *(int64_t*)((char*)(call_1310_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1310_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1310_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1310_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1310_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1310_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 188;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_lostpilot";
        auto call_1316_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1316_1));
        x22 = (int64_t)(call_1316_1);
        if (x21 == 0) {
            auto call_1317_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1317_1) + 0x38) = 0;
            *(int64_t*)(call_1317_1) = 0;
            *(int64_t*)((char*)(call_1317_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1317_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1317_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1317_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1317_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1317_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 189;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_bug";
        auto call_1323_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1323_1));
        x22 = (int64_t)(call_1323_1);
        if (x21 == 0) {
            auto call_1324_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1324_1) + 0x38) = 0;
            *(int64_t*)(call_1324_1) = 0;
            *(int64_t*)((char*)(call_1324_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1324_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1324_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1324_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1324_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1324_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 190;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_bug_armor1";
        auto call_1330_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1330_1));
        x22 = (int64_t)(call_1330_1);
        if (x21 == 0) {
            auto call_1331_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1331_1) + 0x38) = 0;
            *(int64_t*)(call_1331_1) = 0;
            *(int64_t*)((char*)(call_1331_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1331_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1331_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1331_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1331_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1331_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 191;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_bug_armor2";
        auto call_1337_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1337_1));
        x22 = (int64_t)(call_1337_1);
        if (x21 == 0) {
            auto call_1338_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1338_1) + 0x38) = 0;
            *(int64_t*)(call_1338_1) = 0;
            *(int64_t*)((char*)(call_1338_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1338_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1338_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1338_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1338_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1338_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 192;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_relichunter";
        auto call_1344_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1344_1));
        x22 = (int64_t)(call_1344_1);
        if (x21 == 0) {
            auto call_1345_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1345_1) + 0x38) = 0;
            *(int64_t*)(call_1345_1) = 0;
            *(int64_t*)((char*)(call_1345_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1345_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1345_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1345_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1345_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1345_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 193;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lostcity_crystalskull";
        auto call_1351_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1351_1));
        x22 = (int64_t)(call_1351_1);
        if (x21 == 0) {
            auto call_1352_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1352_1) + 0x38) = 0;
            *(int64_t*)(call_1352_1) = 0;
            *(int64_t*)((char*)(call_1352_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1352_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1352_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1352_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1352_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1352_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 194;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_lostcity";
        auto call_1358_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1358_1));
        x22 = (int64_t)(call_1358_1);
        if (x21 == 0) {
            auto call_1359_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1359_1) + 0x38) = 0;
            *(int64_t*)(call_1359_1) = 0;
            *(int64_t*)((char*)(call_1359_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1359_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1359_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1359_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1359_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1359_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 195;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_bug";
        auto call_1365_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1365_1));
        x22 = (int64_t)(call_1365_1);
        if (x21 == 0) {
            auto call_1366_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1366_1) + 0x38) = 0;
            *(int64_t*)(call_1366_1) = 0;
            *(int64_t*)((char*)(call_1366_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1366_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1366_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1366_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1366_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1366_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 196;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_bug_armor1";
        auto call_1372_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1372_1));
        x22 = (int64_t)(call_1372_1);
        if (x21 == 0) {
            auto call_1373_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1373_1) + 0x38) = 0;
            *(int64_t*)(call_1373_1) = 0;
            *(int64_t*)((char*)(call_1373_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1373_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1373_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1373_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1373_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1373_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 197;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_bug_armor2";
        auto call_1379_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1379_1));
        x22 = (int64_t)(call_1379_1);
        if (x21 == 0) {
            auto call_1380_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1380_1) + 0x38) = 0;
            *(int64_t*)(call_1380_1) = 0;
            *(int64_t*)((char*)(call_1380_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1380_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1380_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1380_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1380_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1380_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 198;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_basic";
        auto call_1386_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1386_1));
        x22 = (int64_t)(call_1386_1);
        if (x21 == 0) {
            auto call_1387_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1387_1) + 0x38) = 0;
            *(int64_t*)(call_1387_1) = 0;
            *(int64_t*)((char*)(call_1387_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1387_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1387_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1387_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1387_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1387_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 199;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_armor1";
        auto call_1393_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1393_1));
        x22 = (int64_t)(call_1393_1);
        if (x21 == 0) {
            auto call_1394_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1394_1) + 0x38) = 0;
            *(int64_t*)(call_1394_1) = 0;
            *(int64_t*)((char*)(call_1394_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1394_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1394_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1394_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1394_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1394_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 200;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_armor2";
        auto call_1400_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1400_1));
        x22 = (int64_t)(call_1400_1);
        if (x21 == 0) {
            auto call_1401_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1401_1) + 0x38) = 0;
            *(int64_t*)(call_1401_1) = 0;
            *(int64_t*)((char*)(call_1401_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1401_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1401_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1401_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1401_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1401_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 201;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_imp";
        auto call_1407_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1407_1));
        x22 = (int64_t)(call_1407_1);
        if (x21 == 0) {
            auto call_1408_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1408_1) + 0x38) = 0;
            *(int64_t*)(call_1408_1) = 0;
            *(int64_t*)((char*)(call_1408_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1408_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1408_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1408_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1408_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1408_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 202;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_gargantuar";
        auto call_1414_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1414_1));
        x22 = (int64_t)(call_1414_1);
        if (x21 == 0) {
            auto call_1415_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1415_1) + 0x38) = 0;
            *(int64_t*)(call_1415_1) = 0;
            *(int64_t*)((char*)(call_1415_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1415_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1415_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1415_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1415_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1415_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 203;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "summer_flag";
        auto call_1421_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1421_1));
        x22 = (int64_t)(call_1421_1);
        if (x21 == 0) {
            auto call_1422_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1422_1) + 0x38) = 0;
            *(int64_t*)(call_1422_1) = 0;
            *(int64_t*)((char*)(call_1422_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1422_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1422_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1422_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1422_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1422_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 204;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x7365697468676965;
        local_69 = 0;
        auto call_1428_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1428_1));
        x22 = (int64_t)(call_1428_1);
        if (x21 == 0) {
            auto call_1429_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1429_1) + 0x38) = 0;
            *(int64_t*)(call_1429_1) = 0;
            *(int64_t*)((char*)(call_1429_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1429_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1429_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1429_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1429_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1429_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 205;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_armor1";
        auto call_1435_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1435_1));
        x22 = (int64_t)(call_1435_1);
        if (x21 == 0) {
            auto call_1436_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1436_1) + 0x38) = 0;
            *(int64_t*)(call_1436_1) = 0;
            *(int64_t*)((char*)(call_1436_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1436_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1436_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1436_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1436_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1436_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 206;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_armor2";
        auto call_1442_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1442_1));
        x22 = (int64_t)(call_1442_1);
        if (x21 == 0) {
            auto call_1443_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1443_1) + 0x38) = 0;
            *(int64_t*)(call_1443_1) = 0;
            *(int64_t*)((char*)(call_1443_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1443_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1443_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1443_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1443_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1443_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 207;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_flag";
        auto call_1449_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1449_1));
        x22 = (int64_t)(call_1449_1);
        if (x21 == 0) {
            auto call_1450_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1450_1) + 0x38) = 0;
            *(int64_t*)(call_1450_1) = 0;
            *(int64_t*)((char*)(call_1450_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1450_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1450_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1450_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1450_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1450_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 208;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_gargantuar";
        auto call_1456_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1456_1));
        x22 = (int64_t)(call_1456_1);
        if (x21 == 0) {
            auto call_1457_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1457_1) + 0x38) = 0;
            *(int64_t*)(call_1457_1) = 0;
            *(int64_t*)((char*)(call_1457_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1457_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1457_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1457_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1457_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1457_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 209;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_imp";
        auto call_1463_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1463_1));
        x22 = (int64_t)(call_1463_1);
        if (x21 == 0) {
            auto call_1464_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1464_1) + 0x38) = 0;
            *(int64_t*)(call_1464_1) = 0;
            *(int64_t*)((char*)(call_1464_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1464_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1464_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1464_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1464_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1464_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 210;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_punk";
        auto call_1470_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1470_1));
        x22 = (int64_t)(call_1470_1);
        if (x21 == 0) {
            auto call_1471_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1471_1) + 0x38) = 0;
            *(int64_t*)(call_1471_1) = 0;
            *(int64_t*)((char*)(call_1471_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1471_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1471_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1471_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1471_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1471_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 211;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_mc";
        auto call_1477_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1477_1));
        x22 = (int64_t)(call_1477_1);
        if (x21 == 0) {
            auto call_1478_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1478_1) + 0x38) = 0;
            *(int64_t*)(call_1478_1) = 0;
            *(int64_t*)((char*)(call_1478_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1478_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1478_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1478_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1478_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1478_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 212;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_glitter";
        auto call_1484_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1484_1));
        x22 = (int64_t)(call_1484_1);
        if (x21 == 0) {
            auto call_1485_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1485_1) + 0x38) = 0;
            *(int64_t*)(call_1485_1) = 0;
            *(int64_t*)((char*)(call_1485_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1485_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1485_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1485_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1485_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1485_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 213;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_boombox";
        auto call_1491_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1491_1));
        x22 = (int64_t)(call_1491_1);
        if (x21 == 0) {
            auto call_1492_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1492_1) + 0x38) = 0;
            *(int64_t*)(call_1492_1) = 0;
            *(int64_t*)((char*)(call_1492_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1492_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1492_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1492_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1492_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1492_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 214;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_breakdancer";
        auto call_1498_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1498_1));
        x22 = (int64_t)(call_1498_1);
        if (x21 == 0) {
            auto call_1499_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1499_1) + 0x38) = 0;
            *(int64_t*)(call_1499_1) = 0;
            *(int64_t*)((char*)(call_1499_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1499_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1499_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1499_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1499_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1499_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 215;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_arcade";
        auto call_1505_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1505_1));
        x22 = (int64_t)(call_1505_1);
        if (x21 == 0) {
            auto call_1506_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1506_1) + 0x38) = 0;
            *(int64_t*)(call_1506_1) = 0;
            *(int64_t*)((char*)(call_1506_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1506_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1506_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1506_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1506_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1506_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 216;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_8bit";
        auto call_1512_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1512_1));
        x22 = (int64_t)(call_1512_1);
        if (x21 == 0) {
            auto call_1513_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1513_1) + 0x38) = 0;
            *(int64_t*)(call_1513_1) = 0;
            *(int64_t*)((char*)(call_1513_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1513_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1513_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1513_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1513_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1513_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 217;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_8bit_armor1";
        auto call_1519_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1519_1));
        x22 = (int64_t)(call_1519_1);
        if (x21 == 0) {
            auto call_1520_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1520_1) + 0x38) = 0;
            *(int64_t*)(call_1520_1) = 0;
            *(int64_t*)((char*)(call_1520_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1520_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1520_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1520_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1520_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1520_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 218;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "eighties_8bit_armor2";
        auto call_1526_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1526_1));
        x22 = (int64_t)(call_1526_1);
        if (x21 == 0) {
            auto call_1527_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1527_1) + 0x38) = 0;
            *(int64_t*)(call_1527_1) = 0;
            *(int64_t*)((char*)(call_1527_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1527_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1527_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1527_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1527_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1527_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 219;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_eighties";
        auto call_1533_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1533_1));
        x22 = (int64_t)(call_1533_1);
        if (x21 == 0) {
            auto call_1534_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1534_1) + 0x38) = 0;
            *(int64_t*)(call_1534_1) = 0;
            *(int64_t*)((char*)(call_1534_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1534_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1534_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1534_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1534_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1534_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 220;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x6f6e6964;
        local_65 = 0;
        auto call_1540_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1540_1));
        x22 = (int64_t)(call_1540_1);
        if (x21 == 0) {
            auto call_1541_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1541_1) + 0x38) = 0;
            *(int64_t*)(call_1541_1) = 0;
            *(int64_t*)((char*)(call_1541_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1541_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1541_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1541_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1541_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1541_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 221;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor1";
        auto call_1547_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1547_1));
        x22 = (int64_t)(call_1547_1);
        if (x21 == 0) {
            auto call_1548_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1548_1) + 0x38) = 0;
            *(int64_t*)(call_1548_1) = 0;
            *(int64_t*)((char*)(call_1548_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1548_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1548_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1548_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1548_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1548_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 222;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor2";
        auto call_1554_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1554_1));
        x22 = (int64_t)(call_1554_1);
        if (x21 == 0) {
            auto call_1555_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1555_1) + 0x38) = 0;
            *(int64_t*)(call_1555_1) = 0;
            *(int64_t*)((char*)(call_1555_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1555_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1555_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1555_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1555_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1555_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 223;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor3";
        auto call_1561_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1561_1));
        x22 = (int64_t)(call_1561_1);
        if (x21 == 0) {
            auto call_1562_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1562_1) + 0x38) = 0;
            *(int64_t*)(call_1562_1) = 0;
            *(int64_t*)((char*)(call_1562_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1562_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1562_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1562_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1562_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1562_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 224;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_flag";
        auto call_1568_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1568_1));
        x22 = (int64_t)(call_1568_1);
        if (x21 == 0) {
            auto call_1569_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1569_1) + 0x38) = 0;
            *(int64_t*)(call_1569_1) = 0;
            *(int64_t*)((char*)(call_1569_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1569_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1569_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1569_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1569_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1569_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 225;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x706d695f6f6e6964;
        local_69 = 0;
        auto call_1575_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1575_1));
        x22 = (int64_t)(call_1575_1);
        if (x21 == 0) {
            auto call_1576_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1576_1) + 0x38) = 0;
            *(int64_t*)(call_1576_1) = 0;
            *(int64_t*)((char*)(call_1576_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1576_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1576_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1576_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1576_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1576_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 226;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_gargantuar";
        auto call_1582_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1582_1));
        x22 = (int64_t)(call_1582_1);
        if (x21 == 0) {
            auto call_1583_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1583_1) + 0x38) = 0;
            *(int64_t*)(call_1583_1) = 0;
            *(int64_t*)((char*)(call_1583_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1583_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1583_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1583_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1583_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1583_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 227;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dino";
        auto call_1589_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1589_1));
        x22 = (int64_t)(call_1589_1);
        if (x21 == 0) {
            auto call_1590_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1590_1) + 0x38) = 0;
            *(int64_t*)(call_1590_1) = 0;
            *(int64_t*)((char*)(call_1590_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1590_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1590_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1590_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1590_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1590_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 228;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_bully";
        auto call_1596_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1596_1));
        x22 = (int64_t)(call_1596_1);
        if (x21 == 0) {
            auto call_1597_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1597_1) + 0x38) = 0;
            *(int64_t*)(call_1597_1) = 0;
            *(int64_t*)((char*)(call_1597_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1597_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1597_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1597_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1597_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1597_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 229;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_newspaper";
        auto call_1603_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1603_1));
        x22 = (int64_t)(call_1603_1);
        if (x21 == 0) {
            auto call_1604_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1604_1) + 0x38) = 0;
            *(int64_t*)(call_1604_1) = 0;
            *(int64_t*)((char*)(call_1604_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1604_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1604_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1604_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1604_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1604_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 230;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_balloon";
        auto call_1610_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1610_1));
        x22 = (int64_t)(call_1610_1);
        if (x21 == 0) {
            auto call_1611_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1611_1) + 0x38) = 0;
            *(int64_t*)(call_1611_1) = 0;
            *(int64_t*)((char*)(call_1611_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1611_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1611_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1611_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1611_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1611_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 231;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled";
        auto call_1617_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1617_1));
        x22 = (int64_t)(call_1617_1);
        if (x21 == 0) {
            auto call_1618_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1618_1) + 0x38) = 0;
            *(int64_t*)(call_1618_1) = 0;
            *(int64_t*)((char*)(call_1618_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1618_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1618_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1618_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1618_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1618_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 232;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_armor1";
        auto call_1624_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1624_1));
        x22 = (int64_t)(call_1624_1);
        if (x21 == 0) {
            auto call_1625_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1625_1) + 0x38) = 0;
            *(int64_t*)(call_1625_1) = 0;
            *(int64_t*)((char*)(call_1625_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1625_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1625_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1625_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1625_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1625_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 233;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_armor2";
        auto call_1631_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1631_1));
        x22 = (int64_t)(call_1631_1);
        if (x21 == 0) {
            auto call_1632_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1632_1) + 0x38) = 0;
            *(int64_t*)(call_1632_1) = 0;
            *(int64_t*)((char*)(call_1632_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1632_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1632_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1632_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1632_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1632_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 234;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_allstar";
        auto call_1638_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1638_1));
        x22 = (int64_t)(call_1638_1);
        if (x21 == 0) {
            auto call_1639_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1639_1) + 0x38) = 0;
            *(int64_t*)(call_1639_1) = 0;
            *(int64_t*)((char*)(call_1639_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1639_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1639_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1639_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1639_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1639_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 235;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_newspaper";
        auto call_1645_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1645_1));
        x22 = (int64_t)(call_1645_1);
        if (x21 == 0) {
            auto call_1646_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1646_1) + 0x38) = 0;
            *(int64_t*)(call_1646_1) = 0;
            *(int64_t*)((char*)(call_1646_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1646_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1646_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1646_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1646_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1646_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 236;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1652_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1652_1);
        *(int64_t*)((char*)(call_1652_1) + 0x10) = *(int64_t*)((char*)("zombossmech_modern_egypt") + 0x10);
        *(__int128*)(call_1652_1) = *(__int128*)("zombossmech_modern_egypt");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_1652_1) + 0x18) = 0;
        auto call_1652_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1652_2));
        x22 = (int64_t)(call_1652_2);
        if (x21 == 0) {
            auto call_1653_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1653_1) + 0x38) = 0;
            *(int64_t*)(call_1653_1) = 0;
            *(int64_t*)((char*)(call_1653_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1653_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1653_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1653_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1653_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1653_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 237;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1659_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1659_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_1659_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_pirate") + 0x9);
        *(__int128*)(call_1659_1) = *(__int128*)("zombossmech_modern_pirate");
        *(uint8_t*)((char*)(call_1659_1) + 0x19) = 0;
        auto call_1659_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1659_2));
        x22 = (int64_t)(call_1659_2);
        if (x21 == 0) {
            auto call_1660_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1660_1) + 0x38) = 0;
            *(int64_t*)(call_1660_1) = 0;
            *(int64_t*)((char*)(call_1660_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1660_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1660_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1660_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1660_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1660_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 238;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1666_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1666_1);
        *(__int128*)((char*)(call_1666_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_cowboy") + 0x9);
        *(__int128*)(call_1666_1) = *(__int128*)("zombossmech_modern_cowboy");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1666_1) + 0x19) = 0;
        auto call_1666_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1666_2));
        x22 = (int64_t)(call_1666_2);
        if (x21 == 0) {
            auto call_1667_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1667_1) + 0x38) = 0;
            *(int64_t*)(call_1667_1) = 0;
            *(int64_t*)((char*)(call_1667_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1667_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1667_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1667_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1667_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1667_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 239;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1673_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1673_1);
        *(__int128*)((char*)(call_1673_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_future") + 0x9);
        *(__int128*)(call_1673_1) = *(__int128*)("zombossmech_modern_future");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1673_1) + 0x19) = 0;
        auto call_1673_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1673_2));
        x22 = (int64_t)(call_1673_2);
        if (x21 == 0) {
            auto call_1674_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1674_1) + 0x38) = 0;
            *(int64_t*)(call_1674_1) = 0;
            *(int64_t*)((char*)(call_1674_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1674_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1674_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1674_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1674_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1674_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 240;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1680_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1680_1);
        *(int64_t*)((char*)(call_1680_1) + 0xf) = *(int64_t*)((char*)("zombossmech_modern_dark") + 0xf);
        *(__int128*)(call_1680_1) = *(__int128*)("zombossmech_modern_dark");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1680_1) + 0x17) = 0;
        auto call_1680_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1680_2));
        x22 = (int64_t)(call_1680_2);
        if (x21 == 0) {
            auto call_1681_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1681_1) + 0x38) = 0;
            *(int64_t*)(call_1681_1) = 0;
            *(int64_t*)((char*)(call_1681_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1681_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1681_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1681_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1681_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1681_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 241;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1687_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1687_1);
        *(int64_t*)((char*)(call_1687_1) + 0x10) = *(int64_t*)((char*)("zombossmech_modern_beach") + 0x10);
        *(__int128*)(call_1687_1) = *(__int128*)("zombossmech_modern_beach");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_1687_1) + 0x18) = 0;
        auto call_1687_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1687_2));
        x22 = (int64_t)(call_1687_2);
        if (x21 == 0) {
            auto call_1688_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1688_1) + 0x38) = 0;
            *(int64_t*)(call_1688_1) = 0;
            *(int64_t*)((char*)(call_1688_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1688_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1688_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1688_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1688_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1688_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 242;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1694_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1694_1);
        *(__int128*)((char*)(call_1694_1) + 0x9) = *(__int128*)((char*)("zombossmech_modern_iceage") + 0x9);
        *(__int128*)(call_1694_1) = *(__int128*)("zombossmech_modern_iceage");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1694_1) + 0x19) = 0;
        auto call_1694_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1694_2));
        x22 = (int64_t)(call_1694_2);
        if (x21 == 0) {
            auto call_1695_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1695_1) + 0x38) = 0;
            *(int64_t*)(call_1695_1) = 0;
            *(int64_t*)((char*)(call_1695_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1695_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1695_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1695_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1695_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1695_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 243;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1701_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1701_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_1701_1) + 0xb) = *(__int128*)((char*)("zombossmech_modern_lostcity") + 0xb);
        *(__int128*)(call_1701_1) = *(__int128*)("zombossmech_modern_lostcity");
        *(uint8_t*)((char*)(call_1701_1) + 0x1b) = 0;
        auto call_1701_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1701_2));
        x22 = (int64_t)(call_1701_2);
        if (x21 == 0) {
            auto call_1702_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1702_1) + 0x38) = 0;
            *(int64_t*)(call_1702_1) = 0;
            *(int64_t*)((char*)(call_1702_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1702_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1702_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1702_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1702_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1702_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 244;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1708_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1708_1);
        *(__int128*)((char*)(call_1708_1) + 0xb) = *(__int128*)((char*)("zombossmech_modern_eighties") + 0xb);
        *(__int128*)(call_1708_1) = *(__int128*)("zombossmech_modern_eighties");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_1708_1) + 0x1b) = 0;
        auto call_1708_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1708_2));
        x22 = (int64_t)(call_1708_2);
        if (x21 == 0) {
            auto call_1709_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1709_1) + 0x38) = 0;
            *(int64_t*)(call_1709_1) = 0;
            *(int64_t*)((char*)(call_1709_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1709_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1709_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1709_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1709_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1709_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 245;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1715_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1715_1);
        *(int64_t*)((char*)(call_1715_1) + 0xf) = *(int64_t*)((char*)("zombossmech_modern_dino") + 0xf);
        *(__int128*)(call_1715_1) = *(__int128*)("zombossmech_modern_dino");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1715_1) + 0x17) = 0;
        auto call_1715_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1715_2));
        x22 = (int64_t)(call_1715_2);
        if (x21 == 0) {
            auto call_1716_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1716_1) + 0x38) = 0;
            *(int64_t*)(call_1716_1) = 0;
            *(int64_t*)((char*)(call_1716_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1716_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1716_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1716_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1716_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1716_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 246;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "modern_superfanimp";
        auto call_1722_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1722_1));
        x22 = (int64_t)(call_1722_1);
        if (x21 == 0) {
            auto call_1723_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1723_1) + 0x38) = 0;
            *(int64_t*)(call_1723_1) = 0;
            *(int64_t*)((char*)(call_1723_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1723_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1723_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1723_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1723_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1723_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 247;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_gargantuar_af";
        auto call_1729_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1729_1));
        x22 = (int64_t)(call_1729_1);
        if (x21 == 0) {
            auto call_1730_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1730_1) + 0x38) = 0;
            *(int64_t*)(call_1730_1) = 0;
            *(int64_t*)((char*)(call_1730_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1730_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1730_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1730_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1730_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1730_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 248;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "spring_imp_af";
        auto call_1736_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1736_1));
        x22 = (int64_t)(call_1736_1);
        if (x21 == 0) {
            auto call_1737_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1737_1) + 0x38) = 0;
            *(int64_t*)(call_1737_1) = 0;
            *(int64_t*)((char*)(call_1737_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1737_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1737_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1737_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1737_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1737_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 249;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_mummy";
        auto call_1743_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1743_1));
        x22 = (int64_t)(call_1743_1);
        if (x21 == 0) {
            auto call_1744_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1744_1) + 0x38) = 0;
            *(int64_t*)(call_1744_1) = 0;
            *(int64_t*)((char*)(call_1744_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1744_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1744_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1744_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1744_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1744_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 250;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_mummy_armor1";
        auto call_1750_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1750_1));
        x22 = (int64_t)(call_1750_1);
        if (x21 == 0) {
            auto call_1751_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1751_1) + 0x38) = 0;
            *(int64_t*)(call_1751_1) = 0;
            *(int64_t*)((char*)(call_1751_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1751_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1751_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1751_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1751_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1751_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 251;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_mummy_armor2";
        auto call_1757_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1757_1));
        x22 = (int64_t)(call_1757_1);
        if (x21 == 0) {
            auto call_1758_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1758_1) + 0x38) = 0;
            *(int64_t*)(call_1758_1) = 0;
            *(int64_t*)((char*)(call_1758_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1758_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1758_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1758_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1758_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1758_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 252;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_pirate";
        auto call_1764_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1764_1));
        x22 = (int64_t)(call_1764_1);
        if (x21 == 0) {
            auto call_1765_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1765_1) + 0x38) = 0;
            *(int64_t*)(call_1765_1) = 0;
            *(int64_t*)((char*)(call_1765_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1765_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1765_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1765_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1765_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1765_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 253;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1771_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1771_1);
        *(int64_t*)((char*)(call_1771_1) + 0xf) = *(int64_t*)((char*)("beghouled_pirate_armor1") + 0xf);
        *(__int128*)(call_1771_1) = *(__int128*)("beghouled_pirate_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1771_1) + 0x17) = 0;
        auto call_1771_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1771_2));
        x22 = (int64_t)(call_1771_2);
        if (x21 == 0) {
            auto call_1772_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1772_1) + 0x38) = 0;
            *(int64_t*)(call_1772_1) = 0;
            *(int64_t*)((char*)(call_1772_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1772_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1772_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1772_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1772_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1772_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 254;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1778_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1778_1);
        *(int64_t*)((char*)(call_1778_1) + 0xf) = *(int64_t*)((char*)("beghouled_pirate_armor2") + 0xf);
        *(__int128*)(call_1778_1) = *(__int128*)("beghouled_pirate_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1778_1) + 0x17) = 0;
        auto call_1778_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1778_2));
        x22 = (int64_t)(call_1778_2);
        if (x21 == 0) {
            auto call_1779_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1779_1) + 0x38) = 0;
            *(int64_t*)(call_1779_1) = 0;
            *(int64_t*)((char*)(call_1779_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1779_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1779_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1779_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1779_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1779_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 255;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_cowboy";
        auto call_1785_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1785_1));
        x22 = (int64_t)(call_1785_1);
        if (x21 == 0) {
            auto call_1786_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1786_1) + 0x38) = 0;
            *(int64_t*)(call_1786_1) = 0;
            *(int64_t*)((char*)(call_1786_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1786_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1786_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1786_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1786_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1786_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 0x100;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1792_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1792_1);
        *(int64_t*)((char*)(call_1792_1) + 0xf) = *(int64_t*)((char*)("beghouled_cowboy_armor1") + 0xf);
        *(__int128*)(call_1792_1) = *(__int128*)("beghouled_cowboy_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1792_1) + 0x17) = 0;
        auto call_1792_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1792_2));
        x22 = (int64_t)(call_1792_2);
        if (x21 == 0) {
            auto call_1793_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1793_1) + 0x38) = 0;
            *(int64_t*)(call_1793_1) = 0;
            *(int64_t*)((char*)(call_1793_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1793_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1793_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1793_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1793_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1793_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 257;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1799_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1799_1);
        *(int64_t*)((char*)(call_1799_1) + 0xf) = *(int64_t*)((char*)("beghouled_cowboy_armor2") + 0xf);
        *(__int128*)(call_1799_1) = *(__int128*)("beghouled_cowboy_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1799_1) + 0x17) = 0;
        auto call_1799_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1799_2));
        x22 = (int64_t)(call_1799_2);
        if (x21 == 0) {
            auto call_1800_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1800_1) + 0x38) = 0;
            *(int64_t*)(call_1800_1) = 0;
            *(int64_t*)((char*)(call_1800_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1800_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1800_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1800_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1800_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1800_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 258;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_future";
        auto call_1806_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1806_1));
        x22 = (int64_t)(call_1806_1);
        if (x21 == 0) {
            auto call_1807_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1807_1) + 0x38) = 0;
            *(int64_t*)(call_1807_1) = 0;
            *(int64_t*)((char*)(call_1807_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1807_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1807_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1807_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1807_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1807_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 259;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1813_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1813_1);
        *(int64_t*)((char*)(call_1813_1) + 0xf) = *(int64_t*)((char*)("beghouled_future_armor1") + 0xf);
        *(__int128*)(call_1813_1) = *(__int128*)("beghouled_future_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1813_1) + 0x17) = 0;
        auto call_1813_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1813_2));
        x22 = (int64_t)(call_1813_2);
        if (x21 == 0) {
            auto call_1814_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1814_1) + 0x38) = 0;
            *(int64_t*)(call_1814_1) = 0;
            *(int64_t*)((char*)(call_1814_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1814_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1814_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1814_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1814_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1814_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 260;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1820_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1820_1);
        *(int64_t*)((char*)(call_1820_1) + 0xf) = *(int64_t*)((char*)("beghouled_future_armor2") + 0xf);
        *(__int128*)(call_1820_1) = *(__int128*)("beghouled_future_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1820_1) + 0x17) = 0;
        auto call_1820_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1820_2));
        x22 = (int64_t)(call_1820_2);
        if (x21 == 0) {
            auto call_1821_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1821_1) + 0x38) = 0;
            *(int64_t*)(call_1821_1) = 0;
            *(int64_t*)((char*)(call_1821_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1821_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1821_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1821_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1821_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1821_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 261;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_dark";
        auto call_1827_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1827_1));
        x22 = (int64_t)(call_1827_1);
        if (x21 == 0) {
            auto call_1828_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1828_1) + 0x38) = 0;
            *(int64_t*)(call_1828_1) = 0;
            *(int64_t*)((char*)(call_1828_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1828_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1828_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1828_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1828_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1828_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 262;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_dark_armor1";
        auto call_1834_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1834_1));
        x22 = (int64_t)(call_1834_1);
        if (x21 == 0) {
            auto call_1835_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1835_1) + 0x38) = 0;
            *(int64_t*)(call_1835_1) = 0;
            *(int64_t*)((char*)(call_1835_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1835_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1835_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1835_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1835_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1835_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 263;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_dark_armor2";
        auto call_1841_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1841_1));
        x22 = (int64_t)(call_1841_1);
        if (x21 == 0) {
            auto call_1842_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1842_1) + 0x38) = 0;
            *(int64_t*)(call_1842_1) = 0;
            *(int64_t*)((char*)(call_1842_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1842_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1842_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1842_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1842_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1842_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 264;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach";
        auto call_1848_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1848_1));
        x22 = (int64_t)(call_1848_1);
        if (x21 == 0) {
            auto call_1849_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1849_1) + 0x38) = 0;
            *(int64_t*)(call_1849_1) = 0;
            *(int64_t*)((char*)(call_1849_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1849_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1849_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1849_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1849_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1849_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 265;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach_armor1";
        auto call_1855_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1855_1));
        x22 = (int64_t)(call_1855_1);
        if (x21 == 0) {
            auto call_1856_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1856_1) + 0x38) = 0;
            *(int64_t*)(call_1856_1) = 0;
            *(int64_t*)((char*)(call_1856_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1856_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1856_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1856_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1856_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1856_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 266;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach_armor2";
        auto call_1862_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1862_1));
        x22 = (int64_t)(call_1862_1);
        if (x21 == 0) {
            auto call_1863_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1863_1) + 0x38) = 0;
            *(int64_t*)(call_1863_1) = 0;
            *(int64_t*)((char*)(call_1863_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1863_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1863_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1863_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1863_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1863_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 267;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_beach_fem";
        auto call_1869_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1869_1));
        x22 = (int64_t)(call_1869_1);
        if (x21 == 0) {
            auto call_1870_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1870_1) + 0x38) = 0;
            *(int64_t*)(call_1870_1) = 0;
            *(int64_t*)((char*)(call_1870_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1870_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1870_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1870_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1870_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1870_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 268;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1876_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1876_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_1876_1) + 0xa) = *(__int128*)((char*)("beghouled_beach_fem_armor1") + 0xa);
        *(__int128*)(call_1876_1) = *(__int128*)("beghouled_beach_fem_armor1");
        *(uint8_t*)((char*)(call_1876_1) + 0x1a) = 0;
        auto call_1876_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1876_2));
        x22 = (int64_t)(call_1876_2);
        if (x21 == 0) {
            auto call_1877_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1877_1) + 0x38) = 0;
            *(int64_t*)(call_1877_1) = 0;
            *(int64_t*)((char*)(call_1877_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1877_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1877_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1877_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1877_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1877_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 269;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1883_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1883_1);
        *(__int128*)((char*)(call_1883_1) + 0xa) = *(__int128*)((char*)("beghouled_beach_fem_armor2") + 0xa);
        *(__int128*)(call_1883_1) = *(__int128*)("beghouled_beach_fem_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_1883_1) + 0x1a) = 0;
        auto call_1883_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1883_2));
        x22 = (int64_t)(call_1883_2);
        if (x21 == 0) {
            auto call_1884_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1884_1) + 0x38) = 0;
            *(int64_t*)(call_1884_1) = 0;
            *(int64_t*)((char*)(call_1884_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1884_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1884_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1884_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1884_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1884_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 270;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_iceage";
        auto call_1890_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1890_1));
        x22 = (int64_t)(call_1890_1);
        if (x21 == 0) {
            auto call_1891_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1891_1) + 0x38) = 0;
            *(int64_t*)(call_1891_1) = 0;
            *(int64_t*)((char*)(call_1891_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1891_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1891_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1891_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1891_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1891_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 271;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1897_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1897_1);
        *(int64_t*)((char*)(call_1897_1) + 0xf) = *(int64_t*)((char*)("beghouled_iceage_armor1") + 0xf);
        *(__int128*)(call_1897_1) = *(__int128*)("beghouled_iceage_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1897_1) + 0x17) = 0;
        auto call_1897_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1897_2));
        x22 = (int64_t)(call_1897_2);
        if (x21 == 0) {
            auto call_1898_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1898_1) + 0x38) = 0;
            *(int64_t*)(call_1898_1) = 0;
            *(int64_t*)((char*)(call_1898_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1898_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1898_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1898_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1898_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1898_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 272;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1904_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1904_1);
        *(int64_t*)((char*)(call_1904_1) + 0xf) = *(int64_t*)((char*)("beghouled_iceage_armor2") + 0xf);
        *(__int128*)(call_1904_1) = *(__int128*)("beghouled_iceage_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_1904_1) + 0x17) = 0;
        auto call_1904_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1904_2));
        x22 = (int64_t)(call_1904_2);
        if (x21 == 0) {
            auto call_1905_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1905_1) + 0x38) = 0;
            *(int64_t*)(call_1905_1) = 0;
            *(int64_t*)((char*)(call_1905_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1905_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1905_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1905_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1905_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1905_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 273;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "beghouled_lostcity";
        auto call_1911_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1911_1));
        x22 = (int64_t)(call_1911_1);
        if (x21 == 0) {
            auto call_1912_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1912_1) + 0x38) = 0;
            *(int64_t*)(call_1912_1) = 0;
            *(int64_t*)((char*)(call_1912_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1912_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1912_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1912_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1912_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1912_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 274;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1918_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1918_1);
        *(__int128*)((char*)(call_1918_1) + 0x9) = *(__int128*)((char*)("beghouled_lostcity_armor1") + 0x9);
        *(__int128*)(call_1918_1) = *(__int128*)("beghouled_lostcity_armor1");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1918_1) + 0x19) = 0;
        auto call_1918_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1918_2));
        x22 = (int64_t)(call_1918_2);
        if (x21 == 0) {
            auto call_1919_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1919_1) + 0x38) = 0;
            *(int64_t*)(call_1919_1) = 0;
            *(int64_t*)((char*)(call_1919_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1919_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1919_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1919_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1919_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1919_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 275;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1925_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1925_1);
        *(__int128*)((char*)(call_1925_1) + 0x9) = *(__int128*)((char*)("beghouled_lostcity_armor2") + 0x9);
        *(__int128*)(call_1925_1) = *(__int128*)("beghouled_lostcity_armor2");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_1925_1) + 0x19) = 0;
        auto call_1925_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1925_2));
        x22 = (int64_t)(call_1925_2);
        if (x21 == 0) {
            auto call_1926_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1926_1) + 0x38) = 0;
            *(int64_t*)(call_1926_1) = 0;
            *(int64_t*)((char*)(call_1926_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1926_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1926_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1926_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1926_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1926_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 276;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1932_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1932_1);
        *(__int128*)((char*)(call_1932_1) + 0xa) = *(__int128*)((char*)("birthday_troglobite_2block") + 0xa);
        *(__int128*)(call_1932_1) = *(__int128*)("birthday_troglobite_2block");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_1932_1) + 0x1a) = 0;
        auto call_1932_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1932_2));
        x22 = (int64_t)(call_1932_2);
        if (x21 == 0) {
            auto call_1933_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1933_1) + 0x38) = 0;
            *(int64_t*)(call_1933_1) = 0;
            *(int64_t*)((char*)(call_1933_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1933_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1933_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1933_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1933_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1933_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 277;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_1939_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_1939_1);
        *(__int128*)((char*)(call_1939_1) + 0xa) = *(__int128*)((char*)("birthday_troglobite_1block") + 0xa);
        *(__int128*)(call_1939_1) = *(__int128*)("birthday_troglobite_1block");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_1939_1) + 0x1a) = 0;
        auto call_1939_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1939_2));
        x22 = (int64_t)(call_1939_2);
        if (x21 == 0) {
            auto call_1940_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1940_1) + 0x38) = 0;
            *(int64_t*)(call_1940_1) = 0;
            *(int64_t*)((char*)(call_1940_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1940_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1940_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1940_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1940_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1940_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 278;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_electricboogaloo";
        auto call_1946_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1946_1));
        x22 = (int64_t)(call_1946_1);
        if (x21 == 0) {
            auto call_1947_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1947_1) + 0x38) = 0;
            *(int64_t*)(call_1947_1) = 0;
            *(int64_t*)((char*)(call_1947_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1947_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1947_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1947_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1947_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1947_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 279;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_impfinity";
        auto call_1953_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1953_1));
        x22 = (int64_t)(call_1953_1);
        if (x21 == 0) {
            auto call_1954_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1954_1) + 0x38) = 0;
            *(int64_t*)(call_1954_1) = 0;
            *(int64_t*)((char*)(call_1954_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1954_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1954_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1954_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1954_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1954_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 280;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_rustbolt";
        auto call_1960_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1960_1));
        x22 = (int64_t)(call_1960_1);
        if (x21 == 0) {
            auto call_1961_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1961_1) + 0x38) = 0;
            *(int64_t*)(call_1961_1) = 0;
            *(int64_t*)((char*)(call_1961_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1961_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1961_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1961_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1961_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1961_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 281;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_smash";
        auto call_1967_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1967_1));
        x22 = (int64_t)(call_1967_1);
        if (x21 == 0) {
            auto call_1968_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1968_1) + 0x38) = 0;
            *(int64_t*)(call_1968_1) = 0;
            *(int64_t*)((char*)(call_1968_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1968_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1968_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1968_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1968_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1968_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 282;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_superbrainz";
        auto call_1974_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1974_1));
        x22 = (int64_t)(call_1974_1);
        if (x21 == 0) {
            auto call_1975_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1975_1) + 0x38) = 0;
            *(int64_t*)(call_1975_1) = 0;
            *(int64_t*)((char*)(call_1975_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1975_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1975_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1975_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1975_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1975_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 283;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_barrelroller";
        auto call_1981_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1981_1));
        x22 = (int64_t)(call_1981_1);
        if (x21 == 0) {
            auto call_1982_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1982_1) + 0x38) = 0;
            *(int64_t*)(call_1982_1) = 0;
            *(int64_t*)((char*)(call_1982_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1982_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1982_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1982_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1982_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1982_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 284;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x64616568676962;
        auto call_1988_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_1988_1));
        x22 = (int64_t)(call_1988_1);
        if (x21 == 0) {
            auto call_1989_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_1989_1) + 0x38) = 0;
            *(int64_t*)(call_1989_1) = 0;
            *(int64_t*)((char*)(call_1989_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1989_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1989_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1989_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1989_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1989_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 285;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_armor1";
        auto call_1995_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_1995_1));
        x22 = (int64_t)(call_1995_1);
        if (x21 == 0) {
            auto call_1996_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_1996_1) + 0x38) = 0;
            *(int64_t*)(call_1996_1) = 0;
            *(int64_t*)((char*)(call_1996_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1996_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_1996_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1996_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_1996_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_1996_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 286;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_armor2";
        auto call_2002_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2002_1));
        x22 = (int64_t)(call_2002_1);
        if (x21 == 0) {
            auto call_2003_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2003_1) + 0x38) = 0;
            *(int64_t*)(call_2003_1) = 0;
            *(int64_t*)((char*)(call_2003_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2003_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2003_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2003_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2003_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2003_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 287;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_flag";
        auto call_2009_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2009_1));
        x22 = (int64_t)(call_2009_1);
        if (x21 == 0) {
            auto call_2010_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2010_1) + 0x38) = 0;
            *(int64_t*)(call_2010_1) = 0;
            *(int64_t*)((char*)(call_2010_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2010_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2010_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2010_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2010_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2010_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 288;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_gargantuar";
        auto call_2016_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2016_1));
        x22 = (int64_t)(call_2016_1);
        if (x21 == 0) {
            auto call_2017_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2017_1) + 0x38) = 0;
            *(int64_t*)(call_2017_1) = 0;
            *(int64_t*)((char*)(call_2017_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2017_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2017_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2017_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2017_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2017_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 289;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_imp";
        auto call_2023_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2023_1));
        x22 = (int64_t)(call_2023_1);
        if (x21 == 0) {
            auto call_2024_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2024_1) + 0x38) = 0;
            *(int64_t*)(call_2024_1) = 0;
            *(int64_t*)((char*)(call_2024_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2024_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2024_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2024_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2024_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2024_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 290;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_allstar";
        auto call_2030_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2030_1));
        x22 = (int64_t)(call_2030_1);
        if (x21 == 0) {
            auto call_2031_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2031_1) + 0x38) = 0;
            *(int64_t*)(call_2031_1) = 0;
            *(int64_t*)((char*)(call_2031_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2031_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2031_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2031_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2031_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2031_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 291;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_balloon";
        auto call_2037_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2037_1));
        x22 = (int64_t)(call_2037_1);
        if (x21 == 0) {
            auto call_2038_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2038_1) + 0x38) = 0;
            *(int64_t*)(call_2038_1) = 0;
            *(int64_t*)((char*)(call_2038_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2038_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2038_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2038_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2038_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2038_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 292;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_newspaper";
        auto call_2044_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2044_1));
        x22 = (int64_t)(call_2044_1);
        if (x21 == 0) {
            auto call_2045_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2045_1) + 0x38) = 0;
            *(int64_t*)(call_2045_1) = 0;
            *(int64_t*)((char*)(call_2045_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2045_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2045_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2045_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2045_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2045_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 293;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_superfan";
        auto call_2051_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2051_1));
        x22 = (int64_t)(call_2051_1);
        if (x21 == 0) {
            auto call_2052_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2052_1) + 0x38) = 0;
            *(int64_t*)(call_2052_1) = 0;
            *(int64_t*)((char*)(call_2052_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2052_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2052_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2052_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2052_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2052_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 294;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_barrelroller";
        auto call_2058_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2058_1));
        x22 = (int64_t)(call_2058_1);
        if (x21 == 0) {
            auto call_2059_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2059_1) + 0x38) = 0;
            *(int64_t*)(call_2059_1) = 0;
            *(int64_t*)((char*)(call_2059_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2059_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2059_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2059_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2059_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2059_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 295;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hero_barrel";
        auto call_2065_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2065_1));
        x22 = (int64_t)(call_2065_1);
        if (x21 == 0) {
            auto call_2066_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2066_1) + 0x38) = 0;
            *(int64_t*)(call_2066_1) = 0;
            *(int64_t*)((char*)(call_2066_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2066_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2066_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2066_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2066_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2066_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 296;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "bighead_barrel";
        auto call_2072_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2072_1));
        x22 = (int64_t)(call_2072_1);
        if (x21 == 0) {
            auto call_2073_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2073_1) + 0x38) = 0;
            *(int64_t*)(call_2073_1) = 0;
            *(int64_t*)((char*)(call_2073_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2073_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2073_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2073_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2073_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2073_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 297;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_egypt2";
        auto call_2079_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2079_1));
        x22 = (int64_t)(call_2079_1);
        if (x21 == 0) {
            auto call_2080_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2080_1) + 0x38) = 0;
            *(int64_t*)(call_2080_1) = 0;
            *(int64_t*)((char*)(call_2080_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2080_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2080_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2080_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2080_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2080_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 298;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_pirate2";
        auto call_2086_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2086_1));
        x22 = (int64_t)(call_2086_1);
        if (x21 == 0) {
            auto call_2087_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2087_1) + 0x38) = 0;
            *(int64_t*)(call_2087_1) = 0;
            *(int64_t*)((char*)(call_2087_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2087_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2087_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2087_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2087_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2087_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 299;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_cowboy2";
        auto call_2093_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2093_1));
        x22 = (int64_t)(call_2093_1);
        if (x21 == 0) {
            auto call_2094_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2094_1) + 0x38) = 0;
            *(int64_t*)(call_2094_1) = 0;
            *(int64_t*)((char*)(call_2094_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2094_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2094_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2094_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2094_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2094_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 300;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_future2";
        auto call_2100_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2100_1));
        x22 = (int64_t)(call_2100_1);
        if (x21 == 0) {
            auto call_2101_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2101_1) + 0x38) = 0;
            *(int64_t*)(call_2101_1) = 0;
            *(int64_t*)((char*)(call_2101_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2101_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2101_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2101_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2101_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2101_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 301;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dark2";
        auto call_2107_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2107_1));
        x22 = (int64_t)(call_2107_1);
        if (x21 == 0) {
            auto call_2108_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2108_1) + 0x38) = 0;
            *(int64_t*)(call_2108_1) = 0;
            *(int64_t*)((char*)(call_2108_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2108_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2108_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2108_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2108_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2108_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 302;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_beach2";
        auto call_2114_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2114_1));
        x22 = (int64_t)(call_2114_1);
        if (x21 == 0) {
            auto call_2115_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2115_1) + 0x38) = 0;
            *(int64_t*)(call_2115_1) = 0;
            *(int64_t*)((char*)(call_2115_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2115_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2115_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2115_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2115_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2115_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 303;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_iceage2";
        auto call_2121_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2121_1));
        x22 = (int64_t)(call_2121_1);
        if (x21 == 0) {
            auto call_2122_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2122_1) + 0x38) = 0;
            *(int64_t*)(call_2122_1) = 0;
            *(int64_t*)((char*)(call_2122_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2122_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2122_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2122_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2122_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2122_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 304;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_lostcity2";
        auto call_2128_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2128_1));
        x22 = (int64_t)(call_2128_1);
        if (x21 == 0) {
            auto call_2129_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2129_1) + 0x38) = 0;
            *(int64_t*)(call_2129_1) = 0;
            *(int64_t*)((char*)(call_2129_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2129_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2129_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2129_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2129_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2129_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 305;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_eighties2";
        auto call_2135_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2135_1));
        x22 = (int64_t)(call_2135_1);
        if (x21 == 0) {
            auto call_2136_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2136_1) + 0x38) = 0;
            *(int64_t*)(call_2136_1) = 0;
            *(int64_t*)((char*)(call_2136_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2136_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2136_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2136_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2136_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2136_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 306;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dino2";
        auto call_2142_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2142_1));
        x22 = (int64_t)(call_2142_1);
        if (x21 == 0) {
            auto call_2143_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2143_1) + 0x38) = 0;
            *(int64_t*)(call_2143_1) = 0;
            *(int64_t*)((char*)(call_2143_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2143_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2143_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2143_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2143_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2143_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 307;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "feastivus_troglobite";
        auto call_2149_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2149_1));
        x22 = (int64_t)(call_2149_1);
        if (x21 == 0) {
            auto call_2150_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2150_1) + 0x38) = 0;
            *(int64_t*)(call_2150_1) = 0;
            *(int64_t*)((char*)(call_2150_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2150_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2150_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2150_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2150_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2150_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 308;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2156_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2156_1);
        *(__int128*)((char*)(call_2156_1) + 0xb) = *(__int128*)((char*)("feastivus_troglobite_1block") + 0xb);
        *(__int128*)(call_2156_1) = *(__int128*)("feastivus_troglobite_1block");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_2156_1) + 0x1b) = 0;
        auto call_2156_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2156_2));
        x22 = (int64_t)(call_2156_2);
        if (x21 == 0) {
            auto call_2157_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2157_1) + 0x38) = 0;
            *(int64_t*)(call_2157_1) = 0;
            *(int64_t*)((char*)(call_2157_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2157_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2157_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2157_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2157_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2157_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 309;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2163_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2163_1);
        *(__int128*)((char*)(call_2163_1) + 0xb) = *(__int128*)((char*)("feastivus_troglobite_2block") + 0xb);
        *(__int128*)(call_2163_1) = *(__int128*)("feastivus_troglobite_2block");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_2163_1) + 0x1b) = 0;
        auto call_2163_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2163_2));
        x22 = (int64_t)(call_2163_2);
        if (x21 == 0) {
            auto call_2164_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2164_1) + 0x38) = 0;
            *(int64_t*)(call_2164_1) = 0;
            *(int64_t*)((char*)(call_2164_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2164_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2164_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2164_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2164_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2164_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 310;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "explorer_veteran";
        auto call_2170_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2170_1));
        x22 = (int64_t)(call_2170_1);
        if (x21 == 0) {
            auto call_2171_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2171_1) + 0x38) = 0;
            *(int64_t*)(call_2171_1) = 0;
            *(int64_t*)((char*)(call_2171_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2171_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2171_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2171_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2171_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2171_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 311;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "newspaper_veteran";
        auto call_2177_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2177_1));
        x22 = (int64_t)(call_2177_1);
        if (x21 == 0) {
            auto call_2178_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2178_1) + 0x38) = 0;
            *(int64_t*)(call_2178_1) = 0;
            *(int64_t*)((char*)(call_2178_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2178_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2178_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2178_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2178_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2178_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 312;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_flag_veteran";
        auto call_2184_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2184_1));
        x22 = (int64_t)(call_2184_1);
        if (x21 == 0) {
            auto call_2185_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2185_1) + 0x38) = 0;
            *(int64_t*)(call_2185_1) = 0;
            *(int64_t*)((char*)(call_2185_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2185_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2185_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2185_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2185_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2185_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 313;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_flag_veteran";
        auto call_2191_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2191_1));
        x22 = (int64_t)(call_2191_1);
        if (x21 == 0) {
            auto call_2192_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2192_1) + 0x38) = 0;
            *(int64_t*)(call_2192_1) = 0;
            *(int64_t*)((char*)(call_2192_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2192_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2192_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2192_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2192_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2192_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 314;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_armor4";
        auto call_2198_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2198_1));
        x22 = (int64_t)(call_2198_1);
        if (x21 == 0) {
            auto call_2199_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2199_1) + 0x38) = 0;
            *(int64_t*)(call_2199_1) = 0;
            *(int64_t*)((char*)(call_2199_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2199_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2199_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2199_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2199_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2199_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 315;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mummy_armor4";
        auto call_2205_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2205_1));
        x22 = (int64_t)(call_2205_1);
        if (x21 == 0) {
            auto call_2206_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2206_1) + 0x38) = 0;
            *(int64_t*)(call_2206_1) = 0;
            *(int64_t*)((char*)(call_2206_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2206_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2206_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2206_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2206_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2206_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 316;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_modern1";
        auto call_2212_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2212_1));
        x22 = (int64_t)(call_2212_1);
        if (x21 == 0) {
            auto call_2213_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2213_1) + 0x38) = 0;
            *(int64_t*)(call_2213_1) = 0;
            *(int64_t*)((char*)(call_2213_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2213_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2213_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2213_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2213_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2213_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 317;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_flag_veteran";
        auto call_2219_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2219_1));
        x22 = (int64_t)(call_2219_1);
        if (x21 == 0) {
            auto call_2220_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2220_1) + 0x38) = 0;
            *(int64_t*)(call_2220_1) = 0;
            *(int64_t*)((char*)(call_2220_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2220_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2220_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2220_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2220_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2220_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 318;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_armor4";
        auto call_2226_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2226_1));
        x22 = (int64_t)(call_2226_1);
        if (x21 == 0) {
            auto call_2227_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2227_1) + 0x38) = 0;
            *(int64_t*)(call_2227_1) = 0;
            *(int64_t*)((char*)(call_2227_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2227_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2227_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2227_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2227_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2227_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 319;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "future_jetpack_veteran";
        auto call_2233_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2233_1));
        x22 = (int64_t)(call_2233_1);
        if (x21 == 0) {
            auto call_2234_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2234_1) + 0x38) = 0;
            *(int64_t*)(call_2234_1) = 0;
            *(int64_t*)((char*)(call_2234_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2234_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2234_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2234_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2234_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2234_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 320;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2240_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2240_1);
        *(int64_t*)((char*)(call_2240_1) + 0x10) = *(int64_t*)((char*)("future_protector_veteran") + 0x10);
        *(__int128*)(call_2240_1) = *(__int128*)("future_protector_veteran");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2240_1) + 0x18) = 0;
        auto call_2240_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2240_2));
        x22 = (int64_t)(call_2240_2);
        if (x21 == 0) {
            auto call_2241_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2241_1) + 0x38) = 0;
            *(int64_t*)(call_2241_1) = 0;
            *(int64_t*)((char*)(call_2241_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2241_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2241_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2241_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2241_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2241_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 321;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "mech_cone_veteran";
        auto call_2247_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2247_1));
        x22 = (int64_t)(call_2247_1);
        if (x21 == 0) {
            auto call_2248_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2248_1) + 0x38) = 0;
            *(int64_t*)(call_2248_1) = 0;
            *(int64_t*)((char*)(call_2248_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2248_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2248_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2248_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2248_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2248_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 322;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_flag_veteran";
        auto call_2254_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2254_1));
        x22 = (int64_t)(call_2254_1);
        if (x21 == 0) {
            auto call_2255_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2255_1) + 0x38) = 0;
            *(int64_t*)(call_2255_1) = 0;
            *(int64_t*)((char*)(call_2255_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2255_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2255_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2255_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2255_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2255_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 323;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "pirate_armor4";
        auto call_2261_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2261_1));
        x22 = (int64_t)(call_2261_1);
        if (x21 == 0) {
            auto call_2262_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2262_1) + 0x38) = 0;
            *(int64_t*)(call_2262_1) = 0;
            *(int64_t*)((char*)(call_2262_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2262_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2262_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2262_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2262_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2262_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 324;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_armor4";
        auto call_2268_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2268_1));
        x22 = (int64_t)(call_2268_1);
        if (x21 == 0) {
            auto call_2269_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2269_1) + 0x38) = 0;
            *(int64_t*)(call_2269_1) = 0;
            *(int64_t*)((char*)(call_2269_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2269_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2269_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2269_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2269_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2269_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 325;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_flag_veteran";
        auto call_2275_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2275_1));
        x22 = (int64_t)(call_2275_1);
        if (x21 == 0) {
            auto call_2276_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2276_1) + 0x38) = 0;
            *(int64_t*)(call_2276_1) = 0;
            *(int64_t*)((char*)(call_2276_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2276_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2276_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2276_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2276_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2276_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 326;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dino_bully_veteran";
        auto call_2282_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2282_1));
        x22 = (int64_t)(call_2282_1);
        if (x21 == 0) {
            auto call_2283_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2283_1) + 0x38) = 0;
            *(int64_t*)(call_2283_1) = 0;
            *(int64_t*)((char*)(call_2283_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2283_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2283_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2283_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2283_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2283_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 327;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6e6163696c6570;
        auto call_2289_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2289_1));
        x22 = (int64_t)(call_2289_1);
        if (x21 == 0) {
            auto call_2290_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2290_1) + 0x38) = 0;
            *(int64_t*)(call_2290_1) = 0;
            *(int64_t*)((char*)(call_2290_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2290_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2290_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2290_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2290_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2290_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 328;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "easter_troglobite";
        auto call_2296_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2296_1));
        x22 = (int64_t)(call_2296_1);
        if (x21 == 0) {
            auto call_2297_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2297_1) + 0x38) = 0;
            *(int64_t*)(call_2297_1) = 0;
            *(int64_t*)((char*)(call_2297_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2297_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2297_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2297_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2297_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2297_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 329;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2303_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2303_1);
        *(int64_t*)((char*)(call_2303_1) + 0x10) = *(int64_t*)((char*)("easter_troglobite_1block") + 0x10);
        *(__int128*)(call_2303_1) = *(__int128*)("easter_troglobite_1block");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2303_1) + 0x18) = 0;
        auto call_2303_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2303_2));
        x22 = (int64_t)(call_2303_2);
        if (x21 == 0) {
            auto call_2304_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2304_1) + 0x38) = 0;
            *(int64_t*)(call_2304_1) = 0;
            *(int64_t*)((char*)(call_2304_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2304_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2304_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2304_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2304_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2304_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 330;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2310_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2310_1);
        *(int64_t*)((char*)(call_2310_1) + 0x10) = *(int64_t*)((char*)("easter_troglobite_2block") + 0x10);
        *(__int128*)(call_2310_1) = *(__int128*)("easter_troglobite_2block");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2310_1) + 0x18) = 0;
        auto call_2310_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2310_2));
        x22 = (int64_t)(call_2310_2);
        if (x21 == 0) {
            auto call_2311_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2311_1) + 0x38) = 0;
            *(int64_t*)(call_2311_1) = 0;
            *(int64_t*)((char*)(call_2311_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2311_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2311_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2311_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2311_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2311_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 331;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_armor4";
        auto call_2317_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2317_1));
        x22 = (int64_t)(call_2317_1);
        if (x21 == 0) {
            auto call_2318_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2318_1) + 0x38) = 0;
            *(int64_t*)(call_2318_1) = 0;
            *(int64_t*)((char*)(call_2318_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2318_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2318_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2318_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2318_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2318_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 332;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "cowboy_flag_veteran";
        auto call_2324_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2324_1));
        x22 = (int64_t)(call_2324_1);
        if (x21 == 0) {
            auto call_2325_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2325_1) + 0x38) = 0;
            *(int64_t*)(call_2325_1) = 0;
            *(int64_t*)((char*)(call_2325_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2325_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2325_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2325_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2325_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2325_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 333;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "west_bull_veteran";
        auto call_2331_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2331_1));
        x22 = (int64_t)(call_2331_1);
        if (x21 == 0) {
            auto call_2332_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2332_1) + 0x38) = 0;
            *(int64_t*)(call_2332_1) = 0;
            *(int64_t*)((char*)(call_2332_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2332_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2332_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2332_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2332_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2332_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 334;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_armor4";
        auto call_2338_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2338_1));
        x22 = (int64_t)(call_2338_1);
        if (x21 == 0) {
            auto call_2339_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2339_1) + 0x38) = 0;
            *(int64_t*)(call_2339_1) = 0;
            *(int64_t*)((char*)(call_2339_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2339_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2339_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2339_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2339_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2339_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 335;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_wizard_veteran";
        auto call_2345_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2345_1));
        x22 = (int64_t)(call_2345_1);
        if (x21 == 0) {
            auto call_2346_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2346_1) + 0x38) = 0;
            *(int64_t*)(call_2346_1) = 0;
            *(int64_t*)((char*)(call_2346_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2346_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2346_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2346_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2346_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2346_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 336;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "dark_flag_veteran";
        auto call_2352_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2352_1));
        x22 = (int64_t)(call_2352_1);
        if (x21 == 0) {
            auto call_2353_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2353_1) + 0x38) = 0;
            *(int64_t*)(call_2353_1) = 0;
            *(int64_t*)((char*)(call_2353_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2353_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2353_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2353_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2353_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2353_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 337;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "joustyeti";
        auto call_2359_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2359_1));
        x22 = (int64_t)(call_2359_1);
        if (x21 == 0) {
            auto call_2360_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2360_1) + 0x38) = 0;
            *(int64_t*)(call_2360_1) = 0;
            *(int64_t*)((char*)(call_2360_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2360_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2360_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2360_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2360_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2360_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 338;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "hamster_ball";
        auto call_2366_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2366_1));
        x22 = (int64_t)(call_2366_1);
        if (x21 == 0) {
            auto call_2367_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2367_1) + 0x38) = 0;
            *(int64_t*)(call_2367_1) = 0;
            *(int64_t*)((char*)(call_2367_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2367_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2367_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2367_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2367_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2367_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 339;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2373_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2373_1);
        *(int64_t*)((char*)(call_2373_1) + 0x10) = *(int64_t*)((char*)("foodfight_turkey_battlez") + 0x10);
        *(__int128*)(call_2373_1) = *(__int128*)("foodfight_turkey_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2373_1) + 0x18) = 0;
        auto call_2373_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2373_2));
        x22 = (int64_t)(call_2373_2);
        if (x21 == 0) {
            auto call_2374_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2374_1) + 0x38) = 0;
            *(int64_t*)(call_2374_1) = 0;
            *(int64_t*)((char*)(call_2374_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2374_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2374_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2374_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2374_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2374_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 340;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2380_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2380_1);
        *(int64_t*)((char*)(call_2380_1) + 0x10) = *(int64_t*)((char*)("general_treadmill_phase1") + 0x10);
        *(__int128*)(call_2380_1) = *(__int128*)("general_treadmill_phase1");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2380_1) + 0x18) = 0;
        auto call_2380_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2380_2));
        x22 = (int64_t)(call_2380_2);
        if (x21 == 0) {
            auto call_2381_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2381_1) + 0x38) = 0;
            *(int64_t*)(call_2381_1) = 0;
            *(int64_t*)((char*)(call_2381_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2381_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2381_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2381_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2381_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2381_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 341;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2387_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2387_1);
        *(int64_t*)((char*)(call_2387_1) + 0x10) = *(int64_t*)((char*)("general_treadmill_phase2") + 0x10);
        *(__int128*)(call_2387_1) = *(__int128*)("general_treadmill_phase2");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2387_1) + 0x18) = 0;
        auto call_2387_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2387_2));
        x22 = (int64_t)(call_2387_2);
        if (x21 == 0) {
            auto call_2388_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2388_1) + 0x38) = 0;
            *(int64_t*)(call_2388_1) = 0;
            *(int64_t*)((char*)(call_2388_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2388_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2388_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2388_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2388_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2388_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 342;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2394_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2394_1);
        *(int64_t*)((char*)(call_2394_1) + 0x10) = *(int64_t*)((char*)("general_treadmill_phase3") + 0x10);
        *(__int128*)(call_2394_1) = *(__int128*)("general_treadmill_phase3");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2394_1) + 0x18) = 0;
        auto call_2394_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2394_2));
        x22 = (int64_t)(call_2394_2);
        if (x21 == 0) {
            auto call_2395_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2395_1) + 0x38) = 0;
            *(int64_t*)(call_2395_1) = 0;
            *(int64_t*)((char*)(call_2395_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2395_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2395_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2395_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2395_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2395_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 343;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2401_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2401_1);
        *(__int128*)((char*)(call_2401_1) + 0x9) = *(__int128*)((char*)("zombossmech_egypt_battlez") + 0x9);
        *(__int128*)(call_2401_1) = *(__int128*)("zombossmech_egypt_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_2401_1) + 0x19) = 0;
        auto call_2401_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2401_2));
        x22 = (int64_t)(call_2401_2);
        if (x21 == 0) {
            auto call_2402_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2402_1) + 0x38) = 0;
            *(int64_t*)(call_2402_1) = 0;
            *(int64_t*)((char*)(call_2402_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2402_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2402_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2402_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2402_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2402_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 344;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tutorial_balloon";
        auto call_2408_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2408_1));
        x22 = (int64_t)(call_2408_1);
        if (x21 == 0) {
            auto call_2409_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2409_1) + 0x38) = 0;
            *(int64_t*)(call_2409_1) = 0;
            *(int64_t*)((char*)(call_2409_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2409_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2409_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2409_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2409_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2409_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 345;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_zmech_phase1";
        auto call_2415_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2415_1));
        x22 = (int64_t)(call_2415_1);
        if (x21 == 0) {
            auto call_2416_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2416_1) + 0x38) = 0;
            *(int64_t*)(call_2416_1) = 0;
            *(int64_t*)((char*)(call_2416_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2416_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2416_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2416_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2416_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2416_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 346;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_zmech_phase2";
        auto call_2422_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2422_1));
        x22 = (int64_t)(call_2422_1);
        if (x21 == 0) {
            auto call_2423_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2423_1) + 0x38) = 0;
            *(int64_t*)(call_2423_1) = 0;
            *(int64_t*)((char*)(call_2423_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2423_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2423_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2423_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2423_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2423_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 347;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_zmech_phase3";
        auto call_2429_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2429_1));
        x22 = (int64_t)(call_2429_1);
        if (x21 == 0) {
            auto call_2430_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2430_1) + 0x38) = 0;
            *(int64_t*)(call_2430_1) = 0;
            *(int64_t*)((char*)(call_2430_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2430_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2430_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2430_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2430_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2430_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 348;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "chicken_battlez";
        auto call_2436_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2436_1));
        x22 = (int64_t)(call_2436_1);
        if (x21 == 0) {
            auto call_2437_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2437_1) + 0x38) = 0;
            *(int64_t*)(call_2437_1) = 0;
            *(int64_t*)((char*)(call_2437_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2437_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2437_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2437_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2437_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2437_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 349;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_basic";
        auto call_2443_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2443_1));
        x22 = (int64_t)(call_2443_1);
        if (x21 == 0) {
            auto call_2444_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2444_1) + 0x38) = 0;
            *(int64_t*)(call_2444_1) = 0;
            *(int64_t*)((char*)(call_2444_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2444_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2444_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2444_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2444_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2444_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 350;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_armor1";
        auto call_2450_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2450_1));
        x22 = (int64_t)(call_2450_1);
        if (x21 == 0) {
            auto call_2451_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2451_1) + 0x38) = 0;
            *(int64_t*)(call_2451_1) = 0;
            *(int64_t*)((char*)(call_2451_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2451_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2451_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2451_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2451_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2451_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 351;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_armor2";
        auto call_2457_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2457_1));
        x22 = (int64_t)(call_2457_1);
        if (x21 == 0) {
            auto call_2458_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2458_1) + 0x38) = 0;
            *(int64_t*)(call_2458_1) = 0;
            *(int64_t*)((char*)(call_2458_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2458_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2458_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2458_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2458_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2458_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 352;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zoybeanpod_gargantuar";
        auto call_2464_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2464_1));
        x22 = (int64_t)(call_2464_1);
        if (x21 == 0) {
            auto call_2465_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2465_1) + 0x38) = 0;
            *(int64_t*)(call_2465_1) = 0;
            *(int64_t*)((char*)(call_2465_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2465_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2465_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2465_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2465_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2465_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 353;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        local_61 = 0x6b6e6174656b6163;
        local_69 = 0;
        auto call_2471_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2471_1));
        x22 = (int64_t)(call_2471_1);
        if (x21 == 0) {
            auto call_2472_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2472_1) + 0x38) = 0;
            *(int64_t*)(call_2472_1) = 0;
            *(int64_t*)((char*)(call_2472_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2472_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2472_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2472_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2472_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2472_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 354;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2478_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2478_1);
        *(int64_t*)((char*)(call_2478_1) + 0x10) = *(int64_t*)((char*)("zombossmech_dino_battlez") + 0x10);
        *(__int128*)(call_2478_1) = *(__int128*)("zombossmech_dino_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2478_1) + 0x18) = 0;
        auto call_2478_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2478_2));
        x22 = (int64_t)(call_2478_2);
        if (x21 == 0) {
            auto call_2479_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2479_1) + 0x38) = 0;
            *(int64_t*)(call_2479_1) = 0;
            *(int64_t*)((char*)(call_2479_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2479_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2479_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2479_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2479_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2479_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 355;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2485_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2485_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_2485_1) + 0xc) = *(__int128*)((char*)("zombossmech_lostcity_battlez") + 0xc);
        *(__int128*)(call_2485_1) = *(__int128*)("zombossmech_lostcity_battlez");
        *(uint8_t*)((char*)(call_2485_1) + 0x1c) = 0;
        auto call_2485_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2485_2));
        x22 = (int64_t)(call_2485_2);
        if (x21 == 0) {
            auto call_2486_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2486_1) + 0x38) = 0;
            *(int64_t*)(call_2486_1) = 0;
            *(int64_t*)((char*)(call_2486_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2486_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2486_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2486_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2486_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2486_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 356;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2492_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2492_1);
        *(__int128*)((char*)(call_2492_1) + 0xa) = *(__int128*)((char*)("zombossmech_cowboy_battlez") + 0xa);
        *(__int128*)(call_2492_1) = *(__int128*)("zombossmech_cowboy_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2492_1) + 0x1a) = 0;
        auto call_2492_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2492_2));
        x22 = (int64_t)(call_2492_2);
        if (x21 == 0) {
            auto call_2493_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2493_1) + 0x38) = 0;
            *(int64_t*)(call_2493_1) = 0;
            *(int64_t*)((char*)(call_2493_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2493_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2493_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2493_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2493_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2493_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 357;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2499_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2499_1);
        *(__int128*)((char*)(call_2499_1) + 0xa) = *(__int128*)((char*)("zombossmech_pirate_battlez") + 0xa);
        *(__int128*)(call_2499_1) = *(__int128*)("zombossmech_pirate_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2499_1) + 0x1a) = 0;
        auto call_2499_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2499_2));
        x22 = (int64_t)(call_2499_2);
        if (x21 == 0) {
            auto call_2500_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2500_1) + 0x38) = 0;
            *(int64_t*)(call_2500_1) = 0;
            *(int64_t*)((char*)(call_2500_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2500_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2500_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2500_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2500_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2500_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 358;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "imppear_imp";
        auto call_2506_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2506_1));
        x22 = (int64_t)(call_2506_1);
        if (x21 == 0) {
            auto call_2507_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2507_1) + 0x38) = 0;
            *(int64_t*)(call_2507_1) = 0;
            *(int64_t*)((char*)(call_2507_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2507_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2507_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2507_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2507_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2507_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 359;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2513_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2513_1);
        *(__int128*)((char*)(call_2513_1) + 0xa) = *(__int128*)((char*)("zombossmech_future_battlez") + 0xa);
        *(__int128*)(call_2513_1) = *(__int128*)("zombossmech_future_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2513_1) + 0x1a) = 0;
        auto call_2513_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2513_2));
        x22 = (int64_t)(call_2513_2);
        if (x21 == 0) {
            auto call_2514_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2514_1) + 0x38) = 0;
            *(int64_t*)(call_2514_1) = 0;
            *(int64_t*)((char*)(call_2514_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2514_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2514_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2514_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2514_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2514_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 360;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x616d6f72;
        local_65 = 110;
        auto call_2520_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2520_1));
        x22 = (int64_t)(call_2520_1);
        if (x21 == 0) {
            auto call_2521_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2521_1) + 0x38) = 0;
            *(int64_t*)(call_2521_1) = 0;
            *(int64_t*)((char*)(call_2521_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2521_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2521_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2521_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2521_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2521_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 361;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor1";
        auto call_2527_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2527_1));
        x22 = (int64_t)(call_2527_1);
        if (x21 == 0) {
            auto call_2528_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2528_1) + 0x38) = 0;
            *(int64_t*)(call_2528_1) = 0;
            *(int64_t*)((char*)(call_2528_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2528_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2528_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2528_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2528_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2528_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 362;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor2";
        auto call_2534_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2534_1));
        x22 = (int64_t)(call_2534_1);
        if (x21 == 0) {
            auto call_2535_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2535_1) + 0x38) = 0;
            *(int64_t*)(call_2535_1) = 0;
            *(int64_t*)((char*)(call_2535_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2535_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2535_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2535_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2535_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2535_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 363;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_flag";
        auto call_2541_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2541_1));
        x22 = (int64_t)(call_2541_1);
        if (x21 == 0) {
            auto call_2542_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2542_1) + 0x38) = 0;
            *(int64_t*)(call_2542_1) = 0;
            *(int64_t*)((char*)(call_2542_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2542_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2542_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2542_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2542_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2542_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 364;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2548_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2548_1);
        *(__int128*)((char*)(call_2548_1) + 0xa) = *(__int128*)((char*)("zombossmech_iceage_battlez") + 0xa);
        *(__int128*)(call_2548_1) = *(__int128*)("zombossmech_iceage_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2548_1) + 0x1a) = 0;
        auto call_2548_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2548_2));
        x22 = (int64_t)(call_2548_2);
        if (x21 == 0) {
            auto call_2549_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2549_1) + 0x38) = 0;
            *(int64_t*)(call_2549_1) = 0;
            *(int64_t*)((char*)(call_2549_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2549_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2549_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2549_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2549_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2549_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 365;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_healer";
        auto call_2555_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2555_1));
        x22 = (int64_t)(call_2555_1);
        if (x21 == 0) {
            auto call_2556_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2556_1) + 0x38) = 0;
            *(int64_t*)(call_2556_1) = 0;
            *(int64_t*)((char*)(call_2556_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2556_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2556_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2556_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2556_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2556_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 366;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_shield_almanac";
        auto call_2562_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2562_1));
        x22 = (int64_t)(call_2562_1);
        if (x21 == 0) {
            auto call_2563_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2563_1) + 0x38) = 0;
            *(int64_t*)(call_2563_1) = 0;
            *(int64_t*)((char*)(call_2563_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2563_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2563_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2563_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2563_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2563_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 367;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_shield_triad";
        auto call_2569_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2569_1));
        x22 = (int64_t)(call_2569_1);
        if (x21 == 0) {
            auto call_2570_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2570_1) + 0x38) = 0;
            *(int64_t*)(call_2570_1) = 0;
            *(int64_t*)((char*)(call_2570_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2570_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2570_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2570_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2570_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2570_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 368;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_shield_pair";
        auto call_2576_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2576_1));
        x22 = (int64_t)(call_2576_1);
        if (x21 == 0) {
            auto call_2577_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2577_1) + 0x38) = 0;
            *(int64_t*)(call_2577_1) = 0;
            *(int64_t*)((char*)(call_2577_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2577_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2577_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2577_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2577_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2577_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 369;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_gargantuar";
        auto call_2583_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2583_1));
        x22 = (int64_t)(call_2583_1);
        if (x21 == 0) {
            auto call_2584_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2584_1) + 0x38) = 0;
            *(int64_t*)(call_2584_1) = 0;
            *(int64_t*)((char*)(call_2584_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2584_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2584_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2584_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2584_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2584_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 370;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_imp";
        auto call_2590_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2590_1));
        x22 = (int64_t)(call_2590_1);
        if (x21 == 0) {
            auto call_2591_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2591_1) + 0x38) = 0;
            *(int64_t*)(call_2591_1) = 0;
            *(int64_t*)((char*)(call_2591_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2591_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2591_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2591_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2591_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2591_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 371;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2597_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2597_1);
        *(int64_t*)((char*)(call_2597_1) + 0x10) = *(int64_t*)((char*)("zombossmech_dark_battlez") + 0x10);
        *(__int128*)(call_2597_1) = *(__int128*)("zombossmech_dark_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_2597_1) + 0x18) = 0;
        auto call_2597_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2597_2));
        x22 = (int64_t)(call_2597_2);
        if (x21 == 0) {
            auto call_2598_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2598_1) + 0x38) = 0;
            *(int64_t*)(call_2598_1) = 0;
            *(int64_t*)((char*)(call_2598_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2598_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2598_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2598_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2598_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2598_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 372;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor3";
        auto call_2604_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2604_1));
        x22 = (int64_t)(call_2604_1);
        if (x21 == 0) {
            auto call_2605_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2605_1) + 0x38) = 0;
            *(int64_t*)(call_2605_1) = 0;
            *(int64_t*)((char*)(call_2605_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2605_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2605_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2605_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2605_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2605_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 373;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_armor4";
        auto call_2611_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2611_1));
        x22 = (int64_t)(call_2611_1);
        if (x21 == 0) {
            auto call_2612_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2612_1) + 0x38) = 0;
            *(int64_t*)(call_2612_1) = 0;
            *(int64_t*)((char*)(call_2612_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2612_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2612_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2612_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2612_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2612_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 374;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dark_rift";
        auto call_2618_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2618_1));
        x22 = (int64_t)(call_2618_1);
        if (x21 == 0) {
            auto call_2619_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2619_1) + 0x38) = 0;
            *(int64_t*)(call_2619_1) = 0;
            *(int64_t*)((char*)(call_2619_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2619_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2619_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2619_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2619_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2619_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 375;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_ballista";
        auto call_2625_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2625_1));
        x22 = (int64_t)(call_2625_1);
        if (x21 == 0) {
            auto call_2626_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2626_1) + 0x38) = 0;
            *(int64_t*)(call_2626_1) = 0;
            *(int64_t*)((char*)(call_2626_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2626_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2626_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2626_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2626_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2626_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 376;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2632_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2632_1);
        *(int64_t*)((char*)(call_2632_1) + 0xf) = *(int64_t*)((char*)("zombossmech_pirate_rift") + 0xf);
        *(__int128*)(call_2632_1) = *(__int128*)("zombossmech_pirate_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2632_1) + 0x17) = 0;
        auto call_2632_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2632_2));
        x22 = (int64_t)(call_2632_2);
        if (x21 == 0) {
            auto call_2633_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2633_1) + 0x38) = 0;
            *(int64_t*)(call_2633_1) = 0;
            *(int64_t*)((char*)(call_2633_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2633_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2633_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2633_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2633_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2633_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 377;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2639_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2639_1);
        *(int64_t*)((char*)(call_2639_1) + 0xf) = *(int64_t*)((char*)("zombossmech_cowboy_rift") + 0xf);
        *(__int128*)(call_2639_1) = *(__int128*)("zombossmech_cowboy_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2639_1) + 0x17) = 0;
        auto call_2639_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2639_2));
        x22 = (int64_t)(call_2639_2);
        if (x21 == 0) {
            auto call_2640_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2640_1) + 0x38) = 0;
            *(int64_t*)(call_2640_1) = 0;
            *(int64_t*)((char*)(call_2640_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2640_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2640_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2640_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2640_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2640_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 378;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2646_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2646_1);
        *(int64_t*)((char*)(call_2646_1) + 0xf) = *(int64_t*)((char*)("zombossmech_future_rift") + 0xf);
        *(__int128*)(call_2646_1) = *(__int128*)("zombossmech_future_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2646_1) + 0x17) = 0;
        auto call_2646_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2646_2));
        x22 = (int64_t)(call_2646_2);
        if (x21 == 0) {
            auto call_2647_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2647_1) + 0x38) = 0;
            *(int64_t*)(call_2647_1) = 0;
            *(int64_t*)((char*)(call_2647_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2647_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2647_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2647_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2647_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2647_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 379;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 6;
        local_61 = 0x6d7567;
        auto call_2653_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2653_1));
        x22 = (int64_t)(call_2653_1);
        if (x21 == 0) {
            auto call_2654_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2654_1) + 0x38) = 0;
            *(int64_t*)(call_2654_1) = 0;
            *(int64_t*)((char*)(call_2654_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2654_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2654_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2654_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2654_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2654_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 380;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_caesar_phase1";
        auto call_2660_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2660_1));
        x22 = (int64_t)(call_2660_1);
        if (x21 == 0) {
            auto call_2661_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2661_1) + 0x38) = 0;
            *(int64_t*)(call_2661_1) = 0;
            *(int64_t*)((char*)(call_2661_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2661_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2661_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2661_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2661_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2661_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 381;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_caesar_phase2";
        auto call_2667_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2667_1));
        x22 = (int64_t)(call_2667_1);
        if (x21 == 0) {
            auto call_2668_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2668_1) + 0x38) = 0;
            *(int64_t*)(call_2668_1) = 0;
            *(int64_t*)((char*)(call_2668_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2668_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2668_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2668_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2668_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2668_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 382;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "general_caesar_phase3";
        auto call_2674_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2674_1));
        x22 = (int64_t)(call_2674_1);
        if (x21 == 0) {
            auto call_2675_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2675_1) + 0x38) = 0;
            *(int64_t*)(call_2675_1) = 0;
            *(int64_t*)((char*)(call_2675_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2675_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2675_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2675_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2675_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2675_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 383;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_dino_rift";
        auto call_2681_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2681_1));
        x22 = (int64_t)(call_2681_1);
        if (x21 == 0) {
            auto call_2682_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2682_1) + 0x38) = 0;
            *(int64_t*)(call_2682_1) = 0;
            *(int64_t*)((char*)(call_2682_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2682_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2682_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2682_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2682_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2682_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 0x180;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2688_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2688_1);
        *(int64_t*)((char*)(call_2688_1) + 0xf) = *(int64_t*)((char*)("zombossmech_iceage_rift") + 0xf);
        *(__int128*)(call_2688_1) = *(__int128*)("zombossmech_iceage_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2688_1) + 0x17) = 0;
        auto call_2688_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2688_2));
        x22 = (int64_t)(call_2688_2);
        if (x21 == 0) {
            auto call_2689_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2689_1) + 0x38) = 0;
            *(int64_t*)(call_2689_1) = 0;
            *(int64_t*)((char*)(call_2689_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2689_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2689_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2689_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2689_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2689_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 385;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_beach_rift";
        auto call_2695_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2695_1));
        x22 = (int64_t)(call_2695_1);
        if (x21 == 0) {
            auto call_2696_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2696_1) + 0x38) = 0;
            *(int64_t*)(call_2696_1) = 0;
            *(int64_t*)((char*)(call_2696_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2696_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2696_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2696_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2696_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2696_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 386;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2702_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2702_1);
        *(__int128*)((char*)(call_2702_1) + 0x9) = *(__int128*)((char*)("zombossmech_lostcity_rift") + 0x9);
        *(__int128*)(call_2702_1) = *(__int128*)("zombossmech_lostcity_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_2702_1) + 0x19) = 0;
        auto call_2702_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2702_2));
        x22 = (int64_t)(call_2702_2);
        if (x21 == 0) {
            auto call_2703_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2703_1) + 0x38) = 0;
            *(int64_t*)(call_2703_1) = 0;
            *(int64_t*)((char*)(call_2703_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2703_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2703_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2703_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2703_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2703_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 387;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "roman_medusa";
        auto call_2709_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2709_1));
        x22 = (int64_t)(call_2709_1);
        if (x21 == 0) {
            auto call_2710_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2710_1) + 0x38) = 0;
            *(int64_t*)(call_2710_1) = 0;
            *(int64_t*)((char*)(call_2710_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2710_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2710_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2710_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2710_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2710_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 388;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombie_statue";
        auto call_2716_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2716_1));
        x22 = (int64_t)(call_2716_1);
        if (x21 == 0) {
            auto call_2717_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2717_1) + 0x38) = 0;
            *(int64_t*)(call_2717_1) = 0;
            *(int64_t*)((char*)(call_2717_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2717_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2717_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2717_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2717_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2717_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 389;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2723_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2723_1);
        *(__int128*)((char*)(call_2723_1) + 0xb) = *(__int128*)((char*)("zombossmech_iceage_battlez2") + 0xb);
        *(__int128*)(call_2723_1) = *(__int128*)("zombossmech_iceage_battlez2");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_2723_1) + 0x1b) = 0;
        auto call_2723_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2723_2));
        x22 = (int64_t)(call_2723_2);
        if (x21 == 0) {
            auto call_2724_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2724_1) + 0x38) = 0;
            *(int64_t*)(call_2724_1) = 0;
            *(int64_t*)((char*)(call_2724_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2724_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2724_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2724_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2724_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2724_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 390;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_gargantuar";
        auto call_2730_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2730_1));
        x22 = (int64_t)(call_2730_1);
        if (x21 == 0) {
            auto call_2731_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2731_1) + 0x38) = 0;
            *(int64_t*)(call_2731_1) = 0;
            *(int64_t*)((char*)(call_2731_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2731_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2731_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2731_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2731_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2731_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 391;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_imp";
        auto call_2737_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2737_1));
        x22 = (int64_t)(call_2737_1);
        if (x21 == 0) {
            auto call_2738_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2738_1) + 0x38) = 0;
            *(int64_t*)(call_2738_1) = 0;
            *(int64_t*)((char*)(call_2738_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2738_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2738_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2738_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2738_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2738_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 392;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x726f637a;
        local_65 = 112;
        auto call_2744_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2744_1));
        x22 = (int64_t)(call_2744_1);
        if (x21 == 0) {
            auto call_2745_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2745_1) + 0x38) = 0;
            *(int64_t*)(call_2745_1) = 0;
            *(int64_t*)((char*)(call_2745_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2745_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2745_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2745_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2745_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2745_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 393;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_fem";
        auto call_2751_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2751_1));
        x22 = (int64_t)(call_2751_1);
        if (x21 == 0) {
            auto call_2752_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2752_1) + 0x38) = 0;
            *(int64_t*)(call_2752_1) = 0;
            *(int64_t*)((char*)(call_2752_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2752_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2752_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2752_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2752_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2752_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 394;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_armor1";
        auto call_2758_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2758_1));
        x22 = (int64_t)(call_2758_1);
        if (x21 == 0) {
            auto call_2759_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2759_1) + 0x38) = 0;
            *(int64_t*)(call_2759_1) = 0;
            *(int64_t*)((char*)(call_2759_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2759_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2759_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2759_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2759_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2759_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 395;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_armor2";
        auto call_2765_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2765_1));
        x22 = (int64_t)(call_2765_1);
        if (x21 == 0) {
            auto call_2766_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2766_1) + 0x38) = 0;
            *(int64_t*)(call_2766_1) = 0;
            *(int64_t*)((char*)(call_2766_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2766_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2766_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2766_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2766_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2766_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 396;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_fem_armor1";
        auto call_2772_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2772_1));
        x22 = (int64_t)(call_2772_1);
        if (x21 == 0) {
            auto call_2773_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2773_1) + 0x38) = 0;
            *(int64_t*)(call_2773_1) = 0;
            *(int64_t*)((char*)(call_2773_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2773_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2773_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2773_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2773_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2773_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 397;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_fem_armor2";
        auto call_2779_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2779_1));
        x22 = (int64_t)(call_2779_1);
        if (x21 == 0) {
            auto call_2780_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2780_1) + 0x38) = 0;
            *(int64_t*)(call_2780_1) = 0;
            *(int64_t*)((char*)(call_2780_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2780_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2780_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2780_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2780_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2780_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 398;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_flag";
        auto call_2786_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2786_1));
        x22 = (int64_t)(call_2786_1);
        if (x21 == 0) {
            auto call_2787_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2787_1) + 0x38) = 0;
            *(int64_t*)(call_2787_1) = 0;
            *(int64_t*)((char*)(call_2787_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2787_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2787_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2787_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2787_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2787_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 399;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "turkeypult_basic";
        auto call_2793_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2793_1));
        x22 = (int64_t)(call_2793_1);
        if (x21 == 0) {
            auto call_2794_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2794_1) + 0x38) = 0;
            *(int64_t*)(call_2794_1) = 0;
            *(int64_t*)((char*)(call_2794_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2794_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2794_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2794_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2794_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2794_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 400;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "turkeypult_turkzilla";
        auto call_2800_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2800_1));
        x22 = (int64_t)(call_2800_1);
        if (x21 == 0) {
            auto call_2801_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2801_1) + 0x38) = 0;
            *(int64_t*)(call_2801_1) = 0;
            *(int64_t*)((char*)(call_2801_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2801_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2801_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2801_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2801_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2801_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 401;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2807_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2807_1);
        *(__int128*)((char*)(call_2807_1) + 0x9) = *(__int128*)((char*)("zombossmech_eighties_rift") + 0x9);
        *(__int128*)(call_2807_1) = *(__int128*)("zombossmech_eighties_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_2807_1) + 0x19) = 0;
        auto call_2807_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2807_2));
        x22 = (int64_t)(call_2807_2);
        if (x21 == 0) {
            auto call_2808_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2808_1) + 0x38) = 0;
            *(int64_t*)(call_2808_1) = 0;
            *(int64_t*)((char*)(call_2808_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2808_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2808_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2808_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2808_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2808_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 402;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2814_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2814_1);
        *(__int128*)((char*)(call_2814_1) + 0xc) = *(__int128*)((char*)("zombossmech_eighties_battlez") + 0xc);
        *(__int128*)(call_2814_1) = *(__int128*)("zombossmech_eighties_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_2814_1) + 0x1c) = 0;
        auto call_2814_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2814_2));
        x22 = (int64_t)(call_2814_2);
        if (x21 == 0) {
            auto call_2815_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2815_1) + 0x38) = 0;
            *(int64_t*)(call_2815_1) = 0;
            *(int64_t*)((char*)(call_2815_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2815_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2815_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2815_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2815_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2815_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 403;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_consultant";
        auto call_2821_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2821_1));
        x22 = (int64_t)(call_2821_1);
        if (x21 == 0) {
            auto call_2822_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2822_1) + 0x38) = 0;
            *(int64_t*)(call_2822_1) = 0;
            *(int64_t*)((char*)(call_2822_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2822_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2822_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2822_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2822_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2822_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 404;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_helpdesk";
        auto call_2828_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2828_1));
        x22 = (int64_t)(call_2828_1);
        if (x21 == 0) {
            auto call_2829_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2829_1) + 0x38) = 0;
            *(int64_t*)(call_2829_1) = 0;
            *(int64_t*)((char*)(call_2829_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2829_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2829_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2829_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2829_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2829_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 405;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "solarsage_enlightened";
        auto call_2835_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2835_1));
        x22 = (int64_t)(call_2835_1);
        if (x21 == 0) {
            auto call_2836_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2836_1) + 0x38) = 0;
            *(int64_t*)(call_2836_1) = 0;
            *(int64_t*)((char*)(call_2836_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2836_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2836_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2836_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2836_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2836_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 406;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_racer_chair";
        auto call_2842_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2842_1));
        x22 = (int64_t)(call_2842_1);
        if (x21 == 0) {
            auto call_2843_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2843_1) + 0x38) = 0;
            *(int64_t*)(call_2843_1) = 0;
            *(int64_t*)((char*)(call_2843_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2843_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2843_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2843_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2843_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2843_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 407;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zcorp_racer";
        auto call_2849_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2849_1));
        x22 = (int64_t)(call_2849_1);
        if (x21 == 0) {
            auto call_2850_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2850_1) + 0x38) = 0;
            *(int64_t*)(call_2850_1) = 0;
            *(int64_t*)((char*)(call_2850_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2850_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2850_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2850_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2850_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2850_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 408;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2856_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2856_1);
        *(__int128*)((char*)(call_2856_1) + 0xb) = *(__int128*)((char*)("zombossmech_iceage_battlez3") + 0xb);
        *(__int128*)(&local_30) = *(__int128*)("zombossmech_iceage_battlez3");
        *(__int128*)(&local_40) = *(__int128*)((char*)("zombossmech_iceage_battlez3") + 0xb);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_2856_1) = *(__int128*)("zombossmech_iceage_battlez3");
        *(uint8_t*)((char*)(call_2856_1) + 0x1b) = 0;
        auto call_2856_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2856_2));
        x22 = (int64_t)(call_2856_2);
        if (x21 == 0) {
            auto call_2857_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2857_1) + 0x38) = 0;
            *(int64_t*)(call_2857_1) = 0;
            *(int64_t*)((char*)(call_2857_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2857_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2857_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2857_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2857_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2857_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 409;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 42;
        *(__int128*)(&local_0) = *(__int128*)("foodfight_turkey_boss");
        sso_60 = "foodfight_turkey_boss";
        auto call_2863_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2863_1));
        x22 = (int64_t)(call_2863_1);
        if (x21 == 0) {
            auto call_2864_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2864_1) + 0x38) = 0;
            *(int64_t*)(call_2864_1) = 0;
            *(int64_t*)((char*)(call_2864_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2864_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2864_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2864_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2864_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2864_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 410;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_68 = 0;
        local_70 = 0;
        local_60 = 12;
        local_65 = 25961;
        local_61 = 0x6e726163;
        local_67 = 0;
        auto call_2870_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2870_1));
        x22 = (int64_t)(call_2870_1);
        if (x21 == 0) {
            auto call_2871_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2871_1) + 0x38) = 0;
            *(int64_t*)(call_2871_1) = 0;
            *(int64_t*)((char*)(call_2871_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2871_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2871_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2871_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2871_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2871_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 411;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_armor1";
        auto call_2877_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2877_1));
        x22 = (int64_t)(call_2877_1);
        if (x21 == 0) {
            auto call_2878_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2878_1) + 0x38) = 0;
            *(int64_t*)(call_2878_1) = 0;
            *(int64_t*)((char*)(call_2878_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2878_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2878_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2878_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2878_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2878_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 412;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_armor2";
        auto call_2884_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2884_1));
        x22 = (int64_t)(call_2884_1);
        if (x21 == 0) {
            auto call_2885_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2885_1) + 0x38) = 0;
            *(int64_t*)(call_2885_1) = 0;
            *(int64_t*)((char*)(call_2885_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2885_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2885_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2885_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2885_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2885_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 413;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_flag";
        auto call_2891_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2891_1));
        x22 = (int64_t)(call_2891_1);
        if (x21 == 0) {
            auto call_2892_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2892_1) + 0x38) = 0;
            *(int64_t*)(call_2892_1) = 0;
            *(int64_t*)((char*)(call_2892_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2892_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2892_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2892_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2892_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2892_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 414;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_cannon";
        auto call_2898_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2898_1));
        x22 = (int64_t)(call_2898_1);
        if (x21 == 0) {
            auto call_2899_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2899_1) + 0x38) = 0;
            *(int64_t*)(call_2899_1) = 0;
            *(int64_t*)((char*)(call_2899_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2899_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2899_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2899_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2899_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2899_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 415;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_imp";
        auto call_2905_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2905_1));
        x22 = (int64_t)(call_2905_1);
        if (x21 == 0) {
            auto call_2906_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2906_1) + 0x38) = 0;
            *(int64_t*)(call_2906_1) = 0;
            *(int64_t*)((char*)(call_2906_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2906_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2906_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2906_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2906_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2906_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 416;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "zombossmech_circus";
        auto call_2912_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2912_1));
        x22 = (int64_t)(call_2912_1);
        if (x21 == 0) {
            auto call_2913_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2913_1) + 0x38) = 0;
            *(int64_t*)(call_2913_1) = 0;
            *(int64_t*)((char*)(call_2913_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2913_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2913_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2913_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2913_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2913_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 417;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_imp_twins";
        auto call_2919_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2919_1));
        x22 = (int64_t)(call_2919_1);
        if (x21 == 0) {
            auto call_2920_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2920_1) + 0x38) = 0;
            *(int64_t*)(call_2920_1) = 0;
            *(int64_t*)((char*)(call_2920_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2920_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2920_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2920_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2920_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2920_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 418;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_gargantuar";
        auto call_2926_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2926_1));
        x22 = (int64_t)(call_2926_1);
        if (x21 == 0) {
            auto call_2927_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2927_1) + 0x38) = 0;
            *(int64_t*)(call_2927_1) = 0;
            *(int64_t*)((char*)(call_2927_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2927_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2927_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2927_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2927_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2927_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 419;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_armor4";
        auto call_2933_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2933_1));
        x22 = (int64_t)(call_2933_1);
        if (x21 == 0) {
            auto call_2934_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2934_1) + 0x38) = 0;
            *(int64_t*)(call_2934_1) = 0;
            *(int64_t*)((char*)(call_2934_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2934_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2934_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2934_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2934_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2934_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 420;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_monkey";
        auto call_2940_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2940_1));
        x22 = (int64_t)(call_2940_1);
        if (x21 == 0) {
            auto call_2941_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2941_1) + 0x38) = 0;
            *(int64_t*)(call_2941_1) = 0;
            *(int64_t*)((char*)(call_2941_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2941_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2941_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2941_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2941_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2941_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 421;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_magician";
        auto call_2947_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2947_1));
        x22 = (int64_t)(call_2947_1);
        if (x21 == 0) {
            auto call_2948_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2948_1) + 0x38) = 0;
            *(int64_t*)(call_2948_1) = 0;
            *(int64_t*)((char*)(call_2948_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2948_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2948_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2948_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2948_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2948_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 422;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_dove";
        auto call_2954_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2954_1));
        x22 = (int64_t)(call_2954_1);
        if (x21 == 0) {
            auto call_2955_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2955_1) + 0x38) = 0;
            *(int64_t*)(call_2955_1) = 0;
            *(int64_t*)((char*)(call_2955_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2955_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2955_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2955_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2955_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2955_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 423;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_firebreather";
        auto call_2961_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2961_1));
        x22 = (int64_t)(call_2961_1);
        if (x21 == 0) {
            auto call_2962_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2962_1) + 0x38) = 0;
            *(int64_t*)(call_2962_1) = 0;
            *(int64_t*)((char*)(call_2962_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2962_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2962_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2962_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2962_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2962_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 424;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_stiltwalker";
        auto call_2968_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2968_1));
        x22 = (int64_t)(call_2968_1);
        if (x21 == 0) {
            auto call_2969_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2969_1) + 0x38) = 0;
            *(int64_t*)(call_2969_1) = 0;
            *(int64_t*)((char*)(call_2969_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2969_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2969_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2969_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2969_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2969_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 425;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "carnie_imp_split";
        auto call_2975_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_2975_1));
        x22 = (int64_t)(call_2975_1);
        if (x21 == 0) {
            auto call_2976_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_2976_1) + 0x38) = 0;
            *(int64_t*)(call_2976_1) = 0;
            *(int64_t*)((char*)(call_2976_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2976_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2976_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2976_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2976_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2976_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 426;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2982_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2982_1);
        *(__int128*)((char*)(call_2982_1) + 0xa) = *(__int128*)((char*)("zombossmech_circus_battlez") + 0xa);
        *(__int128*)(call_2982_1) = *(__int128*)("zombossmech_circus_battlez");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_2982_1) + 0x1a) = 0;
        auto call_2982_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2982_2));
        x22 = (int64_t)(call_2982_2);
        if (x21 == 0) {
            auto call_2983_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2983_1) + 0x38) = 0;
            *(int64_t*)(call_2983_1) = 0;
            *(int64_t*)((char*)(call_2983_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2983_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2983_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2983_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2983_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2983_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 427;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2989_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2989_1);
        *(int64_t*)((char*)(call_2989_1) + 0xf) = *(int64_t*)((char*)("zombossmech_circus_rift") + 0xf);
        *(__int128*)(call_2989_1) = *(__int128*)("zombossmech_circus_rift");
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_2989_1) + 0x17) = 0;
        auto call_2989_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2989_2));
        x22 = (int64_t)(call_2989_2);
        if (x21 == 0) {
            auto call_2990_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2990_1) + 0x38) = 0;
            *(int64_t*)(call_2990_1) = 0;
            *(int64_t*)((char*)(call_2990_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2990_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2990_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2990_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2990_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2990_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 428;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_2996_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2996_1);
        *(uint8_t*)((char*)(call_2996_1) + 0x1b) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_2996_1) + 0xb) = *(__int128*)(&local_40);
        *(__int128*)(call_2996_1) = *(__int128*)(&local_30);
        auto call_2996_2 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_2996_2));
        x22 = (int64_t)(call_2996_2);
        if (x21 == 0) {
            auto call_2997_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_2997_1) + 0x38) = 0;
            *(int64_t*)(call_2997_1) = 0;
            *(int64_t*)((char*)(call_2997_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2997_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_2997_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_2997_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_2997_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_2997_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 429;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 42;
        *(__int128*)(&local_61) = *(__int128*)(&local_0);
        auto call_3003_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_3003_1));
        x22 = (int64_t)(call_3003_1);
        if (x21 == 0) {
            auto call_3004_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_3004_1) + 0x38) = 0;
            *(int64_t*)(call_3004_1) = 0;
            *(int64_t*)((char*)(call_3004_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3004_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3004_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3004_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3004_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3004_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 430;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "tigergrass_tiger";
        auto call_3010_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3010_1));
        x22 = (int64_t)(call_3010_1);
        if (x21 == 0) {
            auto call_3011_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3011_1) + 0x38) = 0;
            *(int64_t*)(call_3011_1) = 0;
            *(int64_t*)((char*)(call_3011_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3011_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3011_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3011_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3011_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3011_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 431;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 10;
        local_61 = 0x616e756c;
        local_65 = 114;
        auto call_3017_1 = sub_5ad2bc(x20, &local_80, &local_60);
        x21 = (int64_t)(*(int64_t*)(call_3017_1));
        x22 = (int64_t)(call_3017_1);
        if (x21 == 0) {
            auto call_3018_1 = operator_new@plt(64);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int32_t*)((char*)(call_3018_1) + 0x38) = 0;
            *(int64_t*)(call_3018_1) = 0;
            *(int64_t*)((char*)(call_3018_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3018_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3018_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3018_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3018_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3018_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 432;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_armor1";
        auto call_3024_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3024_1));
        x22 = (int64_t)(call_3024_1);
        if (x21 == 0) {
            auto call_3025_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3025_1) + 0x38) = 0;
            *(int64_t*)(call_3025_1) = 0;
            *(int64_t*)((char*)(call_3025_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3025_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3025_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3025_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3025_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3025_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 433;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_armor2";
        auto call_3031_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3031_1));
        x22 = (int64_t)(call_3031_1);
        if (x21 == 0) {
            auto call_3032_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3032_1) + 0x38) = 0;
            *(int64_t*)(call_3032_1) = 0;
            *(int64_t*)((char*)(call_3032_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3032_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3032_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3032_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3032_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3032_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 434;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_flag";
        auto call_3038_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3038_1));
        x22 = (int64_t)(call_3038_1);
        if (x21 == 0) {
            auto call_3039_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3039_1) + 0x38) = 0;
            *(int64_t*)(call_3039_1) = 0;
            *(int64_t*)((char*)(call_3039_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3039_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3039_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3039_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3039_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3039_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 435;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_superfanimp";
        auto call_3045_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3045_1));
        x22 = (int64_t)(call_3045_1);
        if (x21 == 0) {
            auto call_3046_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3046_1) + 0x38) = 0;
            *(int64_t*)(call_3046_1) = 0;
            *(int64_t*)((char*)(call_3046_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3046_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3046_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3046_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3046_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3046_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 436;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_onehump";
        auto call_3052_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3052_1));
        x22 = (int64_t)(call_3052_1);
        if (x21 == 0) {
            auto call_3053_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3053_1) + 0x38) = 0;
            *(int64_t*)(call_3053_1) = 0;
            *(int64_t*)((char*)(call_3053_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3053_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3053_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3053_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3053_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3053_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 437;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_twohump";
        auto call_3059_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3059_1));
        x22 = (int64_t)(call_3059_1);
        if (x21 == 0) {
            auto call_3060_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3060_1) + 0x38) = 0;
            *(int64_t*)(call_3060_1) = 0;
            *(int64_t*)((char*)(call_3060_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3060_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3060_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3060_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3060_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3060_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 438;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_manyhump";
        auto call_3066_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x21 = (int64_t)(*(int64_t*)(call_3066_1));
        x22 = (int64_t)(call_3066_1);
        if (x21 == 0) {
            auto call_3067_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3067_1) + 0x38) = 0;
            *(int64_t*)(call_3067_1) = 0;
            *(int64_t*)((char*)(call_3067_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3067_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3067_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3067_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3067_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3067_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 439;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "lunar_camel_segment";
        auto call_3073_1 = sub_5ad2bc(x20, &local_80, &sso_60);
        x0 = (int64_t)(call_3073_1);
        x21 = (int64_t)(*(int64_t*)(call_3073_1));
        x22 = (int64_t)(call_3073_1);
        if (*(int64_t*)(x0) == 0) {
            auto call_3074_1 = operator_new@plt(64);
            local_60 = 0;
            *(int32_t*)((char*)(call_3074_1) + 0x38) = 0;
            *(int64_t*)(call_3074_1) = 0;
            *(int64_t*)((char*)(call_3074_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_3074_1) + 0x30) = local_70;
            *(__int128*)((char*)(call_3074_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_3074_1) + 0x10) = local_80;
            *(int64_t*)(x22) = call_3074_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x21 = (int64_t)(call_3074_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_3077_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x10));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
            x0 = (int64_t)(call_3077_1);
        }
        *(int32_t*)((char*)(x21) + 0x38) = 440;
        if (((local_60) & 1) != 0) {
            auto call_3079_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_3079_1);
        }
        return x0;
        // 0x14665c4..0x147c648: 22561 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3581 basic blocks (495 unwind)
    }

    // helper @ 0x14e9910 (356 bytes, 89 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_14 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))) + ((int32_t)(arg1)));
        local_14 = (int64_t)(((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)((arg0 + 0x18));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8));
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)) < (uint64_t)(x9)) {
            sub_5c29b4(arg0, (x9 - x24));
        } else {
            if ((nzcv & 6u) == 2u) {
                x25 = (int64_t)((x8 + (x9 << 3)));
                if (x25 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x25 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x20) = x25;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            sub_14f7458(arg0, &local_14);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
        x22 = (int64_t)((arg2 + 80));
        if (x21 != x22) {
            x24 = 0;
            x25 = 0xaaaaaaab;
            do {
                sub_14d9108(&local_8, *(int32_t*)(arg2), (((int32_t)(((uint64_t)((x21 - *(int64_t*)((char*)(arg2) + 0x8))) >> 4))) * ((int32_t)x25)), *(int32_t*)((char*)(x21) + 0x18));
                sub_14d91c8((*(int64_t*)(arg0) + (((uint32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_14))))))) << 3)), &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (x21 != x22);
        }
        x0 = (int64_t)(local_14);
        return x0;
        // 0x14e9910..0x14e9a74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23bdad0) ---
    //   [0] 0x9eb08c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI10ProfileMgrEE; deleting destructor (calls operator delete)
    //   [1] 0x9eb16c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI10ProfileMgrEE; deleting destructor (calls operator delete)
    //   [2] 0x9ef4dc  own implementation (rendered above); introduced by ProfileMgr
    //   [3] 0x9eec48  own implementation (rendered above); introduced by ProfileMgr; deleting destructor (calls operator delete)
};
