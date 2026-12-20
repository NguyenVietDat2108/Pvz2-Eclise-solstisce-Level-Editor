// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPepperpult | VTable: 0x2456a08 (121 virtual slots) | type_info 0x2456dd0
// C++ name: PlantPepperpult
// Inheritance (RTTI primary bases): PlantPepperpult -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPepperpult : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30

    // vtable[0] @ 0xe71980 (104 bytes, 26 instructions)
    // strings: ["PlantPepperpult"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586760));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586760) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantPepperpult", call_1_2, g_data_0xe719e8);
            sub_e71a58();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586760));
        }
        return x0;
        // 0xe71980..0xe719e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe71b1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe71b1c..0xe71b24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016618 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantPepperpult;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_1016670;
            }
            x0 = (int64_t)(x21);
            loc_1016670:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1016618..0x1016694: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016694 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantPepperpult;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_10166ec;
            }
            x0 = (int64_t)(x21);
            loc_10166ec:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1016694..0x1016718: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe71fb0 (876 bytes, 219 instructions)
    // strings: ["WarmingRadius"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "WarmingRadius";
        auto call_0_6 = sub_e7231c(call_0_1, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_6 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 16), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)((this + 16));
        x20 = (int64_t)(this);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb8138((x20 + 176), 2, 0, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x20 != 0) {
            auto call_15_1 = sub_13bbb0c();
            auto vcall_15_2 = x20->vfunc_4(call_15_1);
            x8 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        sub_77d090(x19, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_17_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_17_3);
        return x0;
        // 0xe71fb0..0xe7231c: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 43 basic blocks (11 unwind)
    }

    // vtable[16] @ 0xe72c20 (1700 bytes, 425 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_a0 = 0;
        auto call_0_1 = sub_5d8abc((this + 16));
        x19 = (int64_t)(this);
        x21 = (int64_t)((this + 16));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            sub_cb8138((x21 + 176), 2, 1, /* sret_x8= */ &local_a0);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_a0);
            if (x21 != 0) {
                auto call_14_1 = sub_13bbb0c();
                auto vcall_14_2 = x21->vfunc_4(call_14_1);
                x8 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x21 : 0));
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
            } else {
                x8 = 0;
            }
            sub_77d090(x20, (x8 + 64));
            RtWeakPtr_Reset_0x14d9154(&local_a0);
        }
        auto call_17_1 = sub_e7273c(this);
        auto v17_2 = ((((int32_t)(*(int32_t*)((char*)(call_17_1) + 0x1cc))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_17_1) + 0x1cc))) + 3))) : ((int32_t)(*(int32_t*)((char*)(call_17_1) + 0x1cc))));
        auto v17_3 = ((((int32_t)(((int32_t)(((int32_t)(v17_2))) >> 2))) > 1) ? ((int32_t)(((int32_t)(((int32_t)(v17_2))) >> 2))) : (0 + 1));
        sub_870fcc(&local_68, (this + 0x18));
        auto call_17_5 = sub_7c7838(this, ((int32_t)(v17_3)), &local_68, /* sret_x8= */ &local_80);
        x0 = (int64_t)(call_17_5);
        x20 = (int64_t)(v17_3);
        x21 = (int64_t)((this + 0x18));
        x25 = (int64_t)(*(int64_t*)((this + 0x18)));
        x26 = (int64_t)(this->ptr_20);
        if (x23 != 0) {
            if (x22 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x23 != x22);
                x0 = (int64_t)(local_68);
                goto loc_e72e60;
            }
            x0 = (int64_t)(x23);
            loc_e72e60:
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        if (x22 != x27) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, x22);
                x23 = (int64_t)(this->ptr_20);
                if (x23 != this->ptr_28) {
                    RtWeakPtr_InitNull_0x14d90dc(x23);
                    RtWeakPtr_CopyAssign_0x14d920c(x23, &local_60);
                    this->ptr_20 = (this->ptr_20 + 8);
                } else {
                    sub_c18990(x21, &local_60);
                }
                x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
                *(__int128*)(&local_10) = *(double*)((char*)(x23) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
                sub_e72ac8(this, &local_58, &local_60, *(__int128*)(&local_10), *(float*)(&local_14), *(float*)((char*)(x23) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_31_6 = RtWeakPtr_Reset_0x14d9154(&local_60);
                x0 = (int64_t)(call_31_6);
                x22 = (int64_t)((x22 + 8));
            } while (x27 != x22);
        }
        if ((x26 - x25) == (this->ptr_20 - this->ptr_18)) {
            sub_870fcc(&local_28, x21);
            auto call_33_2 = sub_7c7eac(this, ((int32_t)x20), &local_28, /* sret_x8= */ &local_40);
            x0 = (int64_t)(call_33_2);
            if (x21 != 0) {
                if (x20 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x21 != x20);
                    x0 = (int64_t)(local_28);
                    goto loc_e72fdc;
                }
                x0 = (int64_t)(x21);
                loc_e72fdc:
                auto call_38_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_38_1);
            }
            if (x20 != x21) {
                x22 = 76;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_60);
                    float fv41_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)(x20))))) << 6))) + 232))))));
                    float fv41_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x4))))) * ((int32_t)x22)))) + 222))))));
                    sub_e72ac8(this, &local_20, &local_60, fv41_3, fv41_4, 0.0f);
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    auto call_41_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_41_7);
                    x20 = (int64_t)((x20 + 12));
                } while (x20 != x21);
            }
            if (x20 != 0) {
                auto call_44_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_44_1);
            }
        }
        this->i32_30 = ((int32_t)((((int32_t)(this->i32_30)) + 1)));
        if (x20 != 0) {
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_80);
                goto loc_e730ac;
            }
            x0 = (int64_t)(x20);
            loc_e730ac:
            auto call_50_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_50_1);
        }
        return x0;
        // 0xe72c20..0xe732c4: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 103 basic blocks (15 unwind)
    }

    // vtable[18] @ 0xe723d8 (868 bytes, 217 instructions)
    // strings: ["Play_Pepperpult_Throw"]
    // floats: [2.1219957954e-314,600,0.1,0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantPepperpult::vfunc_16 */;
            x19 = 0;
        } else {
            sub_1276144(this->m_plant, arg1, ((int32_t)x21));
            auto vcall_2_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_2_2);
            this->vfunc_74(0, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_8, 0, &local_20, /* sret_x8= */ &local_30) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_10) = 2.1219957954e-314;
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))));
            this->vfunc_24(&local_8, ((int32_t)x21), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_24 */;
            x21 = (int64_t)(call_2_6);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_20 = 0;
            local_28 = 0;
            auto call_6_3 = sub_5d8abc(&local_30);
            if (((call_6_3) & 1) != 0) {
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_30, /* sret_x8= */ &local_8);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_e725b4;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_e725b4;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_9_1);
                goto loc_e725b8;
            }
            if (x21 != 0) {
                auto call_11_1 = sub_e7273c(this);
                auto vcall_11_2 = x21->vfunc_58(*(float*)((char*)(call_11_1) + 0x1c4));
                *(float*)(&local_20) = vcall_11_2;
                *(float*)(&local_24) = s1;
                *(float*)(&local_28) = s2;
            } else {
                *(float*)(&local_20) = (*(float*)((char*)(this->m_plant) + 0x18) + 600.0f);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
                local_28 = 0;
            }
            loc_e7261c:
            sub_e72898(this, x19, &local_20, 0.1f, 0.1f);
            std::string sso_8 = "Play_Pepperpult_Throw";
            sub_10b0608(this->m_plant, &sso_8, 0.0f);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        return x19;
        loc_e725b4:
        x21 = 0;
        loc_e725b8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_13_2 = sub_e7273c(this);
        auto vcall_13_3 = x21->vfunc_90(*(float*)((char*)(call_13_2) + 0x1c4));
        *(float*)(&local_20) = vcall_13_3;
        *(float*)(&local_24) = s1;
        *(float*)(&local_28) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_13_3, *(float*)((char*)(this->m_plant) + 0x18)); // 0xe725ec
        s1 = (float)(*(float*)((char*)(this->m_plant) + 0x18));
        if (vcall_13_3 < s1) {
            *(float*)(&local_20) = s1;
        }
        goto loc_e7261c;
        // 0xe723d8..0xe7273c: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // vtable[40] @ 0xe71f58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe71f58..0xe71f60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe71f60 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->ptr_20);
        x21 = (int64_t)(this->ptr_18);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_20 = x21;
        this->i32_30 = 0;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe71f60..0xe71fb0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe732c4 (576 bytes, 144 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        auto call_0_2 = sub_5d8abc((this + 16));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 16));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb8138((x20 + 176), 2, 0, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_14_1 = sub_13bbb0c();
                auto vcall_14_2 = x20->vfunc_4(call_14_1);
                x8 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x20 : 0));
            } else {
                x8 = 0;
            }
            sub_77d090(x19, (x8 + 64));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_16_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_16_3);
        }
        return x0;
        // 0xe732c4..0xe73504: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // vtable[116] @ 0xe73504 (956 bytes, 239 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 16));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 16));
        if (((x0) & 1) != 0) {
            x23 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x19 = (int64_t)RtWeakPtr_Resolve(x21);
            x20 = (int64_t)(this->m_plant);
            if (((int32_t)x23) == 5) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 312));
                auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_10, /* sret_x8= */ &local_20);
                auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x20 = (int64_t)(call_6_3);
                if (((call_6_5) & 1) != 0) goto loc_e73664;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_e73664;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_8_1);
                goto loc_e73668;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb8138((x20 + 176), 2, 0, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_25_1 = sub_13bbb0c();
                auto vcall_25_2 = x20->vfunc_4(call_25_1);
                x8 = (int64_t)(((((vcall_25_2) & 1) != 0) ? x20 : 0));
            } else {
                x8 = 0;
            }
            sub_77d090(x19, (x8 + 64));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            loc_e737e0:
            auto call_30_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_e73664:
        x20 = 0;
        loc_e73668:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_cb8138((x20 + 176), 2, 1, /* sret_x8= */ &local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x20 != 0) {
            auto call_22_1 = sub_13bbb0c();
            auto vcall_22_2 = x20->vfunc_4(call_22_1);
            x8 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        sub_77d090(x19, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_e737e0;
        // 0xe73504..0xe738c0: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (9 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77b9d0 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77b9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, g_data_0x77baa0);
            sub_77bae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        return x0;
        // 0x77b9d0..0x77ba38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77bae0 (328 bytes, 82 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77bae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentWarmingRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0x77bc30, 0x180, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentWarmingRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x77bee4, 760, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x77bae0..0x77bc28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x77d090 (44 bytes, 11 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_77d0bc((arg0 + 376), arg1);
        // 0x77d090..0x77d0bc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77d0bc (364 bytes, 91 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
        if (arg0 != arg1) {
            sub_763274((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
            *(int32_t*)((char*)(arg0) + 0xe8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xe8)));
            sub_7635c0((arg0 + 240), *(int64_t*)((char*)(arg1) + 0xf0), *(int64_t*)((char*)(arg1) + 0xf8));
            sub_763774((arg0 + 264), *(int64_t*)((char*)(arg1) + 0x108), *(int64_t*)((char*)(arg1) + 0x110));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
            sub_763274((arg0 + 304), *(int64_t*)((char*)(arg1) + 0x130), *(int64_t*)((char*)(arg1) + 0x138));
            *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x148)));
            sub_7635c0((arg0 + 336), *(int64_t*)((char*)(arg1) + 0x150), *(int64_t*)((char*)(arg1) + 0x158));
            sub_763774((arg0 + 360), *(int64_t*)((char*)(arg1) + 0x168), *(int64_t*)((char*)(arg1) + 0x170));
        } else {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), (arg1 + 296));
        }
        return arg0;
        // 0x77d0bc..0x77d228: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7c7838 (1372 bytes, 343 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        arg0->vfunc_20(2, 8, /* sret_x8= */ &local_18);
        sub_7c7d94(local_18, local_20);
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(((int32_t)(arg1)));
        x26 = 0;
        if (((int32_t)(x22)) >= 1) {
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                x26 = 0;
                loc_7c78b8: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x23);
                x24 = (int64_t)(*(int64_t*)(arg2));
                x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x27 != x24) {
                    loc_7c78d8: // loop header
                    auto call_4_1 = sub_5ab660(x24, &local_38);
                    if (((call_4_1) & 1) == 0) {
                        x24 = (int64_t)((x24 + 8));
                        if (x27 != x24) goto loc_7c78d8;
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x27 == x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
                    auto vcall_8_3 = arg0->vfunc_25(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if ((((int32_t)(((int32_t)(vcall_8_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if (((int32_t)x26) < ((int32_t)x22)) {
                    x23 = (int64_t)((x23 + 8));
                    if ((uint64_t)(x23) < (uint64_t)(local_20)) goto loc_7c78b8;
                }
            }
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_16_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)(call_16_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_16_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_16_1 + 0x80)) = 0;
            memset@plt((call_16_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_16_1) + 0x78) = (call_16_1 + 0x80);
            *(int64_t*)((call_16_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_16_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x90) = (call_16_1 + 0x98);
            *(int32_t*)((char*)(call_16_1) + 0xa8) = 141;
            x23 = (int64_t)(call_16_1);
        }
        sub_11beef0(x23, 73, /* sret_x8= */ &local_38);
        loc_7c7a38: // loop header
        auto call_18_1 = sub_14ea3cc(&local_38);
        if ((((int32_t)((((int32_t)(call_18_1)) & ((int32_t)((((int32_t)x26) < ((int32_t)x22))))))) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_23_2 = x23->vfunc_52();
            if (((vcall_23_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x24 != x23) {
                    loc_7c7af0: // loop header
                    auto call_25_1 = sub_5ab660(x23, &local_8);
                    if (((call_25_1) & 1) == 0) {
                        x23 = (int64_t)((x23 + 8));
                        if (x24 != x23) goto loc_7c7af0;
                    }
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x24 == x23) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    auto vcall_29_3 = arg0->vfunc_26(sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(vcall_29_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_38);
            goto loc_7c7a38;
        }
        auto call_35_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_35_1);
        if (arg2 != 0) {
            if (sret_x8 != arg2) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg2 != x19);
                x0 = (int64_t)(local_18);
                goto loc_7c7bf0;
            }
            x0 = (int64_t)(arg2);
            loc_7c7bf0:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x7c7838..0x7c7d94: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 89 basic blocks (17 unwind)
    }

    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x7c7eac (504 bytes, 126 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x25 = 0;
            x26 = 0xaaaaaaaaaaaaaaab;
            x28 = 12;
            loc_7c7f04: // loop header
            auto call_3_1 = sub_14cee00();
            auto call_3_2 = sub_ce4d8c();
            auto call_3_3 = sub_14cee00();
            auto call_3_4 = sub_ce4d8c();
            auto v3_5 = ((uint64_t)(call_3_1) / (uint64_t)((*(int32_t*)((char*)(call_3_2) + 0xd8) - *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))));
            auto v3_6 = (((int32_t)(call_3_1)) - (((int32_t)(v3_5)) * ((int32_t)((*(int32_t*)((char*)(call_3_2) + 0xd8) - *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))))));
            auto v3_7 = (((int32_t)(call_3_3)) - (((int32_t)(((uint64_t)(call_3_3) / (uint64_t)(*(int32_t*)((char*)(call_3_4) + 0xdc))))) * ((int32_t)(*(int32_t*)((char*)(call_3_4) + 0xdc)))));
            auto v3_8 = ((int32_t)((((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))))));
            auto vcall_3_9 = arg0->vfunc_111(v3_8, ((int32_t)(v3_7)));
            x0 = (int64_t)(vcall_3_9);
            x22 = (int64_t)((((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc)))));
            x23 = (int64_t)(v3_7);
            if (((x0) & 1) == 0) goto loc_7c7f04;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            s8 = (float)(((float)((int32_t)x23)));
            s9 = (float)(((float)((int32_t)x22)));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(float*)(x9) = s9;
                *(float*)((char*)(x9) + 0x4) = s8;
                *(int32_t*)((char*)(x9) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 12);
            } else {
                int64_t prev_x9_6 = x9;
                x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(sret_x8))) >> 2) * x26) + 1));
                x22 = (int64_t)(*(int64_t*)(sret_x8));
                x23 = (int64_t)((prev_x9_6 - *(int64_t*)(sret_x8)));
                x24 = (int64_t)((((int64_t)((prev_x9_6 - *(int64_t*)(sret_x8))) >> 2) * x26));
                x27 = 0x1555555555555555;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_7c8078;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 2) * x26));
                if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                    x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x27 == 0) goto loc_7c7efc;
                }
                auto call_9_1 = operator_new@plt(((x27 + (x27 << 1)) << 2));
                x0 = (int64_t)(call_9_1);
                loc_7c7fec:
                auto v10_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 1);
                auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 63));
                *(float*)((x0 + (x24 * x28))) = s9;
                *(float*)((char*)((x0 + (x24 * x28))) + 0x4) = s8;
                *(int32_t*)((char*)((x0 + (x24 * x28))) + 0x8) = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)(((x0 + (x24 * x28)) + (v10_2 * x28)));
                x26 = (int64_t)(((x0 + (prev_x24_10 * x28)) + 12));
                x27 = (int64_t)((x0 + (x27 * x28)));
                if (x23 >= 1) {
                    auto call_11_1 = memcpy@plt(x24, x22, x23);
                    x0 = (int64_t)(call_11_1);
                }
                *(int64_t*)(sret_x8) = x24;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x26;
                *(int64_t*)((char*)(sret_x8) + 0x10) = x27;
                x26 = 0xaaaaaaaaaaaaaaab;
                if (x22 != 0) {
                    auto call_13_1 = operator_delete@plt(x22);
                    x0 = (int64_t)(call_13_1);
                }
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)(x25)) < ((int32_t)x20)) goto loc_7c7f04;
        }
        return x0;
        loc_7c7efc: // loop header
        x0 = 0;
        goto loc_7c7fec;
        loc_7c8078:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x7c7eac..0x7c80a4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x870fcc (256 bytes, 64 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_871060;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_871060:
        throw_length_error_0x5ac8b8(arg0);
        // 0x870fcc..0x8710cc: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xcb8138 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb8138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb813c(arg0);
        // 0xcb8138..0xcb813c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb813c (416 bytes, 104 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb813c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x26) {
            x19 = (int64_t)(((char*)(&local_8) + 32));
            do {
                sub_6226a4(&local_8, x23);
                x24 = 0;
                if (((int32_t)(local_8)) == ((int32_t)x22)) {
                    if (((int32_t)(local_c)) == ((int32_t)x21)) {
                        auto call_4_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(x19);
                            x0 = (int64_t)(call_9_1);
                            if (x24 != 0) goto loc_cb821c;
                        }
                        sub_cb82dc(x0, &local_8);
                        loc_cb821c:
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x19);
                        x24 = 1;
                    }
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_12_1);
                if (((local_10) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_13_1);
                }
                if (((int32_t)x24) != 0) goto loc_cb8264;
                x23 = (int64_t)((x23 + 40));
            } while (x26 != x23);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_cb8264:
        return x0;
        // 0xcb813c..0xcb82dc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xe71564 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e71564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PepperpultProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe71630, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe71564..0xe71628: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe71a58 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e71a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantPepperpult";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe71b24, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe71a58..0xe71b1c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7231c (188 bytes, 47 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e7231c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_77b9d0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe7231c..0xe723d8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe7273c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e7273c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PepperpultProps>((void*)(x19));
        }
        return x19;
        // 0xe7273c..0xe72898: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe72898 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e72898(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_e7273c(this);
        auto call_0_2 = sub_e7273c(this);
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
        auto call_0_15 = sub_e7273c(this, fv0_14, (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f));
        auto call_0_16 = sub_e7273c(this);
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
        // 0xe72898..0xe72ac8: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe72ac8 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e72ac8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        *(float*)(&local_0) = farg0;
        *(float*)(&local_4) = farg1;
        *(float*)(&local_8) = farg2;
        *(int32_t*)((char*)(this->m_plant) + 0x108) = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_e72b58;
            }
        }
        x22 = 0;
        loc_e72b58:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x22 != 0) {
            auto call_5_1 = sub_c36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x21, x1, 1);
        *(int64_t*)((char*)(call_7_1) + 0xf8) = (*(int64_t*)((char*)(call_7_1) + 0xf8) | 0x1000);
        sub_e72898(this, call_7_1, sp, 1.0f, 0.15f);
        auto call_7_3 = RtWeakPtr_CopyAssign_0x14d920c((call_7_1 + 304), arg2);
        *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0xe72ac8..0xe72c20: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13bbb0c (176 bytes, 44 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bbb0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, g_data_0x13ba1dc);
                sub_13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsWarmingRadius", x2, g_data_0x13bbbc0);
            sub_13bbc00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937c8));
        }
        return x0;
        // 0x13bbb0c..0x13bbbbc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bbc00 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bbc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PowerPropsWarmingRadius") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PowerPropsWarmingRadius");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x13bbedc, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13bbc00..0x13bbce0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2456a08) ---
    //   [0] 0xe71980  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe71b1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016618  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016694  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe71fb0  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe72c20  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe723d8  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe71f58  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe71f60  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe732c4  own implementation (rendered above); introduced by PlantFramework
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
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [116] 0xe73504  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
