// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OldWorldMapMapping | VTable: 0x23becc0 (7 virtual slots) | type_info 0x23bed00 | sizeof: 0x28 (40 bytes)
// C++ name: OldWorldMapMapping
// Inheritance (RTTI primary bases): OldWorldMapMapping -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OldWorldMapMapping : public Sexy_RtObject {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t Mapping; // +0x8 (OldWorldMapMapping :: std::vector<OldWorldMapMappingEntry>, default=[])

    // vtable[0] @ 0xa02e7c (104 bytes, 26 instructions)
    // strings: ["OldWorldMapMapping"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576900) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("OldWorldMapMapping", call_1_2, &OldWorldMapMapping_construct_0xa02ee4);
            UnlockItem_registerClass_0xa02f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        }
        return x0;
        // 0xa02e7c..0xa02ee4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa030fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa030fc..0xa03104: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa04164 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OldWorldMapMapping;
        sub_a04ea4((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xa04164..0xa04198: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa04198 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OldWorldMapMapping;
        sub_a04ea4((this + 0x8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xa04198..0xa041d4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa02e14 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto OldWorldMapMapping_getRtClass_0xa02e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576900) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("OldWorldMapMapping", call_1_2, &OldWorldMapMapping_construct_0xa02ee4);
            UnlockItem_registerClass_0xa02f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        }
        return x0;
        // 0xa02e14..0xa02e7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa02ee4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto OldWorldMapMapping_construct_0xa02ee4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_OldWorldMapMapping;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xa02ee4..0xa02f3c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa02f3c (448 bytes, 112 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto UnlockItem_registerClass_0xa02f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UnlockItem";
                x0->vfunc_5(sp, &UnlockItem_buildSymbols_0xa03104, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("OldWorldMapMappingEntry") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("OldWorldMapMappingEntry");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                x19->vfunc_5(sp, &OldWorldMapMappingEntry_buildSymbols_0xa03344, 120, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "OldWorldMapMapping";
                auto vcall_10_1 = x0->vfunc_5(sp, &OldWorldMapMapping_buildSymbols_0xa0386c, 40, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0xa02f3c..0xa030fc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xa03104 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto UnlockItem_buildSymbols_0xa03104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_30 = 0;
        local_21 = 0x65727574616546;
        local_18 = 0;
        local_11 = 0x657275;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 24, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x65646172677055;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 14;
        local_30 = 0;
        local_18 = 0;
        local_11 = 0x657275;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 28, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6e616c50;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_20, 0, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa03104..0xa03344: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xa03344 (1320 bytes, 330 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto OldWorldMapMappingEntry_buildSymbols_0xa03344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x6449646c726f57;
        auto vcall_0_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x6449746e657645;
        auto vcall_2_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &local_20, 1, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "StarTotal";
        auto vcall_4_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_20, 2, vcall_4_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6449746e65726150;
        local_29 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &local_20, 3, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "Challenge";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 4, vcall_8_1);
        sso_20 = "NarrationID";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_10_2);
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x6c6169726f747554;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        std::string sso_0 = "MapTutorialState";
        auto call_12_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 32, call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x656d614e61746144;
        local_29 = 0;
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "UnlockItems";
        local_0 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("std::vector<UnlockItem>") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<UnlockItem>");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto call_18_2 = sub_a041d4(arg0, sp);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 64, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xa03344..0xa0386c: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // helper @ 0xa0386c (496 bytes, 124 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto OldWorldMapMapping_buildSymbols_0xa0386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576900) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("OldWorldMapMapping", call_1_2, &OldWorldMapMapping_construct_0xa02ee4);
            UnlockItem_registerClass_0xa02f3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576900) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("OldWorldMapMapping", call_3_2, &OldWorldMapMapping_construct_0xa02ee4);
            UnlockItem_registerClass_0xa02f3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2576900));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(int32_t*)((char*)(call_4_1) + 0x20) = ((int32_t)(0x3e797274 /* 0.24360067f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<OldWorldMapMappingEntry>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<OldWorldMapMappingEntry>") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x24) = 0;
        auto call_4_2 = sub_a0471c(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_20, 8, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa0386c..0xa03a5c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa041d4 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a041d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_UnlockItem;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa041d4..0xa042a8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa0471c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0471c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_OldWorldMapMappingEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa0471c..0xa047f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa04ea4 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_a04ea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x0 = (int64_t)(x20);
            x21 = (int64_t)(this->Mapping);
            if (x21 != x0) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x30));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                            goto loc_a04f24;
                        }
                        x0 = (int64_t)(x22);
                        loc_a04f24:
                        *(int64_t*)((char*)(x21) - 0x30) = x22;
                        operator_delete@plt(x0);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                    }
                    x22 = (int64_t)((x21 - 120));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x70))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x60));
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->vtable);
            }
            this->Mapping = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa04ea4..0xa04f8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23becc0) ---
    //   [0] 0xa02e7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa030fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa04164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa04198  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
