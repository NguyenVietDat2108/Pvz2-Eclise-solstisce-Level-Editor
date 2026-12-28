// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomRailcartDesigner | VTable: 0x2491500 (23 virtual slots) | type_info 0x24915c0 | sizeof: 0x68 (104 bytes)
// C++ name: DangerRoomRailcartDesigner
// Inheritance (RTTI primary bases): DangerRoomRailcartDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomRailcartDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    uint8_t BaseRailcartCount; // +0x28 (DangerRoomRailcartDesigner :: unsigned char, default=1)
    float BaseRailcartCountPerLevel; // +0x2c (DangerRoomRailcartDesigner :: float, default=0.5)
    uint8_t MaxGeneratedRailcarts; // +0x30 (DangerRoomRailcartDesigner :: unsigned char, default=7)
    void* RailcartType; // +0x38 (DangerRoomRailcartDesigner :: std::string, default="")
    uint64_t RailcartType_size; // +0x40 (DangerRoomRailcartDesigner::RailcartType.__size_ :: uint64_t)
    char* RailcartType_data; // +0x48 (DangerRoomRailcartDesigner::RailcartType.__data_ :: char*)
    int64_t Layouts; // +0x50 (DangerRoomRailcartDesigner :: std::vector<std::string>, default=[])
    int64_t Layouts_end; // +0x58 (DangerRoomRailcartDesigner::Layouts.__end_ :: int64_t)

    // vtable[0] @ 0x10c0c28 (104 bytes, 26 instructions)
    // strings: ["DangerRoomRailcartDesigner"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a500));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a500) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomRailcartDesigner", call_1_2, &DangerRoomRailcartDesigner_construct_0x10c0c90);
            DangerRoomRailcartDesigner_registerClass_0x10c0d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a500));
        }
        return x0;
        // 0x10c0c28..0x10c0c90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10c0dec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10c0dec..0x10c0df4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10c2f24 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomRailcartDesigner;
        x20 = (int64_t)(this->Layouts);
        if (x20 != 0) {
            x8 = (int64_t)(this->Layouts_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Layouts);
                goto loc_10c2f88;
            }
            x0 = (int64_t)(x20);
            loc_10c2f88:
            this->Layouts_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->RailcartType) & 1) != 0) {
            operator_delete@plt(this->RailcartType_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_10c2ff0;
            }
            x0 = (int64_t)(x20);
            loc_10c2ff0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10c2f24..0x10c300c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c300c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomRailcartDesigner_vfunc_2_0x10c2f24(this);
        return operator_delete@plt(this);
        // 0x10c300c..0x10c3030: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10c124c (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_10c13f8(/* sret_x8= */ &local_8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x20 + 8), &local_8);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        auto call_5_1 = sub_5d8abc(sp);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_13f6710(x20, arg1);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x10c124c..0x10c13f8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[21] @ 0x10c183c (1052 bytes, 263 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = RailcartSubSystem_getRtClass_0x1085750();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        sub_10c13f8(this, /* sret_x8= */ &local_50);
        sub_1085578(call_0_3, &local_50);
        x21 = (int64_t)(call_0_3);
        x23 = (int64_t)(__tp_idr_el0());
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x10c18c8
        local_50 = (int64_t)(((int32_t)(((int32_t)((this->BaseRailcartCountPerLevel * s0))))));
        auto v2_1 = (((uint64_t)(((int32_t)(*(uint8_t*)((this + 0x30))))) < (uint64_t)(((int32_t)(((int32_t)((this->BaseRailcartCountPerLevel * s0))))))) ? (this + 0x30) : &local_50);
        auto v2_2 = (((uint64_t)(((int32_t)(*(uint8_t*)((this + 0x28))))) < (uint64_t)(((int32_t)(*(uint8_t*)(v2_1))))) ? v2_1 : (this + 0x28));
        auto call_2_3 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), (((int32_t)((1 - ((int32_t)(*(uint8_t*)((this + 0x28))))))) + ((int32_t)(*(uint8_t*)(v2_2)))), (this->BaseRailcartCountPerLevel * s0), this->BaseRailcartCountPerLevel);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_38 = 0;
        x8 = 0;
        x9 = 0;
        x22 = (int64_t)((((int32_t)(call_2_3)) + ((int32_t)(*(uint8_t*)((this + 0x28))))));
        if (0 == 0) {
        } else {
            loc_10c1940:
            *(int32_t*)(x9) = ((int32_t)x8);
            local_58 = (int64_t)((x9 + 0x4));
            goto loc_10c1958;
        }
        do {
            sub_5ff174(&local_50, &local_38);
            loc_10c1958:
            local_38 = (int64_t)(((int32_t)((((int32_t)(local_38)) + 1))));
            x8 = (int64_t)((((int32_t)(local_38)) + 1));
            if (((int32_t)(local_38)) <= 7) goto loc_10c1934;
            if (((int32_t)x22) > 0) {
                local_c = (int64_t)(((int32_t)x22));
                x26 = 0;
                x27 = 1;
                x28 = 24;
                do {
                    auto call_10_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((local_58 - local_50)) >> 2));
                    x22 = (int64_t)(*(int32_t*)((local_50 + (((int64_t)(int32_t)(((int32_t)(call_10_1)))) << 2))));
                    x23 = (int64_t)((local_50 + (((int64_t)(int32_t)(((int32_t)(call_10_1)))) << 2)));
                    x24 = (int64_t)(((int64_t)((local_58 - ((local_50 + (((int64_t)(int32_t)(((int32_t)(call_10_1)))) << 2)) + 0x4))) >> 2));
                    if ((local_58 - (x23 + 0x4)) != 0) {
                        memmove@plt(x23);
                    }
                    local_58 = (int64_t)((x23 + (x24 << 2)));
                    auto call_12_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), (((int32_t)(((uint64_t)((this->Layouts_end - this->Layouts)) >> 3))) * 0xaaaaaaab));
                    local_38 = 0;
                    local_40 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    x9 = 0;
                    x23 = (int64_t)(((int32_t)(call_12_1)));
                    x24 = -1;
                    loc_10c1a14:
                    local_1c = (int64_t)(((int32_t)x9));
                    x2 = (int64_t)(((int32_t)(x9)));
                    x8 = (int64_t)(this->Layouts);
                    x10 = (int64_t)((this->Layouts + (x23 * x28)));
                    x11 = (int64_t)(*(uint8_t*)((this->Layouts + (x23 * x28))));
                    if ((((int32_t)(*(uint8_t*)((x8 + (x23 * x28))))) & 1) == 0) {
                        if ((uint64_t)(((uint64_t)(x11) >> 1)) <= (uint64_t)(x2)) goto loc_10c1b04;
                        loc_10c1a38: // loop header
                        if ((((int32_t)x11) & 1) != 0) goto loc_10c1a58;
                        x8 = (int64_t)((x10 + 1));
                        goto loc_10c1a60;
                    }
                    if ((uint64_t)(*(int64_t*)((char*)((x8 + (x23 * x28))) + 0x8)) > (uint64_t)(x2)) goto loc_10c1a38;
                    loc_10c1b04:
                    x0 = (int64_t)(local_38);
                    if (local_40 != x0) {
                        x23 = 0;
                        do {
                            auto call_34_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(local_20) + (x23 << 2)));
                            sub_10856b8(x21, ((int32_t)x22), (((int32_t)(call_34_1)) + ((int32_t)(*(int32_t*)((char*)(x0) + (x23 << 2))))));
                            x0 = (int64_t)(local_38);
                            x23 = (int64_t)((x23 + 1));
                        } while ((uint64_t)(((int64_t)((local_40 - x0)) >> 2)) > (uint64_t)(x23));
                    }
                    x8 = (int64_t)(local_20);
                    if (x8 != 0) {
                        local_28 = (int64_t)(x8);
                        operator_delete@plt(x8);
                        x0 = (int64_t)(local_38);
                    }
                    x22 = (int64_t)(local_c);
                    if (x0 != 0) {
                        local_40 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (((int32_t)(x26)) < ((int32_t)x22));
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                auto call_41_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_41_1);
            }
            return x0;
            loc_10c1934: // loop header
            x9 = (int64_t)(local_58);
        } while (x9 == local_60);
        goto loc_10c1940;
        loc_10c1a0c: // loop header
        x9 = (int64_t)((((int32_t)(local_1c)) + 1));
        goto loc_10c1a14;
        loc_10c1a58:
        x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 * x28))) + 0x10));
        loc_10c1a60:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + x2))) == 48) {
            x24 = -1;
            goto loc_10c1a0c;
        }
        sub_108568c(x21, ((int32_t)x22));
        if (((int32_t)x24) != -1) {
            *(int32_t*)((char*)(local_20) + (((int64_t)((uint64_t)(x24) << 32)) >> 30)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_20) + (((int64_t)((uint64_t)(x24) << 32)) >> 30)))) + 1)));
            goto loc_10c1a0c;
        }
        if (x8 != x24) {
            *(int32_t*)(x24) = ((int32_t)(local_1c));
            local_40 = (int64_t)((x24 + 0x4));
        } else {
            sub_5ff174(&local_38, &local_1c);
        }
        local_18 = (int64_t)(((int32_t)x27));
        x8 = (int64_t)(local_28);
        if ((uint64_t)(x8) < (uint64_t)(local_30)) {
            *(int32_t*)(x8) = ((int32_t)x27);
            local_28 = (int64_t)((x8 + 0x4));
        } else {
            sub_7be730(&local_20, &local_18);
        }
        x24 = (int64_t)(((uint64_t)((x24 - x25)) >> 2));
        goto loc_10c1a0c;
        // 0x10c183c..0x10c1c58: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // vtable[22] @ 0x10c161c (544 bytes, 136 instructions)
    // strings: ["Invalid railcart type %s!"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(*(uint8_t*)((this + 0x38)));
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 0x38));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_10c1668;
            goto loc_10c16fc;
        }
        if (this->RailcartType_size != 0) {
            loc_10c1668:
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x22 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5d08ec((x22 + 8), this);
            x23 = (int64_t)(call_6_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_9_1 = sub_5d8abc(&local_20);
            if (((call_9_1) & 1) == 0) goto loc_10c1710;
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_10_1);
        }
        loc_10c16fc:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_10c17d4:
        return x0;
        loc_10c1710:
        if (((this->vtable) & 1) == 0) {
        } else {
        }
        sub_14d5764("Invalid railcart type %s!", /* sret_x8= */ &local_8);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
        } else {
            if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_10c1800;
            if ((uint64_t)(this) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((this << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (this != 0) goto loc_10c17a8;
                goto loc_10c17b8;
            }
            auto call_21_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            *(int64_t*)((char*)(sret_x8) + 0x10) = this;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_21_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = ((&this->ScaledProps & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_21_1);
            loc_10c17a8:
            memcpy@plt(x20, x22, this);
            loc_10c17b8:
            *(uint8_t*)((char*)(x20) + this) = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_25_1);
        goto loc_10c17d4;
        loc_10c1800:
        throw_length_error_0x5ac64c(x20);
        // 0x10c161c..0x10c183c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x822eec (436 bytes, 109 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 416));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1a0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_823064;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822f90;
                goto loc_822fa0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822f90:
            memcpy@plt(x22, x21, x20);
            loc_822fa0:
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
        loc_823064:
        throw_length_error_0x5ac64c(sp);
        // 0x822eec..0x8230a0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x1085578 (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1085578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x21 + 8), arg1);
        x20 = (int64_t)(sp);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d91c8((arg0 + 16), x20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(x20);
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x1085578..0x108568c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x108568c (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_108568c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(20)));
        *(int32_t*)((char*)((v0_1 + (((int64_t)(int32_t)(((int32_t)(arg2)))) << 2))) + 0x200) = 5;
        return;
        // 0x108568c..0x10856b8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10856b8 (152 bytes, 38 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10856b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_108633c(/* sret_x8= */ sp);
        sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x10856b8..0x1085750: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108633c (268 bytes, 67 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_108633c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x20 = (int64_t)((arg0 + 16));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_6_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
                x0 = (int64_t)(call_6_2);
                goto loc_10863fc;
            }
        }
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_7_2 = sub_822eec(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_2);
        loc_10863fc:
        return x0;
        // 0x108633c..0x1086448: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10c0bc0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomRailcartDesigner_getRtClass_0x10c0bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a500));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a500) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomRailcartDesigner", call_1_2, &DangerRoomRailcartDesigner_construct_0x10c0c90);
            DangerRoomRailcartDesigner_registerClass_0x10c0d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a500));
        }
        return x0;
        // 0x10c0bc0..0x10c0c28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c0c90 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomRailcartDesigner_construct_0x10c0c90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_8ae3a8();
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = 0x3f000000;
        *(uint8_t*)((char*)(call_0_1) + 0x30) = 7;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomRailcartDesigner;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x10c0c90..0x10c0d0c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10c0d0c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomRailcartDesigner_registerClass_0x10c0d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("DangerRoomRailcartDesigner") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomRailcartDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomRailcartDesigner_buildSymbols_0x10c0df4, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10c0d0c..0x10c0dec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10c0df4 (1112 bytes, 278 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomRailcartDesigner_buildSymbols_0x10c0df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a500));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x500) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomRailcartDesigner", call_1_2, &DangerRoomRailcartDesigner_construct_0x10c0c90);
            DangerRoomRailcartDesigner_registerClass_0x10c0d0c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x500));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x500));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x500) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomRailcartDesigner", call_3_2, &DangerRoomRailcartDesigner_construct_0x10c0c90);
            DangerRoomRailcartDesigner_registerClass_0x10c0d0c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x500));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "BaseRailcartCount";
        auto vcall_6_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("BaseRailcartCountPerLevel") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("BaseRailcartCountPerLevel");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 44, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "MaxGeneratedRailcarts";
        auto vcall_10_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_10_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 80, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "RailcartType";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &sso_20, 56, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        return x0;
        // 0x10c0df4..0x10c124c: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x10c13f8 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10c13f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((this + 0x38));
        x10 = (int64_t)(*(uint8_t*)((this + 0x38)));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_10c145c;
            loc_10c1434: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x10) & 1) != 0) goto loc_10c14b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_10c15b0;
        }
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) goto loc_10c1434;
        loc_10c145c:
        sub_ce4d8c();
        sub_aa317c();
        sub_822eec(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10c15e4;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10c1594;
                goto loc_10c15a4;
            }
            auto call_22_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_22_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_22_1);
            loc_10c1594:
            memcpy@plt(x19, x21, x20);
            loc_10c15a4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_25_1);
        loc_10c15b0:
        return x0;
        loc_10c14b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10c155c;
                goto loc_10c156c;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_10c155c:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_10c156c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10c15b0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_10c15e4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10c13f8..0x10c161c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2491500) ---
    //   [0] 0x10c0c28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10c0dec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10c2f24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10c300c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10c124c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x10c183c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x10c161c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
