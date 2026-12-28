// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAlmanacData | VTable: 0x24c6680 (7 virtual slots) | type_info 0x24c66c0 | sizeof: 0x38 (56 bytes)
// C++ name: PlantAlmanacData
// Inheritance (RTTI primary bases): PlantAlmanacData -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAlmanacData : public ObjectTypeDescriptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int64_t AlmanacDataEntries; // +0x20 (PlantAlmanacData :: std::vector<PlantAlmanacDataEntry>, default=[])

    // vtable[0] @ 0x134bc88 (104 bytes, 26 instructions)
    // strings: ["PlantAlmanacData"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591678) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantAlmanacData", call_1_2, &PlantAlmanacData_construct_0x134bcf0);
            PlantAlmanacDataEntry_registerClass_0x134bd4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        }
        return x0;
        // 0x134bc88..0x134bcf0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x134c11c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x134c11c..0x134c124: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x134c960 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAlmanacData;
        sub_777284(&this->AlmanacDataEntries);
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x134c960..0x134c9b8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x134c9b8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAlmanacData;
        sub_777284(&this->AlmanacDataEntries);
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x134c9b8..0x134ca18: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x134bc20 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PlantAlmanacData_getRtClass_0x134bc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591678) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantAlmanacData", call_1_2, &PlantAlmanacData_construct_0x134bcf0);
            PlantAlmanacDataEntry_registerClass_0x134bd4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        }
        return x0;
        // 0x134bc20..0x134bc88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134bcf0 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto PlantAlmanacData_construct_0x134bcf0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantAlmanacData;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x134bcf0..0x134bd4c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x134bd4c (976 bytes, 244 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PlantAlmanacDataEntry_registerClass_0x134bd4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x626d756e;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x746e6563726570;
        local_30 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "addnumber";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_12_1) + 0x1a) = *(__int128*)((char*)("PlantAlmanacDataEntry::AlmanacNumberFormat") + 0x1a);
                *(__int128*)(call_12_1) = *(__int128*)("PlantAlmanacDataEntry::AlmanacNumberFormat");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("PlantAlmanacDataEntry::AlmanacNumberFormat") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x2a) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_134bf80;
            }
            x0 = (int64_t)(x19);
            loc_134bf80:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "PlantAlmanacDataEntry";
                x0->vfunc_5(&sso_20, &PlantAlmanacDataEntry_buildSymbols_0x134c124, 136, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "PlantAlmanacData";
                auto vcall_29_1 = x0->vfunc_5(&sso_20, &PlantAlmanacData_buildSymbols_0x134c6ec, 56, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x134bd4c..0x134c11c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 55 basic blocks (4 unwind)
    }

    // helper @ 0x134c124 (1480 bytes, 370 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PlantAlmanacDataEntry_buildSymbols_0x134c124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x6570795474617453;
        local_0 = 0;
        local_8 = 0;
        local_0 = 38;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        std::string sso_0 = "BoardEntityStatType";
        auto call_0_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "StatValue";
        local_20 = 18;
        local_30 = 0;
        local_29 = 101;
        sso_0 = "BoardEntityStatValue";
        auto call_4_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 4, call_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x656d614e74617453;
        local_29 = 0;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &local_20, 32, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "StatNameAlias";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_10_2);
        sso_20 = "TypeStringID";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_12_2);
        sso_20 = "ValueStringID";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_14_2);
        sso_20 = "LevelToUnlock";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_16_1);
        sso_20 = "ReqScaledPropKey";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_18_2);
        sso_20 = "NumberFormat";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_20_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_20_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_20_1) + 0x1a) = *(__int128*)((char*)("PlantAlmanacDataEntry::AlmanacNumberFormat") + 0x1a);
        *(__int128*)(call_20_1) = *(__int128*)("PlantAlmanacDataEntry::AlmanacNumberFormat");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("PlantAlmanacDataEntry::AlmanacNumberFormat") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x2a) = 0;
        auto call_20_2 = sub_161b22c(arg0, sp);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &sso_20, 132, call_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x134c124..0x134c6ec: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (8 unwind)
    }

    // helper @ 0x134c6ec (628 bytes, 157 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PlantAlmanacData_buildSymbols_0x134c6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591678) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantAlmanacData", call_1_2, &PlantAlmanacData_construct_0x134bcf0);
            PlantAlmanacDataEntry_registerClass_0x134bd4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591678) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PlantAlmanacData", call_3_2, &PlantAlmanacData_construct_0x134bcf0);
            PlantAlmanacDataEntry_registerClass_0x134bd4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591678));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "AlmanacDataEntries";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<PlantAlmanacDataEntry>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<PlantAlmanacDataEntry>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        auto call_6_3 = sub_77597c(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 32, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x134c6ec..0x134c960: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c6680) ---
    //   [0] 0x134bc88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x134c11c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x134c960  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x134c9b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
