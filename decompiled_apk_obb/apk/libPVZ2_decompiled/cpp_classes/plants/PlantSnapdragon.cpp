// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSnapdragon | VTable: 0x245c008 (121 virtual slots) | type_info 0x245c3d0
// C++ name: PlantSnapdragon
// Inheritance (RTTI primary bases): PlantSnapdragon -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSnapdragon : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xeabd7c (104 bytes, 26 instructions)
    // strings: ["PlantSnapdragon"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586da8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586da8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantSnapdragon", call_1_2, g_data_0xeabde4);
            sub_eabe6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586da8));
        }
        return x0;
        // 0xeabd7c..0xeabde4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeabf30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeabf30..0xeabf38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10197f8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSnapdragon;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x10197f8..0x101983c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101983c (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSnapdragon;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101983c..0x1019888: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeac308 (1212 bytes, 303 instructions)
    // strings: ["BreathBurst","WarmingRadius"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "BreathBurst";
        auto call_0_6 = sub_eac7c4(call_0_1, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_6 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 16), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_2_3 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
        sso_10 = "WarmingRadius";
        auto call_2_8 = sub_e7231c(call_2_3, &local_8, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_2_8 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 24), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)((this + 24));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_3 = sub_5d8abc(x20);
        if (((call_4_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb813c((x21 + 176), 2, 0, /* sret_x8= */ &local_40);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_4 = sub_5d8abc(&local_40);
            if (((call_9_4) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
                if (x21 != 0) {
                    auto call_19_1 = sub_13bbb0c();
                    auto vcall_19_2 = x21->vfunc_4(call_19_1);
                    x8 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x21 : 0));
                } else {
                    x8 = 0;
                }
                sub_77d090(x20, (x8 + 64));
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        auto vcall_23_1 = this->vfunc_116() /* PlantSnapdragon::vfunc_116 */;
        x0 = (int64_t)(vcall_23_1);
        return x0;
        // 0xeac308..0xeac7c4: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 59 basic blocks (15 unwind)
    }

    // vtable[18] @ 0xeadc50 (272 bytes, 68 instructions)
    // strings: ["Play_SnapDragon"]
    // floats: [0.7,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(this->m_plant) + 0xcc) = (((TimeMgr*)(x20))->m_curTime + 0.7f);
            std::string sso_0 = "Play_SnapDragon";
            sub_10b0608(this->m_plant, sp, 0.0f, 0.7f);
        }
        return 0;
        // 0xeadc50..0xeadd60: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[33] @ 0xeadd60 (528 bytes, 132 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 16));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_eadde0;
            }
        }
        x21 = 0;
        loc_eadde0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_7629d8(x21, &local_18);
        local_0 = 0;
        local_8 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_76292c(x20, sp);
        if (local_18 == local_20) {
            if (local_0 == local_8) goto loc_eade8c;
        }
        auto vcall_10_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_10_1) & 1) != 0) {
            loc_eade8c:
            x0 = (int64_t)(local_0);
            x19 = 0;
            if (x0 != 0) {
                loc_eade98: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_eadea0: // loop header
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            return ((int32_t)x19);
        }
        this->vfunc_59() /* PlantFramework::vfunc_59 */;
        x0 = (int64_t)(local_0);
        x19 = 1;
        if (x0 != 0) goto loc_eade98;
        goto loc_eadea0;
        // 0xeadd60..0xeadf70: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xeaccd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xeaccd8..0xeacce0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeacce0 (1164 bytes, 291 instructions)
    // strings: ["Play_SnapDragon_PF"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        std::string sso_20 = "Play_SnapDragon_PF";
        sub_10b0608(this->m_plant, &sso_20, 0.0f);
        x19 = (int64_t)(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 16));
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb8138((x21 + 176), 6, 1, /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x21 != 0) {
            auto call_15_1 = sub_13bc5a4();
            auto vcall_15_2 = x21->vfunc_4(call_15_1);
            x8 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x21 : 0));
        } else {
            x8 = 0;
        }
        sub_761f0c(x20, (x8 + 64), 1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_17_4 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_17_4);
        x20 = (int64_t)((this + 24));
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb813c((x19 + 176), 2, 1, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_22_4 = sub_5d8abc(&local_8);
            if (((call_22_4) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x20 != 0) {
                    auto call_32_1 = sub_13bbb0c();
                    auto vcall_32_2 = x20->vfunc_4(call_32_1);
                    x8 = (int64_t)(((((vcall_32_2) & 1) != 0) ? x20 : 0));
                } else {
                    x8 = 0;
                }
                sub_77d090(x19, (x8 + 64));
            }
            auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xeacce0..0xead16c: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (11 unwind)
    }

    // vtable[42] @ 0xead16c (1060 bytes, 265 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 16));
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb8138((x21 + 176), 6, 0, /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x21 != 0) {
            auto call_13_1 = sub_13bc5a4();
            auto vcall_13_2 = x21->vfunc_4(call_13_1);
            x8 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x21 : 0));
        } else {
            x8 = 0;
        }
        sub_761f0c(x20, (x8 + 64), 1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_15_4 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_15_4);
        x20 = (int64_t)((this + 24));
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb813c((x19 + 176), 2, 0, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_20_4 = sub_5d8abc(&local_8);
            if (((call_20_4) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x20 != 0) {
                    auto call_30_1 = sub_13bbb0c();
                    auto vcall_30_2 = x20->vfunc_4(call_30_1);
                    x8 = (int64_t)(((((vcall_30_2) & 1) != 0) ? x20 : 0));
                } else {
                    x8 = 0;
                }
                sub_77d090(x19, (x8 + 64));
            }
            auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xead16c..0xead590: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (10 unwind)
    }

    // vtable[86] @ 0xead590 (292 bytes, 73 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(this);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_ead618;
        }
        x0 = 0;
        loc_ead5f4: // loop header
        return x0;
        loc_ead618:
        auto vcall_5_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_5_1) & 1) != 0) {
            sub_ead6b4(this);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 16));
        sub_76204c(x19);
        x0 = 1;
        goto loc_ead5f4;
        // 0xead590..0xead6b4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[116] @ 0xeac880 (1112 bytes, 278 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 16));
        x19 = (int64_t)(this);
        x22 = (int64_t)((this + 16));
        if (((call_0_1) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x20 = (int64_t)RtWeakPtr_Resolve(x22);
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            sub_cb8138((x22 + 176), 6, (((int32_t)x21) & 1), /* sret_x8= */ &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x21 != 0) {
                auto call_14_1 = sub_13bc5a4();
                auto vcall_14_2 = x21->vfunc_4(call_14_1);
                x8 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x21 : 0));
            } else {
                x8 = 0;
            }
            sub_761f0c(x20, (x8 + 64), 0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        auto call_17_1 = sub_5d8abc((this + 24));
        x0 = (int64_t)(call_17_1);
        x20 = (int64_t)((this + 24));
        if (((x0) & 1) != 0) {
            this->vfunc_39() /* PlantFramework::vfunc_39 */;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x21 = (int64_t)(call_18_4);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb813c((x21 + 176), 2, (((int32_t)x19) & 1), /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_22_4 = sub_5d8abc(&local_8);
            if (((call_22_4) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x20 != 0) {
                    auto call_32_1 = sub_13bbb0c();
                    auto vcall_32_2 = x20->vfunc_4(call_32_1);
                    x8 = (int64_t)(((((vcall_32_2) & 1) != 0) ? x20 : 0));
                } else {
                    x8 = 0;
                }
                sub_77d090(x19, (x8 + 64));
            }
            auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xeac880..0xeaccd8: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76127c (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76127c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fc60) = call_1_1;
            auto call_1_2 = sub_63df08();
            call_1_1->vfunc_8("ComponentLinearBurst", call_1_2, g_data_0x76134c);
            sub_76138c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        }
        return x0;
        // 0x76127c..0x7612e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76138c (340 bytes, 85 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76138c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentLinearBurstProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentLinearBurstProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x7616a8, 280, 0);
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
                std::string sso_0 = "ComponentLinearBurst";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x761bc0, 352, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x76138c..0x7614e0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x761f0c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_761f40((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg2)))) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x3c) = 0x7f7fffff;
        }
        return x0;
        // 0x761f0c..0x761f40: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x761f40 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 48), (arg1 + 48));
        if (arg0 != arg1) {
            sub_763274((arg0 + 56), *(int64_t*)((char*)(arg1) + 0x38), *(int64_t*)((char*)(arg1) + 0x40));
            *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50)));
            sub_7635c0((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            sub_763774((arg0 + 112), *(int64_t*)((char*)(arg1) + 0x70), *(int64_t*)((char*)(arg1) + 0x78));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), (arg1 + 144));
            sub_763274((arg0 + 152), *(int64_t*)((char*)(arg1) + 0x98), *(int64_t*)((char*)(arg1) + 0xa0));
            *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg1) + 0xb0);
            sub_7638cc((arg0 + 184), *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xc0));
            sub_763a24((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8))) & 1) == 0) ? (arg1 + 233) : *(int64_t*)((char*)(arg1) + 0xf8));
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xe8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xf0));
            sub_5afa28((arg0 + 232), v1_8, v1_9);
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100))) & 1) == 0) ? (arg1 + 257) : *(int64_t*)((char*)(arg1) + 0x110));
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x100)) >> 1) : *(int64_t*)((char*)(arg1) + 0x108));
            sub_5afa28((arg0 + 256), v1_11, v1_12);
        } else {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), (arg1 + 144));
        }
        return arg0;
        // 0x761f40..0x76204c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x76204c (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76204c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_24 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x40) = -1;
        *(float*)((char*)(arg0) + 0x3c) = (*(float*)((char*)(x19) + 0x24) + *(float*)((char*)(arg0) + 0x6c));
        auto call_2_1 = sub_762220(arg0, (*(float*)((char*)(x19) + 0x24) + *(float*)((char*)(arg0) + 0x6c)), *(float*)((char*)(arg0) + 0x6c), /* sret_x8= */ &local_18);
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(local_1c);
        x25 = (int64_t)(local_18);
        x26 = (int64_t)(local_24);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((arg0 + 304)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((arg0 + 304));
            if (((int32_t)x26) >= 1) goto loc_762184;
            goto loc_7621b8;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_762168;
                goto loc_762178;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_9_1);
            loc_762168:
            auto call_10_1 = memcpy@plt(x22, x20, x21);
            x0 = (int64_t)(call_10_1);
            loc_762178:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((int32_t)x26) >= 1) {
                loc_762184:
                do {
                    auto call_13_1 = sub_ce4d8c();
                    auto call_13_2 = sub_ab0740(call_13_1, ((int32_t)x19));
                    x0 = (int64_t)(call_13_2);
                    if (((x0) & 1) != 0) {
                        local_28 = (int64_t)(((int32_t)x25));
                        auto call_14_1 = sub_76249c(x0, &local_28, sp);
                        x0 = (int64_t)(call_14_1);
                    }
                    x19 = (int64_t)((((int32_t)x19) + 1));
                    x26 = (int64_t)((((int32_t)x26) - 1));
                } while (x26 != 0);
            }
            loc_7621b8:
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x76204c..0x762220: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x762220 (480 bytes, 120 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_762220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x21 = (int64_t)((arg0 + 48));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_7622c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_7622c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_3_1);
            goto loc_7622cc;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        loc_762340:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_762380:
        return x0;
        loc_7622c8:
        x22 = 0;
        loc_7622cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_2);
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_10b035c(x21, /* sret_x8= */ &local_8);
        auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_add_2s(*(double*)(&local_8), *(double*)((char*)(arg0) + 0x48))); // 0x762374
        *(double*)(sret_x8) = d0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(arg0) + 0x50);
        x0 = (int64_t)(call_12_3);
        goto loc_762380;
        // 0x762220..0x762400: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x76249c (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76249c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (v0_1 != 0) {
            sub_9b15a0(arg1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7624f8
            *(double*)(&local_28) = d0;
            sub_ce4d8c(d0, simd_splat_imm(1));
            auto call_1_3 = sub_abb938(414000, *(int32_t*)((char*)(arg1) + 0x4), 1);
            auto call_1_4 = sub_ce4d8c();
            auto call_1_5 = sub_1230edc();
            sub_aa1efc(call_1_4, call_1_5);
            sub_105cef0(arg2, /* sret_x8= */ &local_20);
            x20 = (int64_t)(((int32_t)(call_1_3)));
            x21 = (int64_t)(call_1_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x19, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_12325f8(x19, 1);
            sub_ac46dc(x19, &local_28, ((int32_t)x20));
            std::string sso_8 = "animation";
            auto call_5_6 = sub_1232824(x19, &sso_8, 2);
            x0 = (int64_t)(call_5_6);
        }
        return x0;
        // 0x76249c..0x76268c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x76292c (172 bytes, 43 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76292c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_762b10(arg0, /* sret_x8= */ &local_8);
        sub_86efa4(arg1, 4, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        sub_7f6df4((arg0 + 208), arg1, sp);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x76292c..0x7629d8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7629d8 (172 bytes, 43 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7629d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_762b10(arg0, /* sret_x8= */ &local_8);
        sub_86efa4(arg1, 2, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        sub_7f6c0c((arg0 + 208), arg1, sp);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x7629d8..0x762a84: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x762b10 (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_762b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        x21 = (int64_t)((arg0 + 48));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_28, /* sret_x8= */ &local_30);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_762bb8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_762bb8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_3_1);
            goto loc_762bbc;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_4_1);
        loc_762c30:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_762c80:
        return x0;
        loc_762bb8:
        x22 = 0;
        loc_762bbc:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_6_2);
        if (x22 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
        *(__int128*)(&local_0) = *(float*)((char*)(x21) + 0x18);
        *(__int128*)(&local_10) = (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x21) + 0x20));
        auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_20, (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x21) + 0x20)), *(float*)((char*)(x21) + 0x20));
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x58))); // 0x762c68
        double fv12_3 = simd_pack_f32x2((*(float*)(&local_0) + simd_lane_f32(d0, 0)), (*(float*)(&local_10) + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv12_3)); // 0x762c74
        *(double*)(sret_x8) = d0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(arg0) + 0x60);
        x0 = (int64_t)(call_12_2);
        goto loc_762c80;
        // 0x762b10..0x762d00: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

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

    // helper @ 0x7f6c0c (488 bytes, 122 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            x0 = (int64_t)(call_13_1);
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6d40: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6d30;
                auto call_17_1 = sub_c36fe4();
                auto vcall_17_2 = x23->vfunc_4(call_17_1);
                x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                if (x21 == 0) goto loc_7f6d30;
                if (x0 == 0) goto loc_7f6d30;
                auto call_19_1 = sub_c56b90(x0, *(int32_t*)((char*)(arg0) + 0x28), x21);
                x0 = (int64_t)(call_19_1);
                if (((x0) & 1) == 0) goto loc_7f6d30;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_21_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6d40;
            }
        }
        do {
            return x0;
            loc_7f6d30: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6d40;
        // 0x7f6c0c..0x7f6df4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x7f6df4 (484 bytes, 121 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6ed4: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6ec4;
                auto call_13_1 = sub_8051ec();
                auto vcall_13_2 = x23->vfunc_4(call_13_1);
                x0 = (int64_t)(vcall_13_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x25 = (int64_t)(call_14_1);
                x24 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_18_2 = sub_8078a4(x23, ((int32_t)x24), x25);
                x0 = (int64_t)(call_18_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_20_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_20_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6ed4;
            }
        }
        do {
            return x0;
            loc_7f6ec4: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6ed4;
        // 0x7f6df4..0x7f6fd8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x7f7680 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f7680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 == 0));
        goto loc_7f7710;
        // 0x7f7680..0x7f7750: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8078a4 (560 bytes, 140 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8078a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 12)) != 0) {
            if (arg2 != 0) {
                auto vcall_2_1 = arg0->vfunc_50(arg2);
                if (((vcall_2_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 13)) != 0) {
            if (arg2 != 0) {
                auto vcall_5_1 = arg0->vfunc_50(arg2);
                if (((vcall_5_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807ac0;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_807ac0;
                }
            }
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807944;
                }
                x0 = 1;
                if ((((int32_t)x9) & 1) == 0) {
                    loc_807ac4:
                    return x0;
                }
                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_807ac4;
            }
        }
        loc_807944:
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            if (arg2 != 0) {
                auto call_20_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_20_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 5)) != 0) {
            if (arg2 != 0) {
                auto call_23_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_23_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 6)) != 0) {
            if (arg2 != 0) {
                auto call_26_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                if (((call_26_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 7)) != 0) {
            if (arg2 != 0) {
                auto call_29_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                x0 = 1;
                x8 = (int64_t)(((int32_t)(call_29_1)));
                if ((((int32_t)x20) & (1ULL << 14)) != 0) goto loc_807ac4;
                if ((((int32_t)x8) & 1) != 0) goto loc_807a28;
                goto loc_807ac4;
            }
        }
        if ((((int32_t)x20) & (1ULL << 14)) == 0) {
            loc_807a28:
            if ((((int32_t)x20) & (1ULL << 3)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a38
                if (*(float*)((char*)(arg0) + 0x18) > 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a50
                if (*(float*)((char*)(arg0) + 0x18) <= 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 8)) != 0) {
                auto vcall_38_1 = arg0->vfunc_51();
                if (((vcall_38_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 9)) != 0) {
                auto vcall_40_1 = arg0->vfunc_51();
                if (((vcall_40_1) & 1) == 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 10)) != 0) {
                auto vcall_42_1 = arg0->vfunc_52();
                if (((vcall_42_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 11)) != 0) {
                auto vcall_44_1 = arg0->vfunc_52();
                if (((vcall_44_1) & 1) == 0) goto loc_807ac0;
            }
            x0 = 0;
            goto loc_807ac4;
        }
        loc_807ac0:
        x0 = 1;
        goto loc_807ac4;
        // 0x8078a4..0x807ad4: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x91a4b4 (272 bytes, 68 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a4b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_91a53c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_91a53c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a5a8;
                        goto loc_91a5ac;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_91a5ac:
                    return x20;
                }
            }
        }
        loc_91a5a8:
        x20 = (int64_t)(arg0);
        goto loc_91a5ac;
        // 0x91a4b4..0x91a5c4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9b15a0 (48 bytes, 12 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b15a0..0x9b15d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab0740 (52 bytes, 13 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) <= ((int32_t)x1)) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x188))) != 0);
        }
        return 0;
        // 0xab0740..0xab0774: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xcb8138 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb8138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb813c(arg0);
        // 0xcb8138..0xcb813c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb813c (416 bytes, 104 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0xeaba30 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eaba30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SnapdragonProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeabafc, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeaba30..0xeabaf4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeabe6c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eabe6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSnapdragon";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeabf38, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeabe6c..0xeabf30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeac7c4 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eac7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_76127c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xeac7c4..0xeac880: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xead6b4 (1088 bytes, 272 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ead6b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0;
        auto call_0_1 = sub_eadaf4(this);
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)((x0 + 456)) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)((x0 + 456));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_eada10;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_ead760;
                goto loc_ead770;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_ead760:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_ead770:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x8 = (int64_t)(local_30);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
            s8 = (float)(*(float*)((char*)(this->m_plant) + 0x18));
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_propertySheet);
            auto call_14_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_5, &local_20, /* sret_x8= */ sp);
            auto call_14_7 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x20_14 = x20;
            x20 = (int64_t)(call_14_5);
            s9 = (float)(*(float*)((char*)(prev_x20_14) + 0xe0));
            s10 = (float)(*(float*)((char*)(this->m_plant) + 0x1c));
            if (((call_14_7) & 1) == 0) {
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 != 0) {
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_16_1);
                    goto loc_ead878;
                }
            }
            x20 = 0;
            loc_ead878:
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_abb938(414000, *(int32_t*)((char*)(this->m_plant) + 0xb8), 0);
            auto call_18_4 = sub_ce4d8c();
            auto call_18_5 = sub_1230edc();
            auto call_18_6 = sub_aa1efc(call_18_4, call_18_5);
            sub_105cef0(&local_30, /* sret_x8= */ &local_18);
            int64_t prev_x20_18 = x20;
            x20 = (int64_t)(call_18_6);
            x21 = (int64_t)(call_18_8);
            s11 = (float)(*(float*)((char*)(prev_x20_18) + 0xe4));
            x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_123251c(x20, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_18, (s8 - s9), (s10 - s11));
            *(float*)(&local_0) = ((float)((int32_t)(((int32_t)(((int32_t)((s8 - s9))))))));
            *(float*)(&local_4) = ((float)((int32_t)(((int32_t)(((int32_t)((s10 - s11))))))));
            sub_ac46dc(x20, sp, -1);
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)x19);
            std::string sso_0 = "plantfood";
            auto call_22_5 = sub_1232824(x20, sp, 0);
            x0 = (int64_t)(call_22_5);
            if (((int32_t)((((int32_t)(local_30)) & 1))) != 0) {
                loc_ead9c8: // loop header
                auto call_25_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_25_1);
            }
            loc_ead9d0: // loop header
            return x0;
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_ead9c8;
        goto loc_ead9d0;
        loc_eada10:
        throw_length_error_0x5ac64c(&local_30);
        // 0xead6b4..0xeadaf4: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (12 unwind)
    }

    // helper @ 0xeadaf4 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eadaf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SnapdragonProps>((void*)(x19));
        }
        return x19;
        // 0xeadaf4..0xeadc50: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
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

    // helper @ 0x13bc5a4 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937d8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PowerPropsLinearBurst", x2, g_data_0x13bc658);
            sub_13bc698();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d8));
        }
        return x0;
        // 0x13bc5a4..0x13bc654: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc698 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsLinearBurst";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bc8b0, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc698..0x13bc760: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245c008) ---
    //   [0] 0xeabd7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeabf30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10197f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101983c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeac308  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xeadc50  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xeadd60  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeaccd8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeacce0  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xead16c  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xead590  own implementation (rendered above); introduced by PlantFramework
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
    //   [116] 0xeac880  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
