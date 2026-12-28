// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperSaveData | VTable: 0x24951b0 (7 virtual slots) | type_info 0x24951f0 | sizeof: 0xd8 (216 bytes)
// C++ name: DraperSaveData
// Inheritance (RTTI primary bases): DraperSaveData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperSaveData : public Sexy_RtObject {
public:
    // Member Fields (29 RtClass / accessed offsets):
    uint64_t lspt; // +0x8 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t lzgpt; // +0x18 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t lodpt; // +0x20 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t lpt; // +0x28 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t lpurt; // +0x30 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t idx; // +0x38 (DraperSaveData :: unsigned __int64)
    int32_t tcnt; // +0x3c (DraperSaveData :: long, default=0)
    float cpttl; // +0x40 (DraperSaveData :: float, default=0)
    uint64_t lpurmt; // +0x48 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t gp; // +0x50 (DraperSaveData :: unsigned __int64, default=0)
    uint64_t sp; // +0x58 (DraperSaveData :: unsigned __int64, default=0)
    uint32_t conw; // +0x60 (DraperSaveData :: unsigned long, default=0)
    uint32_t conl; // +0x64 (DraperSaveData :: unsigned long, default=0)
    uint32_t jcw; // +0x68 (DraperSaveData :: unsigned long, default=0)
    uint32_t jcl; // +0x6c (DraperSaveData :: unsigned long, default=0)
    uint32_t jsw; // +0x70 (DraperSaveData :: unsigned long, default=0)
    uint32_t jsl; // +0x74 (DraperSaveData :: unsigned long, default=0)
    uint32_t jll; // +0x78 (DraperSaveData :: unsigned long, default=0)
    uint32_t rcw; // +0x7c (DraperSaveData :: unsigned long, default=0)
    uint32_t rcl; // +0x80 (DraperSaveData :: unsigned long, default=0)
    uint32_t rczw; // +0x84 (DraperSaveData :: unsigned long, default=0)
    uint32_t rczl; // +0x88 (DraperSaveData :: unsigned long, default=0)
    uint32_t rze; // +0x8c (DraperSaveData :: unsigned long, default=0)
    int64_t pwrz; // +0x90 (DraperSaveData :: std::vector<GameFeatureUsageNode>, default=[])
    int64_t pwrz_end; // +0x98 (DraperSaveData::pwrz.__end_ :: int64_t)
    int64_t jgh; // +0xa8 (DraperSaveData :: DraperSaveGameHistory, default={"History":[]})
    int64_t ptr_b0; // +0xb0
    int64_t rgh; // +0xc0 (DraperSaveData :: DraperSaveGameHistory, default={"History":[]})
    int64_t ptr_c8; // +0xc8

    // vtable[0] @ 0x10e971c (104 bytes, 26 instructions)
    // strings: ["DraperSaveData"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258af98) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DraperSaveData", call_1_2, &DraperSaveData_construct_0x10e9784);
            DraperSaveGameHistory_registerClass_0x10e97f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        }
        return x0;
        // 0x10e971c..0x10e9784: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10e9998 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e9998..0x10e99a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10ec650 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DraperSaveData;
        x0 = (int64_t)(this->rgh);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->jgh);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->pwrz);
        if (x21 != 0) {
            x20 = (int64_t)(this->pwrz_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(this->pwrz);
                goto loc_10ec6cc;
            }
            x0 = (int64_t)(x21);
            loc_10ec6cc:
            this->pwrz_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x10ec650..0x10ec6e8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10ec6e8 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DraperSaveData;
        x0 = (int64_t)(this->rgh);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->jgh);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->pwrz);
        if (x21 != 0) {
            x20 = (int64_t)(this->pwrz_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(this->pwrz);
                goto loc_10ec764;
            }
            x0 = (int64_t)(x21);
            loc_10ec764:
            this->pwrz_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10ec6e8..0x10ec788: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d9aac (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d9aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GameFeatureUsageNode;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6d9aac..0x6d9b80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10e96b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DraperSaveData_getRtClass_0x10e96b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258af98) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DraperSaveData", call_1_2, &DraperSaveData_construct_0x10e9784);
            DraperSaveGameHistory_registerClass_0x10e97f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        }
        return x0;
        // 0x10e96b4..0x10e971c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10e9784 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto DraperSaveData_construct_0x10e9784(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x3c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_DraperSaveData;
        memset@plt((call_0_1 + 72), 0, 144);
        return call_0_1;
        // 0x10e9784..0x10e97f4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10e97f4 (420 bytes, 105 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DraperSaveGameHistory_registerClass_0x10e97f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DraperGameHistoryNode";
                x0->vfunc_5(sp, &DraperGameHistoryNode_buildSymbols_0x10e99a0, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "DraperSaveGameHistory";
                x0->vfunc_5(sp, &DraperSaveGameHistory_buildSymbols_0x10e9ae0, 24, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "DraperSaveData";
                auto vcall_10_1 = x0->vfunc_5(sp, &DraperSaveData_buildSymbols_0x10e9c28, 216, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x10e97f4..0x10e9998: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x10e99a0 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DraperGameHistoryNode_buildSymbols_0x10e99a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 16;
        local_10 = 0;
        local_1 = 0x656d695465746144;
        auto vcall_0_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x79726f74636956;
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 8, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x10e99a0..0x10e9ae0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10e9ae0 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DraperSaveGameHistory_buildSymbols_0x10e9ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_20 = 14;
        local_30 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 15973;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<DraperGameHistoryNode>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<DraperGameHistoryNode>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 0;
        auto call_0_2 = sub_10ec788(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &local_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x10e9ae0..0x10e9c28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10e9c28 (3144 bytes, 786 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DraperSaveData_buildSymbols_0x10e9c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_33 = 0, local_35 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258af98));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf98) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DraperSaveData", call_1_2, &DraperSaveData_construct_0x10e9784);
            DraperSaveGameHistory_registerClass_0x10e97f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf98));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf98));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf98) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("DraperSaveData", call_3_2, &DraperSaveData_construct_0x10e9784);
            DraperSaveGameHistory_registerClass_0x10e97f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf98));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x7470736c;
        local_35 = 0;
        auto vcall_4_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 8, vcall_4_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x70677a6c;
        local_35 = 116;
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 24, vcall_6_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x70646f6c;
        local_35 = 116;
        auto vcall_8_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 32, vcall_8_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x74706c;
        auto vcall_10_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x7275706c;
        local_35 = 116;
        auto vcall_12_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 48, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_35 = 29805;
        local_31 = 0x7275706c;
        auto vcall_14_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 72, vcall_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x746e6374;
        local_35 = 0;
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 60, vcall_16_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 4;
        local_31 = 28775;
        local_33 = 0;
        auto vcall_18_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 80, vcall_18_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 4;
        local_31 = 28787;
        local_33 = 0;
        auto vcall_20_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 88, vcall_20_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x74747063;
        local_35 = 108;
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 64, vcall_22_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x786469;
        auto vcall_24_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &local_30, 56, vcall_24_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x776e6f63;
        local_35 = 0;
        auto vcall_26_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 96, vcall_26_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x6c6e6f63;
        local_35 = 0;
        auto vcall_28_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 100, vcall_28_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x7a727770;
        local_35 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_30_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("std::vector<GameFeatureUsageNode>");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("std::vector<GameFeatureUsageNode>") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x21) = 0;
        auto call_30_2 = sub_6d9aac(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 144, call_30_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x77636a;
        auto vcall_34_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 104, vcall_34_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x6c636a;
        auto vcall_36_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 108, vcall_36_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x77736a;
        auto vcall_38_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 112, vcall_38_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x6c736a;
        auto vcall_40_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 116, vcall_40_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x6c6c6a;
        auto vcall_42_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 120, vcall_42_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x776372;
        auto vcall_44_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 124, vcall_44_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x6c6372;
        auto vcall_46_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 128, vcall_46_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x777a6372;
        local_35 = 0;
        auto vcall_48_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 132, vcall_48_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x6c7a6372;
        local_35 = 0;
        auto vcall_50_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 136, vcall_50_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 6;
        local_31 = 0x657a72;
        auto vcall_52_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_30, 140, vcall_52_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x68676a;
        local_10 = 0;
        local_18 = 0;
        local_10 = 42;
        local_30 = 6;
        local_40 = 0;
        local_20 = 0;
        *(__int128*)(&local_0) = *(__int128*)("DraperSaveGameHistory");
        std::string sso_10 = "DraperSaveGameHistory";
        auto call_54_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 168, call_54_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x686772;
        local_30 = 6;
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 42;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_58_1 = sub_161b22c(arg0, &local_10);
        auto vcall_58_2 = arg0->vfunc_13(arg1, &local_30, 192, call_58_1);
        x0 = (int64_t)(vcall_58_2);
        if (((local_10) & 1) != 0) {
            auto call_59_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_59_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        // 0x10e9c28..0x10ea870: 786 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 97 basic blocks (25 unwind)
    }

    // helper @ 0x10ec788 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ec788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DraperGameHistoryNode;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x10ec788..0x10ec85c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24951b0) ---
    //   [0] 0x10e971c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10e9998  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10ec650  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10ec6e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
