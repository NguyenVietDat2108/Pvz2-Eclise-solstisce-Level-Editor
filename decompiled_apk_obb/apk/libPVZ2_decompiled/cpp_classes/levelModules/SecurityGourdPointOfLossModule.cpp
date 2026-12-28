// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SecurityGourdPointOfLossModule | VTable: 0x23c61c0 (32 virtual slots) | type_info 0x23c62c0 | sizeof: 0x28 (40 bytes)
// C++ name: SecurityGourdPointOfLossModule
// Inheritance (RTTI primary bases): SecurityGourdPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SecurityGourdPointOfLossModule : public PointOfLossModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_18; // +0x18
    int32_t m_purchaseCount; // +0x20 (PointOfLossModule :: long, default=0)
    int32_t m_numAdUses; // +0x24 (PointOfLossModule :: long, default=0)

    // vtable[0] @ 0xa522c4 (104 bytes, 26 instructions)
    // strings: ["SecurityGourdPointOfLossModule"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577a50) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("SecurityGourdPointOfLossModule", call_1_2, &SecurityGourdPointOfLossModule_construct_0xa5232c);
            SecurityGourdPointOfLossModule_registerClass_0xa5237c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        }
        return x0;
        // 0xa522c4..0xa5232c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa5245c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa5245c..0xa52464: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa52fb8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PointOfLossModule_vfunc_2_0x733678(this);
        return operator_delete@plt(this);
        // 0xa52fb8..0xa52fdc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xa525ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xa525ec..0xa525f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xa52c00 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = PointOfLossModule_vfunc_22_0x734000(this);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = SecurityGourdModule_getRtClass_0xa4ac18();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            x19 = (int64_t)(call_1_3);
            if (x19 != 0) {
                local_0 = 0;
                local_0 = 6;
                sub_a52890(this, sp);
                auto vcall_2_2 = this->vfunc_26() /* PointOfLossModule::vfunc_26 */;
                auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa4a32c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(((int32_t)(vcall_2_2)));
                x22 = (int64_t)(*(int64_t*)(vcall_2_3));
                x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
                if (x22 != x24) {
                    do {
                        x22->vfunc_5(((int32_t)x21));
                        x22 = (int64_t)((x22 + 48));
                    } while (x24 != x22);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
                sub_a4bebc(x19);
            }
            x0 = 1;
            goto loc_a52d10;
        }
        x0 = 0;
        loc_a52d10:
        return x0;
        // 0xa52c00..0xa52d40: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xa52de0 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        PointOfLossModule_vfunc_24_0x734408(this);
        local_0 = 0;
        local_0 = 10;
        auto call_0_2 = sub_a52890(this, sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xa52de0..0xa52e5c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xa52e5c (160 bytes, 40 instructions)
    // strings: ["SecurityGourd"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "SecurityGourd";
        auto call_0_1 = sub_ce4b58(sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa52e5c..0xa52efc: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[28] @ 0xa525f4 (668 bytes, 167 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_80 = 0;
        auto vcall_0_1 = this->vfunc_26() /* PointOfLossModule::vfunc_26 */;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_124050c();
        auto call_2_3 = operator_new@plt(432);
        sub_6db554();
        auto v2_5 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_0_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_0_void;
        this->ptr_18 = call_2_3;
        local_60 = (int64_t)((v2_5 + 16));
        local_68 = (int64_t)(this);
        local_80 = (int64_t)(&local_60);
        auto v2_6 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_1_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_1_void;
        local_30 = (int64_t)((v2_6 + 16));
        local_50 = (int64_t)(&local_30);
        auto v2_7 = &vtable_std_function_func_SecurityGourdPointOfLossModule_instantiateDialog_2_std_allocator_SecurityGourdPointOfLossModule_instantiateDialog_2_void;
        sub_6db8e0(call_2_3, ((int32_t)x20), ((int32_t)(((int32_t)(call_2_2)))), &local_60, &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a52704;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a52700;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a52700:
        ((auto(*)(...))(x8))(x0);
        loc_a52704:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_a52730;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a5272c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a5272c:
        ((auto(*)(...))(x8))(x0);
        loc_a52730:
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_a5275c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a52758;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a52758:
        ((auto(*)(...))(x8))(x0);
        loc_a5275c:
        sub_81c4fc(this->ptr_18);
        local_60 = 0;
        local_68 = 0;
        local_60 = 8;
        auto call_17_2 = sub_a52890(this, &local_60);
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0xa525f4..0xa52890: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6db554 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6db554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSecurityGourdDialog + 840)), 1, (&vtable_AdaptorSecurityGourdDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorSecurityGourdDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return call_0_1;
        // 0x6db554..0x6db5a4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6db8e0 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6db8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(arg2));
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg5);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            if (x3 == x0) goto loc_6db948;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_6db960;
        }
        local_20 = 0;
        loc_6db960:
        sub_6dc0c8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_6db998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6db994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6db994:
        ((auto(*)(...))(x8))(x0);
        loc_6db998:
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x22 = (int64_t)((arg0 + 336));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_6db9c8;
            auto vcall_12_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_12_1);
            goto loc_6db9e0;
        }
        local_20 = 0;
        loc_6db9e0:
        sub_6dc0c8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_6dba18;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dba14;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dba14:
        ((auto(*)(...))(x8))(x0);
        loc_6dba18:
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        x21 = (int64_t)((arg0 + 384));
        if (x0 != 0) {
            if (arg5 == x0) goto loc_6dba48;
            auto vcall_22_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_22_1);
            goto loc_6dba60;
        }
        local_20 = 0;
        loc_6dba60:
        sub_6dc0c8(sp, x21);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_6dba98;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6dba94;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6dba94:
        ((auto(*)(...))(x8))(x0);
        loc_6dba98:
        local_20 = 1;
        *(__int128*)(&local_8) = simd_insert_u64(0.0, 0, g_data_0x6dbb28);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cbc, sp);
        auto call_30_2 = sub_6dbb40(arg0);
        x0 = (int64_t)(call_30_2);
        return x0;
        loc_6db948:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_6db960;
        loc_6db9c8:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_6db9e0;
        loc_6dba48:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_6dba60;
        // 0x6db8e0..0x6dbb28: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x6dbb28 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dbb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x114) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x114))) + ((int32_t)x1))));
        return sub_6dbb40(x0);
        // 0x6dbb28..0x6dbb40: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6dbb40 (732 bytes, 183 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dbb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_20 = "DeclineButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_1_1);
            sub_a3b324(x22, 1, (arg0 + 184));
            sso_20 = "AcceptButton";
            auto call_3_2 = sub_125bf1c(x20, &sso_20);
            x21 = (int64_t)((arg0 + 184));
            x22 = (int64_t)(call_3_2);
            sub_a3b324(x22, 2, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_20);
            sub_113f5fc(x22, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "DialogDismiss";
            auto call_7_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_7_1);
            sub_a3b5a0(x22, 1);
            sso_20 = "DialogXButton";
            auto call_9_2 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_9_2);
            sub_a3b324(x22, 1000, x21);
            sub_a3b5a0(x22, 1);
            sso_20 = "AddMoreCurrencyButton";
            auto call_11_3 = sub_125bf1c(x20, &sso_20);
            x20 = (int64_t)(call_11_3);
            sub_a3b324(x20, 3, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_8);
            auto call_13_3 = sub_a3b33c(x20, &local_8);
            x0 = (int64_t)(call_13_3);
            if (((local_8) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        // 0x6dbb40..0x6dbe1c: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0x6dc230 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dc230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, x1, (((int32_t)x2) & 1));
        // 0x6dc230..0x6dc250: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x733618 (96 bytes, 24 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_733618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_PointOfLossModule;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        return call_0_2;
        // 0x733618..0x733678: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9435c0 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9435c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 26;
        std::string sso_0 = "GemQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 2, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9435c0..0x94368c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4a32c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4a32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa4a32c..0xa4a330: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4bebc (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4bebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        sub_a4bfe0(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 24));
        x21 = (int64_t)((arg0 + 24));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x21, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_a4bf44;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_a4bf44;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_a4bf48;
        }
        x20 = 4;
        loc_a4bf5c:
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13e0));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x13e0) = ((int32_t)x20);
        arg0->vfunc_19(((int32_t)x20), 1);
        sub_ce4d8c();
        auto call_9_3 = sub_ab8648();
        x0 = (int64_t)(call_9_3);
        return x0;
        loc_a4bf44:
        x20 = 0;
        loc_a4bf48:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(((x20 == 0) ? 4 : (0 + 1)));
        goto loc_a4bf5c;
        // 0xa4bebc..0xa4bfe0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa4bfe0 (624 bytes, 156 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4bfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_14d90e4(&local_18, 0);
        sub_14d91c8((arg0 + 24), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)((arg0 + 24));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_18);
        loc_a4c0b8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_8_2 = sub_c4cea8(x20);
            if (((call_8_2) & 1) == 0) {
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14ea3b0(&local_18);
                goto loc_a4c0b8;
            }
            RtWeakPtr_CopyAssign_0x14d920c(x19, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_11_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xa4bfe0..0xa4c250: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xa5225c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdPointOfLossModule_getRtClass_0xa5225c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577a50) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("SecurityGourdPointOfLossModule", call_1_2, &SecurityGourdPointOfLossModule_construct_0xa5232c);
            SecurityGourdPointOfLossModule_registerClass_0xa5237c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        }
        return x0;
        // 0xa5225c..0xa522c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5232c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SecurityGourdPointOfLossModule_construct_0xa5232c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_733618();
        *(int64_t*)(call_0_1) = &vtable_SecurityGourdPointOfLossModule;
        return call_0_1;
        // 0xa5232c..0xa5237c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa5237c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdPointOfLossModule_registerClass_0xa5237c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("SecurityGourdPointOfLossModule") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("SecurityGourdPointOfLossModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SecurityGourdPointOfLossModule_buildSymbols_0xa52464, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa5237c..0xa5245c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa52464 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdPointOfLossModule_buildSymbols_0xa52464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577a50) = call_1_1;
            auto call_1_2 = PointOfLossModule_getRtClass_0x733190();
            call_1_1->vfunc_8("SecurityGourdPointOfLossModule", call_1_2, &SecurityGourdPointOfLossModule_construct_0xa5232c);
            SecurityGourdPointOfLossModule_registerClass_0xa5237c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577a50) = call_3_1;
            auto call_3_2 = PointOfLossModule_getRtClass_0x733190();
            call_3_1->vfunc_8("SecurityGourdPointOfLossModule", call_3_2, &SecurityGourdPointOfLossModule_construct_0xa5232c);
            SecurityGourdPointOfLossModule_registerClass_0xa5237c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577a50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PointOfLossModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa52464..0xa525ec: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa52890 (880 bytes, 220 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a52890(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_10b921c();
        auto call_0_2 = sub_a52efc();
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((call_0_2 + 0x28));
        x19 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a52b44;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_a52938;
                goto loc_a52948;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)(x20);
            local_80 = (int64_t)(call_6_1);
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_a52938:
            memcpy@plt(x22, x21, x20);
            loc_a52948:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_58 = 0;
        local_68 = 0;
        local_40 = 0;
        local_50 = 0;
        std::string sso_58 = "SecurityGourd";
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a52b4c;
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_a529ec;
                goto loc_a529fc;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_15_1);
            loc_a529ec:
            memcpy@plt(x21, x19, x20);
            loc_a529fc:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        local_20 = 0;
        local_30 = 0;
        if (((local_70) & 1) == 0) {
            local_30 = (int64_t)(local_80);
            *(__int128*)(&local_20) = *(__int128*)(&local_70);
        } else {
            x19 = (int64_t)(local_78);
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_a52b54;
            x20 = (int64_t)(local_80);
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_a52a74;
                goto loc_a52a84;
            }
            auto call_24_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_24_1);
            loc_a52a74:
            memcpy@plt(x21, x20, x19);
            loc_a52a84:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_8 = 0;
        local_18 = 0;
        auto call_27_1 = sub_115f60c(&sso_58, &local_40, &local_20, &local_8);
        x0 = (int64_t)(call_27_1);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_a52b0c;
            loc_a52ab4: // loop header
            if (((local_40) & 1) != 0) goto loc_a52b1c;
            loc_a52abc: // loop header
            if (((local_58) & 1) != 0) goto loc_a52b2c;
            loc_a52ac4: // loop header
            if (((local_70) & 1) != 0) {
                loc_a52acc: // loop header
                auto call_32_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_32_1);
            }
            loc_a52ad4: // loop header
            return x0;
        }
        auto call_35_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_35_1);
        if (((local_20) & 1) == 0) goto loc_a52ab4;
        loc_a52b0c:
        auto call_36_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_36_1);
        if (((local_40) & 1) == 0) goto loc_a52abc;
        loc_a52b1c:
        auto call_37_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_37_1);
        if (((local_58) & 1) == 0) goto loc_a52ac4;
        loc_a52b2c:
        auto call_38_1 = operator_delete@plt(local_68);
        x0 = (int64_t)(call_38_1);
        if (((local_70) & 1) != 0) goto loc_a52acc;
        goto loc_a52ad4;
        loc_a52b44:
        throw_length_error_0x5ac64c(&local_70);
        loc_a52b4c:
        throw_length_error_0x5ac64c(&local_40);
        loc_a52b54:
        throw_length_error_0x5ac64c(&local_20);
        // 0xa52890..0xa52c00: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a52efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_a52f6c;
            }
        }
        x19 = 0;
        loc_a52f6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa52efc..0xa52fb8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xab8648 (40 bytes, 10 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab8648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa955c(arg0);
        return sub_a9b244(arg0, 9);
        // 0xab8648..0xab8670: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cea8 (12 bytes, 3 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170)))) >> 7);
        // 0xc4cea8..0xc4ceb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4b58 (32 bytes, 8 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9435c0(*(int64_t*)(0x2593760), arg0, 0);
        // 0xce4b58..0xce4b78: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113f5fc (400 bytes, 100 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        auto call_0_2 = sub_6b0520(arg0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x388));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x38c));
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x390));
        x24 = (int64_t)(call_0_5);
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(x24, &local_20);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
        if (((int32_t)x24) > ((int32_t)(call_5_1))) {
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
            x24 = (int64_t)(((int32_t)(call_6_1)));
        }
        local_10 = (int64_t)(((int32_t)x21));
        sub_12bb13c(*(int64_t*)((char*)(arg0) + 0x248), arg1, &local_10, 0);
        sub_155dfc8(sp);
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x21)))) + ((int32_t)(local_0))))));
        auto call_7_3 = sub_a3a9b4(arg0, sp);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x113f5fc..0x113f78c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23c61c0) ---
    //   [0] 0xa522c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa5245c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x733678  inherited, implemented by PointOfLossModule; introduced by Sexy::RtObject
    //   [3] 0xa52fb8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x733850  inherited, implemented by PointOfLossModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x7336e8  inherited, implemented by PointOfLossModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x733928  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [20] 0x733990  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [21] 0xa525ec  own implementation (rendered above); introduced by PointOfLossModule
    //   [22] 0xa52c00  own implementation (rendered above); introduced by PointOfLossModule
    //   [23] 0x73431c  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [24] 0xa52de0  own implementation (rendered above); introduced by PointOfLossModule
    //   [25] 0xa52e5c  own implementation (rendered above); introduced by PointOfLossModule
    //   [26] 0x7340f8  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [27] 0x7339bc  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [28] 0xa525f4  own implementation (rendered above); introduced by PointOfLossModule
    //   [29] 0x733bbc  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [30] 0x734650  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
    //   [31] 0x7343e8  inherited, implemented by PointOfLossModule; introduced by PointOfLossModule
};
