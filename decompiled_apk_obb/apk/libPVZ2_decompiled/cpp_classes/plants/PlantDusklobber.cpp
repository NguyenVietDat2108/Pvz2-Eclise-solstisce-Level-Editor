// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantDusklobber | VTable: 0x245ab68 (121 virtual slots) | type_info 0x245af30
// C++ name: PlantDusklobber
// Inheritance (RTTI primary bases): PlantDusklobber -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantDusklobber : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10

    // vtable[0] @ 0xe96010 (104 bytes, 26 instructions)
    // strings: ["PlantDusklobber"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586bd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586bd8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantDusklobber", call_1_2, g_data_0xe96078);
            sub_e960c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586bd8));
        }
        return x0;
        // 0xe96010..0xe96078: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe9618c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe9618c..0xe96194: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017e24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1017e24..0x1017e48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe9689c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e968a0(this);
        // 0xe9689c..0xe968a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xe976f0 (596 bytes, 149 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_e970c8(this);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x1cc));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1cc))) != 0) {
            local_48 = 0;
            local_50 = 0;
            sub_e97944(this, /* sret_x8= */ &local_28);
            sub_102d29c(&local_40, local_48);
            local_40 = (int64_t)(local_28);
            local_48 = (int64_t)(local_30);
            local_50 = (int64_t)(local_38);
            x1 = (int64_t)(local_30);
            x20 = (int64_t)(&local_28);
            x23 = (int64_t)(((char*)(&local_40) + 8));
            if (local_38 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x23;
                local_28 = (int64_t)((x20 + 8));
                *(int64_t*)((x20 + 8)) = 0;
                *(int64_t*)((char*)((x20 + 8)) + 0x8) = 0;
            } else {
            }
            auto call_4_1 = sub_102d29c(&local_28);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)x22) >= 1) {
                x20 = (int64_t)(((char*)(&local_10) + 8));
                x24 = 0;
                x25 = 76;
                do {
                    *(int64_t*)(x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    if (x26 != x23) {
                        loc_e977bc: // loop header
                        auto call_7_1 = sub_1037e9c(&local_10, x20, (x26 + 28));
                        x0 = (int64_t)(call_7_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                        if (x8 != 0) {
                            do {
                                int64_t prev_x8_8 = x8;
                                x8 = (int64_t)(*(int64_t*)(x8));
                                x26 = (int64_t)(prev_x8_8);
                            } while (x26 != 0);
                            goto loc_e97810;
                        }
                        x8 = (int64_t)((x26 + 0x10));
                        x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                        if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                            do {
                                bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                int64_t prev_x8_11 = x8;
                                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                            } while (cond_11);
                            loc_e97810:
                            if (x26 != x23) goto loc_e977bc;
                            goto loc_e97828;
                        }
                        x26 = (int64_t)(x9);
                        if (x26 != x23) goto loc_e977bc;
                    }
                    loc_e97828:
                    sub_e97c24(x0, &local_10, /* sret_x8= */ &local_28);
                    sub_102d29c(&local_10, local_18);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    sub_e97224(this, &local_8, &local_28, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_28)) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_2c)) * ((int32_t)x25)))) + 222)))))), 0.0f);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_15_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    this->i32_10 = ((int32_t)((((int32_t)(this->i32_10)) + 1)));
                    x0 = (int64_t)(call_15_7);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    x26 = (int64_t)(local_2c);
                } while (((int32_t)(x24)) < ((int32_t)x22));
            }
            auto call_16_1 = sub_102d29c(&local_40, local_48);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0xe976f0..0xe97944: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // vtable[18] @ 0xe96a58 (1088 bytes, 272 instructions)
    // strings: ["Play_Pepperpult_Throw"]
    // floats: [0.1,0.5,0,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantDusklobber::vfunc_16 */;
            x23 = 0;
            loc_e96ab4: // loop header
            return x23;
        }
        x22 = -1;
        x23 = 0;
        s8 = (float)(0.1f);
        s9 = (float)(0.5f);
        do {
            auto call_5_1 = sub_127bbdc(this->m_plant);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)x22) != 0) {
                if ((((int32_t)x0) & 1) == 0) goto loc_e96dc4;
            }
            sub_e9651c(this, ((int32_t)x22), /* sret_x8= */ &local_30);
            auto call_7_2 = sub_5d8abc(&local_30);
            if (((call_7_2) & 1) != 0) {
                local_20 = 0;
                local_28 = 0;
                x24 = (int64_t)RtWeakPtr_Resolve(&local_30);
                if (x24 != 0) {
                    auto call_13_1 = sub_c36fe4();
                    auto vcall_13_2 = x24->vfunc_4(call_13_1);
                    if (((vcall_13_2) & 1) != 0) {
                        auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, &local_30, /* sret_x8= */ &local_8);
                        auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                        x23 = (int64_t)(call_14_1);
                        if (((call_14_3) & 1) != 0) goto loc_e96cb8;
                        auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                        auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_15_1)));
                        x0 = (int64_t)(call_15_2);
                        if (x0 == 0) goto loc_e96cb8;
                        auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                        x23 = (int64_t)(call_16_1);
                        goto loc_e96cbc;
                    }
                }
                x24 = (int64_t)RtWeakPtr_Resolve(&local_30);
                if (x24 != 0) {
                    auto call_22_1 = sub_8051ec();
                    auto vcall_22_2 = x24->vfunc_4(call_22_1);
                    if (((vcall_22_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        auto call_34_2 = sub_8051ec();
                        auto vcall_34_3 = x23->vfunc_4(call_34_2);
                        auto vcall_34_4 = ((RtObject*)(((((vcall_34_3) & 1) != 0) ? x23 : 0)))->vfunc_58(0.0f);
                        s0 = (float)(vcall_34_4);
                        loc_e96d88:
                        *(float*)(&local_20) = s0;
                        *(float*)(&local_24) = s1;
                        *(float*)(&local_28) = s2;
                        auto call_35_1 = sub_1276144(this->m_plant, arg1, ((int32_t)x20));
                        sub_e96e98(this, call_35_1, &local_20, d8, d8);
                        x23 = (int64_t)(call_35_1);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            loc_e96dc4:
            bool cond_37 = (((int32_t)x22) < 1);
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (cond_37);
        if (x23 == 0) goto loc_e96ab4;
        std::string sso_8 = "Play_Pepperpult_Throw";
        sub_10b0608(this->m_plant, &sso_8, 0.0f);
        if (((local_8) & 1) == 0) goto loc_e96ab4;
        operator_delete@plt(local_18);
        goto loc_e96ab4;
        loc_e96cb8:
        x23 = 0;
        loc_e96cbc:
        RtWeakPtr_Reset_0x14d9154(&sso_8);
        if (x23 != 0) {
            auto call_28_1 = sub_c36fe4();
            auto vcall_28_2 = x23->vfunc_4(call_28_1);
            x23 = (int64_t)(((((vcall_28_2) & 1) != 0) ? x23 : 0));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x68))) & (1ULL << 2)) == 0) {
            x23->vfunc_20(/* sret_x8= */ &sso_8);
            *(int32_t*)((char*)(x23) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(x23) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(x23) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x68))) | 4)));
            *(int32_t*)((char*)(x23) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(x23) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(x23) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x64));
        }
        s0 = (float)(((((float)((int32_t)x10)) * s9) + ((float)((int32_t)x9))));
        s1 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x11))))))));
        s2 = (float)(*(float*)((char*)(x23) + 0x20));
        goto loc_e96d88;
        // 0xe96a58..0xe96e98: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (12 unwind)
    }

    // vtable[33] @ 0xe963a0 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(arg1)) == 1) {
            auto call_1_1 = PlantFramework_vfunc_33_0x7c71e0(this);
            x0 = (int64_t)(call_1_1);
                loc_e964e0:
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_e964cc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_e9651c(this, 0, /* sret_x8= */ &local_8);
        sub_14d91c8(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_3_5 = sub_5d8abc(&local_10);
        if (((call_3_5) & 1) != 0) {
            loc_e96424: // loop header
            this->vfunc_59() /* PlantFramework::vfunc_59 */;
            x19 = 1;
        } else {
            auto call_5_1 = sub_127bbdc(this->m_plant);
            if (((call_5_1) & 1) != 0) {
                sub_e9651c(this, -1, /* sret_x8= */ &local_8);
                sub_14d91c8(&local_10, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_6_4 = sub_5d8abc(&local_10);
                sub_e9651c(this, 1, /* sret_x8= */ &local_8);
                sub_14d91c8(&local_10, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_6_8 = sub_5d8abc(&local_10);
                if ((((int32_t)((((int32_t)(((int32_t)(call_6_4)))) | ((int32_t)(call_6_8))))) & 1) != 0) goto loc_e96424;
            }
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(((int32_t)x19));
            loc_e964cc:
            return x0;
        }
        goto loc_e964e0;
        // 0xe963a0..0xe9651c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // vtable[36] @ 0xe96a54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e968a0(this);
        // 0xe96a54..0xe96a58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe96390 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe96390..0xe96398: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe96398 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_10 = 0;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe96398..0xe963a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe98104 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xe98104..0xe98108: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xe96848 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        PlantFramework_vfunc_75_0x7c9038(this);
        auto call_0_2 = sub_127bbdc(this->m_plant);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(((int32_t)(arg1)))) == 0) {
            if ((((int32_t)x0) & 1) != 0) {
                *(int32_t*)((char*)(sret_x8) + 0xc) = 228;
                *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) - 76)));
            }
        }
        return x0;
        // 0xe96848..0xe9689c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x88e8a8 (96 bytes, 24 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_0_1, "vector");
        *(int64_t*)(call_0_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_0_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x88e8a8..0x88e908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b15a0 (48 bytes, 12 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b15a0..0x9b15d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b1848 (48 bytes, 12 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) & (~((int32_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) >> 31)));
        return ((((int32_t)(v0_1)) < 8) ? ((int32_t)(v0_1)) : 8);
        // 0x9b1848..0x9b1878: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1f10 (460 bytes, 115 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0xdc4e24 (556 bytes, 139 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc4e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1) : *(int64_t*)((char*)((arg0 + 0x28)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x28))) >> 1));
        x20 = (int64_t)((arg0 + 0x28));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_dc5034:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_dc4ed8;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_dc5034;
            }
            if (x2 == 0) goto loc_dc5034;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_dc5034;
        }
        loc_dc4ed8:
        x24 = (int64_t)((arg0 + 24));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x26) {
            x25 = (int64_t)((arg2 + 1));
            loc_dc4efc:
            auto v12_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
            x2 = (int64_t)(v12_1);
            x8 = (int64_t)((x26 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1));
            if (x2 == (((((int32_t)x23) & 1) == 0) ? ((uint64_t)((((int32_t)x23) & 254)) >> 1) : x27)) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x23) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_dc4f80;
                if (x2 == 0) goto loc_dc4f94;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_dc4f54: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_dc4f54;
                    goto loc_dc4f94;
                }
            }
            x22 = 0;
            loc_dc4f98:
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
            if (x23 != x27) {
                do {
                    auto call_24_1 = sub_9db8d0(arg1, x23, ((int32_t)x22));
                    x0 = (int64_t)(call_24_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x27 != x23);
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_dc5004;
            }
            x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            x9 = (int64_t)((x26 + 0x10));
            if (*(int64_t*)(x8) != x26) {
                do {
                    bool cond_29 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_29);
            }
            loc_dc5004:
            if (x24 != x8) goto loc_dc4ef0;
        }
        if (x20 != arg2) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_32_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
        }
        goto loc_dc5034;
        loc_dc4ef0: // loop header
        x23 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(x8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        goto loc_dc4efc;
        loc_dc4f80:
        if (x2 != 0) {
            auto call_21_1 = memcmp@plt();
            x0 = (int64_t)(call_21_1);
            x22 = (int64_t)((((int32_t)(call_21_1)) == 0));
        } else {
            loc_dc4f94:
            x22 = 1;
        }
        goto loc_dc4f98;
        // 0xdc4e24..0xdc5050: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0xe95bf4 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e95bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DusklobberProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe95cc0, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe95bf4..0xe95cb8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe960c8 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e960c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantDusklobber";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe96194, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe960c8..0xe9618c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe9651c (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e9651c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        auto vcall_0_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
        local_20 = (int64_t)(vcall_0_2);
        this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x21)) != 0) {
            x8 = (int64_t)((((int32_t)(local_14)) + ((int32_t)x21)));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                goto loc_e96770;
            }
            local_14 = (int64_t)(((int32_t)x8));
        }
        this->vfunc_21(&local_10, 0, &local_20, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        this->vfunc_24(&local_10, 0, /* sret_x8= */ sp) /* PlantFramework::vfunc_24 */;
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_3 = sub_5d8abc(&local_8);
        if (((call_8_3) & 1) != 0) {
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, &local_8, /* sret_x8= */ &local_30);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_e966f0;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_e966f0;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_11_1);
            goto loc_e966f4;
        }
        if (x20 != 0) {
            auto call_13_1 = sub_624138();
            auto vcall_13_2 = x20->vfunc_4(call_13_1);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, ((((((int32_t)(((int32_t)(vcall_13_2)))) & 1) != 0) ? x20 : 0) + 8));
            sub_14d90fc(&local_30, sp);
            sub_14d91c8(&local_28, &local_30);
            loc_e9674c:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        sub_14d90ec(sret_x8, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_e96770:
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_e966f0:
        x20 = 0;
        loc_e966f4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x20 != 0) {
            auto call_16_1 = sub_624138();
            auto vcall_16_2 = x20->vfunc_4(call_16_1);
            x20 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        sub_14d90fc(&local_30, sp);
        sub_14d91c8(&local_28, &local_30);
        goto loc_e9674c;
        // 0xe9651c..0xe96848: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (12 unwind)
    }

    // helper @ 0xe968a0 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e968a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Dusklobber>((void*)(x19));
        }
        auto call_4_1 = sub_127bbdc(this->m_plant);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(((((call_4_1) & 1) != 0) ? g_data_0x2586be0 : g_data_0x2586bf8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e96a30;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e969d0;
                goto loc_e969e0;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_e969d0:
            memcpy@plt(x22, x21, x20);
            loc_e969e0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_13_1 = sub_e98108(x19, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_e96a30:
        throw_length_error_0x5ac64c(sp);
        // 0xe968a0..0xe96a54: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xe96e98 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e96e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_e970c8(arg0);
        auto call_0_2 = sub_e970c8(arg0);
        auto call_0_3 = sub_14ceebc((*(float*)((char*)(call_0_2) + 0x1c8) * farg0));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_6 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397) - (((uint64_t)(v0_5) >> 1) * 624)) << 3));
        auto v0_8 = ((v0_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_6)) & 1)))) & 0x9908b0df) ^ v0_7) ^ ((uint64_t)(v0_8) >> 1));
        *(int64_t*)((char*)(call_0_3) + 0x1380) = ((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)))));
        float fv0_13 = (fmaxf((*(float*)((char*)(call_0_2) + 0x1c8) * farg0), 0.0f) - fminf((*(float*)((char*)(call_0_2) + 0x1c8) * farg0), 0.0f));
        float fv0_14 = (fminf((*(float*)((char*)(call_0_2) + 0x1c8) * farg0), 0.0f) + (fv0_13 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        auto call_0_15 = sub_e970c8(arg0, fv0_14, (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f));
        auto call_0_16 = sub_e970c8(arg0);
        auto call_0_17 = sub_14ceebc((*(float*)((char*)(call_0_16) + 0x1c4) * farg1));
        float fv0_18 = (fmaxf((*(float*)((char*)(call_0_16) + 0x1c4) * farg1), 0.0f) - fminf((*(float*)((char*)(call_0_16) + 0x1c4) * farg1), 0.0f));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_20) >> 1) * 624)) << 3));
        auto v0_23 = ((v0_21 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_21)) & 1)))) & 0x9908b0df) ^ v0_22) ^ ((uint64_t)(v0_23) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_19) >> 1) * 624));
        auto v0_24 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_25 = (0x9d2c5680 & ((v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_26 = (0xefc60000 & ((v0_25 ^ (v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_27 = (v0_26 ^ (v0_25 ^ (v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_28 = (fminf((*(float*)((char*)(call_0_16) + 0x1c4) * farg1), 0.0f) + (fv0_18 * (((float)((uint64_t)((v0_27 ^ ((uint64_t)(v0_27) >> 18))))) * 2.3283064e-10f)));
        return sub_ca2d50(arg1, arg2, (*(float*)((char*)(call_0_1) + 0x1c8) + fv0_14), (*(float*)((char*)(call_0_15) + 0x1c4) + fv0_28));
        // 0xe96e98..0xe970c8: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe970c8 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e970c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DusklobberProps>((void*)(x19));
        }
        return x19;
        // 0xe970c8..0xe97224: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe97224 (1024 bytes, 256 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e97224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_34 = 0, local_38 = 0, local_40 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x108) = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_2_1);
                goto loc_e972c4;
            }
        }
        x22 = 0;
        loc_e972c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x22 != 0) {
            auto call_5_1 = sub_c36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x21, x1, 1);
        auto call_7_2 = sub_9b1848(farg0);
        auto call_7_3 = sub_9b18a8(farg1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 32;
        *(__int128*)(&local_0) = *(__int128*)("dusklobberflower");
        std::string sso_30 = "dusklobberflower";
        auto call_7_4 = sub_aa1f10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_30, ((int32_t)(((int32_t)(call_7_2)))), ((int32_t)(((int32_t)(call_7_3)))));
        x21 = (int64_t)(call_7_1);
        x22 = (int64_t)(call_7_4);
        x23 = (int64_t)(((int32_t)(call_7_2)));
        x24 = (int64_t)(((int32_t)(call_7_3)));
        x26 = 0x2593760;
        if (x22 != 0) {
            *(int32_t*)((char*)(x22) + 0x24) = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)));
        } else {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 32;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            auto call_11_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8), &local_30, ((int32_t)x23), ((int32_t)x24));
            x22 = (int64_t)(call_11_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(int32_t*)((char*)(x22) + 0x24) = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x24)));
            if (x22 == 0) goto loc_e974ac;
        }
        sub_7e04c0(x21);
        x24 = (int64_t)(call_14_4);
        x23 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x98));
        if (x23 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0xa8));
            if (((int32_t)(x8)) >= 1) {
                s0 = (float)(((float)((int32_t)x8)));
            } else {
                s0 = (float)(*(float*)((char*)(x23) + 0x58));
            }
            *(float*)((char*)(x22) + 0x148) = s0;
            *(int32_t*)((char*)(x22) + 0x14c) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x60)));
            *(int64_t*)((char*)(x22) + 0x150) = *(int64_t*)((char*)(x23) + 0x280);
        }
        sub_e9763c(x21, x22);
        loc_e974ac:
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bf79e0) /* rodata 0x1bf79e0: i32x4={0, 0, 19, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bf79e0) /* rodata 0x1bf79e0: i32x4={0, 0, 19, 0} */;
        auto call_24_1 = sub_14ceebc();
        auto call_24_2 = sub_5ccfd0(&local_30, call_24_1, &local_30);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        auto call_24_3 = sub_14ceebc();
        auto call_24_4 = sub_5ccfd0(&local_30, call_24_3, &local_30);
        d0 = (double)(simd_xtn_2s(simd_insert_u64(std::bit_cast<double>(call_24_2), 1, call_24_4))); // 0xe97508
        d0 = (double)(simd_add_2s(d0, NAN)); // 0xe97510
        d0 = (double)(simd_scvtf_2s(d0)); // 0xe97514
        double fv24_5 = simd_pack_f32x2((*(float*)((char*)(this->m_plant) + 0x18) + simd_lane_f32(d0, 0)), (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d0, 1)));
        *(float*)(&local_30) = (*(float*)((char*)(this->m_plant) + 0x18) + simd_lane_f32(d0, 0));
        *(float*)(&local_34) = (*(float*)((char*)(this->m_plant) + 0x1c) + simd_lane_f32(d0, 1));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
        x21->vfunc_13(&local_30, fv24_5, NAN, *(double*)((char*)(this->m_plant) + 0x18));
        *(float*)(&local_20) = farg2;
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x18))));
        *(int64_t*)((char*)(x21) + 0xf8) = (*(int64_t*)((char*)(x21) + 0xf8) | 0x1000);
        sub_e96e98(this, x21, &local_18, 1.0f, 0.15f);
        auto call_24_8 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg2);
        *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
        x0 = (int64_t)(call_24_8);
        return x0;
        // 0xe97224..0xe97624: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0xe9763c (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9763c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 376), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xe9763c..0xe976f0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xe97944 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e97944(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant);
        x10 = (int64_t)(__tp_idr_el0());
        x21 = 2;
        x22 = 1;
        x25 = 0;
        x26 = (int64_t)((sret_x8 + 0x8));
        do {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0xbc))) <= 8) goto loc_e9799c;
            loc_e97bb0:
            bool cond_35 = ((uint64_t)(((int32_t)x25)) < (uint64_t)(4));
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while (cond_35);
        return x0;
        loc_e9799c: // loop header
        local_8 = (int64_t)(x10);
        x27 = 8;
        do {
            local_30 = 0;
            local_38 = 0;
            local_20 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x27) - 1))) & (~((int32_t)(((int32_t)((((int32_t)x27) - 1)))) >> 31))))));
            sub_9b15a0(&local_20, /* sret_x8= */ &local_10);
            sub_86f340(&local_30, 6, &local_10, -1, -1);
            x28 = (int64_t)((((int32_t)x27) - 1));
            if (x21 != x22) {
                loc_e979f4: // loop header
                x22 = (int64_t)(*(int64_t*)(x21));
                if (x22 != 0) {
                    auto call_4_1 = sub_c36fe4();
                    auto vcall_4_2 = x22->vfunc_4(call_4_1);
                    x22 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x22 : 0));
                    x23 = (int64_t)(*(int64_t*)(x21));
                    if (x23 != 0) {
                        auto call_5_1 = sub_8051ec();
                        auto vcall_5_2 = x23->vfunc_4(call_5_1);
                        x23 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x23 : 0));
                    }
                    if (x22 != 0) {
                        auto call_7_1 = sub_c56b90(x22, 13, this->m_plant);
                        if (((call_7_1) & 1) != 0) goto loc_e97a9c;
                        auto call_8_1 = sub_c4cdf4(x22);
                        if (((call_8_1) & 1) == 0) goto loc_e97a9c;
                    }
                    if (x23 != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & 1) != 0) goto loc_e97a9c;
                        auto vcall_11_1 = x23->vfunc_52();
                        if (((vcall_11_1) & 1) == 0) goto loc_e97a9c;
                    }
                }
                x21 = (int64_t)((x21 + 8));
                if (x21 != x22) goto loc_e979f4;
                loc_e97ac8:
            }
            auto call_18_1 = operator_new@plt(40);
            *(int32_t*)((char*)(call_18_1) + 0x1c) = ((int32_t)(((uint64_t)((x22 - x21)) >> 3)));
            *(int32_t*)((char*)(call_18_1) + 0x20) = ((int32_t)x27);
            *(int32_t*)((char*)(call_18_1) + 0x24) = ((int32_t)x25);
            x8 = (int64_t)(call_18_1);
            x9 = (int64_t)(*(int64_t*)(x26));
            x11 = (int64_t)(((uint64_t)((x22 - x21)) >> 3));
            if (x9 != 0) {
                x21 = 2;
                x22 = 1;
                loc_e97b00:
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) > ((int32_t)x11)) {
                    x12 = (int64_t)(*(int64_t*)(x9));
                    if (x12 != 0) goto loc_e97afc;
                    goto loc_e97b3c;
                }
                x10 = (int64_t)((x9 + 0x8));
                x12 = (int64_t)(*(int64_t*)((x9 + 0x8)));
                if (*(int64_t*)(x10) != 0) goto loc_e97afc;
                goto loc_e97b40;
            }
            x9 = (int64_t)(x26);
            x10 = (int64_t)(x26);
            x21 = 2;
            x22 = 1;
            loc_e97b40:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = x9;
            *(int64_t*)(x10) = x8;
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
            if (x9 != 0) {
                *(int64_t*)(sret_x8) = x9;
                x8 = (int64_t)(*(int64_t*)(x10));
            }
            sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8), x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_31_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_31_1);
            }
            bool cond_32 = (((int32_t)x27) > ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
            x8 = (int64_t)(this->m_plant);
            x27 = (int64_t)(((int32_t)x28));
        } while (cond_32);
        x10 = (int64_t)(local_8);
        goto loc_e97bb0;
        loc_e97a9c:
        x22 = (int64_t)(((int64_t)((local_38 - (x21 + 8))) >> 3));
        if ((local_38 - (x21 + 8)) != 0) {
            memmove@plt(x21);
        }
        x22 = (int64_t)((x21 + (x22 << 3)));
        if (x21 != x22) goto loc_e979f4;
        goto loc_e97ac8;
        loc_e97afc: // loop header
        x9 = (int64_t)(x12);
        goto loc_e97b00;
        loc_e97b3c:
        x10 = (int64_t)(x9);
        goto loc_e97b40;
        // 0xe97944..0xe97c24: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0xe97c24 (912 bytes, 228 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e97c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 0;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 + 0x8));
        if ((x20 + 0x8) != *(int64_t*)(x20)) {
            x23 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)x23) != 0) {
                    if (x8 != 0) {
                        x10 = (int64_t)(x8);
                        do {
                            x9 = (int64_t)(x10);
                            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                        } while (*(int64_t*)((char*)(x9) + 0x8) != 0);
                        goto loc_e97ca4;
                    }
                    x10 = (int64_t)(x22);
                    do {
                        bool cond_8 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    } while (cond_8);
                    loc_e97ca4:
                    if (((int32_t)x23) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x1c)))) goto loc_e97e64;
                }
                if (x8 != 0) {
                    x10 = (int64_t)(x8);
                    do {
                        x9 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                    } while (*(int64_t*)((char*)(x9) + 0x8) != 0);
                    goto loc_e97ce0;
                }
                x10 = (int64_t)(x22);
                do {
                    bool cond_15 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                    x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                } while (cond_15);
                loc_e97ce0:
                x0 = (int64_t)(*(int32_t*)((char*)(x9) + 0x20));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_17 = x8;
                        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        x9 = (int64_t)(prev_x8_17);
                    } while (x9 != 0);
                    goto loc_e97d10;
                }
                x8 = (int64_t)(x22);
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(prev_x8_20) + 0x10));
                } while (cond_20);
                loc_e97d10:
                auto call_21_1 = sub_e97fb4(x0, *(int32_t*)((char*)(x9) + 0x24));
                x8 = (int64_t)(*(int64_t*)(x22));
                if (call_21_1 == 0) {
                    if (x8 != 0) {
                        x10 = (int64_t)(x8);
                        do {
                            x9 = (int64_t)(x10);
                            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                        } while (*(int64_t*)((char*)(x9) + 0x8) != 0);
                        goto loc_e97d50;
                    }
                    x10 = (int64_t)(x22);
                    loc_e97d3c: // loop header
                    bool cond_27 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                    x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                    if (cond_27) goto loc_e97d3c;
                    loc_e97d50:
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) >= 1) {
                        if (((int32_t)x23) != 0) {
                            if (x8 != 0) {
                                x10 = (int64_t)(x8);
                                loc_e97d68: // loop header
                                x9 = (int64_t)(x10);
                                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                                if (*(int64_t*)((char*)(x9) + 0x8) != 0) goto loc_e97d68;
                                goto loc_e97d90;
                            }
                            x10 = (int64_t)(x22);
                            loc_e97d7c: // loop header
                            bool cond_35 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                            x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                            if (cond_35) goto loc_e97d7c;
                            loc_e97d90:
                            if (((int32_t)x23) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x1c)))) goto loc_e97e2c;
                        }
                        if (x8 != 0) {
                            x10 = (int64_t)(x8);
                            loc_e97da4: // loop header
                            x9 = (int64_t)(x10);
                            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                            if (*(int64_t*)((char*)(x9) + 0x8) != 0) goto loc_e97da4;
                            goto loc_e97dcc;
                        }
                        x10 = (int64_t)(x22);
                        loc_e97db8: // loop header
                        bool cond_42 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        if (cond_42) goto loc_e97db8;
                        loc_e97dcc:
                        x1 = (int64_t)((x9 + 32));
                        x10 = (int64_t)(local_30);
                        if (x10 != local_38) {
                            *(int64_t*)(x10) = *(int64_t*)(x1);
                            local_30 = (int64_t)((x10 + 0x8));
                            if (x8 == 0) goto loc_e97e10;
                            loc_e97dec: // loop header
                            x10 = (int64_t)(x8);
                            loc_e97df0: // loop header
                            x9 = (int64_t)(x10);
                            x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                            if (*(int64_t*)((char*)(x9) + 0x8) != 0) goto loc_e97df0;
                            goto loc_e97e28;
                        }
                        sub_70a7b4(&local_28);
                        x8 = (int64_t)(*(int64_t*)(x22));
                        if (x8 != 0) goto loc_e97dec;
                        loc_e97e10:
                        x10 = (int64_t)(x22);
                        loc_e97e14: // loop header
                        bool cond_50 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                        x9 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                        if (cond_50) goto loc_e97e14;
                        loc_e97e28:
                        x23 = (int64_t)(*(int32_t*)((char*)(x9) + 0x1c));
                    }
                }
                loc_e97e2c:
                if (x8 != 0) {
                    loc_e97e30: // loop header
                    int64_t prev_x8_53 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x22 = (int64_t)(prev_x8_53);
                    if (x22 != 0) goto loc_e97e30;
                    goto loc_e97e58;
                }
                x8 = (int64_t)(x22);
                loc_e97e44: // loop header
                bool cond_56 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_56 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_56) + 0x10));
                if (cond_56) goto loc_e97e44;
                loc_e97e58:
            } while (x22 != *(int64_t*)(arg1));
            loc_e97e64:
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_28);
            goto loc_e97e74;
        }
        x8 = 0;
        x9 = 0;
        loc_e97e74:
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x8 - x9));
        if (x8 != 0) {
            local_40 = 0;
            auto call_61_1 = sub_14ceebc();
            auto call_61_2 = sub_5ccfd0(&local_40, call_61_1, &local_40);
            x0 = (int64_t)(local_28);
            x8 = (int64_t)(call_61_2);
            if ((uint64_t)(((int64_t)((local_30 - x0)) >> 3)) <= (uint64_t)(x8)) goto loc_e97f80;
            *(int64_t*)(sret_x8) = *(int64_t*)((char*)(x0) + (x8 << 3));
            loc_e97ec0: // loop header
            local_30 = (int64_t)(x0);
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
            loc_e97ec8: // loop header
                loc_e97f88:
            return x0;
        }
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bf79f0) /* rodata 0x1bf79f0: i32x4={0, 0, 8, 0} */;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bcf670) /* rodata 0x1bcf670: i32x4={0, 0, 4, 0} */;
        x22 = 40;
        loc_e97f0c: // loop header
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        auto call_67_1 = sub_14ceebc();
        auto call_67_2 = sub_5ccfd0(&local_40, call_67_1, &local_40);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        auto call_67_3 = sub_14ceebc();
        auto call_67_4 = sub_5ccfd0(&local_40, call_67_3, &local_40);
        auto v67_5 = (((uint64_t)(uint32_t)(((int32_t)(call_67_2)))) | (((uint64_t)(uint32_t)(((int32_t)(call_67_4)))) << 32));
        *(int64_t*)(sret_x8) = v67_5;
        auto call_67_6 = sub_e97fb4(((int32_t)(call_67_2)), ((int32_t)(call_67_4)));
        x0 = (int64_t)(call_67_6);
        if ((uint64_t)(((int32_t)x22)) >= (uint64_t)(2)) {
            x22 = (int64_t)((((int32_t)x22) - 1));
            if (x0 != 0) goto loc_e97f0c;
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) goto loc_e97ec0;
        goto loc_e97ec8;
        loc_e97f80:
        sub_88e8a8(&local_28);
        goto loc_e97f88;
        // 0xe97c24..0xe97fb4: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 78 basic blocks (2 unwind)
    }

    // helper @ 0xe97fb4 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e97fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemDusklobberFlower");
            x22 = (int64_t)(g_data_0xe9a360);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0xc18) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0xc18) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_e9a3bc();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_e9808c;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_e9808c:
            if (x19 != 0) goto loc_e980a0;
            goto loc_e980ac;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_e980a0:
            operator_delete@plt(x19);
        }
        loc_e980ac:
        return x20;
        // 0xe97fb4..0xe98104: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xe98108 (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e98108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_e98204;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_e981a4;
                goto loc_e981b4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_e981a4:
            memcpy@plt(x22, x21, x20);
            loc_e981b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_dc4e24((arg0 + 1088), arg0, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_e98204:
        throw_length_error_0x5ac64c(sp);
        // 0xe98108..0xe98228: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xe98388 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e98388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Dusklobber") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Dusklobber");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe98470, 1152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe98388..0xe98468: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe9a3bc (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9a3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemDusklobberFlower") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemDusklobberFlower");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe9a4a4, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe9a3bc..0xe9a49c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x102d29c (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_102d29c(arg0, *(int64_t*)(arg1));
            sub_102d29c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x102d29c..0x102d2e8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1037e9c (384 bytes, 96 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto call_0_1 = operator_new@plt(40);
        *(double*)((char*)(call_0_1) + 0x1c) = *(double*)(arg2);
        *(int32_t*)((char*)(call_0_1) + 0x24) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        x8 = (int64_t)((arg0 + 8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        d0 = (double)(*(double*)(arg2));
        if (x8 != x21) {
            x9 = (int64_t)(std::bit_cast<uint32_t>(s0));
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))) < ((int32_t)(x9))) {
                x21 = (int64_t)(*(int64_t*)(x8));
                if (x21 == 0) {
                    goto loc_1037f84;
                }
                loc_1037f00:
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))) < ((int32_t)x9)) {
                    x8 = (int64_t)((x21 + 0x8));
                    x10 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    if (*(int64_t*)(x8) != 0) goto loc_1037efc;
                    goto loc_1037fcc;
                }
                x10 = (int64_t)(*(int64_t*)(x21));
                if (x10 != 0) goto loc_1037efc;
                goto loc_1037fc8;
            }
        }
        x9 = (int64_t)(*(int64_t*)(arg1));
        x11 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x11) {
            if (x9 != 0) {
                x10 = (int64_t)(x9);
                do {
                    int64_t prev_x10_13 = x10;
                    x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                    x11 = (int64_t)(prev_x10_13);
                } while (x11 != 0);
                goto loc_1037f6c;
            }
            x10 = (int64_t)(arg1);
            do {
                bool cond_16 = (*(int64_t*)(*(int64_t*)((char*)(x10) + 0x10)) == x10);
                int64_t prev_x10_16 = x10;
                x10 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x10_16) + 0x10));
            } while (cond_16);
            loc_1037f6c:
            x10 = (int64_t)(std::bit_cast<uint32_t>(s0));
            if (((int32_t)(x10)) < ((int32_t)(*(int32_t*)((char*)(x11) + 0x1c)))) {
                x21 = (int64_t)(*(int64_t*)(x8));
                if (x21 == 0) {
                    loc_1037f84:
                    x21 = (int64_t)(x8);
                    goto loc_1037fcc;
                }
                loc_1037f90:
                if (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x1c)))) {
                    x9 = (int64_t)(*(int64_t*)(x21));
                    if (x9 != 0) goto loc_1037f8c;
                    goto loc_1037fc8;
                }
                x8 = (int64_t)((x21 + 0x8));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                if (*(int64_t*)(x8) != 0) goto loc_1037f8c;
                goto loc_1037fcc;
            }
        }
        if (x9 != 0) {
            x8 = (int64_t)((x11 + 8));
            x21 = (int64_t)(x11);
        } else {
            loc_1037fc8:
            x8 = (int64_t)(x21);
        }
        loc_1037fcc:
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = x21;
        *(int64_t*)(x8) = x20;
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x9 != 0) {
            *(int64_t*)(arg0) = x9;
        } else {
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        return x20;
        loc_1037efc: // loop header
        x21 = (int64_t)(x10);
        goto loc_1037f00;
        loc_1037f8c: // loop header
        x21 = (int64_t)(x9);
        goto loc_1037f90;
        // 0x1037e9c..0x103801c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245ab68) ---
    //   [0] 0xe96010  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe9618c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1017e24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe9689c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe976f0  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe96a58  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0xe963a0  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe96a54  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe96390  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe96398  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe98104  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0xe96848  own implementation (rendered above); introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
