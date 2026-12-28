// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PiratePlankModule | VTable: 0x2399238 (19 virtual slots) | type_info 0x23992d0 | sizeof: 0x18 (24 bytes)
// C++ name: PiratePlankModule
// Inheritance (RTTI primary bases): PiratePlankModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PiratePlankModule : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x788250 (100 bytes, 25 instructions)
    // strings: ["PiratePlankModule"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570188));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570188) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PiratePlankModule", call_1_2, &PiratePlankModule_construct_0x7882b4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570188));
        }
        return x0;
        // 0x788250..0x7882b4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x78832c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x78832c..0x788334: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x78853c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x78853c..0x788578: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x788334 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_10b921c(this);
        sub_a84960();
        auto call_0_3 = sub_ce4d8c();
        x21 = (int64_t)(call_0_6);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_3 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) == 0) {
            auto call_5_1 = sub_5f5ebc(this);
            sub_11ddc0c(x20, (call_5_1 + 128));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x788334..0x788450: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7881ec (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PiratePlankModule_getRtClass_0x7881ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570188));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570188) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PiratePlankModule", call_1_2, &PiratePlankModule_construct_0x7882b4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570188));
        }
        return x0;
        // 0x7881ec..0x788250: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7882b4 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto PiratePlankModule_construct_0x7882b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_PiratePlankModule;
        return call_0_1;
        // 0x7882b4..0x78832c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x9b1570 (48 bytes, 12 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b1570..0x9b15a0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1f10 (460 bytes, 115 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc();
            x0 = (int64_t)(call_4_1);
        }
        local_8 = 0;
        local_10 = 0;
        sub_aa20dc(x0, ((int32_t)x20), ((int32_t)x19), &local_8);
        x8 = (int64_t)(local_8);
        x9 = (int64_t)(local_10);
        if (x9 != x8) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (x19 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 272));
                    auto call_8_3 = sub_5ab660(sp, &local_20);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_8_3)))) & 1) != 0) goto loc_aa2080;
                    x8 = (int64_t)(local_8);
                    x9 = (int64_t)(local_10);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
        }
        x19 = 0;
        if (x8 != 0) {
            loc_aa2040: // loop header
            local_10 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        loc_aa204c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        loc_aa2080:
        x8 = (int64_t)(local_8);
        if (x8 != 0) goto loc_aa2040;
        goto loc_aa204c;
        // 0xaa1f10..0xaa20dc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xaadf10 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadf10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(call_0_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x170))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x168) = (*(int64_t*)((char*)(arg0) + 0x168) + 8);
        } else {
            sub_abf50c((arg0 + 352), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xaadf10..0xaae00c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabf50c (496 bytes, 124 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abf50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_abf678;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_abf5b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_abf5b8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_abf5c4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_abf618;
            }
            x24 = (int64_t)(x23);
            loc_abf618:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_abf678:
        x19 = 0;
        goto loc_abf5c4;
        // 0xabf50c..0xabf6fc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x11dd8d8 (808 bytes, 202 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dd8d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_16 = 0, local_18 = 0, local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x27 = 0x2593760;
        if (*(int64_t*)(&g_data_0x258d610) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x25) + 0x610) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDeepWater", call_1_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
        }
        auto call_2_1 = sub_aadf10(x20);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c20ad0) /* rodata 0x1c20ad0: i32x4={5, -2, 4, 2} */;
        sub_1465314(call_2_1, &local_10);
        *(float*)((char*)(call_2_1) + 0x24) = 40.0f;
        *(float*)((char*)(call_2_1) + 0x28) = 101.0f;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
        d8 = (double)(simd_pack_f32x2(40.0f, 101.0f)); /* rodata 0x1c20af8 */
        if (*(int64_t*)((char*)(x25) + 0x610) == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x25) + 0x610) = call_3_1;
            auto call_3_2 = BoardRegion_getRtClass_0x1464b0c();
            call_3_1->vfunc_8("BoardRegionDeepWater", call_3_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
        }
        auto call_4_1 = sub_aadf10(x20);
        *(double*)(&local_18) = 4.243991584e-314;
        local_10 = 5;
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0xdc))));
        sub_1465314(call_4_1, &local_10);
        *(double*)((char*)(call_4_1) + 0x24) = d8;
        x20 = 0;
        x21 = (int64_t)((&local_10 | 1));
        x22 = 10;
        x24 = 107;
        x26 = 5;
        x28 = 0x6e616c70;
        do {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = (int64_t)(((int32_t)x22));
            *(uint8_t*)((char*)(x21) + 0x4) = ((int32_t)x24);
            *(int32_t*)(x21) = ((int32_t)x28);
            local_16 = 0;
            auto call_5_1 = sub_aa1f10(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_10, 5, ((int32_t)x20));
            x0 = (int64_t)(call_5_1);
            x23 = (int64_t)(call_5_1);
            if (((local_10) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_6_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + (x20 << 2)))) == 1) {
                if (x23 == 0) {
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x22));
                    *(uint8_t*)((char*)(x21) + 0x4) = ((int32_t)x24);
                    *(int32_t*)(x21) = ((int32_t)x28);
                    local_16 = 0;
                    auto call_9_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_10, 5, ((int32_t)x20));
                    x0 = (int64_t)(call_9_1);
                    if (((local_10) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_10_1);
                    }
                }
                x8 = 1;
                goto loc_11ddb60;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
            if (*(int64_t*)((char*)(x25) + 0x610) == 0) {
                auto call_13_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x25) + 0x610) = call_13_1;
                auto call_13_2 = BoardRegion_getRtClass_0x1464b0c();
                call_13_1->vfunc_8("BoardRegionDeepWater", call_13_2, &BoardRegionDeepWater_construct_0x11de8f0);
                BoardRegionDeepWater_registerClass_0x11de960();
                x22 = 10;
                x26 = 5;
            }
            auto call_14_1 = sub_aadf10(x24);
            local_10 = (int64_t)(((int32_t)x26));
            local_14 = (int64_t)(((int32_t)x20));
            auto call_14_2 = sub_1465314(call_14_1, &local_10);
            *(double*)((char*)(call_14_1) + 0x24) = d8;
            x0 = (int64_t)(call_14_2);
            x8 = 3;
            x24 = 107;
            loc_11ddb60:
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x264) = ((int32_t)x8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x278) = ((int32_t)x8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x28c) = ((int32_t)x8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x2a0) = ((int32_t)x8);
            x9 = (int64_t)((x20 << 2));
            if (x23 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + x9))) == 0) {
                    auto call_17_1 = sub_8aeb28(x23);
                    x0 = (int64_t)(call_17_1);
                }
            }
            bool cond_18 = ((uint64_t)(x20) < (uint64_t)(4));
            x20 = (int64_t)((x20 + 1));
        } while (cond_18);
        return x0;
        // 0x11dd8d8..0x11ddc00: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x11ddc0c (120 bytes, 30 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ddc0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - *(int64_t*)((char*)(arg0) + 0xa8)));
        if ((*(int64_t*)((char*)(arg0) + 0xb0) - x0) != 0) {
            memset@plt(x0, 0, ((((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(1)) ? ((int64_t)(x8) >> 2) : (0 + 1)) << 2));
        }
        x8 = (int64_t)(*(int64_t*)(arg1));
        x11 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if ((*(int64_t*)((char*)(arg1) + 0x8) - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            x11 = (int64_t)(((int64_t)(x11) >> 2));
            x12 = 1;
            do {
                *(int32_t*)((char*)(x10) + (*(int32_t*)((char*)(x8) + (x9 << 2)) << 2)) = ((int32_t)x12);
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x11) > (uint64_t)(x9));
        }
        return sub_11dd8d8(arg0);
        // 0x11ddc0c..0x11ddc84: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1464b04 (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1464b04..0x1464b08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1465314 (240 bytes, 60 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1465314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)(arg1));
        sub_9b1570(&local_8, sp, /* sret_x8= */ &local_10);
        d0 = (double)(simd_scvtf_4s(*(__int128*)(&local_10))); // 0x146536c
        *(__int128*)((char*)(arg0) + 0x14) = d0;
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1464b04);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x1465314..0x1465404: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2399238) ---
    //   [0] 0x788250  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x78832c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x78853c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x788334  own implementation (rendered above); introduced by LevelModule
};
