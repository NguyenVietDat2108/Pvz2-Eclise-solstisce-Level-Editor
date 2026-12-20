// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GravestoneProperties | VTable: 0x23a1620 (18 virtual slots) | type_info 0x23a16b0
// C++ name: GravestoneProperties
// Inheritance (RTTI primary bases): GravestoneProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class GravestoneProperties : public LevelModuleProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x811850 (104 bytes, 26 instructions)
    // strings: ["GravestoneProperties"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25718b0) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("GravestoneProperties", call_1_2, g_data_0x8118b8);
            sub_8118f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b0));
        }
        return x0;
        // 0x811850..0x8118b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x811b38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x811b38..0x811b40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x813cd8 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GravestoneProperties;
        x20 = (int64_t)(this->ptr_a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_a8);
                goto loc_813d3c;
            }
            x0 = (int64_t)(x20);
            loc_813d3c:
            this->ptr_b0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x813cd8..0x813d68: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x813d68 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GravestoneProperties;
        x20 = (int64_t)(this->ptr_a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_a8);
                goto loc_813dcc;
            }
            x0 = (int64_t)(x20);
            loc_813dcc:
            this->ptr_b0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x813d68..0x813e00: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x8121cc (1424 bytes, 356 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        auto call_0_2 = sub_81275c(this, /* sret_x8= */ &local_38);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(this->ptr_a8);
        if (x20->ptr_a8 != x20->ptr_b0) {
            local_10 = (int64_t)(&vtable_ObjectTypeDirectory_GridItemType);
            x23 = (int64_t)(&local_20);
            x26 = 0;
            x27 = 0;
            x28 = 0;
            do {
                local_20 = 0;
                local_30 = 0;
                if (((local_38) & 1) == 0) {
                    local_30 = (int64_t)(local_48);
                    *(__int128*)(&local_20) = *(__int128*)(&local_38);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_812694;
                    x1 = (int64_t)(local_48);
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_8122e8;
                        goto loc_8122f4;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    x26 = (int64_t)(((int32_t)x26));
                    x27 = (int64_t)(x1);
                    loc_8122e8:
                    memcpy@plt(x23, x1, x21);
                    loc_8122f4:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                    x23 = (int64_t)(&local_20);
                }
                x8 = (int64_t)(*(uint8_t*)((char*)(x25) + x27));
                x9 = (int64_t)((x23 - x25));
                if (((x8) & 1) == 0) {
                    x10 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x9 == x27) goto loc_81234c;
                    loc_812314: // loop header
                    if (x10 == 0) goto loc_81234c;
                    sub_5afa28(&local_20, (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x25 + x27)) + 0x10) : ((x25 + x27) + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)((x25 + x27)) + 0x8)));
                    goto loc_81234c;
                }
                x10 = (int64_t)(*(int64_t*)((char*)((x25 + x27)) + 0x8));
                if (x9 != x27) goto loc_812314;
                loc_81234c:
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                if (x21 == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a198) = call_17_1;
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                    *(int64_t*)(call_17_1) = local_10;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_17_1);
                }
                auto call_18_1 = sub_5d08ec((x21 + 8), &local_20);
                x22 = (int64_t)(call_18_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                auto call_21_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                if (((call_21_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        sub_13f6710(x21, x19);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_32_1);
                if (((local_20) & 1) != 0) {
                    auto call_33_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_33_1);
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa8));
                x27 = (int64_t)((x27 + 32));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0xb0) - x25)) >> 5)));
            goto loc_8124d8;
        }
        x26 = 0;
        loc_8124d8:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x98));
        if (((int32_t)(x8)) >= 1) {
            if (((int32_t)x8) <= ((int32_t)x26)) {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x9c))) != 0) goto loc_812654;
            }
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            x22 = (int64_t)(x19);
            if (x20 == 0) {
                auto call_41_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
                *(int64_t*)((call_41_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x19) + 0x198) = call_41_1;
                *(int64_t*)((char*)(call_41_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_41_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_41_1) + 0x38) = 0;
                *(int64_t*)(call_41_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_41_1) + 0x8) = (call_41_1 + 0x10);
                *(int32_t*)((char*)(call_41_1) + 0x3c) = -1;
                x20 = (int64_t)(call_41_1);
            }
            auto call_42_1 = sub_5d08ec((x20 + 8), &local_38);
            x21 = (int64_t)(call_42_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
            }
            auto call_45_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_50);
            x19 = (int64_t)(x22);
            if (((call_45_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
                if (x20 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
                    sub_13f6710(x20, x19);
                }
            }
            auto call_56_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_56_1);
        }
        loc_812654:
        if (((local_38) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_812694:
        throw_length_error_0x5ac64c(&local_20);
        // 0x8121cc..0x81275c: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 86 basic blocks (9 unwind)
    }

    // vtable[14] @ 0x813e00 (104 bytes, 26 instructions)
    // strings: ["GravestoneModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25718c0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("GravestoneModule", call_1_2, g_data_0x813570);
            sub_8135e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        }
        return x0;
        // 0x813e00..0x813e68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8118f8 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8118f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GravestoneForceSpawnData") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GravestoneForceSpawnData");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0x811b40, 32, 0);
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
                std::string sso_0 = "GravestoneProperties";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x811d0c, 192, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x8118f8..0x811a4c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x81275c (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_81275c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("gravestone_egypt");
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x80));
        x9 = (int64_t)(*(uint8_t*)((this + 0x80)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_8127e8;
            loc_8127b8: // loop header
            if (x8 == sret_x8) goto loc_8128ec;
            auto call_3_1 = sub_5afa28(sret_x8, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x90) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x0) + 0x88)));
            x0 = (int64_t)(call_3_1);
            goto loc_8128ec;
        }
        if (*(int64_t*)((char*)(x0) + 0x88) != 0) goto loc_8127b8;
        loc_8127e8:
        sub_ce4d8c();
        sub_aa317c();
        sub_822d38(/* sret_x8= */ &local_8);
        auto call_5_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_5_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x8 = (int64_t)((x20 + 8));
                if (x8 != sret_x8) {
                    auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1));
                    auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
                    sub_5afa28(sret_x8, v16_1, v16_2);
                }
            }
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        loc_8128ec:
        return x0;
        // 0x81275c..0x81296c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x8135e8 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8135e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8136b0, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8135e8..0x8136a8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x822d38 (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 440));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1b8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822eb0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822ddc;
                goto loc_822dec;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822ddc:
            memcpy@plt(x22, x21, x20);
            loc_822dec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5d08ec((x20 + 8), sp);
        x21 = (int64_t)(call_11_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_12_2);
        } else {
            auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_822eb0:
        throw_length_error_0x5ac64c(sp);
        // 0x822d38..0x822eec: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23a1620) ---
    //   [0] 0x811850  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x811b38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x813cd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x813d68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x8121cc  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x813e00  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
