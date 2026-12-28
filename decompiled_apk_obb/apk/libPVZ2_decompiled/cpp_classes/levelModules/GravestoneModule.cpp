// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GravestoneModule | VTable: 0x23a1778 (19 virtual slots) | type_info 0x23a1810 | sizeof: 0x18 (24 bytes)
// C++ name: GravestoneModule
// Inheritance (RTTI primary bases): GravestoneModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class GravestoneModule : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x813508 (104 bytes, 26 instructions)
    // strings: ["GravestoneModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718c0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("GravestoneModule", call_1_2, &GravestoneModule_construct_0x813570);
            GravestoneModule_registerClass_0x8135e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        }
        return x0;
        // 0x813508..0x813570: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8136a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8136a8..0x8136b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x813f58 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x813f58..0x813f94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x81383c (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x81391c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0x814dc4);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 160), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x81383c..0x81391c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81275c (528 bytes, 132 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81275c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("gravestone_egypt");
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x80));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x80)));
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

    // helper @ 0x813188 (384 bytes, 96 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_813188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x25 = 0;
        if (((int32_t)(x20)) <= ((int32_t)(x22))) {
            x24 = (int64_t)((((int32_t)x20) - 1));
            do {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_aa2d10(call_2_1, ((int32_t)x24), 0, 0, 1);
                auto call_2_3 = sub_ce4d8c();
                auto call_2_4 = sub_aa2d10(call_2_3, ((int32_t)x24), 1, 0, 1);
                auto v2_5 = (((int32_t)((((int32_t)x25) + ((int32_t)((((int32_t)(call_2_2)) & 1)))))) + ((int32_t)((((int32_t)(call_2_4)) & 1))));
                auto call_2_6 = sub_ce4d8c();
                auto call_2_7 = sub_aa2d10(call_2_6, ((int32_t)x24), 2, 0, 1);
                auto call_2_8 = sub_ce4d8c();
                auto call_2_9 = sub_aa2d10(call_2_8, ((int32_t)x24), 3, 0, 1);
                auto v2_10 = (((int32_t)((((int32_t)(v2_5)) + ((int32_t)((((int32_t)(call_2_7)) & 1)))))) + ((int32_t)((((int32_t)(call_2_9)) & 1))));
                auto call_2_11 = sub_ce4d8c();
                auto call_2_12 = sub_aa2d10(call_2_11, ((int32_t)x24), 4, 0, 1);
                x0 = (int64_t)(call_2_12);
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((((int32_t)(v2_10)) + ((int32_t)((((int32_t)(call_2_12)) & 1)))));
            } while (((int32_t)(x24)) < ((int32_t)x22));
        }
        x25 = (int64_t)(((((int32_t)x25) < ((int32_t)x23)) ? ((int32_t)x25) : ((int32_t)x23)));
        if (((int32_t)(x25)) >= 1) {
            x22 = (int64_t)(((int32_t)((((int32_t)((1 - ((int32_t)x20)))) + ((int32_t)x22)))));
            x26 = 0;
            loc_813294: // loop header
            auto call_5_1 = sub_1557f98(arg5, x22);
            auto call_5_2 = sub_1557f98(arg5, 5);
            auto call_5_3 = sub_ce4d8c();
            auto call_5_4 = sub_aa2d10(call_5_3, ((int32_t)((((int32_t)(call_5_1)) + ((int32_t)x20)))), ((int32_t)(call_5_2)), 0, 1);
            x23 = (int64_t)((((int32_t)(call_5_1)) + ((int32_t)x20)));
            x24 = (int64_t)(call_5_2);
            if (((call_5_4) & 1) == 0) goto loc_813294;
            auto call_6_1 = sub_ce4d8c();
            auto call_6_2 = sub_aa230c(call_6_1, arg1, ((int32_t)x23), ((int32_t)x24));
            x0 = (int64_t)(call_6_2);
            x26 = (int64_t)((((int32_t)x26) + 1));
            if (((int32_t)(x26)) < ((int32_t)x25)) goto loc_813294;
        }
        return x0;
        // 0x813188..0x813308: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8134a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GravestoneModule_getRtClass_0x8134a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718c0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("GravestoneModule", call_1_2, &GravestoneModule_construct_0x813570);
            GravestoneModule_registerClass_0x8135e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        }
        return x0;
        // 0x8134a0..0x813508: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x813570 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto GravestoneModule_construct_0x813570(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_GravestoneModule;
        return call_0_1;
        // 0x813570..0x8135e8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x8135e8 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GravestoneModule_registerClass_0x8135e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &GravestoneModule_buildSymbols_0x8136b0, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8135e8..0x8136a8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8136b0 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto GravestoneModule_buildSymbols_0x8136b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718c0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("GravestoneModule", call_1_2, &GravestoneModule_construct_0x813570);
            GravestoneModule_registerClass_0x8135e8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718c0) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("GravestoneModule", call_3_2, &GravestoneModule_construct_0x813570);
            GravestoneModule_registerClass_0x8135e8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25718c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x8136b0..0x81383c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x81391c (920 bytes, 230 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81391c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        sub_5f5ebc(arg0);
        sub_81275c(/* sret_x8= */ &local_38);
        auto call_0_4 = sub_ce4d8c();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_4);
        x24 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)(&g_data_0x25718b8) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x8b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("GravestoneSubSystem", call_1_2, &GravestoneSubSystem_construct_0x812a58);
            GravestoneSubSystem_registerClass_0x812ab4();
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
        }
        auto call_2_1 = sub_aab864(x20);
        x0 = (int64_t)(call_2_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
        if (x22 != *(int64_t*)((char*)(x19) + 0xb0)) {
            local_18 = (int64_t)((sF + 304));
            x20 = 0;
            x21 = (int64_t)((&local_20 | 1));
            x25 = (int64_t)("Failed to add gravestone at [%d,%d]");
            x26 = (int64_t)(&local_50);
            x27 = 0;
            x28 = 0;
            do {
                local_50 = 0;
                local_60 = 0;
                if (((local_38) & 1) == 0) {
                    local_60 = (int64_t)(local_48);
                    *(__int128*)(&local_50) = *(__int128*)(&local_38);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_813c44;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_813a88;
                        goto loc_813a98;
                    }
                    auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_10_1);
                    x26 = (int64_t)(&local_50);
                    loc_813a88:
                    memcpy@plt(x24, x23, x22);
                    loc_813a98:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
                }
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) + x28));
                x9 = (int64_t)((x26 - x22));
                if (((x8) & 1) == 0) {
                    x10 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (x9 == x28) goto loc_813af0;
                    loc_813ab8: // loop header
                    if (x10 == 0) goto loc_813af0;
                    sub_5afa28(&local_50, (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x22 + x28)) + 0x10) : ((x22 + x28) + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)((x22 + x28)) + 0x8)));
                    goto loc_813af0;
                }
                x10 = (int64_t)(*(int64_t*)((char*)((x22 + x28)) + 0x8));
                if (x9 != x28) goto loc_813ab8;
                loc_813af0:
                auto call_18_1 = sub_ce4d8c();
                auto call_18_2 = sub_aa2d10(call_18_1, ((int32_t)(*(int32_t*)((char*)((x22 + x28)) + 0x18))), ((int32_t)(*(int32_t*)((char*)((x22 + x28)) + 0x1c))), 0, 0);
                int64_t prev_x22_18 = x22;
                x22 = (int64_t)(*(int32_t*)((char*)((x22 + x28)) + 0x18));
                x23 = (int64_t)(*(int32_t*)((char*)((prev_x22_18 + x28)) + 0x1c));
                x24 = (int64_t)((prev_x22_18 + x28));
                if (((call_18_2) & 1) != 0) {
                    auto call_19_1 = sub_ce4d8c();
                    auto call_19_2 = sub_aa230c(call_19_1, &local_50, ((int32_t)x22), ((int32_t)x23));
                    x0 = (int64_t)(call_19_2);
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((local_50) & 1) != 0) goto loc_813b78;
                    goto loc_813b80;
                }
                sub_14d5764(x25, *(int32_t*)((char*)(x24) + 0x18), *(int32_t*)((char*)(x24) + 0x1c), /* sret_x8= */ &local_20);
                auto call_21_2 = fputs@plt(((((local_20) & 1) == 0) ? x21 : local_30), local_18);
                x0 = (int64_t)(call_21_2);
                if (((local_20) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_22_1);
                }
                if (((local_50) & 1) != 0) {
                    loc_813b78:
                    auto call_24_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_24_1);
                }
                loc_813b80:
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
                x28 = (int64_t)((x28 + 32));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0xb0) - x22)) >> 5)));
            goto loc_813ba0;
        }
        x27 = 0;
        loc_813ba0:
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x98))) >= 1) {
            auto call_29_1 = sub_aa3184(28);
            auto call_29_2 = sub_1557d34(&local_50, ((int32_t)(call_29_1)));
            x0 = (int64_t)(call_29_2);
            x4 = (int64_t)(*(int32_t*)((char*)(x19) + 0x98));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x9c))) != 0) {
                x4 = (int64_t)((((int32_t)x4) - ((int32_t)x27)));
                if (((int32_t)(x4)) > 0) goto loc_813be4;
                goto loc_813bfc;
            }
            if (((int32_t)x4) >= 1) {
                loc_813be4:
                auto call_33_1 = sub_813188(x0, &local_38, (((int32_t)(*(int32_t*)((char*)(x19) + 0xa0))) - 1), (((int32_t)(*(int32_t*)((char*)(x19) + 0xa4))) - 1), x4, &local_50);
                x0 = (int64_t)(call_33_1);
            }
        }
        loc_813bfc:
        if (((local_38) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_813c44:
        throw_length_error_0x5ac64c(&local_50);
        // 0x81391c..0x813cb4: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 52 basic blocks (5 unwind)
    }

    // helper @ 0x814dc4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x814dc4..0x814de0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x822d38 (436 bytes, 109 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xaa2d10 (868 bytes, 217 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(arg0);
        x24 = 0;
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(4)) {
                auto v2_1 = ((arg0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)x19))) << 2));
                if (((int32_t)(*(int32_t*)((char*)(v2_1) + 0x200))) == 1) {
                    auto v3_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
                    local_20 = (int64_t)((v3_1 + 16));
                    local_28 = 2;
                    *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
                    *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
                    auto call_3_2 = sub_aad2c0(arg0, &local_10, &local_20);
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)(call_3_2);
                    if (&local_20 != x0) {
                        if (x0 == 0) goto loc_aa2dfc;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_aa2df8;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_aa2df8:
                    ((auto(*)(...))(x8))(x0);
                    loc_aa2dfc:
                    if (x24 == 0) {
                        auto call_9_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
                        auto vcall_9_2 = call_9_1->vfunc_23(((int32_t)x20), ((int32_t)x19));
                        if (((vcall_9_2) & 1) != 0) {
                            local_c = 0;
                            auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6dc);
                            local_20 = (int64_t)(((int32_t)x20));
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x23 = (int64_t)(*(int64_t*)(0x2513070));
                            x24 = (int64_t)(*(int64_t*)(vcall_10_1));
                            x26 = 0x2513070;
                            x27 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                            if (x24 != x27) {
                                do {
                                    x24->vfunc_5(&local_20, ((int32_t)x22), &local_c);
                                    x24 = (int64_t)((x24 + 48));
                                } while (x27 != x24);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            if (((int32_t)(local_c)) == 0) goto loc_aa2ee0;
                        }
                    }
                }
                x24 = 0;
            }
        }
        loc_aa2eac: // loop header
        return ((int32_t)x24);
        loc_aa2ee0:
        local_20 = 0;
        local_28 = 0;
        sub_86f2ec(&local_20, 5, ((int32_t)x20), ((int32_t)x19));
        x8 = (int64_t)(local_20);
        if (local_28 == x8) {
            loc_aa2f08: // loop header
            local_c = 0;
            auto vcall_20_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe6e0);
            local_10 = (int64_t)(((int32_t)x20));
            local_14 = (int64_t)(((int32_t)x19));
            *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_20_1));
            x20 = (int64_t)(*(int64_t*)((char*)(vcall_20_1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(x26));
            if (x19 != x20) {
                do {
                    x19->vfunc_5(&local_10, &local_c);
                    x19 = (int64_t)((x19 + 48));
                } while (x20 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x0 = (int64_t)(local_20);
            x24 = (int64_t)((((int32_t)(local_c)) == 0));
            if (x0 != 0) goto loc_aa3000;
            goto loc_aa2eac;
        }
        x23 = 0;
        loc_aa2f98: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
        if (x22 != 0) {
            auto call_29_1 = Plant_getRtClass_0x126b964();
            auto vcall_29_2 = x22->vfunc_4(call_29_1);
            if (((vcall_29_2) & 1) != 0) {
                if ((((int32_t)x21) & 1) == 0) goto loc_aa2ff4;
            }
            x8 = (int64_t)(local_20);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_42();
        if (((vcall_32_1) & 1) == 0) {
            x8 = (int64_t)(local_20);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x23)) goto loc_aa2f98;
            goto loc_aa2f08;
        }
        loc_aa2ff4:
        x0 = (int64_t)(local_20);
        x24 = 0;
        if (x0 == 0) goto loc_aa2eac;
        loc_aa3000:
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_aa2eac;
        // 0xaa2d10..0xaa3074: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557f98 (40 bytes, 10 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return (call_0_1 - (((uint64_t)(call_0_1) / (uint64_t)(arg1)) * arg1));
        // 0x1557f98..0x1557fc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23a1778) ---
    //   [0] 0x813508  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8136a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x813f58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x81383c  own implementation (rendered above); introduced by GameObject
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
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
