// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftDifficultyList | VTable: 0x23c51d0 (101 virtual slots) | type_info 0x23c55c0 | sizeof: 0x188 (392 bytes)
// C++ name: AdaptorRiftDifficultyList
// Inheritance (RTTI primary bases): AdaptorRiftDifficultyList -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIAdaptor@+0x0, Sexy::ScrollWidgetListener@+0x110
// Secondary vtable 0x23c5508 (offset_to_top -184, 9 slots): 0xa43eb4, 0xa43ef0, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c5560 (offset_to_top -192, 4 slots): 0xa43ebc, 0xa43f18, 0x5afa20, 0x5afa24
// Secondary vtable 0x23c5590 (offset_to_top -272, 5 slots): 0xa43ec4, 0xa43f40, 0x5f8998, 0x8026a4, 0x8026a8
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftDifficultyList : public HotUIAdaptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178

    // vtable[0] @ 0xa438d0 (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftDifficultyList"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577778) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftDifficultyList", call_1_2, &AdaptorRiftDifficultyList_construct_0xa43938);
            AdaptorRiftDifficultyList_registerClass_0xa439bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        }
        return x0;
        // 0xa438d0..0xa43938: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa43a9c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa43a9c..0xa43aa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa43c98 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftDifficultyList + 840)), 1, (&vtable_AdaptorRiftDifficultyList + 928));
        this->vtable = &vtable_AdaptorRiftDifficultyList;
        this->u8_b8 = fv0_1;
        this->ptr_110 = (&vtable_AdaptorRiftDifficultyList + 976);
        sub_a43d5c(this);
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            this->ptr_178 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_158);
        if (x0 != 0) {
            this->ptr_160 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_140) & 1) != 0) {
            operator_delete@plt(this->ptr_150);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa43c98..0xa43d5c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa43ecc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyList_vfunc_2_0xa43c98(this);
        return operator_delete@plt(this);
        // 0xa43ecc..0xa43ef0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa447ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a447f0(this);
        // 0xa447ec..0xa447f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xa43fec (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_d1b8a0(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = sub_d1c470(x0, (this + 320), sp, this->ptr_118);
        sub_81c5cc(this, call_2_1);
        auto call_2_3 = sub_5afb78(sp, local_8);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0xa43fec..0xa440bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[99] @ 0xa440bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a440c0(this);
        // 0xa440bc..0xa440c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f8998 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ProfilesDialog_0xb8_vfunc_2_0x5f8998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8998..0x5f899c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x630d24 (2476 bytes, 619 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_630d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_ce4dc8();
        auto call_0_3 = sub_cabc68();
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_3)) == 10) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_1_1 + 984));
            RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
        } else {
            auto call_2_1 = sub_65fe58();
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = 0;
            x20 = (int64_t)(call_2_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_c0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_b0) = *(__int128*)(arg0);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_631490;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_b0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_b0 | 1));
                    if (x22 != 0) goto loc_630e24;
                    goto loc_630e34;
                }
                auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_b8 = (int64_t)(x22);
                local_c0 = (int64_t)(call_8_1);
                local_b0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_630e24:
                memcpy@plt(x23, x21, x22);
                loc_630e34:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            sub_c9a72c(x20, &local_b0, /* sret_x8= */ &local_40);
            sub_14d91c8(&local_d0, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
        }
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        auto call_17_2 = sub_5d8abc((x20 + 152));
        if (((call_17_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 152));
            x20->vfunc_17(&local_98, &local_80);
            if (local_a0 == local_98) {
                loc_630fd4: // loop header
                auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, &local_78, /* sret_x8= */ &local_40);
                auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x20 = (int64_t)(call_27_1);
                if (((call_27_3) & 1) != 0) goto loc_6310e4;
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 == 0) goto loc_6310e4;
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x20 = (int64_t)(call_29_1);
                goto loc_6310e8;
            }
            x20 = 0;
            x21 = (int64_t)(((char*)(&local_40) + 8));
            x24 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (local_98 + x20));
                RtWeakPtr_CopyAssign_0x14d920c(x21, (local_80 + x20));
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x22 != *(int64_t*)((char*)(x19) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_40);
                    RtWeakPtr_InitNull_0x14d90dc((x22 + 8));
                    RtWeakPtr_CopyAssign_0x14d920c((x22 + 8), x21);
                    *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 16);
                } else {
                    sub_636c28(x19, &local_40);
                }
                RtWeakPtr_Reset_0x14d9154(x21);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x20 = (int64_t)((x20 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((local_a0 - local_98)) >> 3)) > (uint64_t)(x24));
            goto loc_630fd4;
        }
        loc_6313d8:
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_80);
                goto loc_63140c;
            }
            x0 = (int64_t)(x20);
            loc_63140c:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_98);
                goto loc_631448;
            }
            x0 = (int64_t)(x20);
            loc_631448:
            operator_delete@plt(x0);
        }
        auto call_92_1 = RtWeakPtr_Reset_0x14d9154(&local_d0);
        x0 = (int64_t)(call_92_1);
        return x0;
        loc_6310e4:
        x20 = 0;
        loc_6310e8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x20 != 0) {
            auto call_38_1 = LevelMutatorModuleProperties_getRtClass_0xc61b18();
            auto vcall_38_2 = x20->vfunc_4(call_38_1);
            if (((vcall_38_2) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
                if (x8 == 0) {
                    auto call_40_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(call_40_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
                    *(int64_t*)(call_40_1) = &vtable_RiftStatus;
                    *(int64_t*)((call_40_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x2b0) = call_40_1;
                    *(int32_t*)((char*)(call_40_1) + 0x8) = 0;
                    *(int32_t*)((char*)(call_40_1) + 0x28) = 0;
                    sub_5afa28((call_40_1 + 0x10), g_data_0x1c7dc30, 0);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2b0));
                }
                auto call_41_1 = sub_6316d0(x20, *(int32_t*)((char*)(x8) + 0x8), 0);
                x0 = (int64_t)(call_41_1);
                if (x0 != 0) {
                    local_10 = (int64_t)((x0 + 136));
                    x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
                    if (x21 != (x0 + 136)) {
                        local_18 = (int64_t)((x19 + 24));
                        x22 = (int64_t)(((char*)(&local_40) + 32));
                        do {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
                            if (x23 == *(int64_t*)((char*)(x21) + 0x40)) {
                            } else {
                                do {
                                    local_40 = 0;
                                    local_50 = 0;
                                    sub_5afa28(&local_40, g_data_0x1c7dc30, 0);
                                    *(int64_t*)(x22) = 0;
                                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                                    if (&local_40 != x23) {
                                        auto v59_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                                        sub_5afa28(&local_40, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v59_1);
                                    }
                                    local_58 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                                    sub_a7a4c4(x23, /* sret_x8= */ &local_28);
                                    if (((local_60) & 1) == 0) {
                                        local_60 = 0;
                                    } else {
                                        *(int32_t*)(local_70) = 0;
                                        local_68 = 0;
                                    }
                                    sub_5b5f6c(x22, 0);
                                    *(int64_t*)((char*)(x22) + 0x10) = local_38;
                                    *(__int128*)(x22) = *(__int128*)(&local_28);
                                    x24 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                                    if (x24 != *(int64_t*)((char*)(x19) + 0x28)) {
                                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                                        *(int64_t*)(x24) = 0;
                                        if (((local_40) & 1) != 0) goto loc_6311b8;
                                        *(int64_t*)((char*)(x24) + 0x10) = local_50;
                                        *(__int128*)(x24) = *(__int128*)(&local_40);
                                        goto loc_631218;
                                    }
                                    sub_636f44(local_18, &local_40);
                                    if (((local_60) & 1) != 0) {
                                        loc_631350:
                                        operator_delete@plt(local_70);
                                    }
                                    loc_631358:
                                    if (((local_40) & 1) != 0) {
                                        operator_delete@plt(local_50);
                                    }
                                    x23 = (int64_t)((x23 + 32));
                                } while (x23 != local_20);
                            }
                            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                            if (x8 != 0) {
                                do {
                                    int64_t prev_x8_72 = x8;
                                    x8 = (int64_t)(*(int64_t*)(x8));
                                    x21 = (int64_t)(prev_x8_72);
                                } while (x21 != 0);
                                goto loc_6313c4;
                            }
                            x8 = (int64_t)((x21 + 0x10));
                            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                                do {
                                    bool cond_75 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                    int64_t prev_x8_75 = x8;
                                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_75) + 0x10)));
                                } while (cond_75);
                                goto loc_6313c4;
                            }
                            x21 = (int64_t)(x9);
                            loc_6313c4:
                        } while (x21 != local_10);
                    }
                }
            }
        }
        goto loc_6313d8;
        loc_6311b8: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_631204;
                goto loc_631214;
            }
            auto call_50_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_50_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_50_1);
            loc_631204:
            memcpy@plt(x27, x20, x25);
            loc_631214:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            loc_631218: // loop header
            *(int64_t*)((x24 + 0x20)) = 0;
            *(int64_t*)((char*)((x24 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x20)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x20)) - 0x8) = local_58;
            x0 = (int64_t)((x24 + 0x20));
            if (((local_60) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x22);
            } else {
                sub_5b5b84(x0, local_70, local_68);
            }
            *(int64_t*)((char*)(x19) + 0x20) = (*(int64_t*)((char*)(x19) + 0x20) + 56);
            if (((local_60) & 1) == 0) {
                goto loc_631358;
            }
            goto loc_631350;
        }
        throw_length_error_0x5ac64c(x24);
        loc_631490:
        throw_length_error_0x5ac64c(&local_b0);
        // 0x630d24..0x6316d0: 619 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 161 basic blocks (27 unwind)
    }

    // helper @ 0x6316d0 (660 bytes, 165 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6316d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x21 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != x26) {
            do {
                sub_14d90fc(&local_18, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                auto call_1_4 = sub_5d8abc(&local_10);
                if (((call_1_4) & 1) != 0) {
                    auto call_2_1 = sub_12e2474(&local_10, ((int32_t)x21), ((int32_t)x19));
                    x0 = (int64_t)(call_2_1);
                    if (x0 != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        x27 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                        if (x22 != x27) goto loc_6317c4;
                    }
                }
                x24 = 1;
                loc_631760: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)x24) & 1) == 0) goto loc_6318cc;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        x23 = 0;
        loc_6318cc:
        return x23;
        loc_631784: // loop header
        x23 = 0;
        loc_631788: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x23 != 0) {
            auto call_10_1 = ZombieResistancesModuleProperties_getRtClass_0xcb4fd0();
            auto vcall_10_2 = x23->vfunc_4(call_10_1);
            x23 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x23 : 0));
            x24 = 0;
        } else {
            x24 = 0;
        }
        loc_6318a0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)x24) & 1) != 0) {
            x22 = (int64_t)((x22 + 8));
            x24 = 1;
            if (x27 != x22) goto loc_6317c4;
            goto loc_631760;
        }
        x24 = 0;
        goto loc_631760;
        loc_6317c4: // loop header
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        if (x24 != 0) {
            auto call_17_1 = ZombieResistancesModuleProperties_getRtClass_0xcb4fd0();
            auto vcall_17_2 = x24->vfunc_4(call_17_1);
            if (((vcall_17_2) & 1) != 0) {
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, &local_8, /* sret_x8= */ &local_20);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_18_1);
                if (((call_18_3) & 1) != 0) goto loc_631784;
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 == 0) goto loc_631784;
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_20_1);
                goto loc_631788;
            }
        }
        x24 = 1;
        goto loc_6318a0;
        // 0x6316d0..0x631964: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0x63196c (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_63196c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_6319d0;
            }
            x0 = (int64_t)(x20);
            loc_6319d0:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x21) goto loc_631a24;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                RtWeakPtr_Reset_0x14d9154((x8 - 16));
                x8 = (int64_t)((x8 - 16));
            } while (x21 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_631a28;
        }
        return x0;
        loc_631a24:
        x0 = (int64_t)(x21);
        loc_631a28:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x63196c..0x631a3c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x636c28 (548 bytes, 137 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4)) >= (uint64_t)(0x7ffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 3)));
                if (x25 == 0) goto loc_636db8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_636cf0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0xfffffffffffffff;
            loc_636cf0:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x22 = (int64_t)(call_6_1);
            loc_636cfc: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x22 + (x24 << 4)));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + (x24 << 4)), arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x24 << 4)) + 8));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x24 << 4)) + 8), (arg1 + 8));
            local_10 = (int64_t)((local_10 + 16));
            sub_636e4c(arg0, sp);
            loc_636d74:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_636d5c;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_636d5c: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 16));
        goto loc_636d74;
        loc_636db8:
        x22 = 0;
        goto loc_636cfc;
        // 0x636c28..0x636e4c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x636e4c (248 bytes, 62 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x23 - 16));
                RtWeakPtr_CopyAssign_0x14d920c((x23 - 16), (x25 - 16));
                RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x25 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 16);
                x0 = (int64_t)(call_2_4);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 16));
                x25 = (int64_t)((x25 - 16));
            } while (x24 != x25);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_636ed4;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_636ed4:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x636e4c..0x636f44: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x636f44 (716 bytes, 179 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x28 = 0x492492492492492;
        if ((uint64_t)(x8) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_6371c0;
            }
            auto call_3_1 = operator_new@plt((x28 * 56));
            x21 = (int64_t)(call_3_1);
            loc_636fec: // loop header
            *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 * 56))) = 0;
            x20 = (int64_t)((x21 + (x27 * 56)));
            x26 = 56;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(arg1);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6371d0;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x23 << 1)));
                    x25 = (int64_t)((x20 + 0x1));
                    if (x23 != 0) goto loc_637070;
                    goto loc_637080;
                }
                auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x8) = x23;
                *(int64_t*)((char*)((x21 + (x27 * 56))) + 0x10) = call_10_1;
                *(int64_t*)(x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = 56;
                loc_637070:
                memcpy@plt(x25, x24, x23);
                loc_637080:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            *(int64_t*)(((x21 + (x27 * 56)) + 0x20)) = 0;
            *(int64_t*)((char*)(((x21 + (x27 * 56)) + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(((x21 + (x27 * 56)) + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)(((x21 + (x27 * 56)) + 0x20)) + 0x10) = 0;
            x0 = (int64_t)(((x21 + (x27 * 56)) + 0x20));
            x8 = (int64_t)((arg1 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                auto call_15_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
                x0 = (int64_t)(call_15_1);
            }
            x8 = (int64_t)((x21 + (x28 * x26)));
            x9 = (int64_t)((x20 + 56));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x22) {
                x10 = 0;
                x12 = (int64_t)((x22 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    x10 = (int64_t)((x10 - 56));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_637140;
            }
            x21 = (int64_t)(x22);
            loc_637140:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x21) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                        x0 = (int64_t)(call_23_1);
                    }
                    x19 = (int64_t)((x22 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
                        x0 = (int64_t)(call_25_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x21 != x22);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6371c0:
        x21 = 0;
        goto loc_636fec;
        loc_6371d0:
        throw_length_error_0x5ac64c(x20);
        // 0x636f44..0x637210: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x8026a4 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_3_0x8026a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8026a4..0x8026a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8026a8 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto AdaptorJoustLeaderboard_0x110_vfunc_4_0x8026a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8026a8..0x8026ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x877448 (20 bytes, 5 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_877448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280), arg2);
        // 0x877448..0x87745c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43868 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto AdaptorRiftDifficultyList_getRtClass_0xa43868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577778) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftDifficultyList", call_1_2, &AdaptorRiftDifficultyList_construct_0xa43938);
            AdaptorRiftDifficultyList_registerClass_0xa439bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        }
        return x0;
        // 0xa43868..0xa438d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa43938 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_construct_0xa43938(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftDifficultyList + 840)), 1, (&vtable_AdaptorRiftDifficultyList + 928));
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorRiftDifficultyList;
        *(int64_t*)((char*)(call_0_1) + 0x110) = (&vtable_AdaptorRiftDifficultyList + 976);
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        memset@plt((call_0_1 + 320), 0, 72);
        return call_0_1;
        // 0xa43938..0xa439bc: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa439bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto AdaptorRiftDifficultyList_registerClass_0xa439bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("AdaptorRiftDifficultyList") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRiftDifficultyList");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorRiftDifficultyList_buildSymbols_0xa43aa4, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa439bc..0xa43a9c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa43aa4 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto AdaptorRiftDifficultyList_buildSymbols_0xa43aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577778) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftDifficultyList", call_1_2, &AdaptorRiftDifficultyList_construct_0xa43938);
            AdaptorRiftDifficultyList_registerClass_0xa439bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577778) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorRiftDifficultyList", call_3_2, &AdaptorRiftDifficultyList_construct_0xa43938);
            AdaptorRiftDifficultyList_registerClass_0xa439bc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577778));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa43aa4..0xa43c34: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa43d5c (296 bytes, 74 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("DifficultyInnerScrollArea") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("DifficultyInnerScrollArea");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = x20->vfunc_16(0, 0);
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
        if (x20 != x22) {
            do {
                auto call_3_1 = sub_81c4d8(*(int64_t*)(x20));
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x22 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        *(int64_t*)((char*)(arg0) + 0x160) = x20;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        if (x22 != x23) {
            do {
                auto call_6_1 = sub_81c4d8(*(int64_t*)(x22));
                x0 = (int64_t)(call_6_1);
                x22 = (int64_t)((x22 + 0x8));
            } while (x23 != x22);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        }
        *(int64_t*)((char*)(arg0) + 0x178) = x22;
        return x0;
        // 0xa43d5c..0xa43e84: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa43e84 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa43e84..0xa43e9c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa43e9c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa43e9c..0xa43eb4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa43eb4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_0xb8_vfunc_0_0xa43eb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftDifficultyList_vfunc_2_0xa43c98((this - 184));
        // 0xa43eb4..0xa43ebc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43ebc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_0xc0_vfunc_0_0xa43ebc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftDifficultyList_vfunc_2_0xa43c98((this - 192));
        // 0xa43ebc..0xa43ec4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43ec4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_0x110_vfunc_0_0xa43ec4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftDifficultyList_vfunc_2_0xa43c98((this - 272));
        // 0xa43ec4..0xa43ecc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43ef0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_0xb8_vfunc_1_0xa43ef0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyList_vfunc_2_0xa43c98((this - 184));
        return operator_delete@plt((this - 184));
        // 0xa43ef0..0xa43f18: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43f18 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_0xc0_vfunc_1_0xa43f18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyList_vfunc_2_0xa43c98((this - 192));
        return operator_delete@plt((this - 192));
        // 0xa43f18..0xa43f40: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa43f40 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto AdaptorRiftDifficultyList_0x110_vfunc_1_0xa43f40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftDifficultyList_vfunc_2_0xa43c98((this - 272));
        return operator_delete@plt((this - 272));
        // 0xa43f40..0xa43f68: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa440c0 (1836 bytes, 459 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a440c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_a43d5c(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_0_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("DifficultyInnerScrollArea") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("DifficultyInnerScrollArea");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_40);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_3);
        x25 = (int64_t)(__tp_idr_el0());
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 288)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 288));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a4464c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_a441c8;
                goto loc_a441d8;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_a441c8:
            memcpy@plt(x23, x22, x21);
            loc_a441d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_630d24(&local_20, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (local_60 == local_58) {
            loc_a44208: // loop header
            local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))));
            auto call_14_1 = sub_a44d28(local_40, local_48, &local_70);
            auto v14_2 = (((uint64_t)(((int64_t)((x9 - x22)) >> 4)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)((50 - (((int32_t)(((uint64_t)((x8 - x21)) >> 3))) * 0xb6db6db7)))))))) ? ((int32_t)(((int64_t)((x9 - x22)) >> 4))) : ((int32_t)((50 - (((int32_t)(((uint64_t)((x8 - x21)) >> 3))) * 0xb6db6db7)))));
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)(v14_2);
            if (((int32_t)(x8)) > 0) {
                x21 = (int64_t)((arg0 + 344));
                x23 = (int64_t)(((int32_t)(x8)));
                x24 = 8;
                x26 = 1;
                x27 = (int64_t)(&vtable_AdaptorRiftLevelDifficultyEntry);
                loc_a4427c:
                x22 = (int64_t)RtWeakPtr_Resolve(((x22 + x24) - 8));
                auto call_21_2 = sub_11c7220(x22, *(int32_t*)((char*)(x19) + 0x138));
                if (((int32_t)(call_21_2)) != 0) {
                    auto call_22_1 = operator_new@plt(288);
                    sub_81c094(call_22_1);
                    *(int64_t*)((char*)(call_22_1) + 0x110) = 0;
                    *(int64_t*)(call_22_1) = (x27 + 16);
                    *(__int128*)((char*)(call_22_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x27 + 840)), 1, (x27 + 928));
                    RtWeakPtr_InitNull_0x14d90dc((call_22_1 + 280));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x25 + x24));
                    sub_877448(call_22_1, x20, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x160));
                    x22 = (int64_t)(call_22_1);
                    if (x8 == *(int64_t*)((char*)(x19) + 0x168)) goto loc_a44424;
                    *(int64_t*)(x8) = local_70;
                    *(int64_t*)((char*)(x19) + 0x160) = (*(int64_t*)((char*)(x19) + 0x160) + 8);
                    goto loc_a44430;
                }
                auto call_24_1 = operator_new@plt(288);
                sub_81c094(call_24_1);
                *(int64_t*)((char*)(call_24_1) + 0x110) = 0;
                *(int64_t*)(call_24_1) = (x27 + 16);
                *(__int128*)((char*)(call_24_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x27 + 840)), 1, (x27 + 928));
                RtWeakPtr_InitNull_0x14d90dc((call_24_1 + 280));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + x24));
                sub_877448(call_24_1, x20, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x160));
                x22 = (int64_t)(call_24_1);
                if (x8 != *(int64_t*)((char*)(x19) + 0x168)) {
                    *(int64_t*)(x8) = local_70;
                    *(int64_t*)((char*)(x19) + 0x160) = (*(int64_t*)((char*)(x19) + 0x160) + 8);
                } else {
                    sub_a44be4(x21, &local_70);
                }
                sub_81c3a0(local_70);
                local_70->vfunc_50(1);
                loc_a44464:
                auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_30_1);
                if (x26 < x23) goto loc_a44270;
            }
            x19 = (int64_t)(((char*)(&local_40) + 24));
            if (x21 == 0) goto loc_a445d0;
            if (x20 == x21) goto loc_a445c4;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                }
                x22 = (int64_t)((x20 - 56));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                }
                x20 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(x19));
            goto loc_a445c8;
        }
        x21 = (int64_t)((arg0 + 368));
        x22 = (int64_t)(g_data_0x1c7dc30);
        x25 = 0x6db6db6db6db6db7;
        x26 = 0;
        x27 = 0;
        x28 = (int64_t)(&vtable_AdaptorLevelZombieResistanceItem);
        d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        do {
            auto call_41_1 = operator_new@plt(320);
            sub_81c094(call_41_1);
            *(int64_t*)((char*)(call_41_1) + 0x120) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x128) = 0;
            *(int64_t*)(call_41_1) = (x28 + 16);
            *(__int128*)((char*)(call_41_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x28 + 840)), 1, (x28 + 928));
            *(int64_t*)((char*)(call_41_1) + 0x110) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x118) = 0;
            sub_5afa28((call_41_1 + 280), x22, 0);
            *(double*)((char*)(call_41_1) + 0x130) = d8;
            sub_dc05c0(call_41_1, x20, (local_58 + x26), 2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            x23 = (int64_t)(call_41_1);
            if (x8 != *(int64_t*)((char*)(arg0) + 0x180)) {
                *(int64_t*)(x8) = local_70;
                *(int64_t*)((char*)(arg0) + 0x178) = (*(int64_t*)((char*)(arg0) + 0x178) + 8);
            } else {
                sub_a44aa0(x21, &local_70);
            }
            sub_81c3a0(local_70);
            x26 = (int64_t)((x26 + 56));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((local_60 - local_58)) >> 3) * x25)) > (uint64_t)(x27));
        goto loc_a44208;
        loc_a44270: // loop header
        x24 = (int64_t)((x24 + 16));
        x26 = (int64_t)((x26 + 1));
        goto loc_a4427c;
        loc_a44424:
        sub_a44be4(x21, &local_70);
        loc_a44430:
        sub_81c3a0(local_70);
        goto loc_a44464;
        loc_a445c4:
        x0 = (int64_t)(x21);
        loc_a445c8:
        auto call_47_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_47_1);
        loc_a445d0:
        if (x20 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(local_40);
                goto loc_a44610;
            }
            x0 = (int64_t)(x20);
            loc_a44610:
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        loc_a4464c:
        throw_length_error_0x5ac64c(&local_20);
        // 0xa440c0..0xa447ec: 459 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 105 basic blocks (13 unwind)
    }

    // helper @ 0xa447f0 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a447f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        std::string sso_20 = "DifficultyScrollArea";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_1692ef8(*(int64_t*)((char*)(x20) + 0x218));
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x218));
        if (((call_2_1) & 1) != 0) {
            sub_1693080(x20, /* sret_x8= */ &local_18);
            sub_1692f08(x20, /* sret_x8= */ &local_10);
            sub_1692f18(x20, /* sret_x8= */ &local_8);
            sso_20 = "LeftScrollArrow";
            auto call_3_4 = sub_125bf1c(x19, &sso_20);
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_18), *(float*)(&local_8)); // 0xa448e4
            call_3_4->vfunc_44((*(float*)(&local_18) < *(float*)(&local_8)));
            s8 = (float)(*(float*)(&local_18));
            s9 = (float)(*(float*)(&local_10));
            sso_20 = "RightScrollArrow";
            auto call_5_1 = sub_125bf1c(x19, &sso_20);
            nzcv = arm64_fcmp_nzcv(s8, s9); // 0xa44938
            auto vcall_5_2 = call_5_1->vfunc_44((s8 > s9));
            x0 = (int64_t)(vcall_5_2);
            goto loc_a449e0;
        }
        sso_20 = "LeftScrollArrow";
        auto call_6_1 = sub_125bf1c(x19, &sso_20);
        call_6_1->vfunc_44(0);
        sso_20 = "RightScrollArrow";
        auto call_8_1 = sub_125bf1c(x19, &sso_20);
        auto vcall_8_2 = call_8_1->vfunc_44(0);
        x0 = (int64_t)(vcall_8_2);
        loc_a449e0:
        return x0;
        // 0xa447f0..0xa44a4c: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xa44aa0 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a44bc0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a44b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a44b4c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a44b58: // loop header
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
        loc_a44bc0:
        x23 = 0;
        goto loc_a44b58;
        // 0xa44aa0..0xa44be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa44be4 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a44d04;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a44c90;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a44c90:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a44c9c: // loop header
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
        loc_a44d04:
        x23 = 0;
        goto loc_a44c9c;
        // 0xa44be4..0xa44d28: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa44d28 (1960 bytes, 490 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a44d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(((char*)(&local_28) + 8));
        x27 = (int64_t)(arg1);
        x28 = (int64_t)(__tp_idr_el0());
        loc_a44d8c: // loop header
        x19 = (int64_t)((x27 - 32));
        x22 = (int64_t)((x27 - 16));
        loc_a44db8:
        x8 = (int64_t)(((int64_t)((x27 - x21)) >> 4));
        x9 = (int64_t)((x27 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 111) goto loc_a452ec;
            x25 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 3) & 0xfffffffffffffff0)));
            if (x9 >= 15985) {
                auto call_7_1 = sub_a45b80(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 2) & 0xfffffffffffffff0)), x25, (x25 + ((((x8 < 0) ? (x8 + 3) : x8) << 2) & 0xfffffffffffffff0)), x22, x20);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_a45618(x21, x25, x22, x20);
                x0 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_a454d0(x20, x21, x25);
            x24 = (int64_t)(((int32_t)x0));
            if (((call_9_1) & 1) != 0) {
                x27 = (int64_t)(x22);
            } else {
                x27 = (int64_t)(x19);
                if (x21 == x27) goto loc_a450a8;
                loc_a44e64: // loop header
                auto call_12_1 = sub_a454d0(x20, x27, x25);
                if (((call_12_1) & 1) == 0) {
                    x27 = (int64_t)((x27 - 16));
                    if (x21 != x27) goto loc_a44e64;
                    goto loc_a450a8;
                }
                sub_14d90ec(&local_28, x21);
                sub_14d90ec(x23, (x21 + 8));
                sub_14d91c8(x21, x27);
                sub_14d91c8((x21 + 8), (x27 + 8));
                sub_14d91c8(x27, &local_28);
                sub_14d91c8((x27 + 8), x23);
                RtWeakPtr_Reset_0x14d9154(x23);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x19 = (int64_t)((x27 + 8));
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 16));
            if ((uint64_t)(x26) < (uint64_t)(x27)) {
                loc_a44f28:
                x28 = (int64_t)((x26 - 16));
                do {
                    auto call_20_1 = sub_a454d0(x20, (x28 + 16), x25);
                    x28 = (int64_t)((x28 + 16));
                } while (((call_20_1) & 1) != 0);
                x21 = (int64_t)((x28 + 16));
                do {
                    auto call_22_1 = sub_a454d0(x20, (x27 - 16), x25);
                    x27 = (int64_t)((x27 - 16));
                } while (((call_22_1) & 1) == 0);
                if ((uint64_t)(x28) <= (uint64_t)(x27)) {
                    sub_14d90ec(&local_28, x28);
                    sub_14d90ec(x23, (x28 + 8));
                    sub_14d91c8(x28, x27);
                    sub_14d91c8((x28 + 8), (x27 + 8));
                    sub_14d91c8(x27, &local_28);
                    sub_14d91c8((x27 + 8), x23);
                    x19 = (int64_t)((x28 + 8));
                    int64_t prev_x24_24 = x24;
                    x24 = (int64_t)(x23);
                    x26 = (int64_t)(((int32_t)prev_x24_24));
                    goto loc_a44f00;
                }
                x26 = (int64_t)(x28);
            }
            if (x26 != x25) {
                auto call_27_1 = sub_a454d0(x20, x25, x26);
                if (((call_27_1) & 1) != 0) {
                    sub_14d90ec(&local_28, x26);
                    sub_14d90ec(x23, (x26 + 8));
                    sub_14d91c8(x26, x25);
                    sub_14d91c8((x26 + 8), (x25 + 8));
                    sub_14d91c8(x25, &local_28);
                    sub_14d91c8((x25 + 8), x23);
                    RtWeakPtr_Reset_0x14d9154(x23);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x19 = (int64_t)((x26 + 8));
                    x28 = (int64_t)(x23);
                    if (((int32_t)((((int32_t)x24) + 1))) != 0) goto loc_a45094;
                    goto loc_a45064;
                }
            }
            x28 = (int64_t)(x23);
            if (((int32_t)x24) == 0) {
                loc_a45064:
                auto call_31_1 = sub_a45e5c(x21, x26, x20);
                auto call_31_2 = sub_a45e5c((x26 + 16), x27, x20);
                x0 = (int64_t)(call_31_2);
                x19 = (int64_t)((x26 + 16));
                x23 = (int64_t)(((int32_t)(call_31_1)));
                if (((x0) & 1) != 0) goto loc_a45210;
                if ((((int32_t)x23) & 1) != 0) goto loc_a45224;
            }
            loc_a45094:
            if ((x26 - x21) < (x27 - x26)) goto loc_a44d9c;
            goto loc_a44d70;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc7db0) + (x8 << 2)) + g_data_0x1bc7db0)))))) { // jump table @ 0x1bc7db0
            case 0: case 1: goto loc_a45424;
            case 2: goto loc_a4526c;
            case 3: goto loc_a453d4;
            case 4: goto loc_a4540c;
            default: goto loc_a45424;
        }
        loc_a45424:
        return x0;
        loc_a44d70: // loop header
        auto call_1_1 = sub_a44d28((x26 + 16), x27, x20);
        x0 = (int64_t)(call_1_1);
        x23 = (int64_t)(x28);
        x27 = (int64_t)(x26);
        goto loc_a44d8c;
        loc_a44d9c: // loop header
        auto call_3_1 = sub_a44d28(x21, x26, x20);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 16));
        x23 = (int64_t)(x28);
        goto loc_a44db8;
        loc_a44f00: // loop header
        RtWeakPtr_Reset_0x14d9154(x24);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x23 = (int64_t)(x24);
        x24 = (int64_t)((((int32_t)x26) + 1));
        x25 = (int64_t)(((x25 == x28) ? x27 : x25));
        x26 = (int64_t)(x21);
        goto loc_a44f28;
        loc_a450a8:
        auto call_35_1 = sub_a454d0(x20, x21, x22);
        x0 = (int64_t)(call_35_1);
        x24 = (int64_t)((x21 + 16));
        if (((x0) & 1) == 0) {
            if (x24 == x22) goto loc_a45424;
            x24 = (int64_t)((x21 + 32));
            loc_a450d0: // loop header
            auto call_38_1 = sub_a454d0(x20, x21, (x24 - 16));
            x0 = (int64_t)(call_38_1);
            x25 = (int64_t)((x24 - 16));
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 16));
                if (x27 != x24) goto loc_a450d0;
                goto loc_a45424;
            }
            sub_14d90ec(&local_28, x25);
            sub_14d90ec(x23, (x24 - 8));
            sub_14d91c8(x25, x22);
            sub_14d91c8((x24 - 8), (x27 - 8));
            sub_14d91c8(x22, &local_28);
            sub_14d91c8((x27 - 8), x23);
            RtWeakPtr_Reset_0x14d9154(x23);
            auto call_41_8 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_41_8);
        }
        if (x24 == x22) {
        } else {
            loc_a45174: // loop header
            auto call_45_1 = sub_a454d0(x20, x21, x24);
            x24 = (int64_t)((x24 + 16));
            if (((call_45_1) & 1) == 0) goto loc_a45174;
            x25 = (int64_t)((x24 - 16));
            do {
                auto call_47_1 = sub_a454d0(x20, x21, (x22 - 16));
                x0 = (int64_t)(call_47_1);
                x22 = (int64_t)((x22 - 16));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x25) < (uint64_t)(x22)) {
                sub_14d90ec(&local_28, x25);
                sub_14d90ec(x23, (x24 - 8));
                sub_14d91c8(x25, x22);
                sub_14d91c8((x24 - 8), (x22 + 8));
                sub_14d91c8(x22, &local_28);
                sub_14d91c8((x22 + 8), x23);
                goto loc_a45164;
            }
            x8 = 4;
            x21 = (int64_t)(x25);
            loc_a45234:
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_a44d8c;
            }
        }
        goto loc_a45424;
        loc_a45164: // loop header
        RtWeakPtr_Reset_0x14d9154(x23);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_a45174;
        loc_a45210:
        x8 = (int64_t)((((((int32_t)x23) & 1) != 0) ? 1 : (1 + 1)));
        x27 = (int64_t)((((((int32_t)x23) & 1) != 0) ? x27 : x26));
        loc_a4522c:
        x23 = (int64_t)(x28);
        goto loc_a45234;
        loc_a45224:
        x8 = 2;
        x21 = (int64_t)(x19);
        goto loc_a4522c;
        loc_a4526c:
        auto call_58_1 = sub_a454d0(x20, x22, x21);
        x0 = (int64_t)(call_58_1);
        if (((x0) & 1) != 0) {
            sub_14d90ec(&local_28, x21);
            sub_14d90ec(((char*)(&local_28) + 8), (x21 + 8));
            sub_14d91c8(x21, x22);
            sub_14d91c8((x21 + 8), (x27 - 8));
            sub_14d91c8(x22, &local_28);
            sub_14d91c8((x27 - 8), ((char*)(&local_28) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_28) + 8));
            auto call_59_8 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_59_8);
        }
        goto loc_a45424;
        loc_a452ec:
        auto call_60_1 = sub_a45618(x21, (x21 + 16), (x21 + 32), x20);
        x0 = (int64_t)(call_60_1);
        x23 = (int64_t)((x21 + 48));
        x24 = (int64_t)((x21 + 32));
        if (x23 != x27) {
            x19 = 0;
            x22 = (int64_t)(((char*)(&local_28) + 8));
            do {
                auto call_62_1 = sub_a454d0(x20, x23, x24);
                x0 = (int64_t)(call_62_1);
                if (((x0) & 1) != 0) {
                    sub_14d90ec(&local_28, x23);
                    sub_14d90ec(x22, (x23 + 8));
                    x8 = (int64_t)(x19);
                    loc_a4534c: // loop header
                    sub_14d91c8(((x21 + x8) + 48), ((x21 + x8) + 32));
                    sub_14d91c8(((x21 + x8) + 56), ((x21 + x8) + 40));
                    x24 = (int64_t)(x8);
                    if (x24 != -32) {
                        auto call_65_1 = sub_a454d0(x20, &local_28, ((x21 + x24) + 16));
                        x8 = (int64_t)((x24 - 16));
                        if (((call_65_1) & 1) != 0) goto loc_a4534c;
                    }
                    sub_14d91c8(((x21 + x24) + 32), &local_28);
                    sub_14d91c8(((x21 + x24) + 40), x22);
                    RtWeakPtr_Reset_0x14d9154(x22);
                    auto call_66_4 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_66_4);
                }
                x19 = (int64_t)((x19 + 16));
                int64_t prev_x23_67 = x23;
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)(prev_x23_67);
            } while (x24 != x27);
        }
        goto loc_a45424;
        loc_a453d4:
        auto call_69_1 = sub_a45618(x21, (x21 + 16), x22, x20);
        x0 = (int64_t)(call_69_1);
        goto loc_a45424;
        loc_a4540c:
        auto call_71_1 = sub_a45940(x21, (x21 + 16), (x21 + 32), x22, x20);
        x0 = (int64_t)(call_71_1);
        goto loc_a45424;
        // 0xa44d28..0xa454d0: 490 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 91 basic blocks (12 unwind)
    }

    // helper @ 0xa454d0 (328 bytes, 82 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a454d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_a4554c;
            }
        }
        x21 = 0;
        loc_a4554c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_11c7220(x21, *(int32_t*)(arg0));
        x22 = (int64_t)(call_4_3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_8_2 = sub_11c7220(x20, *(int32_t*)(arg0));
        x0 = (int64_t)((((int32_t)x21) > ((int32_t)(call_8_2))));
        return x0;
        // 0xa454d0..0xa45618: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xa45618 (808 bytes, 202 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a454d0(arg3, arg1, arg0);
        auto call_0_2 = sub_a454d0(arg3, arg2, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            if ((((int32_t)x0) & 1) == 0) goto loc_a457c0;
            sub_14d90ec(&local_8, arg0);
            sub_14d90ec(((char*)(&local_8) + 8), (arg0 + 8));
            sub_14d91c8(arg0, arg2);
            sub_14d91c8((arg0 + 8), (arg2 + 8));
            sub_14d91c8(arg2, &local_8);
            sub_14d91c8((arg2 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_a458a8;
        }
        if ((((int32_t)x0) & 1) != 0) {
            sub_14d90ec(&local_8, arg1);
            sub_14d90ec(((char*)(&local_8) + 8), (arg1 + 8));
            sub_14d91c8(arg1, arg2);
            sub_14d91c8((arg1 + 8), (arg2 + 8));
            sub_14d91c8(arg2, &local_8);
            sub_14d91c8((arg2 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_4_9 = sub_a454d0(arg3, arg1, arg0);
            x20 = (int64_t)(&local_8);
            x23 = (int64_t)((arg1 + 8));
            if (((call_4_9) & 1) != 0) {
                sub_14d90ec(&local_8, arg0);
                sub_14d90ec((x20 + 8), (arg0 + 8));
                sub_14d91c8(arg0, arg1);
                sub_14d91c8((arg0 + 8), x23);
                sub_14d91c8(arg1, &local_8);
                sub_14d91c8(x23, (x20 + 8));
                loc_a45894:
                RtWeakPtr_Reset_0x14d9154();
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 2;
                goto loc_a458b4;
            }
            loc_a458a8:
            x0 = 1;
            goto loc_a458b4;
        }
        x0 = 0;
        loc_a458b4:
        return x0;
        loc_a457c0:
        sub_14d90ec(&local_8, arg0);
        sub_14d90ec(((char*)(&local_8) + 8), (arg0 + 8));
        sub_14d91c8(arg0, arg1);
        sub_14d91c8((arg0 + 8), (arg1 + 8));
        sub_14d91c8(arg1, &local_8);
        sub_14d91c8((arg1 + 8), ((char*)(&local_8) + 8));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_9 = sub_a454d0(arg3, arg2, arg1);
        x22 = (int64_t)((arg1 + 8));
        x23 = (int64_t)(&local_8);
        if (((call_6_9) & 1) != 0) {
            sub_14d90ec(&local_8, arg1);
            sub_14d90ec((x23 + 8), x22);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(x22, (arg2 + 8));
            sub_14d91c8(arg2, &local_8);
            sub_14d91c8((arg2 + 8), (x23 + 8));
            goto loc_a45894;
        }
        goto loc_a458a8;
        // 0xa45618..0xa45940: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0xa45940 (576 bytes, 144 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a45618(arg0, arg1, arg2, arg4);
        auto call_0_2 = sub_a454d0(arg4, arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(arg3);
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(&local_8, arg2);
            sub_14d90ec(((char*)(&local_8) + 8), (arg2 + 8));
            sub_14d91c8(arg2, arg3);
            sub_14d91c8((arg2 + 8), (arg3 + 8));
            sub_14d91c8(arg3, &local_8);
            sub_14d91c8((arg3 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_9 = sub_a454d0(arg4, arg2, arg1);
            x24 = (int64_t)((arg2 + 8));
            x25 = (int64_t)(&local_8);
            if (((call_1_9) & 1) != 0) {
                sub_14d90ec(&local_8, arg1);
                sub_14d90ec((x25 + 8), (arg1 + 8));
                sub_14d91c8(arg1, arg2);
                sub_14d91c8((arg1 + 8), x24);
                sub_14d91c8(arg2, &local_8);
                sub_14d91c8(x24, (x25 + 8));
                RtWeakPtr_Reset_0x14d9154((x25 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_2_9 = sub_a454d0(arg4, arg1, arg0);
                x23 = (int64_t)(&local_8);
                x25 = (int64_t)((arg1 + 8));
                if (((call_2_9) & 1) == 0) goto loc_a45b08;
                sub_14d90ec(&local_8, arg0);
                sub_14d90ec((x23 + 8), (arg0 + 8));
                sub_14d91c8(arg0, arg1);
                sub_14d91c8((arg0 + 8), x25);
                sub_14d91c8(arg1, &local_8);
                sub_14d91c8(x25, (x23 + 8));
                RtWeakPtr_Reset_0x14d9154((x23 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_a45b0c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a45b0c:
        return ((int32_t)x19);
        loc_a45b08:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a45b0c;
        // 0xa45940..0xa45b80: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xa45b80 (732 bytes, 183 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a45940(arg0, arg1, arg2, arg3, arg5);
        auto call_0_2 = sub_a454d0(arg5, arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        x26 = (int64_t)(arg4);
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(&local_8, arg3);
            sub_14d90ec(((char*)(&local_8) + 8), (arg3 + 8));
            sub_14d91c8(arg3, arg4);
            sub_14d91c8((arg3 + 8), (arg4 + 8));
            sub_14d91c8(arg4, &local_8);
            sub_14d91c8((arg4 + 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_9 = sub_a454d0(arg5, arg3, arg2);
            x25 = (int64_t)((arg3 + 8));
            x26 = (int64_t)(&local_8);
            if (((call_1_9) & 1) != 0) {
                sub_14d90ec(&local_8, arg2);
                sub_14d90ec((x26 + 8), (arg2 + 8));
                sub_14d91c8(arg2, arg3);
                sub_14d91c8((arg2 + 8), x25);
                sub_14d91c8(arg3, &local_8);
                sub_14d91c8(x25, (x26 + 8));
                RtWeakPtr_Reset_0x14d9154((x26 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_2_9 = sub_a454d0(arg5, arg2, arg1);
                x24 = (int64_t)(&local_8);
                x26 = (int64_t)((arg2 + 8));
                if (((call_2_9) & 1) == 0) goto loc_a45dcc;
                sub_14d90ec(&local_8, arg1);
                sub_14d90ec((x24 + 8), (arg1 + 8));
                sub_14d91c8(arg1, arg2);
                sub_14d91c8((arg1 + 8), x26);
                sub_14d91c8(arg2, &local_8);
                sub_14d91c8(x26, (x24 + 8));
                RtWeakPtr_Reset_0x14d9154((x24 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_3_9 = sub_a454d0(arg5, arg1, (x24 + 8));
                x23 = (int64_t)(&local_8);
                int64_t prev_x24_3 = x24;
                x24 = (int64_t)((arg1 + 8));
                x25 = (int64_t)((prev_x24_3 + 8));
                if (((call_3_9) & 1) == 0) goto loc_a45dd4;
                sub_14d90ec(&local_8, x25);
                sub_14d90ec((x23 + 8), (x25 + 8));
                sub_14d91c8(x25, arg1);
                sub_14d91c8((x25 + 8), x24);
                sub_14d91c8(arg1, &local_8);
                sub_14d91c8(x24, (x23 + 8));
                RtWeakPtr_Reset_0x14d9154((x23 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_a45dd8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a45dd8:
        return ((int32_t)x19);
        loc_a45dcc:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a45dd8;
        loc_a45dd4:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_a45dd8;
        // 0xa45b80..0xa45e5c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (5 unwind)
    }

    // helper @ 0xa45e5c (688 bytes, 172 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a45e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 4));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc7dc8) + (x8 << 2)) + g_data_0x1bc7dc8)))))) { // jump table @ 0x1bc7dc8
                case 0: case 1: goto loc_a4609c;
                case 2: goto loc_a45ebc;
                case 3: goto loc_a45f40;
                case 4: goto loc_a46080;
                case 5: goto loc_a45f58;
                default: goto loc_a45f78;
            }
            loc_a4609c:
            return ((int32_t)x24);
        }
        loc_a45f78:
        sub_a45618(arg0, (arg0 + 16), (arg0 + 32), arg2);
        x8 = (int64_t)((arg0 + 48));
        x23 = (int64_t)((arg0 + 32));
        if (x8 != arg1) {
            x22 = (int64_t)(((char*)(&local_8) + 8));
            x26 = 0;
            x27 = 0;
            do {
                auto call_8_1 = sub_a454d0(arg2, x8, x23);
                x23 = (int64_t)(x8);
                if (((call_8_1) & 1) != 0) {
                    sub_14d90ec(&local_8, x23);
                    sub_14d90ec(x22, (x23 + 8));
                    x8 = (int64_t)(x26);
                    loc_a45fe0: // loop header
                    sub_14d91c8(((arg0 + x8) + 48), ((arg0 + x8) + 32));
                    sub_14d91c8(((arg0 + x8) + 56), ((arg0 + x8) + 40));
                    x24 = (int64_t)(x8);
                    if (x24 != -32) {
                        auto call_11_1 = sub_a454d0(arg2, &local_8, ((arg0 + x24) + 16));
                        x8 = (int64_t)((x24 - 16));
                        if (((call_11_1) & 1) != 0) goto loc_a45fe0;
                    }
                    sub_14d91c8(((arg0 + x24) + 32), &local_8);
                    sub_14d91c8(((arg0 + x24) + 40), x22);
                    RtWeakPtr_Reset_0x14d9154(x22);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x24 = (int64_t)(((x23 + 16) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_a4609c;
                }
                x8 = (int64_t)((x23 + 16));
                x24 = 1;
                x26 = (int64_t)((x26 + 16));
            } while (x8 != arg1);
            goto loc_a4609c;
        }
        loc_a46098:
        x24 = 1;
        goto loc_a4609c;
        loc_a45ebc:
        auto call_2_1 = sub_a454d0(arg2, (arg1 - 16), arg0);
        x22 = (int64_t)((arg1 - 16));
        if (((call_2_1) & 1) != 0) {
            sub_14d90ec(&local_8, arg0);
            sub_14d90ec(((char*)(&local_8) + 8), (arg0 + 8));
            sub_14d91c8(arg0, x22);
            sub_14d91c8((arg0 + 8), (arg1 - 8));
            sub_14d91c8(x22, &local_8);
            sub_14d91c8((arg1 - 8), ((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        goto loc_a46098;
        loc_a45f40:
        sub_a45618(arg0, (arg0 + 16), (arg1 - 16), arg2);
        goto loc_a46098;
        loc_a45f58:
        sub_a45b80(arg0, (arg0 + 16), (arg0 + 32), (arg0 + 48), (arg1 - 16), arg2);
        goto loc_a46098;
        loc_a46080:
        sub_a45940(arg0, (arg0 + 16), (arg0 + 32), (arg1 - 16), arg2);
        goto loc_a46098;
        // 0xa45e5c..0xa4610c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa7a4c4 (944 bytes, 236 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7a4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 31);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg0);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                sub_c6f2f8(x21, /* sret_x8= */ &local_20);
                if (((local_40) & 1) == 0) {
                    local_40 = 0;
                } else {
                    *(int32_t*)(local_50) = 0;
                    local_48 = 0;
                }
                sub_5b5f6c(&local_40, 0);
                local_50 = (int64_t)(local_30);
                *(__int128*)(&local_40) = *(__int128*)(&local_20);
            }
        }
        sub_14a4c04(&local_60, "{", &local_40, /* sret_x8= */ &local_20);
        local_18 = 0;
        local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 1.0f); // 0xa7a6c8
        s0 = (float)(*(float*)((char*)(arg0) + 0x18));
        s1 = (float)(1.0f);
        if (s0 > s1) {
            sub_5ba964(&local_8, "[", 24);
        } else {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa7a6e8
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa7a6f0
                if (s0 >= s1) goto loc_a7a728;
                sub_5ba964(&local_8, "[", 26);
                goto loc_a7a73c;
            }
            sub_5ba964(&local_8, "[", 26);
        }
        loc_a7a73c:
        sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ sret_x8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_30_1);
        if (((local_40) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_31_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        loc_a7a728:
        sub_5ba964(&local_8, g_data_0x1c48058, 0);
        goto loc_a7a73c;
        // 0xa7a4c4..0xa7a874: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (7 unwind)
    }

    // helper @ 0xc9a72c (224 bytes, 56 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            loc_c9a764: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x23));
            x23 = (int64_t)((x23 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x24 != x23) goto loc_c9a764;
                goto loc_c9a7c4;
            }
            if (x21 != 0) {
                x21->vfunc_6(63, arg1, /* sret_x8= */ sp);
                sub_14d90ec(sret_x8, sp);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                goto loc_c9a7cc;
            }
        }
        loc_c9a7c4:
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_c9a7cc:
        return x0;
        // 0xc9a72c..0xc9a80c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xdc05c0 (100 bytes, 25 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc05c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        x0 = (int64_t)((arg0 + 280));
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)x19);
        *(int64_t*)((char*)(arg0) + 0x130) = *(int64_t*)((char*)(arg2) + 0x18);
        return x0;
        // 0xdc05c0..0xdc0624: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c7220 (64 bytes, 16 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c7220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != *(int64_t*)((char*)(x0) + 0x68)) {
            x10 = (int64_t)(x9);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x1));
                x10 = (int64_t)((x10 + 0x8));
                if (cond_2) {
                    return *(int32_t*)((x9 + 4));
                }
                x9 = (int64_t)(x10);
            } while (x8 != x9);
        }
        return *(int32_t*)((x0 + 88));
        // 0x11c7220..0x11c7260: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12e2474 (588 bytes, 147 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e2474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (x22 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x22 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_12e2564;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_12e2564;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_8_1);
                goto loc_12e2568;
            }
        }
            loc_12e268c:
        x0 = 0;
        loc_12e2674:
        return x0;
        loc_12e2564:
        x22 = 0;
        loc_12e2568:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, arg0, /* sret_x8= */ sp);
        auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_12 = x22;
        x22 = (int64_t)(call_12_2);
        x24 = (int64_t)(*(int64_t*)((char*)(prev_x22_12) + 0x20));
        if (((call_12_4) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_14_1);
                goto loc_12e25c0;
            }
        }
        x22 = 0;
        loc_12e25c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        if (x8 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x24))) == ((int32_t)x21)) {
                    x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x4));
                    if ((((int32_t)(x9)) & (1ULL << 31)) != 0) goto loc_12e2604;
                    if (((int32_t)x9) == ((int32_t)x20)) goto loc_12e2604;
                }
                x24 = (int64_t)((x24 + 64));
            } while (x8 != x24);
            goto loc_12e2604;
        }
        x24 = (int64_t)(x8);
        loc_12e2604:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x28) == x24) ? 0 : x24));
        goto loc_12e2674;
        // 0x12e2474..0x12e26c0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x1692ef8 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d4))) != 0);
        // 0x1692ef8..0x1692f08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692f18 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 460));
        return;
        // 0x1692f18..0x1692f28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23c51d0) ---
    //   [0] 0xa438d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa43a9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa43c98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa43ecc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa447ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa43fec  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xa440bc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
