// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMasteryProperties | VTable: 0x2397e68 (7 virtual slots) | type_info 0x2397ea0 | sizeof: 0x70 (112 bytes)
// C++ name: PlantMasteryProperties
// Inheritance (RTTI primary bases): PlantMasteryProperties -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMasteryProperties : public ObjectTypeDescriptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int64_t LevelXP; // +0x20 (PlantMasteryProperties :: std::vector<long>, default=[])
    int64_t LevelXP_end; // +0x28 (PlantMasteryProperties::LevelXP.__end_ :: int64_t)
    int64_t LevelCoins; // +0x38 (PlantMasteryProperties :: std::vector<long>, default=[])
    int64_t LevelCoins_end; // +0x40 (PlantMasteryProperties::LevelCoins.__end_ :: int64_t)
    int64_t AlmanacDataEntries; // +0x50 (PlantMasteryProperties :: std::vector<PlantAlmanacDataEntry>, default=[])
    int32_t LevelCap; // +0x68 (PlantMasteryProperties :: long, default=0)

    // vtable[0] @ 0x77406c (104 bytes, 26 instructions)
    // strings: ["PlantMasteryProperties"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe48) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantMasteryProperties", call_1_2, &PlantMasteryProperties_construct_0x7740d4);
            PlantMasteryProperties_registerClass_0x774138();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        }
        return x0;
        // 0x77406c..0x7740d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7741f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7741f8..0x774200: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x77575c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["l@w"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantMasteryProperties;
        sub_777284(&this->AlmanacDataEntries);
        x0 = (int64_t)(this->LevelCoins);
        if (x0 != 0) {
            this->LevelCoins_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->LevelXP);
        if (x0 != 0) {
            this->LevelXP_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x77575c..0x7757d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7757d4 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["l@w"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantMasteryProperties;
        sub_777284(&this->AlmanacDataEntries);
        x0 = (int64_t)(this->LevelCoins);
        if (x0 != 0) {
            this->LevelCoins_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->LevelXP);
        if (x0 != 0) {
            this->LevelXP_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x7757d4..0x775854: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x774004 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantMasteryProperties_getRtClass_0x774004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe48) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantMasteryProperties", call_1_2, &PlantMasteryProperties_construct_0x7740d4);
            PlantMasteryProperties_registerClass_0x774138();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        }
        return x0;
        // 0x774004..0x77406c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7740d4 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto PlantMasteryProperties_construct_0x7740d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantMasteryProperties;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 32), 0, 76);
        return call_0_1;
        // 0x7740d4..0x774138: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x774138 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantMasteryProperties_registerClass_0x774138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMasteryProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantMasteryProperties_buildSymbols_0x774200, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x774138..0x7741f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x774200 (1040 bytes, 260 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantMasteryProperties_buildSymbols_0x774200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe48) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantMasteryProperties", call_1_2, &PlantMasteryProperties_construct_0x7740d4);
            PlantMasteryProperties_registerClass_0x774138();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe48) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PlantMasteryProperties", call_3_2, &PlantMasteryProperties_construct_0x7740d4);
            PlantMasteryProperties_registerClass_0x774138();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x50586c6576654c;
        local_30 = 14;
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_10 = "std::vector<int>";
        auto call_6_2 = sub_5cfcd0(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 32, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "LevelCoins";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_10_1 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 56, call_10_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "AlmanacDataEntries";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_14_1);
        *(uint16_t*)((char*)(call_14_1) + 0x20) = 15993;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<PlantAlmanacDataEntry>");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<PlantAlmanacDataEntry>") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x22) = 0;
        auto call_14_2 = sub_77597c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 80, call_14_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x7061436c6576654c;
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &local_30, 104, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        if (((local_30) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x774200..0x774610: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x77597c (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77597c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantAlmanacDataEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x77597c..0x775a50: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x777284 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) goto loc_7772b4;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7772c4;
                    loc_7772f8:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7772d4;
                    loc_777300:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                        loc_777308:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                    }
                    loc_777310:
                    x22 = (int64_t)((x21 - 136));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_7772b4: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
            loc_7772c4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_777300;
            loc_7772d4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_777308;
            goto loc_777310;
        }
        goto loc_7772f8;
        // 0x777284..0x777358: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2397e68) ---
    //   [0] 0x77406c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7741f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x77575c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7757d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
