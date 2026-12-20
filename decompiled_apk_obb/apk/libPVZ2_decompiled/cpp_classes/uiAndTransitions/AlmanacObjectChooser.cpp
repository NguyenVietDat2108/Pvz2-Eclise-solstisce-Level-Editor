// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AlmanacObjectChooser | VTable: 0x23a33d0 (94 virtual slots) | type_info 0x23a3b80
// C++ name: AlmanacObjectChooser
// Inheritance (RTTI primary bases): AlmanacObjectChooser -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x23a36d0 (offset_to_top -184, 9 slots): 0x82d3d0, 0x82d3fc, 0x5daf20, 0x5afa04, 0x82eb20, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class AlmanacObjectChooser : public Sexy_Widget {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8

    // vtable[2] @ 0x82d33c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AlmanacObjectChooser;
        this->ptr_b8 = (&vtable_AlmanacObjectChooser + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            this->ptr_d0 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 192));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x82d33c..0x82d3d0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x82d3d8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AlmanacObjectChooser_vfunc_2_0x82d33c(this);
        return operator_delete@plt(this);
        // 0x82d3d8..0x82d3fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x82ed04 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_e8)) != 0) {
            this->u8_e8 = 0;
            x8 = (int64_t)(this->ptr_c8);
            if (this->ptr_d0 != x8) {
                x20 = 0;
                do {
                    auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_98();
                    x0 = (int64_t)(vcall_3_1);
                    x8 = (int64_t)(this->ptr_c8);
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)(((int64_t)((this->ptr_d0 - x8)) >> 3)) > (uint64_t)(x20));
            }
        }
        return x0;
        // 0x82ed04..0x82ed64: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x82d424 (2380 bytes, 595 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_54 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_7c = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0;
        local_64 = (int64_t)(((int32_t)(arg1)));
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        local_7c = (int64_t)(((int32_t)(call_0_1)));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
        local_70 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_3, (this + 192), /* sret_x8= */ &local_90);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_90);
        x19 = 0x25a4618;
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)(this);
        x23 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x20 = (int64_t)(call_2_1);
                goto loc_82d4e4;
            }
        }
        x20 = 0;
        loc_82d4e4:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (x20 != 0) {
            auto call_5_1 = sub_c6bb70();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                local_54 = (int64_t)(((int32_t)x26));
                auto call_6_1 = sub_6d0e74(*(int64_t*)(x19), 8);
                sub_5d7904(g_data_0x2571c08);
                auto call_6_3 = sub_152362c();
                sub_5d7904(g_data_0x2571c08);
                auto call_6_5 = sub_1523624();
                local_48 = (int64_t)(((int32_t)(call_6_5)));
                auto call_6_6 = sub_6d0e74(*(int64_t*)(x19), 8);
                auto v6_7 = (((int32_t)((((int32_t)(call_6_6)) + ((int32_t)(((int32_t)(call_6_3))))))) - (((int32_t)((((int32_t)(call_6_6)) + ((int32_t)(((int32_t)(call_6_3))))))) << 2));
                auto v6_8 = ((((int32_t)((((int32_t)(v6_7)) + ((int32_t)x23)))) >= 0) ? ((int32_t)((((int32_t)(v6_7)) + ((int32_t)x23)))) : (((int32_t)((((int32_t)(v6_7)) + ((int32_t)x23)))) + 1));
                auto call_6_9 = sub_6d0e74(*(int64_t*)(x19), 0);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                x20 = (int64_t)(((int32_t)(call_6_1)));
                x21 = (int64_t)(((int32_t)(call_6_9)));
                x24 = (int64_t)(v6_8);
                x26 = (int64_t)(((int32_t)(call_6_3)));
                if (x8 == 0) goto loc_82d90c;
                x12 = (int64_t)(x19);
                goto loc_82d94c;
            }
        }
        auto call_8_1 = sub_93b624();
        sub_5d7904(g_data_0x2571be0);
        auto call_8_3 = sub_152362c();
        auto v8_4 = ((((int32_t)((((int32_t)x23) - ((int32_t)(call_8_3))))) >= 0) ? ((int32_t)((((int32_t)x23) - ((int32_t)(call_8_3))))) : (((int32_t)((((int32_t)x23) - ((int32_t)(call_8_3))))) + 1));
        sub_5d7904(g_data_0x2571be0);
        auto call_8_6 = sub_1523624();
        sub_5d7904(g_data_0x2571be0);
        auto call_8_8 = sub_152362c();
        local_a8 = (int64_t)(((int32_t)(local_7c)));
        x8 = (int64_t)(local_7c);
        x24 = (int64_t)((*(int64_t*)((char*)(call_8_1) + 0x48) - *(int64_t*)((char*)(call_8_1) + 0x40)));
        if (x24 != 0) {
            local_20 = (int64_t)((this + 200));
            local_3c = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x26));
            local_40 = (int64_t)((&local_90 | 1));
            local_48 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x19 = (int64_t)((((int64_t)(x24) >> 3) * 0xaaaaaaaaaaaaaaab));
            x23 = 0;
            x24 = (int64_t)((this + 184));
            x25 = 0;
            x27 = 0;
            do {
                auto call_10_1 = sub_93b624();
                local_a0 = 0;
                local_90 = 0;
                x8 = (int64_t)((*(int64_t*)((char*)(call_10_1) + 0x40) + x23));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_90) = *(__int128*)(x8);
                    x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
                    if (x20 != 0) goto loc_82d730;
                    goto loc_82d6f8;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_82dc84;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x20 << 1))));
                    if (x20 != 0) goto loc_82d6dc;
                    goto loc_82d6ec;
                }
                auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(x22);
                x27 = (int64_t)(((int32_t)x27));
                x28 = (int64_t)(call_17_1);
                loc_82d6dc:
                memcpy@plt(x28, x21, x20);
                loc_82d6ec:
                *(uint8_t*)((char*)(x28) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
                if (x20 == 0) {
                    loc_82d6f8:
                    auto call_20_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x26) + 0x620) = call_20_1;
                    *(int64_t*)(call_20_1) = local_48;
                    *(int64_t*)((call_20_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                    *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_20_1);
                }
                loc_82d730:
                auto call_21_1 = sub_5e5924((x20 + 8), &local_90);
                x21 = (int64_t)(call_21_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_c0, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_c0);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_c0);
                RtWeakPtr_Reset_0x14d9154(&local_c0);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_88);
                auto call_28_2 = sub_10691a8(x20);
                if (((call_28_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_80);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_88);
                    auto call_29_3 = sub_6e8cf0(((int32_t)x27), x24, &local_80);
                    RtWeakPtr_Reset_0x14d9154(&local_80);
                    local_c0 = (int64_t)(call_29_3);
                    call_29_3->vfunc_53(&local_a8);
                    auto call_29_6 = sub_5ab660(&local_88, local_68);
                    *(uint8_t*)((char*)(local_c0) + 0x180) = ((int32_t)((((int32_t)(call_29_6)) & 1)));
                    x8 = (int64_t)(local_c0);
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd0));
                    if (x9 != *(int64_t*)((char*)(x22) + 0xd8)) {
                        *(int64_t*)(x9) = x8;
                        *(int64_t*)((char*)(x22) + 0xd0) = (*(int64_t*)((char*)(x22) + 0xd0) + 8);
                    } else {
                        sub_836524(local_20, &local_c0);
                    }
                    x22->vfunc_11(local_c0);
                    sub_5d7904(g_data_0x2571be0);
                    auto call_32_3 = sub_1523624();
                    local_a8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(call_32_3)) + ((int32_t)(local_70))))) + ((int32_t)(local_a8))))));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                }
                RtWeakPtr_Reset_0x14d9154(&local_88);
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                x23 = (int64_t)((x23 + 24));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x19) > (uint64_t)(x25));
            x8 = (int64_t)(local_a8);
            x23 = (int64_t)(local_3c);
            x26 = (int64_t)(local_54);
        }
        auto call_37_1 = Sexy_Widget_vfunc_52_0x14cc354(x22, local_64, ((int32_t)x26), (((int32_t)x8) + ((int32_t)(local_7c))), ((int32_t)x23));
        x0 = (int64_t)(call_37_1);
        loc_82dc54:
        return x0;
        loc_82d90c:
        auto call_38_1 = operator_new@plt(64);
        *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
        *(int64_t*)((call_38_1 + 0x10)) = 0;
        *(int64_t*)((char*)(x19) + 0x18) = call_38_1;
        *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_38_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_38_1) + 0x38) = 0;
        *(int64_t*)(call_38_1) = &vtable_ObjectTypeDirectory_PlantType;
        *(int64_t*)((char*)(call_38_1) + 0x8) = (call_38_1 + 0x10);
        *(int32_t*)((char*)(call_38_1) + 0x3c) = -1;
        x8 = (int64_t)(call_38_1);
        x12 = (int64_t)(x19);
        loc_82d94c:
        x9 = (int64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20)));
        if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
            local_28 = (int64_t)(((int32_t)((((int32_t)(local_48)) + ((int32_t)(local_70))))));
            local_20 = (int64_t)((this + 184));
            local_3c = (int64_t)(((int32_t)x23));
            local_40 = 0;
            local_10 = (int64_t)((this + 200));
            local_1c = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x20)))));
            local_70 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            local_30 = (int64_t)(((int32_t)((((int32_t)x21) + ((int32_t)(((int32_t)x24)) >> 1)))));
            x19 = 0;
            x21 = (int64_t)((((int32_t)x21) + ((int32_t)(((int32_t)x24)) >> 1)));
            x23 = -1;
            x24 = (int64_t)(x12);
            x25 = (int64_t)(local_7c);
            x27 = 1;
            x28 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            if (x8 == 0) {
                loc_82d9c4: // loop header
                auto call_41_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_41_1;
                *(int64_t*)(call_41_1) = local_70;
                *(int64_t*)((call_41_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_41_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x8) = (call_41_1 + 0x10);
                *(int32_t*)((char*)(call_41_1) + 0x3c) = ((int32_t)x23);
                x8 = (int64_t)(call_41_1);
            }
            loc_82da0c:
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + x19));
            auto call_47_2 = sub_c6d86c(x20);
            if (((call_47_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_a8);
                auto call_52_2 = sub_c6e14c(x20);
                if (((call_52_2) & 1) != 0) {
                    auto v53_1 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(local_40))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
                    auto v53_2 = (((((int32_t)((((int32_t)(local_40)) != 0))) & ((int32_t)((((int32_t)(local_40)) == ((int32_t)((((int32_t)(v53_1)) * 3))))))) != 0) ? ((int32_t)(local_30)) : ((int32_t)x21));
                    auto v53_3 = (((((int32_t)((((int32_t)(local_40)) != 0))) & ((int32_t)((((int32_t)(local_40)) == ((int32_t)((((int32_t)(v53_1)) * 3))))))) != 0) ? ((int32_t)(local_28)) : 0);
                    RtWeakPtr_InitNull_0x14d90dc(&local_b8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_a8);
                    auto call_53_6 = sub_6e8cf0(local_40, local_20, &local_b8);
                    RtWeakPtr_Reset_0x14d9154(&local_b8);
                    call_53_6->vfunc_52(((int32_t)((((int32_t)(v53_3)) + ((int32_t)x25)))), ((int32_t)(v53_2)), local_48, ((int32_t)x26));
                    auto call_53_9 = sub_5ab660(&local_a8, local_68);
                    *(uint8_t*)((char*)(local_90) + 0x180) = ((int32_t)((((int32_t)(call_53_9)) & 1)));
                    x8 = (int64_t)(local_90);
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd0));
                    x20 = (int64_t)(v53_2);
                    x23 = (int64_t)(x28);
                    x25 = (int64_t)((((int32_t)(v53_3)) + ((int32_t)x25)));
                    int64_t prev_x26_53 = x26;
                    x26 = (int64_t)(x24);
                    x28 = (int64_t)(((int32_t)prev_x26_53));
                    if (x9 != *(int64_t*)((char*)(x22) + 0xd8)) {
                        *(int64_t*)(x9) = x8;
                        *(int64_t*)((char*)(x22) + 0xd0) = (*(int64_t*)((char*)(x22) + 0xd0) + 8);
                    } else {
                        sub_836524(local_10, &local_90);
                    }
                    x22->vfunc_11(local_90);
                    local_40 = (int64_t)(((int32_t)((((int32_t)(local_40)) + 1))));
                    x21 = (int64_t)((((int32_t)(local_1c)) + ((int32_t)x20)));
                    int64_t prev_x23_56 = x23;
                    x23 = -1;
                    x24 = (int64_t)(x26);
                    x26 = (int64_t)(((int32_t)x28));
                    x28 = (int64_t)(prev_x23_56);
                }
            }
            if (x27 < x28) goto loc_82d9fc;
            x23 = (int64_t)(local_3c);
            goto loc_82dc2c;
        }
        x25 = (int64_t)(local_7c);
        loc_82dc2c:
        auto call_60_1 = Sexy_Widget_vfunc_52_0x14cc354(x22, local_64, local_54, (((int32_t)((((int32_t)(local_48)) + ((int32_t)(local_7c))))) + ((int32_t)x25)), ((int32_t)x23));
        x0 = (int64_t)(call_60_1);
        goto loc_82dc54;
        loc_82d9fc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
        x19 = (int64_t)((x19 + 8));
        x27 = (int64_t)((x27 + 1));
        if (x8 == 0) goto loc_82d9c4;
        goto loc_82da0c;
        loc_82dc84:
        throw_length_error_0x5ac64c(&local_90);
        // 0x82d424..0x82dd70: 595 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 91 basic blocks (12 unwind)
    }

    // vtable[93] @ 0x82e06c (1536 bytes, 384 instructions)
    // strings: ["Play_UI_Button_Almanac_Tab_Small","Play_UI_Menu_Tab_Scroll","SelectItem"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        auto v0_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(this->ptr_c8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1)))))) << 3))) + 0x180);
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(v0_1)) != 0) {
            loc_82e0ac: // loop header
            return x0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_4_1 = operator_new@plt(72);
            memset@plt(call_4_1, 0, 72);
            *(int64_t*)(call_4_1) = &vtable_AudioMgr;
            *(int64_t*)((call_4_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
            auto call_4_3 = operator_new@plt(16);
            *(int32_t*)(call_4_3) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
            *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Button_Almanac_Tab_Small", 0);
        x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_c8) + (((int32_t)(x20)) << 3)));
        x22 = (int64_t)(((int32_t)(x20)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x181))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            x8 = (int64_t)(this->ptr_c8);
            x9 = (int64_t)(this->ptr_d0);
            if (x9 == x8) {
                x25 = 0;
            } else {
                x21 = 0;
                x25 = 0;
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) == ((int32_t)x20)) {
                        x0->vfunc_99(/* sret_x8= */ &local_70);
                        sub_14d91c8(&local_68, &local_70);
                        RtWeakPtr_Reset_0x14d9154(&local_70);
                        x8 = (int64_t)(this->ptr_c8);
                        x9 = (int64_t)(this->ptr_d0);
                    } else {
                        x25 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x180))) == 0) ? x25 : x0));
                    }
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
            }
            sub_1429ba8();
            x21 = (int64_t)(call_13_2);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
            auto call_17_2 = sub_d95a2c(x20, (x21 + 8));
            x0 = (int64_t)(call_17_2);
            if (x0 != 0) {
                auto call_18_1 = sub_ce46c8((*(int64_t*)((char*)(x0) + 0x168) + 56));
                if (((call_18_1) & 1) == 0) goto loc_82e52c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
            if (x8 == 0) {
                auto call_20_1 = operator_new@plt(72);
                memset@plt(call_20_1, 0, 72);
                *(int64_t*)(call_20_1) = &vtable_AudioMgr;
                *(int64_t*)((call_20_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x24) + 0x180) = call_20_1;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
                auto call_20_3 = operator_new@plt(16);
                *(int32_t*)(call_20_3) = 0;
                *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
                *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Menu_Tab_Scroll", 0);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_68);
            sub_82e66c(this->ptr_e0, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(this->ptr_c8) + (x22 << 3))) + 0x180) = 1;
            if (x25 != 0) {
                *(uint8_t*)((char*)(x25) + 0x180) = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(*(int64_t*)((char*)(this->ptr_c8) + (x22 << 3)));
        }
        x0->vfunc_99(/* sret_x8= */ &local_70);
        sub_14d91c8((this + 192), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        local_48 = 0;
        local_48 = 14;
        local_30 = 0;
        local_30 = 20;
        local_58 = 0;
        std::string sso_30 = "SelectItem";
        sub_82e7bc(this->ptr_e0, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 192));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x20 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_82e540;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_82e4a4;
                goto loc_82e4b4;
            }
            auto call_34_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_34_1);
            loc_82e4a4:
            memcpy@plt(x21, x20, x19);
            loc_82e4b4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_37_1 = sub_115f60c(&local_48, &sso_30, &local_18, sp);
        x0 = (int64_t)(call_37_1);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_82e500;
            loc_82e4dc: // loop header
            if (((local_30) & 1) != 0) goto loc_82e510;
            loc_82e4e4: // loop header
            if (((local_48) & 1) == 0) goto loc_82e0ac;
            goto loc_82e520;
        }
        auto call_42_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_42_1);
        if (((local_18) & 1) == 0) goto loc_82e4dc;
        loc_82e500:
        auto call_43_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_43_1);
        if (((local_30) & 1) == 0) goto loc_82e4e4;
        loc_82e510:
        auto call_44_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_44_1);
        if (((local_48) & 1) == 0) goto loc_82e0ac;
        loc_82e520:
        auto call_45_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_45_1);
        goto loc_82e0ac;
        loc_82e52c:
        sub_ce4778();
        auto call_46_2 = RtWeakPtr_Reset_0x14d9154(&local_68);
        x0 = (int64_t)(call_46_2);
        goto loc_82e0ac;
        loc_82e540:
        throw_length_error_0x5ac64c(sp);
        // 0x82e06c..0x82e66c: 384 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 75 basic blocks (9 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6e8cf0 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e8cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg2, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_6e8d6c;
            }
        }
        x21 = 0;
        loc_6e8d6c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = sub_c6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_1 = operator_new@plt(424);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                sub_6e8fa8(call_6_1, ((int32_t)x20), arg1, &local_8);
                x21 = (int64_t)(call_6_1);
                goto loc_6e8ea4;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        if (x21 != 0) {
            auto call_12_1 = sub_1067c54();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                auto call_13_1 = operator_new@plt(408);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                sub_6eacd4(call_13_1, ((int32_t)x20), arg1, sp);
                x21 = (int64_t)(call_13_1);
                loc_6e8ea4:
                RtWeakPtr_Reset_0x14d9154();
                RtWeakPtr_Reset_0x14d9154(&local_10);
                goto loc_6e8eb8;
            }
            x21 = 0;
        }
        loc_6e8eb8:
        return x21;
        // 0x6e8cf0..0x6e8f64: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (9 unwind)
    }

    // helper @ 0x6e8fa8 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e8fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_165d8c0(arg0);
        *(int32_t*)((char*)(arg0) + 0x184) = 1;
        *(uint16_t*)((char*)(arg0) + 0x180) = 0;
        *(uint8_t*)((char*)(arg0) + 0x182) = 0;
        *(uint16_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)(arg0) = &vtable_AlmanacPlantButton;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 400));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 400), arg3);
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        sub_6e9140(arg0);
        sub_6e9294(arg0);
        sub_6e9804(arg0);
        if (*(int64_t*)((arg0 + 408)) != 0) {
            sub_a2b7f8();
        }
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_char_const_char_const_int_char_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e9538);
        local_30 = (int64_t)(g_data_0x6eb5d0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25d24, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_PlantType_const_std_string_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6e965c);
        local_30 = (int64_t)(g_data_0x6eb63c);
        auto call_2_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x147d38c, &local_8);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x6e8fa8..0x6e9140: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x6e9140 (340 bytes, 85 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e9140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x198) == 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = operator_new@plt(216);
                sub_a2b5b0();
                *(int64_t*)((char*)(arg0) + 0x198) = call_2_1;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 400));
                sub_a2b6b8(call_2_1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                auto call_2_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 62);
                auto call_2_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 92);
                auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto vcall_2_11 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x198)))->vfunc_52(((int32_t)(((int32_t)(call_2_7)))), ((int32_t)(((int32_t)(call_2_8)))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_10)));
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x65) = 1;
                x0 = (int64_t)(vcall_2_11);
            }
        }
        return x0;
        // 0x6e9140..0x6e9294: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6e9294 (624 bytes, 156 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e9294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1a0) == 0) {
            auto call_1_1 = sub_147d6e4();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                operator_new@plt(240);
                local_20 = 0;
                local_0 = 0;
                local_10 = 0;
                auto call_2_2 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_2);
                *(uint8_t*)((char*)(call_2_2) + 0x20) = 69;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_2) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
                *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
                *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
                sub_105cef0(sp, /* sret_x8= */ &local_18);
                x21 = (int64_t)(call_2_4);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_6_2 = sub_9d8dac();
                auto call_6_3 = sub_9da144(x21, call_6_2);
                sub_a288b0(x20, &local_20, call_6_3);
                *(int64_t*)((char*)(arg0) + 0x1a0) = x20;
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x1a0), 0);
                x21 = (int64_t)(call_8_2);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 400));
                auto call_12_2 = sub_d8a08c(x21);
                local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                sub_9dbedc(x20, call_12_2, 0, &local_38);
                auto vcall_12_4 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1a0));
                x0 = (int64_t)(vcall_12_4);
            }
        }
        return x0;
        // 0x6e9294..0x6e9504: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x6e9804 (1064 bytes, 266 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e9804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x21 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 400));
        auto call_6_2 = sub_12429e8(x21, (x22 + 8));
        *(uint8_t*)((char*)(arg0) + 0x189) = ((int32_t)((((int32_t)(call_6_2)) & 1)));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_c6e14c(x21);
        *(uint8_t*)((char*)(arg0) + 0x181) = ((int32_t)((((int32_t)(call_10_2)) & 1)));
        sub_147d698();
        x22 = (int64_t)(call_10_4);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_14_2 = sub_147ffdc(x21, (x22 + 8));
        *(uint8_t*)((char*)(arg0) + 0x188) = ((int32_t)((((int32_t)(call_14_2)) & 1)));
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1098c38(sp, (x20 + 8), 1, /* sret_x8= */ &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_20_1) & 1) != 0) {
            auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, &local_18, /* sret_x8= */ sp);
            auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_21_1);
            if (((call_21_3) & 1) != 0) goto loc_6e9ac0;
            auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_22_1)));
            x0 = (int64_t)(call_22_2);
            if (x0 == 0) goto loc_6e9ac0;
            auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_23_1);
            goto loc_6e9ac4;
        }
        *(uint8_t*)((char*)(arg0) + 0x182) = 0;
        x21 = (int64_t)((arg0 + 386));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x181))) == 0) {
            loc_6e9aa8: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x189))) == 0) {
                if (((int32_t)(*(uint8_t*)(x21))) == 0) {
                    x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x188));
                    goto loc_6e9b58;
                }
            }
        }
        loc_6e9b54:
        x8 = 1;
        loc_6e9b58:
        *(uint8_t*)((char*)(arg0) + 0x181) = ((int32_t)x8);
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_37_1);
        return x0;
        loc_6e9ac0:
        x20 = 0;
        loc_6e9ac4:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(uint8_t*)((char*)(arg0) + 0x182) = ((int32_t)((x20 != 0)));
        x21 = (int64_t)((arg0 + 386));
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto vcall_34_2 = x20->vfunc_11();
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(vcall_34_2));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x181))) == 0) goto loc_6e9aa8;
        goto loc_6e9b54;
        // 0x6e9804..0x6e9c2c: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (9 unwind)
    }

    // helper @ 0x6eacd4 (152 bytes, 38 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6eacd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_165d8c0(arg0);
        *(int32_t*)((char*)(arg0) + 0x184) = 1;
        *(uint16_t*)((char*)(arg0) + 0x180) = 0;
        *(uint8_t*)((char*)(arg0) + 0x182) = 0;
        *(uint16_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)(arg0) = &vtable_AlmanacZombieButton;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 400));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 400), arg3);
        auto call_0_4 = sub_6ead6c(arg0);
        return call_0_4;
        // 0x6eacd4..0x6ead6c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (2 unwind)
    }

    // helper @ 0x6ead6c (320 bytes, 80 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ead6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        x21 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 400));
        auto call_6_2 = sub_1243748(x20, (x21 + 8), sp);
        *(uint8_t*)((char*)(arg0) + 0x189) = ((int32_t)((((int32_t)(call_6_2)) & 1)));
        x0 = (int64_t)(call_6_2);
        x8 = 1;
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x181))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x182))) != 0) {
                    x8 = 1;
                } else {
                    x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x188));
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x181) = ((int32_t)x8);
        return x0;
        // 0x6ead6c..0x6eaeac: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x82d324 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82d324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x82d324..0x82d33c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x82e66c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82e66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0;
        arg0->vfunc_12(*(int64_t*)((char*)(arg0) + 0x190));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x190) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 75);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 16);
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 323);
        auto call_2_7 = sub_dbf79c(arg0, &local_10, sp);
        *(int64_t*)((char*)(arg0) + 0x190) = call_2_7;
        RtWeakPtr_Reset_0x14d9154(&local_10);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x190));
        auto vcall_2_10 = arg0->vfunc_23(*(int64_t*)((char*)(arg0) + 0x190));
        x0 = (int64_t)(vcall_2_10);
        return x0;
        // 0x82e66c..0x82e7bc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x82e7bc (868 bytes, 217 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82e7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 424));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 424));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                goto loc_82e89c;
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 208));
            sub_14d91c8(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            loc_82e89c:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_14_1 = sub_107d364();
                auto vcall_14_2 = x20->vfunc_4(call_14_1);
                if (((vcall_14_2) & 1) != 0) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 16;
                    *(int64_t*)((char*)(sret_x8) + 0x1) = 0x7365646172677055;
                    x8 = (int64_t)((sret_x8 + 9));
                    goto loc_82ea9c;
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_21_1 = sub_c6bb70();
                auto vcall_21_2 = x20->vfunc_4(call_21_1);
                if (((vcall_21_2) & 1) != 0) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 12;
                    *(uint16_t*)((char*)(sret_x8) + 0x5) = 29556;
                    *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6e616c50;
                    x8 = (int64_t)((sret_x8 + 7));
                    goto loc_82ea9c;
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_28_1 = sub_1067c54();
                auto vcall_28_2 = x20->vfunc_4(call_28_1);
                if (((vcall_28_2) & 1) != 0) {
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)((sret_x8 + 0x8)) = 0;
                    *(uint8_t*)(sret_x8) = 14;
                    *(uint8_t*)((char*)(sret_x8) + 0x7) = 115;
                    *(uint16_t*)((char*)(sret_x8) + 0x5) = 25961;
                    *(int32_t*)((char*)(sret_x8) + 0x1) = 0x626d6f5a;
                    x8 = (int64_t)((sret_x8 + 0x8));
                    goto loc_82ea9c;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_82ea9c:
        *(uint8_t*)(x8) = 0;
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0x82e7bc..0x82eb20: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (9 unwind)
    }

    // helper @ 0x836524 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_836524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_836644;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_8365d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_8365d0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_8365dc: // loop header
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
        loc_836644:
        x23 = 0;
        goto loc_8365dc;
        // 0x836524..0x836668: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8c0164 (312 bytes, 78 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c0164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8)));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) goto loc_8c01ac;
        }
        loc_8c01a4: // loop header
        x0 = 0;
        loc_8c0284:
        return x0;
        loc_8c01ac:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(v3_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x24 = 0;
        x25 = (int64_t)((((int64_t)(x8) >> 5) * 0x8e38e38e38e38e39));
        x26 = 288;
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x23 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x8));
            x8 = (int64_t)((x23 + (x24 * x26)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x23 + (x24 * x26))));
            if (v4_1 == x21) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x21 == 0) goto loc_8c0270;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_8c0260;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_8c0270;
                }
                if (x21 == 0) goto loc_8c0270;
                auto call_12_1 = memcmp@plt(x0, x22, x21);
                if (((int32_t)(call_12_1)) == 0) goto loc_8c0270;
            }
            loc_8c0260:
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x25) > (uint64_t)(x24));
        goto loc_8c01a4;
        loc_8c0270:
        auto call_15_1 = sub_8c2ae4(arg0, arg1);
        x0 = (int64_t)((((int32_t)(call_15_1)) > 0));
        goto loc_8c0284;
        // 0x8c0164..0x8c029c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x94046c (484 bytes, 121 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94046c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_10dd91c(call_0_3, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x19, sp, &local_48, 0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)((x22 + 16));
        sub_10dd298(x19, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x94046c..0x940650: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9548d8 (352 bytes, 88 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9548d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(v1_1);
            if (x9 != 8) {
                if (x9 != 5) goto loc_954980;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt", 5);
                if (((int32_t)(call_3_1)) != 0) goto loc_954980;
                goto loc_95498c;
            }
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))) != 0x6c6169726f747574) {
                loc_954980:
                if ((((int32_t)(*(uint8_t*)(&g_data_0x2574710))) & 1) == 0) goto loc_954994;
            }
            loc_95498c:
            x8 = 1;
            goto loc_9549e4;
        }
        loc_9549e0:
        x8 = 0;
        loc_9549e4: // loop header
        return ((int32_t)x8);
        loc_954994:
        std::string sso_0 = "DownloadableBuild";
        auto call_8_1 = sub_7b8278(*(int64_t*)((char*)(arg0) + 0x7c8), sp);
        x19 = (int64_t)(call_8_1);
        if (x19 == 0) goto loc_954a0c;
        goto loc_9549e0;
        loc_954a0c:
        *(uint8_t*)((char*)(x20) + 0x710) = 1;
        x8 = 1;
        goto loc_9549e4;
        // 0x9548d8..0x954a38: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
    }

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc6dddc (448 bytes, 112 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_1098c38(&local_8, (arg0 + 8), 1, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_2_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto vcall_12_2 = x19->vfunc_25();
                if (((vcall_12_2) & 1) != 0) {
                    x19 = 1;
                    goto loc_c6df20;
                }
            }
        }
        x19 = 0;
        loc_c6df20:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return ((int32_t)x19);
        // 0xc6dddc..0xc6df9c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6e0a8 (164 bytes, 41 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_8c0164((arg0 + 152), vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d95a2c(call_3_1, (arg0 + 8));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) == 3) {
                    x0 = 1;
                    goto loc_c6e128;
                }
            }
        }
        x0 = 0;
        loc_c6e128:
        return x0;
        // 0xc6e0a8..0xc6e14c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc6e14c (180 bytes, 45 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) != 0) {
            x0 = 0;
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_4_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_4_1);
            if (x0 != 0) {
                auto call_5_1 = sub_12429e8(x0, (arg0 + 8));
                if (((call_5_1) & 1) != 0) goto loc_c6e1c4;
            }
            auto call_6_1 = sub_c6dddc(arg0);
            if (((call_6_1) & 1) == 0) {
                auto call_7_1 = sub_c6df9c(arg0);
                if (((call_7_1) & 1) == 0) goto loc_c6e1d8;
            }
            loc_c6e1c4:
            x0 = 1;
        }
        return x0;
        loc_c6e1d8:
        return sub_c6e0a8(arg0);
        // 0xc6e14c..0xc6e200: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xce46c8 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9548d8(*(int64_t*)(0x2593760), arg0);
        // 0xce46c8..0xce46e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4778 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_94046c(*(int64_t*)(0x2593760));
        // 0xce4778..0xce4788: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbc7a0 (768 bytes, 192 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbc7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg2);
        *(__int128*)(&local_30) = *(__int128*)(arg3);
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)(arg0) = &vtable_AlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        arg0->vfunc_53(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 208), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_ZombieAlmanacPage + 800)), 1, (&vtable_ZombieAlmanacPage + 888));
        *(int64_t*)(arg0) = &vtable_ZombieAlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_8;
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 292);
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_0_9)))));
        local_28 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))));
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x100);
        auto v0_14 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))) + ((int32_t)(((int32_t)(call_0_9)))));
        local_28 = (int64_t)(((int32_t)(call_0_13)));
        local_20 = (int64_t)(((int32_t)((((int32_t)(v0_14)) - ((int32_t)(call_0_13))))));
        auto call_0_15 = operator_new@plt(232);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 208));
        sub_911454(call_0_15, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        call_0_15->vfunc_53(&local_20);
        arg0->vfunc_11(call_0_15);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_9)))));
        local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))));
        auto call_0_22 = sub_6d0e74(*(int64_t*)(0x25a4618), 265);
        auto v0_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(((int32_t)(call_0_11))))))) - ((int32_t)(call_0_22)));
        local_10 = (int64_t)(((int32_t)(v0_23)));
        auto call_0_24 = operator_new@plt(240);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 208));
        sub_916c34(call_0_24, sp, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        call_0_24->vfunc_53(&local_8);
        auto vcall_0_30 = arg0->vfunc_11(call_0_24);
        x0 = (int64_t)(vcall_0_30);
        return x0;
        // 0xdbc7a0..0xdbcaa0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (10 unwind)
    }

    // helper @ 0xdbcaa0 (664 bytes, 166 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbcaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        *(__int128*)(&local_10) = *(__int128*)(arg3);
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)(arg0) = &vtable_AlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        arg0->vfunc_53(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 208), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_PlantAlmanacPage + 800)), 1, (&vtable_PlantAlmanacPage + 888));
        *(int64_t*)(arg0) = &vtable_PlantAlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_8;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 216));
        *(uint8_t*)((char*)(arg0) + 0x100) = 0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 292);
        sub_dbcd38(arg0, sp);
        sub_dbcf34(arg0, sp);
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_IPVZStoreProduct);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xdbd044);
        local_50 = (int64_t)(g_data_0xdbfc8c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x6380f0, &local_28);
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xdbd224);
        local_50 = (int64_t)(g_data_0xdbfca8);
        auto call_0_17 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_28);
        x0 = (int64_t)(call_0_17);
        return x0;
        // 0xdbcaa0..0xdbcd38: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (5 unwind)
    }

    // helper @ 0xdbe838 (3112 bytes, 778 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbe838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_120 = 0, local_128 = 0, local_130 = 0, local_14 = 0, local_148 = 0, local_158 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_148);
        RtWeakPtr_CopyAssign_0x14d920c(&local_148, arg2);
        *(__int128*)(&local_130) = *(__int128*)(arg3);
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        *(int64_t*)(arg0) = &vtable_AlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        arg0->vfunc_53(&local_130);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 208), &local_148);
        RtWeakPtr_Reset_0x14d9154(&local_148);
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_UpgradesAlmanacPage + 800)), 1, (&vtable_UpgradesAlmanacPage + 888));
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_UpgradesAlmanacPage;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_8;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 9);
        x20 = (int64_t)((arg0 + 0xd8));
        x21 = (int64_t)(((int32_t)(call_0_9)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x25 = (int64_t)(__tp_idr_el0());
        x28 = 0x25a4618;
        if (x23 == 0) {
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
            x23 = (int64_t)(call_1_1);
        }
        sub_11beef0(x23, 41, /* sret_x8= */ &local_158);
        local_24 = (int64_t)(((int32_t)x21));
        x23 = (int64_t)((&local_58 | 1));
        x27 = 22;
        loc_dbea04: // loop header
        auto call_3_1 = sub_14ea3cc(&local_158);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_158, /* sret_x8= */ &local_70);
            RtWeakPtr_InitNull_0x14d90dc(&local_128);
            RtWeakPtr_CopyAssign_0x14d920c(&local_128, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
            auto call_8_2 = sub_1081734(x24);
            if (((call_8_2) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x6d))) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_120);
                    x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x570));
                    if (x24 == 0) {
                        auto call_15_1 = operator_new@plt(40);
                        sub_109f36c(call_15_1);
                        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x570));
                    }
                    local_14 = (int64_t)(((int32_t)x21));
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    local_58 = (int64_t)(((int32_t)x27));
                    *(uint8_t*)((char*)(x23) + 0xa) = 101;
                    *(uint16_t*)((char*)(x23) + 0x8) = 25697;
                    *(int64_t*)(x23) = *(int64_t*)("gameupgrade");
                    x22 = (int64_t)(x28);
                    x25 = (int64_t)(call_16_1);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_128);
                    auto call_20_2 = sub_108127c(x25);
                    local_40 = 0;
                    local_50 = 0;
                    auto call_20_3 = strlen@plt(call_20_2);
                    x25 = (int64_t)(call_20_2);
                    x26 = (int64_t)(call_20_3);
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_dbf20c;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_40 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_dbec20;
                        goto loc_dbec30;
                    }
                    auto call_24_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_40 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_24_1);
                    loc_dbec20:
                    memcpy@plt(x27, x25, x26);
                    loc_dbec30:
                    *(uint8_t*)((char*)(x27) + x26) = 0;
                    auto call_26_1 = sub_1098dac(x24, &local_58, &local_40, 1);
                    sub_867f00(&local_70, call_26_1);
                    if (((local_40) & 1) != 0) {
                        operator_delete@plt(local_50);
                    }
                    x27 = 22;
                    x28 = (int64_t)(x22);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                    auto call_30_1 = sub_1064cdc(&local_70);
                    if (((call_30_1) & 1) != 0) {
                        sub_1064884(&local_70, /* sret_x8= */ &local_40);
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        auto call_35_2 = sub_13d6c94(x24);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if ((((int32_t)(((int32_t)(call_35_2)))) & 1) == 0) {
                            sub_1064884(&local_70, /* sret_x8= */ &local_58);
                            sub_14d91c8(&local_120, &local_58);
                            RtWeakPtr_Reset_0x14d9154(&local_58);
                        }
                    }
                    auto call_37_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_120);
                    if (((call_37_1) & 1) != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_120);
                        if (x24 != 0) goto loc_dbedf4;
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
                    auto call_47_2 = sub_ce46e4((x24 + 104));
                    if (((call_47_2) & 1) != 0) {
                        loc_dbedf4:
                        x25 = 1;
                        loc_dbedf8: // loop header
                        auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_128, /* sret_x8= */ &local_58);
                        auto call_49_3 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                        x24 = (int64_t)(call_49_1);
                        if (((call_49_3) & 1) != 0) {
                            int64_t prev_x21_50 = x21;
                            x21 = (int64_t)(local_14);
                            x22 = (int64_t)(((int32_t)prev_x21_50));
                        } else {
                            auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                            auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_51_1)));
                            x0 = (int64_t)(call_51_2);
                            int64_t prev_x21_51 = x21;
                            x21 = (int64_t)(local_14);
                            x22 = (int64_t)(((int32_t)prev_x21_51));
                            if (x0 != 0) {
                                auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                                x24 = (int64_t)(call_52_1);
                                goto loc_dbee5c;
                            }
                        }
                        x24 = 0;
                        loc_dbee5c:
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        if (((int32_t)((((int32_t)x25) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x68))) != 69)))))) == 1) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_58);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_120);
                            auto call_55_3 = operator_new@plt(280);
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_128);
                            RtWeakPtr_InitNull_0x14d90dc(&local_28);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_58);
                            sub_14273b4(call_55_3, &local_38, &local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                            x24 = (int64_t)(call_55_3);
                            if (x8 == *(int64_t*)((char*)(arg0) + 0xe8)) goto loc_dbf014;
                            *(int64_t*)(x8) = x24;
                            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
                            goto loc_dbf020;
                        }
                        goto loc_dbf0b0;
                    }
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_128);
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        auto call_63_1 = operator_new@plt(232);
                        sub_9ea554(call_63_1);
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    }
                    auto vcall_64_1 = x0->vfunc_3();
                    auto call_64_2 = sub_8c0164((x24 + 80), vcall_64_1);
                    if (((call_64_2) & 1) != 0) {
                        auto call_65_1 = sub_1429ba8();
                        auto call_65_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_65_2, &local_128, /* sret_x8= */ &local_40);
                        auto call_65_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                        x24 = (int64_t)(call_65_1);
                        x25 = (int64_t)(call_65_2);
                        if (((call_65_4) & 1) != 0) goto loc_dbf0d4;
                        auto call_66_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                        auto call_66_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_66_1)));
                        x0 = (int64_t)(call_66_2);
                        if (x0 == 0) goto loc_dbf0d4;
                        auto call_67_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                        x25 = (int64_t)(call_67_1);
                        goto loc_dbf0d8;
                    }
                    x25 = 0;
                    goto loc_dbedf8;
                }
            }
            loc_dbf0c0:
            RtWeakPtr_Reset_0x14d9154(&local_128);
            sub_14ea3b0(&local_158);
            goto loc_dbea04;
        }
        sub_14ea1fc(&local_158);
        auto v83_2 = (((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)))))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x8)) + 0x44))));
        auto v83_3 = (((int32_t)(v83_2)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xe0)) - 0x8)) + 0x4c))));
        auto vcall_83_4 = arg0->vfunc_52(*(int32_t*)((char*)(arg0) + 0x44), *(int32_t*)((char*)(arg0) + 0x48), v83_3, *(int32_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(vcall_83_4);
        return x0;
        loc_dbf014:
        sub_dbfcc4(arg0, &local_40);
        loc_dbf020:
        arg0->vfunc_11(local_40);
        auto call_70_2 = sub_6d0e74(*(int64_t*)(x28), 5);
        auto call_70_3 = sub_6d0e74(*(int64_t*)(x28), 260);
        auto call_70_4 = sub_6d0e74(*(int64_t*)(x28), 468);
        x24->vfunc_52(local_24, ((int32_t)(((int32_t)(call_70_2)))), ((int32_t)(((int32_t)(call_70_3)))), ((int32_t)(call_70_4)));
        auto v70_6 = (((int32_t)((((int32_t)(local_24)) + ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(local_40) + 0x4c))));
        local_24 = (int64_t)(((int32_t)(v70_6)));
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x25 = (int64_t)(((int32_t)(call_70_2)));
        x27 = 22;
        loc_dbf0b0:
        MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_120);
        goto loc_dbf0c0;
        loc_dbf0d4:
        x25 = 0;
        loc_dbf0d8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_74_2 = sub_108127c(x25);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        auto call_74_3 = strlen@plt(call_74_2);
        x25 = (int64_t)(call_74_2);
        x26 = (int64_t)(call_74_3);
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x26 << 1))));
                x27 = (int64_t)(x23);
                x28 = (int64_t)(x22);
                if (x26 != 0) goto loc_dbf14c;
                goto loc_dbf15c;
            }
            auto call_78_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_78_1);
            x28 = (int64_t)(x22);
            loc_dbf14c:
            memcpy@plt(x27, x25, x26);
            loc_dbf15c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
            auto call_80_1 = sub_d95a2c(x24, &local_58);
            x24 = (int64_t)(call_80_1);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            x25 = (int64_t)((x24 != 0));
            x27 = 22;
            goto loc_dbedf8;
        }
        throw_length_error_0x5ac64c(&local_58);
        loc_dbf20c:
        throw_length_error_0x5ac64c(&local_40);
        // 0xdbe838..0xdbf460: 778 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 164 basic blocks (44 unwind)
    }

    // helper @ 0xdbf79c (972 bytes, 243 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbf79c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_80);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_80);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                x21 = (int64_t)(call_2_1);
                goto loc_dbf818;
            }
        }
        x21 = 0;
        loc_dbf818:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        if (x21 != 0) {
            auto call_5_1 = sub_c6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_1 = operator_new@plt(264);
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, arg1);
                *(__int128*)(&local_60) = *(__int128*)(arg2);
                sub_dbcaa0(call_6_1, arg0, &local_78, &local_60);
                x21 = (int64_t)(call_6_1);
                goto loc_dbfa7c;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_12_1 = sub_1067c54();
            auto vcall_12_2 = x21->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                auto call_13_1 = operator_new@plt(216);
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, arg1);
                *(__int128*)(&local_40) = *(__int128*)(arg2);
                sub_dbc7a0(call_13_1, arg0, &local_58, &local_40);
                x21 = (int64_t)(call_13_1);
                goto loc_dbfa7c;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_19_1 = sub_107d364();
            auto vcall_19_2 = x21->vfunc_4(call_19_1);
            if (((vcall_19_2) & 1) != 0) {
                auto call_20_1 = operator_new@plt(240);
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
                *(__int128*)(&local_20) = *(__int128*)(arg2);
                sub_dbe838(call_20_1, arg0, &local_38, &local_20);
                x21 = (int64_t)(call_20_1);
                goto loc_dbfa7c;
            }
        }
        auto call_21_1 = operator_new@plt(216);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        *(__int128*)(&local_0) = *(__int128*)(arg2);
        sub_14cbe14(call_21_1);
        *(int64_t*)((char*)(call_21_1) + 0xc8) = arg0;
        *(int64_t*)(call_21_1) = &vtable_AlmanacPage;
        *(__int128*)((char*)(call_21_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((&vtable_AlmanacPage + 800)), 1, (&vtable_AlmanacPage + 888));
        RtWeakPtr_InitNull_0x14d90dc((call_21_1 + 208));
        call_21_1->vfunc_53(sp);
        RtWeakPtr_CopyAssign_0x14d920c((call_21_1 + 208), &local_18);
        x21 = (int64_t)(call_21_1);
        loc_dbfa7c:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        // 0xdbf79c..0xdbfb68: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (14 unwind)
    }

    // helper @ 0x1067c54 (104 bytes, 26 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589920) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, g_data_0x1067d24);
            sub_1067d64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        }
        return x0;
        // 0x1067c54..0x1067cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1067d64 (856 bytes, 214 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1067d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "flag_normal";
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
        sso_18 = "flag_veteran";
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
                sso_18 = "ZombieFlagType";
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
                goto loc_1067f8c;
            }
            x0 = (int64_t)(x20);
            loc_1067f8c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "ZombieType";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0x106828c, 248, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x1067d64..0x10680bc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x10691a8 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10691a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x20 = (int64_t)((arg0 + 0x38));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_10691d8;
            goto loc_10691e8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x40) != 0) {
            loc_10691d8:
            auto call_4_1 = sub_14291c4();
            auto call_4_2 = sub_d94a3c(call_4_1, arg0);
            if (((call_4_2) & 1) == 0) goto loc_10691f8;
        }
        loc_10691e8:
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xec))) == 0));
        loc_10691fc:
        return x0;
        loc_10691f8:
        x0 = 0;
        goto loc_10691fc;
        // 0x10691a8..0x1069208: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x107d364 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589ae0) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("GameFeatureType", call_1_2, g_data_0x107d434);
            sub_107d474();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        }
        return x0;
        // 0x107d364..0x107d3cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107d474 (14228 bytes, 3557 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107d474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0;
        local_70 = 28;
        local_80 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        std::string sso_70 = "feature_shovel";
        local_88 = 0;
        sub_5baa34(&local_58, &sso_70);
        sso_70 = "feature_alamanac";
        local_88 = 1;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_coins";
        local_88 = 2;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_keys";
        local_88 = 3;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_worldkeys";
        local_88 = 26;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_worldmap";
        local_88 = 4;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_plantfood";
        local_88 = 5;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("feature_plantfood_purchase") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("feature_plantfood_purchase");
        local_88 = 6;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x1d) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_30_1) + 0xd) = *(__int128*)((char*)("feature_has_played_dangerroom") + 0xd);
        *(__int128*)(call_30_1) = *(__int128*)("feature_has_played_dangerroom");
        local_88 = 7;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_34_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_34_1) + 0xd) = *(__int128*)((char*)("feature_has_failed_dangerroom") + 0xd);
        *(__int128*)(call_34_1) = *(__int128*)("feature_has_failed_dangerroom");
        local_88 = 8;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_38_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("feature_has_won_dangerroom") + 0xa);
        *(__int128*)(call_38_1) = *(__int128*)("feature_has_won_dangerroom");
        local_88 = 9;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_treasure_yeti";
        local_88 = 10;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_level_of_day";
        local_88 = 27;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_50_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1c) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_50_1) + 0xc) = *(__int128*)((char*)("feature_powerup_wizardfinger") + 0xc);
        *(__int128*)(call_50_1) = *(__int128*)("feature_powerup_wizardfinger");
        local_88 = 22;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_54_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_54_1) + 0xc) = *(__int128*)((char*)("feature_powerup_flick_zombie") + 0xc);
        *(__int128*)(call_54_1) = *(__int128*)("feature_powerup_flick_zombie");
        local_88 = 23;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_powerup_pinch";
        local_88 = 24;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_gems";
        local_88 = 29;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_66_1) + 0xc) = *(__int128*)((char*)("feature_powerup_flamethrower") + 0xc);
        *(__int128*)(call_66_1) = *(__int128*)("feature_powerup_flamethrower");
        local_88 = 30;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_70_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_70_1) + 0x9) = *(__int128*)((char*)("feature_collectable_bacon") + 0x9);
        *(__int128*)(call_70_1) = *(__int128*)("feature_collectable_bacon");
        local_88 = 33;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_74_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_74_1) + 0x10) = *(int64_t*)((char*)("feature_powerup_snowball") + 0x10);
        *(__int128*)(call_74_1) = *(__int128*)("feature_powerup_snowball");
        local_88 = 34;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_78_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_78_1) = *(__int128*)("feature_powerup_vasebreaker_move");
        *(__int128*)((char*)(call_78_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_move") + 0x10);
        local_88 = 53;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_82_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_82_1);
        *(__int128*)(call_82_1) = *(__int128*)("feature_powerup_vasebreaker_reveal");
        *(__int128*)((char*)(call_82_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_reveal") + 0x10);
        *(uint16_t*)((char*)(call_82_1) + 0x20) = 27745;
        *(uint8_t*)((char*)(call_82_1) + 0x22) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        local_88 = 54;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_86_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_86_1);
        *(uint8_t*)((char*)(call_86_1) + 0x22) = 0;
        *(uint16_t*)((char*)(call_86_1) + 0x20) = 29285;
        *(__int128*)(call_86_1) = *(__int128*)("feature_powerup_vasebreaker_butter");
        *(__int128*)((char*)(call_86_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_butter") + 0x10);
        local_88 = 56;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_90_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_90_1);
        *(__int128*)(call_90_1) = *(__int128*)("feature_powerup_vasebreaker_color");
        *(__int128*)((char*)(call_90_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_color") + 0x10);
        *(uint8_t*)((char*)(call_90_1) + 0x20) = 114;
        *(uint8_t*)((char*)(call_90_1) + 0x21) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        local_88 = 55;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_egypt";
        local_88 = 35;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_pirate";
        local_88 = 36;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_cowboy";
        local_88 = 37;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_future";
        local_88 = 46;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_dark";
        local_88 = 49;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_beach";
        local_88 = 52;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_iceage";
        local_88 = 61;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_lostcity";
        local_88 = 66;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_eighties";
        local_88 = 72;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_dino";
        local_88 = 73;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_modern";
        local_88 = 78;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_70 = 14;
        local_80 = 0;
        local_88 = 11;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel_lvl1";
        local_88 = 13;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel_lvl2";
        local_88 = 14;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_refresh";
        local_88 = 16;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "wallnut_firstaid";
        local_88 = 17;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_slots_lvl1";
        local_88 = 18;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "starting_sun_lvl1";
        local_88 = 20;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "manual_mowers_1";
        local_88 = 25;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel3";
        local_88 = 15;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_slots_lvl2";
        local_88 = 19;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "startingsun2";
        local_88 = 21;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "seedslot2";
        local_88 = 12;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "valuable_mowers";
        local_88 = 28;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_190_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_190_1);
        *(uint8_t*)((char*)(call_190_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_190_1) + 0xa) = *(__int128*)((char*)("upgrade_powerup_duration_1") + 0xa);
        *(__int128*)(call_190_1) = *(__int128*)("upgrade_powerup_duration_1");
        local_88 = 31;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_194_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_194_1);
        *(uint8_t*)((char*)(call_194_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_194_1) + 0xa) = *(__int128*)((char*)("upgrade_powerup_duration_2") + 0xa);
        *(__int128*)(call_194_1) = *(__int128*)("upgrade_powerup_duration_2");
        local_88 = 32;
        x8 = (int64_t)(local_60);
        x20 = 32;
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "birthday_worldkey_1";
        local_88 = 62;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_202_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_10);
        local_80 = (int64_t)(call_202_1);
        *(uint8_t*)((char*)(call_202_1) + 0x19) = 0;
        *(__int128*)((char*)(call_202_1) + 0x9) = *(__int128*)((char*)("elder_player_quest_rollup") + 0x9);
        *(__int128*)(call_202_1) = *(__int128*)("elder_player_quest_rollup");
        local_88 = 63;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_206_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_206_1);
        *(uint8_t*)((char*)(call_206_1) + 0x21) = 0;
        *(uint8_t*)((char*)(call_206_1) + 0x20) = 101;
        *(__int128*)(call_206_1) = *(__int128*)("feature_powerup_beghouled_shuffle");
        *(__int128*)((char*)(call_206_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_shuffle") + 0x10);
        local_88 = 67;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_210_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x20) = 0;
        *(__int128*)(call_210_1) = *(__int128*)("feature_powerup_beghouled_shovel");
        *(__int128*)((char*)(call_210_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_shovel") + 0x10);
        local_88 = 68;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_214_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_214_1) + 0x1e) = *(int64_t*)((char*)("feature_powerup_beghouled_wizardfinger") + 0x1e);
        local_80 = (int64_t)(call_214_1);
        *(__int128*)(call_214_1) = *(__int128*)("feature_powerup_beghouled_wizardfinger");
        *(__int128*)((char*)(call_214_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_wizardfinger") + 0x10);
        *(uint8_t*)((char*)(call_214_1) + 0x26) = 0;
        local_88 = 69;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_218_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_218_1);
        *(uint8_t*)((char*)(call_218_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_218_1) + 0xf) = *(int64_t*)((char*)("feature_grant_worldkeys") + 0xf);
        *(__int128*)(call_218_1) = *(__int128*)("feature_grant_worldkeys");
        local_88 = 79;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_222_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_222_1);
        *(uint8_t*)((char*)(call_222_1) + 0x20) = 0;
        *(__int128*)(call_222_1) = *(__int128*)("feature_quest_pinata_hunt_slot_1");
        *(__int128*)((char*)(call_222_1) + 0x10) = *(__int128*)((char*)("feature_quest_pinata_hunt_slot_1") + 0x10);
        local_88 = 80;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_226_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x20) = 0;
        *(__int128*)(call_226_1) = *(__int128*)("feature_quest_pinata_hunt_slot_2");
        *(__int128*)((char*)(call_226_1) + 0x10) = *(__int128*)((char*)("feature_quest_pinata_hunt_slot_2") + 0x10);
        local_88 = 81;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_soil";
        local_88 = 85;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_wood";
        local_88 = 86;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_brick";
        local_88 = 87;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_iron";
        local_88 = 88;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_bronze";
        local_88 = 89;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_silver";
        local_88 = 90;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_gold";
        local_88 = 91;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_jade";
        local_88 = 92;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_262_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_262_1);
        *(uint8_t*)((char*)(call_262_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_262_1) + 0xf) = *(int64_t*)((char*)("league_acquired_crystal") + 0xf);
        *(__int128*)(call_262_1) = *(__int128*)("league_acquired_crystal");
        local_88 = 93;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_1";
        local_88 = 94;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_2";
        local_88 = 95;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_3";
        local_88 = 96;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_4";
        local_88 = 97;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_5";
        local_88 = 98;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_6";
        local_88 = 99;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_7";
        local_88 = 100;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_avatar_updated";
        local_88 = 101;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_298_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        local_80 = (int64_t)(call_298_1);
        *(uint8_t*)((char*)(call_298_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_298_1) + 0x10) = *(int64_t*)((char*)("ftue_jan_2019_conversion") + 0x10);
        *(__int128*)(call_298_1) = *(__int128*)("ftue_jan_2019_conversion");
        local_88 = 102;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pirate_stargate_start";
        local_88 = 105;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "cowboy_stargate_start";
        local_88 = 106;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "iceage_stargate_start";
        local_88 = 107;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_314_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_314_1);
        *(uint8_t*)((char*)(call_314_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_314_1) + 0xf) = *(int64_t*)((char*)("lostcity_stargate_start") + 0xf);
        *(__int128*)(call_314_1) = *(__int128*)("lostcity_stargate_start");
        local_88 = 108;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "future_stargate_start";
        local_88 = 109;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "dark_stargate_start";
        local_88 = 110;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_326_1) + 0xf) = *(int64_t*)((char*)("eighties_stargate_start") + 0xf);
        *(__int128*)(call_326_1) = *(__int128*)("eighties_stargate_start");
        local_88 = 111;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "dino_stargate_start";
        local_88 = 112;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "beach_stargate_start";
        local_88 = 113;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "modern_stargate_start";
        local_88 = 114;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_342_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_342_1);
        *(uint8_t*)((char*)(call_342_1) + 0x2d) = 0;
        *(__int128*)((char*)(call_342_1) + 0x1d) = *(__int128*)((char*)("has_done_linear_adventure_conversion_mar_2021") + 0x1d);
        *(__int128*)(call_342_1) = *(__int128*)("has_done_linear_adventure_conversion_mar_2021");
        *(__int128*)((char*)(call_342_1) + 0x10) = *(__int128*)((char*)("has_done_linear_adventure_conversion_mar_2021") + 0x10);
        local_88 = 115;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_346_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_346_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_346_1) = *(__int128*)("is_nonlinear_adventure_flag_pre_mar_2021");
        *(__int128*)((char*)(call_346_1) + 0x10) = *(__int128*)((char*)("is_nonlinear_adventure_flag_pre_mar_2021") + 0x10);
        *(uint8_t*)((char*)(call_346_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_346_1) + 0x20) = *(int64_t*)((char*)("is_nonlinear_adventure_flag_pre_mar_2021") + 0x20);
        local_88 = 116;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "calendar_unlock";
        local_88 = 117;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "thymed_event_unlock";
        local_88 = 120;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_358_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_358_1);
        *(uint8_t*)((char*)(call_358_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_358_1) + 0xf) = *(int64_t*)((char*)("feature_unlock_oct_2021") + 0xf);
        *(__int128*)(call_358_1) = *(__int128*)("feature_unlock_oct_2021");
        local_88 = 121;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_362_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_362_1);
        *(uint8_t*)((char*)(call_362_1) + 0x2d) = 0;
        *(__int128*)((char*)(call_362_1) + 0x1d) = *(__int128*)((char*)("has_done_linear_adventure_conversion_oct_2021") + 0x1d);
        *(__int128*)(call_362_1) = *(__int128*)("has_done_linear_adventure_conversion_oct_2021");
        *(__int128*)((char*)(call_362_1) + 0x10) = *(__int128*)((char*)("has_done_linear_adventure_conversion_oct_2021") + 0x10);
        local_88 = 122;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        auto call_366_1 = sub_1624024();
        if (call_366_1 != 0) {
            auto call_367_1 = sub_162413c();
            x0 = (int64_t)(call_367_1);
            if (x0 != 0) {
                sso_70 = "GameFeature";
                x0->vfunc_6(&sso_70, &local_58, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_58);
                goto loc_1080900;
            }
            x0 = (int64_t)(x20);
            loc_1080900:
            operator_delete@plt(x0);
        }
        auto call_379_1 = sub_1624024();
        x0 = (int64_t)(call_379_1);
        if (x0 != 0) {
            auto call_380_1 = sub_162413c();
            x0 = (int64_t)(call_380_1);
            if (x0 != 0) {
                sso_70 = "GameFeatureType";
                auto vcall_381_1 = x0->vfunc_5(&sso_70, g_data_0x1080d20, 136, 0);
                x0 = (int64_t)(vcall_381_1);
            }
        }
        return x0;
        // 0x107d474..0x1080c08: 3557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 524 basic blocks (123 unwind)
    }

    // helper @ 0x1098c38 (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0, local_b8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        auto call_2_1 = sub_1098dac(x0, arg0, arg1, ((int32_t)x21));
        sub_867f00(&local_b8, call_2_1);
        auto call_2_3 = sub_1064cdc(&local_b8);
        if (((call_2_3) & 1) != 0) {
            sub_1064884(&local_b8, /* sret_x8= */ sret_x8);
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(40);
                sub_109f36c(call_5_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            }
            auto call_6_1 = sub_109928c(x0, arg1);
            sub_867f00(&local_8, call_6_1);
            auto call_6_3 = sub_1064cdc(&local_8);
            if (((call_6_3) & 1) != 0) {
                sub_1064884(&local_8, /* sret_x8= */ sret_x8);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            }
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
        }
        auto call_10_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_b8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x1098c38..0x1098dac: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x11401b0 (48 bytes, 12 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11401b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75770c((arg0 + 72));
        return ((arg0 + 80) != call_0_1);
        // 0x11401b0..0x11401e0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147fc70 (876 bytes, 219 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147fc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        sub_147dcd8(/* sret_x8= */ &local_b0);
        auto call_0_2 = sub_5d8abc(&local_b0);
        x19 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_b0, /* sret_x8= */ &local_90);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_147fe40;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_147fe40;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
            x19 = (int64_t)(call_3_1);
            goto loc_147fe44;
        }
        local_50 = 0;
        local_60 = 0;
        auto call_4_1 = operator_new@plt(80);
        *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c46b80: i32x4={81, 0, 68, 0} */;
        memcpy@plt(call_4_1, "int PlantLevelingMgr::GetSeedPacketCostForPlant(const std::string &)", 68);
        *(uint8_t*)((char*)(call_4_1) + 0x44) = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 14;
        auto call_4_3 = sub_60fb50(&local_50, (&local_38 | 1), 7);
        local_80 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_70) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(323, /* sret_x8= */ &local_20);
        auto call_4_5 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("Attempting to dereference invalid plant stats for plant %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ &local_8);
        sub_1687f68(4, &local_90, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_147fe94;
            loc_147fe0c: // loop header
            if (((local_20) & 1) != 0) goto loc_147fea4;
            loc_147fe14: // loop header
            if (((local_70) & 1) != 0) goto loc_147feb4;
            loc_147fe1c: // loop header
            if (((local_38) & 1) != 0) goto loc_147fec4;
            loc_147fe24: // loop header
            if (((local_50) & 1) != 0) {
                loc_147fe2c: // loop header
                operator_delete@plt(local_60);
            }
            loc_147fe34: // loop header
            x19 = 0;
            x20 = (int64_t)(&local_b0);
            loc_147fe54:
            RtWeakPtr_Reset_0x14d9154(x20);
            return ((int32_t)x19);
        }
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_147fe0c;
        loc_147fe94:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_147fe14;
        loc_147fea4:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_147fe1c;
        loc_147feb4:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_147fe24;
        loc_147fec4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_147fe2c;
        goto loc_147fe34;
        loc_147fe40:
        x19 = 0;
        loc_147fe44:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xa0));
        x20 = (int64_t)(&local_b0);
        goto loc_147fe54;
        // 0x147fc70..0x147ffdc: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x23a33d0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x82d33c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x82d3d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x82ed04  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x82d424  own implementation (rendered above); introduced by AlmanacObjectChooser
    //   [93] 0x82e06c  own implementation (rendered above); introduced by AlmanacObjectChooser
};
