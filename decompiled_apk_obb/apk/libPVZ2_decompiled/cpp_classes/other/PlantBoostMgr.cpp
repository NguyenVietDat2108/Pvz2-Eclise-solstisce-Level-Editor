// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBoostMgr | VTable: 0x2492af0 (6 virtual slots) | type_info 0x2492ba0 | sizeof: 0x48 (72 bytes)
// C++ name: PlantBoostMgr
// Inheritance (RTTI primary bases): PlantBoostMgr -> N4Sexy13LazySingletonI13PlantBoostMgrEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI13PlantBoostMgrEE@+0x0, CurrentProfileTracker@+0x8, Sexy::RtObject@+0x18
// Secondary vtable 0x2492b30 (offset_to_top -8, 4 slots): 0x10cc2b0, 0x10ce46c, 0x10ce534, 0x10cc27c
// Secondary vtable 0x2492b60 (offset_to_top -24, 7 slots): 0x10cbd7c, 0x10cbf60, 0x10ce600, 0x10ce6c8, 0x163a0b8, 0x163a0ec, 0x163a0f4
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBoostMgr : public Sexy_LazySingleton_PlantBoostMgr {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x10ce2d8 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_PlantBoostMgr), 1, (&vtable_PlantBoostMgr + 80));
        *(int64_t*)((this + 0x18)) = (&vtable_PlantBoostMgr + 128);
        x20 = (int64_t)((this + 0x18));
        x21 = (int64_t)((this + 8));
        x22 = (int64_t)(this->ptr_28);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x23 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_10ce35c;
            }
            x0 = (int64_t)(x22);
            loc_10ce35c:
            this->ptr_30 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        auto call_8_2 = CurrentProfileTracker_vfunc_1_0x9d423c(x21);
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return call_8_2;
        // 0x10ce2d8..0x10ce3a0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10ce3a0 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_PlantBoostMgr), 1, (&vtable_PlantBoostMgr + 80));
        *(int64_t*)((this + 0x18)) = (&vtable_PlantBoostMgr + 128);
        x20 = (int64_t)((this + 0x18));
        x21 = (int64_t)((this + 8));
        x22 = (int64_t)(this->ptr_28);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x23 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_10ce424;
            }
            x0 = (int64_t)(x22);
            loc_10ce424:
            this->ptr_30 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CurrentProfileTracker_vfunc_1_0x9d423c(x21);
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return operator_delete@plt(this);
        // 0x10ce3a0..0x10ce46c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10cbf58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10cbf58..0x10cbf60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10cbd14 (104 bytes, 26 instructions)
    // strings: ["PlantBoostMgr"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a6d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantBoostMgr", call_1_2, &PlantBoostMgr_construct_0x10cbde4);
            PlantBoostPair_registerClass_0x10cbe24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        }
        return x0;
        // 0x10cbd14..0x10cbd7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x10cc2a4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_20 = (this + 40);
        return;
        // 0x10cc2a4..0x10cc2b0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x10cc254 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1245568(arg1);
        this->ptr_20 = call_0_1;
        return call_0_1;
        // 0x10cc254..0x10cc27c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10cbcac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto PlantBoostMgr_getRtClass_0x10cbcac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a6d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantBoostMgr", call_1_2, &PlantBoostMgr_construct_0x10cbde4);
            PlantBoostPair_registerClass_0x10cbe24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        }
        return x0;
        // 0x10cbcac..0x10cbd14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cbd7c (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x18_vfunc_0_0x10cbd7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a6d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantBoostMgr", call_1_2, &PlantBoostMgr_construct_0x10cbde4);
            PlantBoostPair_registerClass_0x10cbe24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        }
        return x0;
        // 0x10cbd7c..0x10cbde4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cbde4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_construct_0x10cbde4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_10cc164();
        return call_0_1;
        // 0x10cbde4..0x10cbe24: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10cbe24 (308 bytes, 77 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto PlantBoostPair_registerClass_0x10cbe24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBoostMgr";
                x0->vfunc_5(sp, &PlantBoostMgr_buildSymbols_0x10cbf68, 72, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantBoostPair";
                auto vcall_6_1 = x0->vfunc_5(sp, &PlantBoostPair_buildSymbols_0x10cc024, 8, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x10cbe24..0x10cbf58: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10cbf60 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x18_vfunc_1_0x10cbf60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10cbf60..0x10cbf68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10cbf68 (188 bytes, 47 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto PlantBoostMgr_buildSymbols_0x10cbf68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a6d0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantBoostMgr", call_1_2, &PlantBoostMgr_construct_0x10cbde4);
            PlantBoostPair_registerClass_0x10cbe24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        }
        auto call_2_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a6d0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("PlantBoostMgr", call_3_2, &PlantBoostMgr_construct_0x10cbde4);
            auto call_3_4 = PlantBoostPair_registerClass_0x10cbe24();
            x0 = (int64_t)(call_3_4);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a6d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x10cbf68..0x10cc024: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10cc024 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto PlantBoostPair_buildSymbols_0x10cc024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "ActiveBoostType";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x10cc024..0x10cc164: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10cc27c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x8_vfunc_3_0x10cc27c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1245568(arg1);
        this->ptr_18 = call_0_1;
        return call_0_1;
        // 0x10cc27c..0x10cc2a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10cc2b0 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x8_vfunc_0_0x10cc2b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = (this + 32);
        return;
        // 0x10cc2b0..0x10cc2bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ce46c (200 bytes, 50 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x8_vfunc_1_0x10ce46c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(__int128*)((this - 0x8)) = simd_insert_u64(std::bit_cast<double>(&vtable_PlantBoostMgr), 1, (&vtable_PlantBoostMgr + 80));
        *(int64_t*)((this + 0x10)) = (&vtable_PlantBoostMgr + 128);
        x20 = (int64_t)((this + 0x10));
        x21 = (int64_t)((this - 0x8));
        x22 = (int64_t)(this->ptr_20);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x23 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_10ce4f0;
            }
            x0 = (int64_t)(x22);
            loc_10ce4f0:
            this->ptr_30 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        auto call_8_2 = CurrentProfileTracker_vfunc_1_0x9d423c(this);
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return call_8_2;
        // 0x10ce46c..0x10ce534: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10ce534 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x8_vfunc_2_0x10ce534(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(__int128*)((this - 0x8)) = simd_insert_u64(std::bit_cast<double>(&vtable_PlantBoostMgr), 1, (&vtable_PlantBoostMgr + 80));
        *(int64_t*)((this + 0x10)) = (&vtable_PlantBoostMgr + 128);
        x19 = (int64_t)((this - 0x8));
        x21 = (int64_t)((this + 0x10));
        x22 = (int64_t)(this->ptr_20);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x23 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_10ce5b8;
            }
            x0 = (int64_t)(x22);
            loc_10ce5b8:
            this->ptr_30 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CurrentProfileTracker_vfunc_1_0x9d423c(this);
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return operator_delete@plt(this);
        // 0x10ce534..0x10ce600: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10ce600 (200 bytes, 50 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x18_vfunc_2_0x10ce600(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(__int128*)((this - 0x18)) = simd_insert_u64(std::bit_cast<double>(&vtable_PlantBoostMgr), 1, (&vtable_PlantBoostMgr + 80));
        this->vtable = (&vtable_PlantBoostMgr + 128);
        x20 = (int64_t)((this - 16));
        x21 = (int64_t)((this - 0x18));
        x22 = (int64_t)(this->ptr_10);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x23 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_10ce684;
            }
            x0 = (int64_t)(x22);
            loc_10ce684:
            this->ptr_30 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        auto call_8_2 = CurrentProfileTracker_vfunc_1_0x9d423c(x20);
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return call_8_2;
        // 0x10ce600..0x10ce6c8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10ce6c8 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto PlantBoostMgr_0x18_vfunc_3_0x10ce6c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(__int128*)((this - 0x18)) = simd_insert_u64(std::bit_cast<double>(&vtable_PlantBoostMgr), 1, (&vtable_PlantBoostMgr + 80));
        this->vtable = (&vtable_PlantBoostMgr + 128);
        x19 = (int64_t)((this - 0x18));
        x21 = (int64_t)((this - 16));
        x22 = (int64_t)(this->ptr_10);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x20));
                    x23 = (int64_t)((x8 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_28);
                goto loc_10ce74c;
            }
            x0 = (int64_t)(x22);
            loc_10ce74c:
            this->ptr_30 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CurrentProfileTracker_vfunc_1_0x9d423c(x21);
        this->vtable = &vtable_Sexy_LazySingleton_PlantBoostMgr;
        *(int64_t*)(&g_data_0x256f050) = 0;
        return operator_delete@plt(this);
        // 0x10ce6c8..0x10ce794: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1245568 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 864);
        // 0x1245568..0x1245570: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x2492af0) ---
    //   [0] 0x10ce2d8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PlantBoostMgrEE; deleting destructor (calls operator delete)
    //   [1] 0x10ce3a0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI13PlantBoostMgrEE; deleting destructor (calls operator delete)
    //   [2] 0x10cbf58  own implementation (rendered above); introduced by PlantBoostMgr
    //   [3] 0x10cbd14  own implementation (rendered above); introduced by PlantBoostMgr
    //   [4] 0x10cc2a4  own implementation (rendered above); introduced by PlantBoostMgr
    //   [5] 0x10cc254  own implementation (rendered above); introduced by PlantBoostMgr
};
