// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NewWorldMapConversionMapping | VTable: 0x2425a60 (7 virtual slots) | type_info 0x2425aa0 | sizeof: 0x38 (56 bytes)
// C++ name: NewWorldMapConversionMapping
// Inheritance (RTTI primary bases): NewWorldMapConversionMapping -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NewWorldMapConversionMapping : public Sexy_RtObject {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t Mapping; // +0x8 (NewWorldMapConversionMapping :: std::vector<NewWorldMapConversionEntry>, default=[])
    int64_t Mapping_end; // +0x10 (NewWorldMapConversionMapping::Mapping.__end_ :: int64_t)
    int64_t KeygateRewardMapping; // +0x20 (NewWorldMapConversionMapping :: std::vector<NewWorldMapKeygateConversionEntry>, default=[])
    int64_t KeygateRewardMapping_end; // +0x28 (NewWorldMapConversionMapping::KeygateRewardMapping.__end_ :: int64_t)

    // vtable[0] @ 0xcf8d70 (104 bytes, 26 instructions)
    // strings: ["NewWorldMapConversionMapping"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583560) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("NewWorldMapConversionMapping", call_1_2, &NewWorldMapConversionMapping_construct_0xcf8dd8);
            NewWorldMapKeygateConversionEntry_registerClass_0xcf8e34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        }
        return x0;
        // 0xcf8d70..0xcf8dd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcf9014 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcf9014..0xcf901c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcf9fe4 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_NewWorldMapConversionMapping;
        x20 = (int64_t)(this->KeygateRewardMapping);
        if (x20 != 0) {
            x21 = (int64_t)(this->KeygateRewardMapping_end);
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
                x0 = (int64_t)(this->KeygateRewardMapping);
                goto loc_cfa058;
            }
            x0 = (int64_t)(x20);
            loc_cfa058:
            this->KeygateRewardMapping_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->Mapping);
        if (x20 != 0) {
            x8 = (int64_t)(this->Mapping_end);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Mapping);
                goto loc_cfa0a0;
            }
            x0 = (int64_t)(x20);
            loc_cfa0a0:
            this->Mapping_end = x20;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xcf9fe4..0xcfa0bc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcfa0bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NewWorldMapConversionMapping_vfunc_2_0xcf9fe4(this);
        return operator_delete@plt(this);
        // 0xcfa0bc..0xcfa0e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcf8d08 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto NewWorldMapConversionMapping_getRtClass_0xcf8d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583560) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("NewWorldMapConversionMapping", call_1_2, &NewWorldMapConversionMapping_construct_0xcf8dd8);
            NewWorldMapKeygateConversionEntry_registerClass_0xcf8e34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        }
        return x0;
        // 0xcf8d08..0xcf8d70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcf8dd8 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto NewWorldMapConversionMapping_construct_0xcf8dd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_NewWorldMapConversionMapping;
        return call_0_1;
        // 0xcf8dd8..0xcf8e34: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xcf8e34 (480 bytes, 120 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto NewWorldMapKeygateConversionEntry_registerClass_0xcf8e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("NewWorldMapConversionEntry") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("NewWorldMapConversionEntry");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &NewWorldMapConversionEntry_buildSymbols_0xcf901c, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x20) = 121;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("NewWorldMapKeygateConversionEntry");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("NewWorldMapKeygateConversionEntry") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x21) = 0;
                x19->vfunc_5(sp, &NewWorldMapKeygateConversionEntry_buildSymbols_0xcf926c, 48, 0);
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
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("NewWorldMapConversionMapping") + 0xc);
                *(__int128*)(call_10_1) = *(__int128*)("NewWorldMapConversionMapping");
                *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, &NewWorldMapConversionMapping_buildSymbols_0xcf93ec, 56, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0xcf8e34..0xcf9014: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xcf901c (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto NewWorldMapConversionEntry_buildSymbols_0xcf901c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "OldMapWorldId";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "OldMapEventId";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "OldMapStarIndex";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "NewMapLevel";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xcf901c..0xcf926c: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xcf926c (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto NewWorldMapKeygateConversionEntry_buildSymbols_0xcf926c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "OldKeygateName";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "RewardName";
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0xcf926c..0xcf93ec: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xcf93ec (684 bytes, 171 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto NewWorldMapConversionMapping_buildSymbols_0xcf93ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583560) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("NewWorldMapConversionMapping", call_1_2, &NewWorldMapConversionMapping_construct_0xcf8dd8);
            NewWorldMapKeygateConversionEntry_registerClass_0xcf8e34();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583560) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("NewWorldMapConversionMapping", call_3_2, &NewWorldMapConversionMapping_construct_0xcf8dd8);
            NewWorldMapKeygateConversionEntry_registerClass_0xcf8e34();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583560));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x1f) = *(int64_t*)((char*)("std::vector<NewWorldMapConversionEntry>") + 0x1f);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<NewWorldMapConversionEntry>");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<NewWorldMapConversionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x27) = 0;
        auto call_4_2 = sub_cfa0e0(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "KeygateRewardMapping";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x1e) = *(__int128*)((char*)("std::vector<NewWorldMapKeygateConversionEntry>") + 0x1e);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<NewWorldMapKeygateConversionEntry>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<NewWorldMapKeygateConversionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x2e) = 0;
        auto call_8_2 = sub_cfa604(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 32, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xcf93ec..0xcf9698: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xcfa0e0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfa0e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_NewWorldMapConversionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xcfa0e0..0xcfa1b4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xcfa604 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfa604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_NewWorldMapKeygateConversionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xcfa604..0xcfa6d8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2425a60) ---
    //   [0] 0xcf8d70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcf9014  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcf9fe4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xcfa0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
