// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotChoosePlantAction | VTable: 0x24a53c0 (4 virtual slots) | type_info 0x24a53e0
// C++ name: OttoBotChoosePlantAction
// Inheritance (RTTI primary bases): OttoBotChoosePlantAction -> OttoBotAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotChoosePlantAction : public OttoBotAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x11d66d8 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_OttoBotChoosePlantAction;
        x0 = (int64_t)(this);
        if (((x0->u8_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_30);
            x0 = (int64_t)(call_1_1);
        }
        this->vtable = &vtable_OttoBotAction;
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x11d66d8..0x11d673c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d673c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotChoosePlantAction;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        this->vtable = &vtable_OttoBotAction;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x11d673c..0x11d679c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d6578 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(this);
        auto call_0_2 = sub_aa1d10();
        return sub_987950(call_0_2, (this + 32));
        // 0x11d6578..0x11d65a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d65a0 (312 bytes, 78 instructions) - deleting destructor (calls operator delete)
    // strings: ["(",")"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_66f5bc((this + 8), "(", /* sret_x8= */ &local_8);
        auto call_0_2 = sub_60fb50(&local_8, ((((this->u8_20) & 1) == 0) ? (this + 33) : this->ptr_30), ((((this->u8_20) & 1) == 0) ? ((uint64_t)(this->u8_20) >> 1) : this->ptr_28));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        auto call_0_3 = sub_60fb50(&local_20, ")", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11d65a0..0x11d66d8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x975598 (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_975598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        int64_t local_38 = 0, local_3c = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_54 = (int64_t)(((int32_t)(arg1)));
        sub_ce4d8c();
        auto call_0_2 = sub_aa1be8();
        sub_12d2374(call_0_2, &local_54, /* sret_x8= */ &local_48);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_5bd458(x19, /* sret_x8= */ &local_38);
        sub_ce6d84(/* sret_x8= */ &local_8);
        auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_4_4);
        x19 = (int64_t)(local_38);
        x21 = (int64_t)(local_8);
        s8 = (float)(*(float*)(&local_3c));
        s1 = (float)(simd_scvtf(s8)); // 0x975668
        return ((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x21)))))));
        // 0x975598..0x9756c0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x977468 (4036 bytes, 1009 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_977468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        sub_97c844(arg0, arg1, 0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = 0;
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88)) {
            loc_9774b8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
            if (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x23c)))) {
                if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_977504;
            }
            if (((int32_t)x8) == 3) goto loc_977788;
            if (((int32_t)x8) != 9) goto loc_9777fc;
            auto call_5_1 = sub_980adc(arg0);
            if (((call_5_1) & 1) != 0) {
                sub_97c844(arg0, arg1, 0);
            }
            x27 = 0;
            loc_977504:
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x27)) << 6)) + 40));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x27)) << 6)) + 40));
            x28 = (int64_t)(((int32_t)(x27)));
            if (((int32_t)(x8)) == 9) goto loc_97773c;
            if (((int32_t)x8) != 1) goto loc_977854;
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &local_58, /* sret_x8= */ &local_20);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_977804;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_977804;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_12_1);
            goto loc_977808;
        }
        x22 = 0;
        x26 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x208) + (*(int32_t*)((char*)(arg1) + 0x20) << 6)) + 40));
            sub_1225590(x21, /* sret_x8= */ &local_60);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
            auto v22_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            auto v22_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5))) + 0x8);
            auto v22_4 = ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5)))) >> 1);
            auto v22_5 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5))))) & 1) == 0) ? v22_4 : v22_3);
            x2 = (int64_t)(v22_2);
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            x11 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5))));
            if (x2 == v22_5) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x10) : (x11 + 1)));
                if ((((int32_t)x10) & 1) != 0) goto loc_9776f4;
                if (x2 == 0) goto loc_977710;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                loc_9776c4: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_9776c4;
                    goto loc_977710;
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_60);
            loc_97771c:
            auto v35_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88));
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)(v35_1) >> 5)) > (uint64_t)(x22));
        goto loc_9774b8;
        loc_9776f4:
        if (x2 != 0) {
            auto call_31_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_60);
            if (((int32_t)(((int32_t)(call_31_1)))) != 0) goto loc_97771c;
            goto loc_977718;
        }
        loc_977710:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        loc_977718:
        x26 = 1;
        goto loc_97771c;
        loc_97773c:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x100000)));
        loc_977854:
        auto call_50_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_50_1, (arg1 + 40), /* sret_x8= */ &local_20);
        auto call_50_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        local_8 = (int64_t)(((int32_t)x26));
        x22 = (int64_t)((arg1 + 40));
        x23 = (int64_t)(call_50_1);
        if (((call_50_3) & 1) == 0) {
            auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_51_1)));
            x0 = (int64_t)(call_51_2);
            if (x0 != 0) {
                auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_52_1);
                goto loc_9778b0;
            }
        }
        x23 = 0;
        loc_9778b0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x1e8))));
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        *(uint8_t*)((char*)((local_18 + (x28 << 6))) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34)));
        x25 = (int64_t)(call_58_2);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_58);
        auto v62_2 = ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34))) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x1c0))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x1c0))) & 0xfffffeff))));
        *(int32_t*)((char*)(x25) + 0x1c0) = ((int32_t)(v62_2));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x34));
        if (((int32_t)x27) != 0) {
            if (((int32_t)x8) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, ((*(int64_t*)((char*)(arg0) + 0x220) + (x28 << 6)) - 24));
                auto call_64_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_64_3, &local_58, /* sret_x8= */ &local_20);
                auto call_64_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_64_3);
                if (((call_64_5) & 1) != 0) goto loc_977abc;
                auto call_65_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_65_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_65_1)));
                x0 = (int64_t)(call_65_2);
                if (x0 == 0) goto loc_977abc;
                auto call_66_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_66_1);
                goto loc_977ac0;
            }
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        x26 = (int64_t)(call_71_2);
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_1225590(x26, /* sret_x8= */ &local_40);
        ((auto(*)(...))(x23))(x25, &local_40);
        loc_977c34:
        RtWeakPtr_Reset_0x14d9154();
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_1228b38(x25, 1);
        x25 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_98_2 = sub_5bdc04(x22);
        *(int64_t*)(local_10) = *(int64_t*)(call_98_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_5c1a08(x22, *(float*)(local_10), *(float*)((char*)((local_18 + (x28 << 6))) + 0x4));
        *(int64_t*)((char*)((local_18 + (x28 << 6))) + 0x10) = *(int64_t*)(local_10);
        x22 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)((local_18 + (x28 << 6))) + 0x8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        *(int32_t*)(((local_18 + (x28 << 6)) + 0x24)) = ((int32_t)x27);
        *(int32_t*)((char*)(((local_18 + (x28 << 6)) + 0x24)) + 0xc) = 2;
        *(float*)((char*)(((local_18 + (x28 << 6)) + 0x24)) - 0x18) = (((TimeMgr*)(x22))->m_curTime + 0.5f);
        *(int32_t*)((char*)(((local_18 + (x28 << 6)) + 0x24)) - 0x4) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto call_104_1 = RtObjectIdMgr_GetInstance_0x14ead90((((TimeMgr*)(x22))->m_curTime + 0.5f), 0.5f);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_104_1, x21, /* sret_x8= */ &local_20);
        auto call_104_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x22 = (int64_t)(call_104_1);
        x25 = (int64_t)(((local_18 + (x28 << 6)) + 0x24));
        if (((call_104_3) & 1) == 0) {
            auto call_105_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_105_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_105_1)));
            x0 = (int64_t)(call_105_2);
            if (x0 != 0) {
                auto call_106_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_106_1);
                goto loc_977e48;
            }
        }
        x22 = 0;
        loc_977e48:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_1228688(x22, local_c);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_122891c(x22, ((int32_t)x24));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) & 0xffffbfff)));
        auto call_116_2 = sub_975598(call_116_1, *(int32_t*)(x25));
        *(float*)((char*)((local_18 + (x28 << 6))) + 0x18) = call_116_2;
        *(float*)((char*)((local_18 + (x28 << 6))) + 0x1c) = s1;
        *(int32_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) + 1)));
        *(int32_t*)((char*)(arg1) + 0x30) = 8;
        x21 = (int64_t)(local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto v120_2 = (((((int32_t)x21) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) | 2))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xfffffffd))));
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)(v120_2));
        sub_97ee8c(arg0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        loc_977fd4:
        x20 = 1;
        loc_977fd8:
        x22 = -1;
        loc_977fdc: // loop header
        sub_980ff8(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        if (x0 != 0) {
            x0->vfunc_50((((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x23c)))));
        }
        auto call_125_1 = sub_75c2b8();
        auto call_125_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_125_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_125_2) + 0x9) = *(__int128*)((char*)("SeedChooserAutoSelectSlot") + 0x9);
        *(__int128*)(call_125_2) = *(__int128*)("SeedChooserAutoSelectSlot");
        *(uint8_t*)((char*)(call_125_2) + 0x19) = 0;
        auto call_125_3 = sub_75c7c0(call_125_1, &local_20);
        x21 = (int64_t)(((int32_t)(call_125_3)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)x21) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0xb4))) == 0) {
                if ((((int32_t)((((int32_t)x20) ^ 1))) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x228) - *(int64_t*)((char*)(arg0) + 0x220)));
                    if ((*(int64_t*)((char*)(arg0) + 0x228) - x8) != 0) {
                        x9 = 0;
                        x10 = (int64_t)(((int64_t)(x10) >> 6));
                        loc_978094: // loop header
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x30))) != 5) {
                            x8 = (int64_t)((x8 + 64));
                            x9 = (int64_t)((x9 + 1));
                            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_978094;
                            goto loc_9780c0;
                        }
                        sub_97e80c(arg0, x8);
                    }
                }
            }
        }
        loc_9780c0:
        if ((((int32_t)x22) & (1ULL << 31)) == 0) {
            sub_977468(arg0, (*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x22)) << 6)));
        }
        return ((int32_t)x20);
        loc_977788:
        if ((((int32_t)x26) & 1) == 0) {
            sub_980db0(arg0, *(int32_t*)((char*)(arg1) + 0x20));
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (arg1 + 40));
            auto call_41_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_4, &local_58, /* sret_x8= */ &local_20);
            auto call_41_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_41_4);
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            if (((call_41_6) & 1) != 0) goto loc_97810c;
            auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_42_1)));
            x0 = (int64_t)(call_42_2);
            if (x0 == 0) goto loc_97810c;
            auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_43_1);
            goto loc_978110;
        }
        goto loc_977fd4;
        loc_9777fc:
        x20 = 0;
        goto loc_977fd8;
        loc_977804:
        x22 = 0;
        loc_977808:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x2000)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x340));
        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x1d8))) != ((int32_t)(x8))) {
            *(int32_t*)((char*)(x22) + 0x1d8) = ((int32_t)x8);
            sub_122500c(x22);
        }
        goto loc_977854;
        loc_977abc:
        x23 = 0;
        loc_977ac0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x178));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_50);
        sub_1225590(x24, /* sret_x8= */ &local_48);
        ((auto(*)(...))(x25))(x23, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_85_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_85_2, &local_50, /* sret_x8= */ &local_20);
        auto call_85_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x1e8))));
        x24 = (int64_t)(call_85_2);
        if (((call_85_4) & 1) == 0) {
            auto call_86_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_86_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_86_1)));
            x0 = (int64_t)(call_86_2);
            if (x0 != 0) {
                auto call_87_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x24 = (int64_t)(call_87_1);
                goto loc_977c24;
            }
        }
        x24 = 0;
        loc_977c24:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x24 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1ec));
        goto loc_977c34;
        loc_97810c:
        x20 = 0;
        loc_978110:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xffffdfff)));
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8))) != 0) {
            *(int32_t*)((char*)(x20) + 0x1d8) = 0;
            sub_122500c(x20);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((x22 + 1));
        if (((int32_t)(x9)) < ((int32_t)(x8))) {
            auto v144_1 = ((((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + (x9 << 6))) + 0x34))) != 0) ? ((int32_t)x22) : (~0));
            x21 = (int64_t)(((int32_t)(x9)));
            x22 = (int64_t)(v144_1);
            x23 = (int64_t)((((int64_t)((uint64_t)(x9) << 32)) >> 26));
            do {
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x24))) - 1)));
                if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x30))) == 2) {
                    auto call_146_1 = sub_975598();
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x18) = call_146_1;
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x1c) = s1;
                } else {
                    auto call_147_1 = sub_975598();
                    *(float*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) = call_147_1;
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x4) = s1;
                    x20 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x220) + x23) + 40));
                    sub_5c1a08(x20, *(float*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)), *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x4));
                }
                *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x20) = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x20);
                *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x40) = *(__int128*)((*(int64_t*)((char*)(arg0) + 0x220) + x23));
                *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x30) = *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x10);
                RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)((char*)(arg0) + 0x220) + x23) - 24), ((*(int64_t*)((char*)(arg0) + 0x220) + x23) + 40));
                *(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0xc) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x34)));
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x30)));
                RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)((char*)(arg0) + 0x220) + x23) - 8), ((*(int64_t*)((char*)(arg0) + 0x220) + x23) + 56));
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
                x21 = (int64_t)((x21 + 1));
                x23 = (int64_t)((x23 + 64));
            } while (x21 < x8);
            goto loc_978278;
        }
        x22 = -1;
        loc_978278:
        *(int32_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(x8)) - 1)));
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + ((((int32_t)(x8)) - 1) << 6))) + 0x30) = 8;
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + ((((int32_t)(x8)) - 1) << 6))) + 0x24) = ((int32_t)((((int32_t)(x8)) - 1)));
        RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)((char*)(arg0) + 0x220) + ((((int32_t)(x8)) - 1) << 6)) + 40), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x20 = 1;
        goto loc_977fdc;
        // 0x977468..0x97842c: 1009 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 224 basic blocks (54 unwind)
    }

    // helper @ 0x97c844 (8136 bytes, 2034 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97c844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_9 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m38 = 0, local_m3b = 0, local_m40 = 0, local_m48 = 0, local_m4c = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m74 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 680), (arg1 + 56));
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, (arg1 + 40), /* sret_x8= */ &local_m50);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_m50);
        x20 = (int64_t)((arg1 + 40));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)((arg1 + 56));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m50);
                x22 = (int64_t)(call_2_1);
                goto loc_97c8e4;
            }
        }
        x22 = 0;
        loc_97c8e4:
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        sub_1225590(x22, /* sret_x8= */ &local_m58);
        auto call_4_3 = sub_5d8abc((arg0 + 824));
        x22 = (int64_t)((arg0 + 824));
        if (((call_4_3) & 1) != 0) {
            if ((((int32_t)x24) & 1) == 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1227ff0(x24, /* sret_x8= */ &local_m60);
                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                sub_1227ff0(x24, /* sret_x8= */ &local_m90);
                auto call_14_3 = sub_5ab660(&local_m60, &local_m90);
                RtWeakPtr_Reset_0x14d9154(&local_m90);
                RtWeakPtr_Reset_0x14d9154(&local_m60);
                if ((((int32_t)(((int32_t)(call_14_3)))) & 1) != 0) goto loc_97e140;
            }
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) & 0xffffff7f)));
        }
        RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 128)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        }
        auto call_26_1 = operator_new@plt(344);
        RtWeakPtr_InitNull_0x14d90dc(&local_m68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m68, &local_m58);
        sub_910174(call_26_1, &local_m68);
        *(int64_t*)((char*)(arg0) + 0x308) = call_26_1;
        RtWeakPtr_Reset_0x14d9154(&local_m68);
        *(int64_t*)((char*)(arg0) + 0x2f8) = *(int64_t*)((char*)(arg0) + 0x308);
        local_m78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))));
        local_m74 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))));
        *(__int128*)(&local_20) = *(double*)((char*)(arg0) + 0x330);
        *(double*)(&local_m70) = *(double*)((char*)(arg0) + 0x330);
        auto call_26_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        local_m78 = (int64_t)(((int32_t)(((int32_t)((call_26_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))))));
        auto call_26_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))));
        local_m74 = (int64_t)(((int32_t)(((int32_t)((call_26_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))))));
        auto call_26_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))));
        auto v26_9 = ((int32_t)((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - call_26_8)));
        local_m70 = (int64_t)(((int32_t)(v26_9)));
        auto call_26_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 188, (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - call_26_8), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2f8)))->vfunc_53(&local_m78);
        *(int32_t*)((char*)(arg0) + 0x300) = 2;
        x26 = 0x25a4618;
        x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
        auto call_30_2 = sub_97fdc4(arg0, (x22 + 8));
        x22 = (int64_t)(&local_f0);
        if (((call_30_2) & 1) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x118));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x118))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_97cce4;
                loc_97cc58: // loop header
                sub_14a2f54("[", /* sret_x8= */ &local_f0);
                local_110 = 0;
                local_118 = 0;
                local_108 = 0;
                auto call_33_2 = wcslen@plt(((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100));
                sub_5b5b84(&local_108, ((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100), call_33_2);
                sub_14cfd1c((*(int64_t*)((char*)(arg0) + 0x310) + 280), /* sret_x8= */ &local_d8);
                sub_14a4c04(&local_108, "{", &local_d8, /* sret_x8= */ &local_m90);
                if (((local_m50) & 1) != 0) goto loc_97cd78;
                local_m4c = 0;
                local_m50 = 0;
                goto loc_97cd84;
            }
            if (*(int64_t*)((char*)(x8) + 0x120) != 0) goto loc_97cc58;
            loc_97cce4:
            sub_14a2f54("[", /* sret_x8= */ &local_f0);
            local_110 = 0;
            local_118 = 0;
            local_108 = 0;
            auto call_36_2 = wcslen@plt(((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100));
            sub_5b5b84(&local_108, ((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100), call_36_2);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
            sub_c6f2f8(x22, /* sret_x8= */ &local_d8);
            sub_14a4c04(&local_108, "{", &local_d8, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) == 0) {
                local_m4c = 0;
                local_m50 = 0;
            } else {
                *(int32_t*)(local_m40) = 0;
                local_m48 = 0;
            }
            sub_5b5f6c(&local_m50, 0);
            local_m90 = 0;
            local_m88 = 0;
            local_m40 = (int64_t)(local_m80);
            *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
            local_m80 = 0;
            x22 = (int64_t)(&local_f0);
            if (((local_d8) & 1) == 0) {
                if (((local_108) & 1) != 0) goto loc_97cfb8;
                loc_97cf9c: // loop header
                if (((local_f0) & 1) != 0) goto loc_97cfc8;
                goto loc_97cfd0;
            }
            operator_delete@plt(local_e8);
            if (((local_108) & 1) == 0) goto loc_97cf9c;
            loc_97cfb8:
            operator_delete@plt(local_118);
            if (((local_f0) & 1) != 0) {
                loc_97cfc8:
                x0 = (int64_t)(local_100);
                loc_97cfcc:
                operator_delete@plt(x0);
            }
            loc_97cfd0:
            sub_911254(*(int64_t*)((char*)(arg0) + 0x308), &local_m50);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x258) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x260) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x280) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2d0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x288) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x290) = 0;
        }
        sub_9112a8(*(int64_t*)((char*)(arg0) + 0x308), /* sret_x8= */ &local_c8);
        auto call_92_2 = sub_6d0e74(*(int64_t*)(x26), 132);
        auto call_92_3 = sub_6d0e74(*(int64_t*)(x26), 38);
        auto v92_4 = (((int32_t)((((int32_t)((((int32_t)(local_c8)) + ((int32_t)(local_m78))))) - ((int32_t)(((int32_t)(call_92_2))))))) + ((int32_t)(local_d0)));
        local_1c = (int64_t)(((int32_t)(v92_4)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x24 = (int64_t)(((int32_t)(call_92_3)));
        x25 = (int64_t)((((int32_t)(local_c8)) + ((int32_t)(local_m78))));
        x27 = (int64_t)(((int32_t)(call_92_2)));
        x28 = (int64_t)(local_d0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            auto v93_1 = (((int32_t)((((int32_t)((((int32_t)(local_m74)) - ((int32_t)x24)))) + ((int32_t)(local_cc))))) + ((int32_t)(local_d4)));
            local_18 = (int64_t)(((int32_t)(v93_1)));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbe408) + (x8 << 2)) + g_data_0x1bbe408)))))) { // jump table @ 0x1bbe408
                case 0: case 3: case 4: case 8: goto loc_97d164;
                case 1: case 2: goto loc_97db04;
                case 5: goto loc_97d35c;
                case 6: goto loc_97d28c;
                case 7: goto loc_97d310;
                default: goto loc_97db04;
            }
            loc_97d164:
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1225590(x23, /* sret_x8= */ &local_108);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_108);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_99_1 = operator_new@plt(232);
                sub_9ea554(call_99_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            }
            auto vcall_100_1 = x0->vfunc_3();
            auto call_100_2 = sub_8c23c4(&local_60, vcall_100_1);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            auto call_100_4 = sub_75c2b8();
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 40;
            local_m40 = 0;
            *(int32_t*)((char*)(&local_f0) + 0x81) = 0x73657469;
            *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("SeedChooserFavorites");
            local_m3b = 0;
            auto call_100_5 = sub_75c7c0(call_100_4, &local_m50, /* sret_x8= */ &local_f0);
            x23 = (int64_t)(((int32_t)(call_100_2)));
            x27 = (int64_t)(((int32_t)(call_100_5)));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if ((((int32_t)x27) & 1) != 0) {
                if ((((int32_t)x23) & 1) != 0) {
                    sub_98039c(arg0);
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
                    if (x0 != 0) {
                        x0->vfunc_3();
                        *(int64_t*)((char*)(arg0) + 0x278) = 0;
                    }
                }
            }
            auto call_117_1 = sub_75c2b8();
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 38;
            local_m40 = 0;
            *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("GroupPlantsByFamily");
            *(int32_t*)((char*)(&local_f0) + 0x81) = 0x796c69;
            auto call_117_2 = sub_75c7c0(call_117_1, &local_m50, /* sret_x8= */ &local_f0);
            x27 = (int64_t)(((int32_t)(call_117_2)));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if ((((int32_t)x27) & 1) != 0) {
                sub_9804b8(arg0);
            }
            if ((((int32_t)x23) & 1) != 0) {
                auto call_122_1 = sub_147d6e4();
                if (((call_122_1) & 1) != 0) {
                    sub_147d698();
                    x27 = (int64_t)(call_123_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                    auto call_140_2 = sub_14800ec(x23, (x27 + 8));
                    if (((call_140_2) & 1) != 0) {
                        auto call_141_1 = sub_147d698();
                        auto call_141_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_141_2, &local_108, /* sret_x8= */ &local_m90);
                        auto call_141_4 = RtWeakPtr_IsNull_0x14d926c(&local_m90);
                        x23 = (int64_t)(call_141_1);
                        x27 = (int64_t)(call_141_2);
                        if (((call_141_4) & 1) != 0) goto loc_97d848;
                        auto call_142_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m90);
                        auto call_142_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_142_1)));
                        x0 = (int64_t)(call_142_2);
                        if (x0 == 0) goto loc_97d848;
                        auto call_143_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m90);
                        x27 = (int64_t)(call_143_1);
                        goto loc_97d84c;
                    }
                    sub_147d698();
                    x27 = (int64_t)(call_148_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                    auto call_156_2 = sub_147ef24(x23, (x27 + 8));
                    if (((call_156_2) & 1) != 0) {
                        sub_147d698();
                        x27 = (int64_t)(call_157_2);
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                        auto call_179_2 = sub_14804c0(x23, (x27 + 8));
                        if (((call_179_2) & 1) != 0) {
                            auto call_180_1 = sub_147d698();
                            auto call_180_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_180_2, &local_108, /* sret_x8= */ &local_m90);
                            auto call_180_4 = RtWeakPtr_IsNull_0x14d926c(&local_m90);
                            x23 = (int64_t)(call_180_1);
                            x27 = (int64_t)(call_180_2);
                            if (((call_180_4) & 1) != 0) goto loc_97e180;
                            auto call_181_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m90);
                            auto call_181_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_181_1)));
                            x0 = (int64_t)(call_181_2);
                            if (x0 == 0) goto loc_97e180;
                            auto call_182_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m90);
                            x27 = (int64_t)(call_182_1);
                            goto loc_97e184;
                        }
                    }
                }
            }
            loc_97dafc:
            loc_97db00:
            RtWeakPtr_Reset_0x14d9154();
        }
        loc_97db04:
        auto call_185_1 = sub_75c2b8();
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 18;
        local_m40 = 0;
        *(uint16_t*)((char*)(&local_f0) + 0x79) = 110;
        *(int64_t*)((char*)(&local_f0) + 0x71) = *(int64_t*)("ZenGarden");
        auto call_185_2 = sub_75c7c0(call_185_1, &local_m50);
        x23 = (int64_t)(((int32_t)(call_185_2)));
        x28 = (int64_t)(&local_f0);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if ((((int32_t)x23) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
            }
            auto call_190_1 = sub_13ab998();
            if (((call_190_1) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1225590(x23, /* sret_x8= */ &local_m90);
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_m58);
                sub_97fdc4(arg0, (x21 + 8));
                x23 = (int64_t)(call_199_3);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_m90);
                auto call_203_2 = sub_c6cd8c(x23, -1, -1, 0);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                x25 = (int64_t)(*(int64_t*)((char*)(call_203_2) + 0x120));
                x27 = (int64_t)(*(int64_t*)((char*)(call_203_2) + 0x128));
                if (x23 == 0) {
                    auto call_204_1 = operator_new@plt(72);
                    sub_10cc164(call_204_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_m90);
                auto call_205_3 = sub_10cc6f4(x23, &local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_205_5 = sub_ce4d8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_205_5 + 984));
                auto call_205_8 = sub_5d8abc(&local_50);
                x23 = (int64_t)(((int32_t)(call_205_3)));
                x24 = (int64_t)((call_205_5 + 984));
                if (((call_205_8) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x24);
                    auto call_206_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_206_3, &local_48, /* sret_x8= */ &local_m50);
                    auto call_206_5 = RtWeakPtr_IsNull_0x14d926c(&local_m50);
                    x24 = (int64_t)(call_206_3);
                    if (((call_206_5) & 1) != 0) goto loc_97dd9c;
                    auto call_207_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m50);
                    auto call_207_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_207_1)));
                    x0 = (int64_t)(call_207_2);
                    if (x0 == 0) goto loc_97dd9c;
                    auto call_208_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m50);
                    x24 = (int64_t)(call_208_1);
                    goto loc_97dda0;
                }
                x24 = 0;
                loc_97ddbc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto v212_2 = (((int32_t)((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) < (uint64_t)(3)))) | ((int32_t)x21)))) | ((int32_t)((x25 == x27))));
                x25 = (int64_t)(((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) < (uint64_t)(3)));
                if ((((int32_t)((((int32_t)(v212_2)) | ((int32_t)x23)))) & 1) == 0) {
                    if ((((int32_t)x24) & 1) == 0) {
                        sub_14a2f54("[", /* sret_x8= */ &local_m50);
                        x21 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                        if (x21 == 0) {
                            auto call_215_1 = operator_new@plt(88);
                            sub_119fd68(call_215_1);
                            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_m90);
                        auto call_216_3 = sub_11a273c(x21, &local_40);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        auto call_216_5 = operator_new@plt(0x200);
                        sub_d4fd18(call_216_5, 102, (arg0 + 504), &local_m50, ((int32_t)(((int32_t)(call_216_3)))));
                        *(int64_t*)((char*)(arg0) + 0x2a0) = call_216_5;
                        auto v216_7 = (((int32_t)((((int32_t)(local_m74)) - ((int32_t)(*(int32_t*)((char*)(call_216_5) + 0x50)))))) + ((int32_t)(local_cc)));
                        call_216_5->vfunc_52(local_1c, (((int32_t)(v216_7)) + ((int32_t)(local_d4))), *(int32_t*)((char*)(call_216_5) + 0x4c), *(int32_t*)((char*)(call_216_5) + 0x50));
                        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0x50));
                        if (((local_m50) & 1) != 0) {
                            operator_delete@plt(local_m40);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_m90);
            }
        }
        auto call_219_1 = sub_147d6e4();
        if (((call_219_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1225590(x20, /* sret_x8= */ &local_f0);
            auto call_224_3 = operator_new@plt(216);
            sub_a2b5b0(call_224_3);
            *(int64_t*)((char*)(arg0) + 0x2c8) = call_224_3;
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_f0);
            sub_a2b6b8(call_224_3, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_224_9 = sub_6d0e88(*(int64_t*)(x26), 127.0f);
            auto call_224_10 = sub_6d0e88(*(int64_t*)(x26), 232.0f);
            auto call_224_11 = sub_6d0e88(*(int64_t*)(x26), 151.5f);
            auto call_224_12 = sub_6d0e88(*(int64_t*)(x26), 20.0f);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2c8)))->vfunc_52(((int32_t)(call_224_9)), ((int32_t)(call_224_10)), ((int32_t)(call_224_11)), ((int32_t)(call_224_12)));
            operator_new@plt(240);
            local_m90 = 0;
            local_m88 = 0;
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            auto call_224_15 = operator_new@plt(48);
            local_m40 = (int64_t)(call_224_15);
            *(uint8_t*)((char*)(call_224_15) + 0x20) = 69;
            *(__int128*)((char*)(x28) + 0x70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_224_15) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
            *(__int128*)((char*)(call_224_15) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
            *(uint8_t*)((char*)(call_224_15) + 0x21) = 0;
            sub_105cef0(&local_m50, /* sret_x8= */ &local_d8);
            x21 = (int64_t)(call_224_17);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_d8);
            auto call_228_2 = sub_9d8dac();
            auto call_228_3 = sub_9da144(x21, call_228_2);
            sub_a288b0(x20, &local_m90, call_228_3);
            *(int64_t*)((char*)(arg0) + 0x2d0) = x20;
            RtWeakPtr_Reset_0x14d9154(&local_d8);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            auto call_230_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x2d0), 0);
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 8;
            local_m40 = 0;
            *(int32_t*)((char*)(x28) + 0x71) = 0x656c6469;
            local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_230_1, &local_m50, 0, &local_m38);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            RtWeakPtr_Reset_0x14d9154(&local_f0);
        }
        loc_97e140:
        auto call_233_1 = RtWeakPtr_Reset_0x14d9154(&local_m58);
        x0 = (int64_t)(call_233_1);
        return x0;
        loc_97cd78:
        *(int32_t*)(local_m40) = 0;
        local_m48 = 0;
        loc_97cd84:
        sub_5b5f6c(&local_m50, 0);
        local_m90 = 0;
        local_m88 = 0;
        local_m40 = (int64_t)(local_m80);
        *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
        local_m80 = 0;
        if (((local_d8) & 1) == 0) {
            if (((local_108) & 1) != 0) goto loc_97cea4;
            loc_97cdbc: // loop header
            if (((local_f0) & 1) != 0) {
                loc_97cdc4: // loop header
                operator_delete@plt(local_100);
            }
            loc_97cdcc: // loop header
            local_110 = 0;
            local_118 = 0;
            local_108 = 0;
            auto call_44_1 = wcslen@plt(((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40));
            sub_5b5b84(&local_108, ((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40), call_44_1);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
            sub_c6f2f8(x22, /* sret_x8= */ &local_f0);
            sub_14a4c04(&local_108, "{", &local_f0, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) != 0) goto loc_97ceb8;
            local_m4c = 0;
            local_m50 = 0;
            goto loc_97cec4;
        }
        operator_delete@plt(local_e8);
        if (((local_108) & 1) == 0) goto loc_97cdbc;
        loc_97cea4:
        operator_delete@plt(local_118);
        if (((local_f0) & 1) != 0) goto loc_97cdc4;
        goto loc_97cdcc;
        loc_97ceb8:
        *(int32_t*)(local_m40) = 0;
        local_m48 = 0;
        loc_97cec4:
        sub_5b5f6c(&local_m50, 0);
        local_m90 = 0;
        local_m88 = 0;
        local_m40 = (int64_t)(local_m80);
        *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
        local_m80 = 0;
        x22 = (int64_t)(&local_f0);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        if (((local_108) & 1) != 0) {
            x0 = (int64_t)(local_118);
            goto loc_97cfcc;
        }
        goto loc_97cfd0;
        loc_97d28c:
        sub_6d0e74(*(int64_t*)(x26), 30);
        local_10 = (int64_t)(((int32_t)(local_m78)));
        local_c = (int64_t)(((int32_t)(local_c8)));
        local_18 = (int64_t)(((int32_t)(local_cc)));
        local_14 = (int64_t)(((int32_t)(local_d4)));
        auto call_105_2 = sub_1429ba8();
        x24 = (int64_t)(call_105_2);
        x25 = (int64_t)(call_105_3);
        x27 = (int64_t)(local_m74);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_m58);
        auto call_132_2 = sub_d95a2c(x24, (x25 + 8));
        x0 = (int64_t)(call_132_2);
        if (x0 != 0) {
            sub_d94610(*(int64_t*)((char*)(x0) + 0x168), /* sret_x8= */ &local_m50);
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto call_133_2 = operator_new@plt(32);
            local_100 = (int64_t)(call_133_2);
            *(__int128*)(x22) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_133_2) + 0xf) = *(__int128*)((char*)("[SEED_CHOOSER_UNOWNED_IN_SPINE]") + 0xf);
            *(__int128*)(call_133_2) = *(__int128*)("[SEED_CHOOSER_UNOWNED_IN_SPINE]");
            *(uint8_t*)((char*)(call_133_2) + 0x1f) = 0;
            sub_14cfd1c(&local_f0, /* sret_x8= */ &local_108);
            sub_14a2e4c(&local_108, /* sret_x8= */ &local_m90);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 0;
            auto call_137_1 = wcslen@plt(((((local_m90) & 1) == 0) ? (&local_m90 | 4) : local_m80));
            sub_5b5b84(&local_f0, ((((local_m90) & 1) == 0) ? (&local_m90 | 4) : local_m80), call_137_1);
            local_e8 = 0;
            local_d8 = 0;
            auto call_137_3 = wcslen@plt(((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40));
            sub_5b5b84(&local_d8, ((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40), call_137_3);
            sub_14a4c04(&local_f0, "{", &local_d8, /* sret_x8= */ &local_108);
            if (((local_m90) & 1) == 0) {
                local_m90 = 0;
            } else {
                *(int32_t*)(local_m80) = 0;
                local_m88 = 0;
            }
            sub_5b5f6c(&local_m90, 0);
            local_108 = 0;
            local_110 = 0;
            local_m80 = (int64_t)(local_118);
            *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(&local_9) + 0xff);
            local_118 = 0;
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_165_1 = operator_new@plt(208);
            auto call_165_2 = sub_78dc64(*(int64_t*)(0x25759e8));
            local_90 = 0;
            local_a0 = (int64_t)(((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_10))))));
            auto v165_3 = (((int32_t)((((int32_t)((((int32_t)x27) - ((int32_t)x23)))) + ((int32_t)(local_18))))) + ((int32_t)(local_14)));
            local_80 = 0;
            x24 = (int64_t)(call_165_1);
            x25 = (int64_t)(call_165_2);
            if (((local_m90) & 1) == 0) {
                local_90 = (int64_t)(local_m80);
                *(__int128*)(&local_80) = *(__int128*)((char*)(x22) + 0x30);
            } else {
                sub_5b5b84(&local_80, local_m80, local_m88);
            }
            sub_153bb9c(&local_70, 0x25758c8);
            auto call_168_2 = sub_16b8dec(x25, &local_a0, &local_80, 0, 1, &local_70);
            sub_1650ea0(x24, call_168_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            *(int64_t*)((char*)(arg0) + 0x2f0) = x24;
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        goto loc_97db04;
        loc_97d310:
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1225590(x23, /* sret_x8= */ &local_m90);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_m90);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_128_1 = operator_new@plt(232);
            sub_9ea554(call_128_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
        }
        auto vcall_129_1 = x0->vfunc_3();
        auto call_129_2 = sub_8c23c4(&local_68, vcall_129_1);
        if (((call_129_2) & 1) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_68);
        } else {
            auto call_144_1 = sub_147d6e4();
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_144_1)))) & 1) != 0) {
                auto call_145_1 = sub_980264(arg0, ((int32_t)x25), local_18, ((int32_t)x24));
                *(int64_t*)((char*)(arg0) + 0x290) = call_145_1;
                sub_147d698();
                x24 = (int64_t)(call_145_3);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_m90);
                auto call_175_2 = sub_147ffdc(x23, (x24 + 8));
                if (((call_175_2) & 1) == 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_50(1);
                }
            }
        }
        goto loc_97db00;
        loc_97d35c:
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, x23);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        *(double*)(&local_c0) = simd_splat_imm(0xffffffff00000000);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_b0);
        auto call_111_5 = sub_5b5394(&local_b8, 101, (arg0 + 504), 0);
        *(int64_t*)((char*)(arg0) + 0x258) = call_111_5;
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x258)))->vfunc_52(local_1c, local_18, ((int32_t)x27), ((int32_t)x24));
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + 0x50));
        auto call_111_10 = sub_75c2b8();
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 40;
        local_m40 = 0;
        *(int32_t*)((char*)(&local_f0) + 0x81) = 0x746e616c;
        *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("SeedChooserRentPlant");
        local_m3b = 0;
        auto call_111_11 = sub_75c7c0(call_111_10, &local_m50, /* sret_x8= */ &local_f0);
        x23 = (int64_t)((arg0 + 504));
        x28 = (int64_t)(((int32_t)(call_111_11)));
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if ((((int32_t)x28) & 1) != 0) {
            auto call_114_1 = sub_5b5520(*(int32_t*)((char*)(arg0) + 0x340), 103, x23);
            *(int64_t*)((char*)(arg0) + 0x260) = call_114_1;
            call_114_1->vfunc_52(((int32_t)x25), local_18, ((int32_t)x27), ((int32_t)x24));
            sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x260)) + 0x50));
        }
        goto loc_97db04;
        loc_97d848:
        x27 = 0;
        loc_97d84c:
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        sub_148118c(x23, (x27 + 8), /* sret_x8= */ &local_m50);
        auto call_152_3 = sub_980658(arg0, &local_m50, 0, ((int32_t)x25), local_18, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x288) = call_152_3;
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(call_152_3) + 0x50));
        loc_97d894: // loop header
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            local_m48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_97dafc;
        loc_97dd9c:
        x24 = 0;
        loc_97dda0:
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x24) + 0x2c2))) != 0));
        goto loc_97ddbc;
        loc_97e180:
        x27 = 0;
        loc_97e184:
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        sub_1480f54(x23, (x27 + 8), /* sret_x8= */ &local_m50);
        sub_147d698();
        x27 = (int64_t)(call_236_4);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
        auto call_240_2 = sub_1480704(x23, (x27 + 8));
        auto call_240_3 = sub_980658(arg0, &local_m50, (((int32_t)(call_240_2)) == 0), ((int32_t)x25), local_18, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x288) = call_240_3;
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(call_240_3) + 0x50));
        goto loc_97d894;
        // 0x97c844..0x97e80c: 2034 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 437 basic blocks (104 unwind)
    }

    // helper @ 0x97e80c (1664 bytes, 416 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97e80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_49 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0;
        sub_1081618(12, /* sret_x8= */ &local_70);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_109f36c(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
        }
        local_58 = 0;
        local_60 = 0;
        local_61 = 0x656461;
        local_58 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 18;
        local_68 = 0;
        local_50 = 0;
        local_49 = 50;
        auto call_2_1 = sub_1098dac(x0, &local_58, &local_40, 1);
        x21 = (int64_t)(call_2_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_6_1 = sub_1064cdc(x21);
        if (((call_6_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            if (x0 == 0) {
                auto call_8_1 = operator_new@plt(40);
                sub_109f36c(call_8_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            }
            local_58 = 0;
            local_60 = 0;
            local_58 = 22;
            local_61 = 0x656461;
            local_68 = 0;
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 18;
            local_49 = 50;
            sub_1098dac(x0, &local_58, &local_40, 1);
            sub_1064884(/* sret_x8= */ &local_38);
            sub_14d91c8((arg0 + 680), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x260) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x258) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x280) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x288) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x290) = 0;
        }
        auto call_29_1 = sub_5d8abc((arg0 + 824));
        x21 = (int64_t)((arg0 + 824));
        if (((call_29_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) & 0xffffff7f)));
        }
        RtWeakPtr_CopyAssign_0x14d920c(x21, (arg1 + 40));
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) | 128)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        auto call_41_1 = operator_new@plt(264);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_70);
        sub_911f2c(call_41_1, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        local_58 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))));
        local_5c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))));
        *(__int128*)(&local_0) = *(double*)((char*)(arg0) + 0x330);
        *(double*)(&local_60) = *(double*)((char*)(arg0) + 0x330);
        auto call_41_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        local_58 = (int64_t)(((int32_t)(((int32_t)((call_41_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))))));
        auto call_41_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))));
        local_5c = (int64_t)(((int32_t)(((int32_t)((call_41_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))))));
        auto call_41_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))));
        auto v41_9 = ((int32_t)((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) - call_41_8)));
        local_60 = (int64_t)(((int32_t)(v41_9)));
        auto call_41_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 188, (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) - call_41_8), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))));
        auto v41_11 = ((int32_t)(((int32_t)((call_41_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))))))));
        auto v41_12 = ((int32_t)(((int32_t)((call_41_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))))))));
        call_41_1->vfunc_52(v41_11, v41_12, ((int32_t)(v41_9)), ((int32_t)(((int32_t)(call_41_10)))));
        sub_90c588(*(int64_t*)((char*)(call_41_1) + 0xb8), 0);
        *(int64_t*)((char*)(arg0) + 0x2f8) = call_41_1;
        *(int32_t*)((char*)(arg0) + 0x300) = 1;
        call_41_1->vfunc_92(/* sret_x8= */ &local_40);
        auto call_41_16 = sub_5d8abc((arg0 + 680));
        x20 = (int64_t)(((int32_t)((call_41_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))));
        x21 = (int64_t)(((int32_t)((call_41_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))));
        x22 = (int64_t)((arg0 + 680));
        x25 = 0x25a4618;
        if (((call_41_16) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            *(double*)(&local_28) = simd_splat_imm(0xffffffff00000000);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            auto call_42_5 = sub_5b5394(&local_20, 101, (arg0 + 504), 0);
            *(int64_t*)((char*)(arg0) + 0x258) = call_42_5;
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_42_8 = sub_6d0e74(*(int64_t*)(x25), 127);
            auto call_42_9 = sub_12baacc(*(int64_t*)((char*)(arg0) + 0x258));
            auto v42_10 = (((int32_t)((((int32_t)((((int32_t)x21) - ((int32_t)(((int32_t)(call_42_9))))))) + ((int32_t)(local_44))))) + ((int32_t)(local_4c)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x258)))->vfunc_52((((int32_t)(local_40)) + ((int32_t)x20)), v42_10, ((int32_t)(((int32_t)(call_42_8)))), ((int32_t)(((int32_t)(call_42_9)))));
            sub_97fc7c(arg0, &local_58, &local_40);
        } else {
            sub_97fc7c(arg0, &local_58, &local_40);
        }
        auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_70);
        x0 = (int64_t)(call_44_1);
        return x0;
        // 0x97e80c..0x97ee8c: 416 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 78 basic blocks (18 unwind)
    }

    // helper @ 0x97ee8c (628 bytes, 157 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97ee8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        sub_5d7904(g_data_0x2574bb0);
        auto call_0_2 = sub_1523634();
        auto call_0_3 = sub_75c2b8();
        std::string sso_0 = "SeedChooserRentPlant";
        auto call_0_4 = sub_75c7c0(call_0_3, sp);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_98b314(arg0);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            x21 = (int64_t)(((((int32_t)x21) > 0) ? -10 : 0xfffffffe));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
            if (x22 != 0) goto loc_97ef64;
            goto loc_97f01c;
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        x21 = 0xfffffffe;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        if (x22 != 0) {
            loc_97ef64:
            auto call_8_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 178);
            sub_5d7904(g_data_0x2574bb0);
            auto call_8_3 = sub_1523634();
            auto call_8_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            auto v8_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(call_8_3))))) - ((int32_t)(call_8_4)));
            auto call_8_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 170);
            x22->vfunc_52(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(call_8_1))))), ((int32_t)(v8_5)), ((int32_t)(call_8_6)), ((int32_t)x20));
            auto call_8_8 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x21));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x194) = ((int32_t)(call_8_8));
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x44))); // 0x97eff8
            sub_98b428(arg0, d0, simd_lane_f32(d0, 1));
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x44))); // 0x97f010
            auto call_8_10 = sub_98b6d8(arg0, d0, simd_lane_f32(d0, 1));
            x0 = (int64_t)(call_8_10);
        }
        loc_97f01c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        if (x20 != 0) {
            auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 178);
            sub_5d7904(g_data_0x2574bb0);
            auto call_10_3 = sub_1523634();
            auto call_10_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
            auto v10_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(call_10_3))))) - ((int32_t)(call_10_4)));
            auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 170);
            sub_5d7904(g_data_0x2574bb0);
            auto call_10_8 = sub_1523634();
            auto vcall_10_9 = x20->vfunc_52(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(call_10_1))))), ((int32_t)(v10_5)), ((int32_t)(((int32_t)(call_10_6)))), ((int32_t)(call_10_8)));
            x0 = (int64_t)(vcall_10_9);
        }
        return x0;
        // 0x97ee8c..0x97f100: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x980adc (724 bytes, 181 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s1 = 0.0f;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x8)) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x23c)))) {
            sub_977468(arg0, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x8)) << 6)) - 64));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
            x19 = 1;
            x23 = (int64_t)((arg0 + 544));
        } else {
            x19 = 0;
            x23 = (int64_t)((arg0 + 544));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)(x23) + (((int32_t)(x8)) << 6)) + 40));
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) & 0xffffdfff)));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1d8))) != 0) {
            *(int32_t*)((char*)(x21) + 0x1d8) = 0;
            sub_122500c(x21);
        }
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(x20)) >= 1) {
            x24 = (int64_t)((((int32_t)(x20)) + 1));
            x25 = (int64_t)((((int32_t)(x20)) << 6));
            do {
                *(int64_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x20) = *(int64_t*)((char*)((*(int64_t*)(x23) + x25)) - 0x20);
                *(__int128*)((*(int64_t*)(x23) + x25)) = *(__int128*)((char*)((*(int64_t*)(x23) + x25)) - 0x40);
                *(__int128*)((char*)((*(int64_t*)(x23) + x25)) + 0x10) = *(__int128*)((char*)((*(int64_t*)(x23) + x25)) - 0x30);
                RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)(x23) + x25) + 40), ((*(int64_t*)(x23) + x25) - 24));
                *(uint8_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x34) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x23) + x25)) - 0xc)));
                *(int32_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x30) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(x23) + x25)) - 0x10)));
                auto call_11_2 = RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)(x23) + x25) + 56), ((*(int64_t*)(x23) + x25) - 8));
                *(int32_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x24) = ((int32_t)x20);
                x0 = (int64_t)(call_11_2);
                if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x30))) == 2) {
                    auto call_12_1 = sub_975598(x0, ((int32_t)x20));
                    *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x18) = call_12_1;
                    *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x1c) = s1;
                } else {
                    auto call_13_1 = sub_975598(x0, ((int32_t)x20));
                    *(float*)((*(int64_t*)(x23) + x25)) = call_13_1;
                    *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x4) = s1;
                    x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)(x23) + x25) + 40));
                    sub_5c1a08(x21, *(float*)((*(int64_t*)(x23) + x25)), *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x4));
                }
                x20 = (int64_t)((((int32_t)x20) - 1));
                x24 = (int64_t)((x24 - 1));
                x25 = (int64_t)((x25 - 64));
            } while (x24 > 1);
        }
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x30) = 8;
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x24) = 0;
        auto call_19_1 = RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)(x23) + 40), &local_8);
        auto call_19_2 = sub_975598(call_19_1, 0);
        *(float*)(*(int64_t*)(x23)) = call_19_2;
        *(float*)((char*)(*(int64_t*)(x23)) + 0x4) = s1;
        return ((int32_t)x19);
        // 0x980adc..0x980db0: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (7 unwind)
    }

    // helper @ 0x980db0 (584 bytes, 146 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, ((*(int64_t*)((char*)(arg0) + 0x208) + (((int32_t)(arg1)) << 6)) + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_980e30;
            }
        }
        x20 = 0;
        loc_980e30:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xfffffffd)));
        x20 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6)) + 40));
        sub_1225124(x20, 0);
        auto call_8_3 = sub_5d8abc(((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6)) + 56));
        x0 = (int64_t)(call_8_3);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)(call_10_1) = &vtable_CheatManager;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int64_t*)((call_10_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_10_1;
                *(int32_t*)((char*)(call_10_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = (call_10_1 + 0x28);
                *(uint8_t*)((char*)(call_10_1) + 0x3c) = 0;
            }
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6))) + 0x30) = 5;
            x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6)) + 40));
        *(int32_t*)((char*)(x19) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) & 0xffffdfff)));
        x0 = (int64_t)(call_16_1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1d8))) != 0) {
            *(int32_t*)((char*)(x19) + 0x1d8) = 0;
            auto call_17_1 = sub_122500c(x19);
            x0 = (int64_t)(call_17_1);
        }
        goto loc_980fa4;
        // 0x980db0..0x980ff8: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x980ff8 (796 bytes, 199 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x210) - *(int64_t*)((char*)(x0) + 0x208))) >> 6))) >= 1) {
            x8 = 0;
            x9 = (int64_t)((((int64_t)((uint64_t)(x9) << 26)) >> 32));
            x23 = 0;
            loc_981044: // loop header
            if (((int32_t)(*(uint8_t*)((char*)((x20 + x23)) + 0x34))) == 0) {
                x8 = (int64_t)((x8 + 1));
                x23 = (int64_t)((x23 + 64));
                if (x8 < x9) goto loc_981044;
                goto loc_98129c;
            }
            if ((((int32_t)x8) & (1ULL << 31)) == 0) {
                x8 = (int64_t)(((x20 + x23) + 0x30));
                if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & 0xfffffffe))) != 4) {
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
                    if (((int32_t)(x9)) >= 1) {
                        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                        if (((int32_t)x9) == 1) {
                            x11 = 0;
                            x12 = 1;
                        } else {
                            x11 = (int64_t)((x9 & 0xfffffffe));
                            x12 = 1;
                            x13 = (int64_t)((x10 + 116));
                            x14 = 1;
                            x15 = (int64_t)((x9 & 0xfffffffe));
                            do {
                                x12 = (int64_t)((((int32_t)x12) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x13) - 0x40))) == 0)))));
                                int64_t prev_x13_11 = x13;
                                x13 = (int64_t)((x13 + 0x80));
                                x14 = (int64_t)((((int32_t)x14) & ((int32_t)((((int32_t)(*(uint8_t*)(prev_x13_11))) == 0)))));
                                x15 = (int64_t)((x15 - 2));
                            } while (x15 != 0);
                            x12 = (int64_t)((((int32_t)x14) & ((int32_t)x12)));
                            if (x11 == x9) goto loc_98110c;
                        }
                        x10 = (int64_t)(((x10 + (x11 << 6)) + 52));
                        x11 = (int64_t)((x9 - x11));
                        do {
                            int64_t prev_x10_14 = x10;
                            x10 = (int64_t)((x10 + 0x40));
                            x11 = (int64_t)((x11 - 1));
                            x12 = (int64_t)((((int32_t)x12) & ((int32_t)((((int32_t)(*(uint8_t*)(prev_x10_14))) == 0)))));
                        } while (x11 != 0);
                        loc_98110c:
                        if ((((int32_t)x12) & 1) != 0) {
                            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x9)) << 6)) - 24), /* sret_x8= */ &local_10);
                            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                            x20 = (int64_t)(call_16_1);
                            if (((call_16_3) & 1) != 0) goto loc_981170;
                            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                            x0 = (int64_t)(call_17_2);
                            if (x0 == 0) goto loc_981170;
                            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_18_1);
                            goto loc_981174;
                        }
                    }
                    x9 = 8;
                    x21 = 0;
                    loc_981228:
                    *(int32_t*)(x8) = ((int32_t)x9);
                    x19 = (int64_t)RtWeakPtr_Resolve(((x20 + x23) + 40));
                    auto v33_2 = ((((int32_t)x21) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) & 0xfffffffd))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) | 2))));
                    *(int32_t*)((char*)(x19) + 0x1c0) = ((int32_t)(v33_2));
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        loc_98129c:
        return x0;
        loc_981170:
        x20 = 0;
        loc_981174:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1225590(x20, /* sret_x8= */ &local_8);
        auto call_21_3 = sub_5d8abc(&local_8);
        if (((call_21_3) & 1) != 0) {
            auto call_22_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_1, &local_8, /* sret_x8= */ &local_10);
            auto call_22_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_22_1);
            if (((call_22_3) & 1) != 0) goto loc_9811ec;
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 == 0) goto loc_9811ec;
            auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_24_1);
            goto loc_9811f0;
        }
        x20 = (int64_t)(&local_8);
        x21 = 1;
        loc_981208:
        RtWeakPtr_Reset_0x14d9154(x20);
        x8 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x208) + x23) + 48));
        x9 = (int64_t)(((((int32_t)x21) != 0) ? 0 : 8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        goto loc_981228;
        loc_9811ec:
        x21 = 0;
        loc_9811f0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(&local_8);
        x21 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0xe2))) == 0));
        goto loc_981208;
        // 0x980ff8..0x981314: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x987950 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_987950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x20 != x23) {
            do {
                auto call_6_1 = sub_5d8abc((x20 + 40));
                if (((call_6_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((x20 + 40));
                    sub_1225590(x21, /* sret_x8= */ sp);
                    auto call_11_3 = sub_5ab660(sp, &local_8);
                    if (((call_11_3) & 1) != 0) {
                        RtWeakPtr_Reset_0x14d9154(sp);
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) != 0) goto loc_987ab4;
                        sub_977468(arg0, x20);
                        goto loc_987ab4;
                    }
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
                loc_987ab4:
                x20 = (int64_t)((x20 + 64));
            } while (x23 != x20);
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x987950..0x987b30: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x122500c (144 bytes, 36 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122500c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x218) != 0) {
            std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x1d8), /* sret_x8= */ sp);
            auto call_1_2 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x218), sp);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x122500c..0x122509c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1228b38 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1e4) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1228b38..0x1228b44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a53c0) ---
    //   [0] 0x11d66d8  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [1] 0x11d673c  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [2] 0x11d6578  own implementation (rendered above); introduced by OttoBotAction
    //   [3] 0x11d65a0  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
};
