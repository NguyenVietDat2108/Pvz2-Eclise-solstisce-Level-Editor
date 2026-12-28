// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMutatorTableProps | VTable: 0x24bd970 (7 virtual slots) | type_info 0x24bd9b0 | sizeof: 0x38 (56 bytes)
// C++ name: LevelMutatorTableProps
// Inheritance (RTTI primary bases): LevelMutatorTableProps -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMutatorTableProps : public ObjectTypeDescriptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int64_t Tables; // +0x20 (LevelMutatorTableProps :: std::vector<MutatorTable>, default=[])

    // vtable[0] @ 0x12e14f8 (104 bytes, 26 instructions)
    // strings: ["LevelMutatorTableProps"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25902f8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelMutatorTableProps", call_1_2, &LevelMutatorTableProps_construct_0x12e1560);
            MutatorTable_registerClass_0x12e15bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        }
        return x0;
        // 0x12e14f8..0x12e1560: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12e1c40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12e1c40..0x12e1c48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12e26c0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMutatorTableProps;
        sub_12e3484(&this->Tables);
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x12e26c0..0x12e2718: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12e2718 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelMutatorTableProps;
        sub_12e3484(&this->Tables);
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x12e2718..0x12e2778: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c2660 (228 bytes, 57 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_10(3, 0, 0);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtId;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5c2660..0x5c2744: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12e1490 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto LevelMutatorTableProps_getRtClass_0x12e1490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25902f8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelMutatorTableProps", call_1_2, &LevelMutatorTableProps_construct_0x12e1560);
            MutatorTable_registerClass_0x12e15bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        }
        return x0;
        // 0x12e1490..0x12e14f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12e1560 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto LevelMutatorTableProps_construct_0x12e1560(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelMutatorTableProps;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x12e1560..0x12e15bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12e15bc (1668 bytes, 417 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto MutatorTable_registerClass_0x12e15bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x646c6f6d;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "griditems";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "GridMapType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_12e17cc;
            }
            x0 = (int64_t)(x20);
            loc_12e17cc:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 12;
        local_1d = 27745;
        local_19 = 0x6d726f6e;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "bonuschallenge";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "mainchallenge";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x0 = (int64_t)(call_34_1);
            if (x0 != 0) {
                sso_18 = "MutatorModuleType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_12e19d4;
            }
            x0 = (int64_t)(x20);
            loc_12e19d4:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        if (call_46_1 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                sso_18 = "MutatorGridEntry";
                x0->vfunc_5(&sso_18, &MutatorGridEntry_buildSymbols_0x12e1c48, 56, 0);
            }
        }
        auto call_50_1 = sub_1624024();
        if (call_50_1 != 0) {
            auto call_51_1 = sub_162413c();
            x0 = (int64_t)(call_51_1);
            if (x0 != 0) {
                sso_18 = "MutatorTable";
                x0->vfunc_5(&sso_18, &MutatorTable_buildSymbols_0x12e1e70, 64, 0);
            }
        }
        auto call_54_1 = sub_1624024();
        x0 = (int64_t)(call_54_1);
        if (x0 != 0) {
            auto call_55_1 = sub_162413c();
            x0 = (int64_t)(call_55_1);
            if (x0 != 0) {
                sso_18 = "LevelMutatorTableProps";
                auto vcall_56_1 = x0->vfunc_5(&sso_18, &LevelMutatorTableProps_buildSymbols_0x12e21d8, 56, 0);
                x0 = (int64_t)(vcall_56_1);
            }
        }
        return x0;
        // 0x12e15bc..0x12e1c40: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 96 basic blocks (9 unwind)
    }

    // helper @ 0x12e1c48 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto MutatorGridEntry_buildSymbols_0x12e1c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x64697247;
        local_25 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_8 = 0;
        local_8 = 22;
        local_30 = 0;
        local_21 = 0x65707954;
        local_25 = 0;
        std::string sso_8 = "GridMapType";
        auto call_2_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 24, call_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x65707974627553;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_20, 32, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x12e1c48..0x12e1e70: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x12e1e70 (872 bytes, 218 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto MutatorTable_buildSymbols_0x12e1e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x6576654c;
        local_30 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "LevelVersion";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 4, vcall_2_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x7370614d64697247;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("std::vector<MutatorGridEntry>") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<MutatorGridEntry>");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto call_4_2 = sub_12e2778(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x73656c75646f4d;
        local_0 = 0;
        local_8 = 0;
        local_0 = 34;
        local_20 = 14;
        local_30 = 0;
        std::string sso_0 = "std::vector<RtId>";
        auto call_8_1 = sub_5c2660(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 32, call_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ModuleType";
        sso_0 = "MutatorModuleType";
        auto call_12_1 = sub_161b22c(arg0, sp);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 56, call_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x12e1e70..0x12e21d8: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x12e21d8 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto LevelMutatorTableProps_buildSymbols_0x12e21d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25902f8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelMutatorTableProps", call_1_2, &LevelMutatorTableProps_construct_0x12e1560);
            MutatorTable_registerClass_0x12e15bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25902f8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("LevelMutatorTableProps", call_3_2, &LevelMutatorTableProps_construct_0x12e1560);
            MutatorTable_registerClass_0x12e15bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25902f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("std::vector<MutatorTable>") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<MutatorTable>");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto call_6_3 = sub_12e2d14(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 32, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x12e21d8..0x12e2444: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x12e2778 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e2778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MutatorGridEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12e2778..0x12e284c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12e2d14 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e2d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MutatorTable;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12e2d14..0x12e2de8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12e3484 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e3484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_12e3578;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x23 != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x20 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x23 != x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        goto loc_12e34e8;
                    }
                    x0 = (int64_t)(x23);
                    loc_12e34e8:
                    *(int64_t*)((char*)(x22) - 0x18) = x23;
                    operator_delete@plt(x0);
                }
                x20 = (int64_t)((x22 - 64));
                x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                if (x23 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                            }
                            x25 = (int64_t)((x24 - 56));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                        goto loc_12e3544;
                    }
                    x0 = (int64_t)(x23);
                    loc_12e3544:
                    *(int64_t*)((char*)(x22) - 0x30) = x23;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x20);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12e357c;
        }
        return x0;
        loc_12e3578:
        x0 = (int64_t)(x21);
        loc_12e357c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x12e3484..0x12e3598: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24bd970) ---
    //   [0] 0x12e14f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12e1c40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12e26c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12e2718  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
