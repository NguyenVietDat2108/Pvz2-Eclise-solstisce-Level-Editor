// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl | VTable: 0x24f5268 (44 virtual slots) | type_info 0x24f61c0
// C++ name: EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl -> EA::Nimble::Nexus::NimbleCppNexusServiceImpl -> EA::Nimble::BaseInternal::NimbleCppComponent
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusServiceImpl@+0x0, EA::Nimble::Nexus::NimbleCppNexusDefaultService@+0x400, EA::Nimble::Nexus::NimbleCppNexusPersonaConflictResolver@+0x408
// Secondary vtable 0x24f53d8 (offset_to_top -8, 22 slots): 0x18f72e4, 0x18fc158, 0x18f9cc4, 0x18f9ab0, 0x1901924, 0x19027cc, 0x19048bc, 0x19056c4, 0x1905a94, 0x1905fec, 0x1906cc4, 0x1906b9c, 0x1907800, 0x190898c, 0x1908ccc, 0x19028a4, 0x190a088, 0x1926974, 0x192697c, 0x18fa4a8, 0x18fbf90, 0x18fc250
// Secondary vtable 0x24f5498 (offset_to_top -80, 3 slots): 0x19269a4, 0x19269ac, 0x19224d0
// Secondary vtable 0x24f54c0 (offset_to_top -1024, 3 slots): 0x19226cc, 0x19269d4, 0x19269dc
// Secondary vtable 0x24f54e8 (offset_to_top -1032, 6 slots): 0x1924224, 0x19242fc, 0x1924660, 0x1924704, 0x1926a04, 0x1926a0c
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl : public EA_Nimble_Nexus_NimbleCppNexusServiceImpl {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_50; // +0x50
    int32_t i32_58; // +0x58
    uint8_t u8_5c; // +0x5c
    int32_t i32_380; // +0x380
    __int128 u8_400; // +0x400
    uint8_t u8_410; // +0x410
    int64_t ptr_418; // +0x418
    int64_t ptr_420; // +0x420
    int64_t ptr_428; // +0x428
    int64_t ptr_430; // +0x430
    int64_t ptr_438; // +0x438
    int64_t ptr_440; // +0x440
    int64_t ptr_450; // +0x450
    int64_t ptr_458; // +0x458
    int64_t ptr_460; // +0x460
    int64_t ptr_490; // +0x490

    // vtable[0] @ 0x1926848 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        this->ptr_50 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl + 560);
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl + 368));
        this->vtable = fv0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl + 600)), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl + 640));
        this->u8_400 = fv0_2;
        x0 = (int64_t)(this->ptr_490);
        if ((this + 1136) != x0) {
            if (x0 == 0) goto loc_19268bc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19268b8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19268b8:
        ((auto(*)(...))(x8))(x0);
        loc_19268bc:
        sub_19273b8((this + 1104), this->ptr_458);
        x20 = (int64_t)(this->ptr_438);
        if (x20 != 0) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) + 0x20));
                }
                operator_delete@plt(x20);
                x20 = (int64_t)(x21);
            } while (x20 != 0);
        }
        this->ptr_428 = 0;
        x0 = (int64_t)(this->ptr_428);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_420);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_0_0x1924bb0(this);
        // 0x1926848..0x1926950: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1926950 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848(this);
        return operator_delete@plt(this);
        // 0x1926950..0x1926974: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x192298c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19226d8(this);
        // 0x192298c..0x1922990: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x19226d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19226d8(this);
        // 0x19226d4..0x19226d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x19227cc (448 bytes, 112 instructions)
    // strings: ["Setting conflict check timer."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_58)) == 3) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)((char*)(x19) + 0x418) == 0) {
                x19->vfunc_38(/* sret_x8= */ &local_8);
                EA_Nimble_Base_Log_write@plt(200, &local_8, "Setting conflict check timer.");
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto v4_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_onResume_38_std_allocator_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_onResume_38_void;
                local_20 = (int64_t)(v4_1);
                EA_Nimble_Base_NimbleCppTimer_schedule@plt(2000, 0, &local_20, /* sret_x8= */ &local_8);
                local_8 = 0;
                local_10 = 0;
                *(int64_t*)((char*)(x19) + 0x418) = local_8;
                *(int64_t*)((char*)(x19) + 0x420) = local_10;
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x420));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x20);
                    }
                }
                if (x19 != 0) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                        x9 = (int64_t)(excl_11_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x19->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x19);
                    }
                }
                x0 = (int64_t)(local_40);
                if (&local_20 != x0) {
                    if (x0 == 0) goto loc_1922910;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_192290c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_192290c:
                auto vcall_18_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_18_1);
            }
        }
        loc_1922910:
        return x0;
        // 0x19227cc..0x192298c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[32] @ 0x1922990 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_410 = 1;
        return;
        // 0x1922990..0x192299c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x192299c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        sub_19226d8(this);
        if (this->ptr_440 != 0) {
            x20 = (int64_t)(this->ptr_438);
            if (x20 != 0) {
                do {
                    x21 = (int64_t)(*(int64_t*)(x20));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) + 0x20));
                    }
                    operator_delete@plt(x20);
                    x20 = (int64_t)(x21);
                } while (x20 != 0);
            }
            this->ptr_438 = 0;
            x8 = (int64_t)(this->ptr_430);
            if (x8 != 0) {
                x9 = 0;
                do {
                    *(int64_t*)((char*)(this->ptr_428) + (x9 << 3)) = 0;
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != x9);
            }
            this->ptr_440 = 0;
        }
        auto call_9_1 = sub_19273b8((this + 1104), this->ptr_458);
        this->ptr_450 = (this + 1112);
        this->ptr_460 = 0;
        this->ptr_458 = 0;
        this->u8_410 = 0;
        return call_9_1;
        // 0x192299c..0x1922a40: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x192309c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_5c = ((int32_t)(((uint64_t)(this->ptr_440) > (uint64_t)(1))));
        return;
        // 0x192309c..0x19230b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x1922a40 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_c = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(sret_x8);
        if (((int32_t)(x0->u8_410)) != 0) {
            x19 = (int64_t)(x0);
            if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x2d0)) >= (uint64_t)(2)) {
                auto v2_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_void;
                local_20 = (int64_t)(v2_1);
                *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x1922bd4);
                local_c = 9;
                sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
                *(__int128*)(sret_x8) = *(__int128*)(&local_10);
                x0 = (int64_t)(local_40);
                if (&local_20 == x0) goto loc_1922b68;
                if (x0 == 0) goto loc_1922b74;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1922b70;
            }
            *(uint8_t*)((char*)(x19) + 0x410) = 0;
            if (*(int64_t*)((char*)(x19) + 0x440) != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x438));
                if (x20 != 0) {
                    do {
                        x22 = (int64_t)(*(int64_t*)(x20));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) + 0x20));
                        }
                        operator_delete@plt(x20);
                        x20 = (int64_t)(x22);
                    } while (x20 != 0);
                }
                *(int64_t*)((char*)(x19) + 0x438) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x430));
                if (x8 != 0) {
                    x9 = 0;
                    do {
                        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x428)) + (x9 << 3)) = 0;
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != x9);
                }
                *(int64_t*)((char*)(x19) + 0x440) = 0;
            }
            auto call_14_1 = sub_19273b8((x19 + 1104), *(int64_t*)((char*)(x19) + 0x458));
            *(int64_t*)((char*)(x19) + 0x450) = (x19 + 1112);
            *(int64_t*)((char*)(x19) + 0x460) = 0;
            *(int64_t*)((char*)(x19) + 0x458) = 0;
            *(uint8_t*)((char*)(x19) + 0x5c) = 0;
            x0 = (int64_t)(call_14_1);
        }
        loc_1922b74:
        return x0;
        loc_1922b68:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1922b70:
        auto vcall_16_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_16_1);
        goto loc_1922b74;
        // 0x1922a40..0x1922bd4: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[36] @ 0x19230b0 (1284 bytes, 321 instructions)
    // strings: ["Logging in %s","grant_type","add_authenticator","transaction_guid","code1","redirect_uri","nucleus:rest","X-Suppress-Conflict","true","previous_access_token"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(*(int32_t*)(*(int64_t*)(x1)))) == 1) {
            x19 = (int64_t)(x0);
            if (*(int64_t*)((char*)(x8) + 0x40) != *(int64_t*)((char*)(x19) + 0x298)) {
                x19->vfunc_38(/* sret_x8= */ &local_20);
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x1)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_8);
                EA_Nimble_Base_Log_write2@plt(300, &local_20, "Logging in %s", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
                x20 = (int64_t)(x2);
                x21 = (int64_t)(x1);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                local_20 = 0;
                local_28 = 0;
                local_20 = 20;
                local_29 = 25968;
                local_8 = 0;
                local_10 = 0;
                local_8 = 34;
                std::string sso_20 = "grant_type";
                std::string sso_8 = "add_authenticator";
                sub_18f2028((x20 + 32), &sso_20, &sso_8);
                x22 = (int64_t)((x20 + 32));
                sso_20 = "transaction_guid";
                sub_18f2028(x22, &sso_20, (*(int64_t*)(x21) + 80));
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                local_20 = 8;
                EA_Nimble_Json_Value_operator@plt((*(int64_t*)(x21) + 104), "code1");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_8);
                sub_18f2028(x22, &local_20, &local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                local_20 = 0;
                local_28 = 0;
                local_8 = 0;
                local_10 = 0;
                local_20 = 24;
                local_8 = 24;
                local_29 = 0x6972755f;
                local_30 = 0;
                local_18 = 0;
                sso_20 = "redirect_uri";
                sso_8 = "nucleus:rest";
                sub_18f2028(x22, &sso_20, &sso_8);
                sso_20 = "X-Suppress-Conflict";
                auto call_20_1 = sub_5dc6b8((x20 + 56), &local_8, &sso_20);
                x21 = (int64_t)((x20 + 56));
                x22 = (int64_t)(*(int64_t*)(call_20_1));
                x23 = (int64_t)(call_20_1);
                if (x22 != 0) goto loc_19233fc;
                auto call_21_1 = operator_new@plt(80);
                local_20 = 0;
                *(int64_t*)((char*)(call_21_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x48) = 0;
                *(int64_t*)(call_21_1) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
                *(__int128*)((char*)(call_21_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_21_1) + 0x30) = local_30;
                *(int64_t*)((char*)(call_21_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x10) = local_8;
                *(int64_t*)(x23) = call_21_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_21_1);
                if (x8 == 0) goto loc_19233e4;
                *(int64_t*)(x21) = x8;
                goto loc_19233e8;
            }
        }
        x0 = 0;
        loc_1923518:
        return x0;
        loc_19233e4:
        loc_19233e8:
        sub_5ad004(*(int64_t*)((char*)(x20) + 0x40));
        *(int64_t*)((char*)(x20) + 0x48) = (*(int64_t*)((char*)(x20) + 0x48) + 1);
        loc_19233fc:
        sub_5afa28((x22 + 56), "true", 4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "previous_access_token";
        auto call_28_1 = sub_5dc6b8(x21, &local_8, &sso_20);
        x22 = (int64_t)(*(int64_t*)(call_28_1));
        x23 = (int64_t)(call_28_1);
        if (x22 == 0) {
            auto call_29_1 = operator_new@plt(80);
            local_20 = 0;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x48) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_30;
            *(int64_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_8;
            *(int64_t*)(x23) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_29_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x40));
            *(int64_t*)((char*)(x20) + 0x48) = (*(int64_t*)((char*)(x20) + 0x48) + 1);
        }
        if ((x22 + 32) != (x19 + 160)) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0xc8) : ((x19 + 184) + 1));
            auto v34_2 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0xb8)) >> 1) : *(int64_t*)((char*)(x19) + 0xc0));
            sub_5afa28((x22 + 56), v34_1, v34_2);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = 1;
        goto loc_1923518;
        // 0x19230b0..0x19235b4: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // vtable[37] @ 0x19235b4 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (arg2 == 200) {
            x8 = (int64_t)(*(int32_t*)(*(int64_t*)(x1)));
            x19 = (int64_t)(x0);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) < (uint64_t)(2)) {
                *(uint8_t*)((char*)(x19) + 0x410) = 1;
            } else {
                if (((int32_t)x8) == 4) {
                    if (*(int64_t*)((char*)(x19) + 0x440) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x438));
                        if (x20 != 0) {
                            do {
                                x21 = (int64_t)(*(int64_t*)(x20));
                                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x20) + 0x20));
                                }
                                operator_delete@plt(x20);
                                x20 = (int64_t)(x21);
                            } while (x20 != 0);
                        }
                        *(int64_t*)((char*)(x19) + 0x438) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x430));
                        if (x8 != 0) {
                            x9 = 0;
                            do {
                                *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x428)) + (x9 << 3)) = 0;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                        }
                        *(int64_t*)((char*)(x19) + 0x440) = 0;
                    }
                    auto call_13_1 = sub_19273b8((x19 + 1104), *(int64_t*)((char*)(x19) + 0x458));
                    *(int64_t*)((char*)(x19) + 0x450) = (x19 + 1112);
                    *(int64_t*)((char*)(x19) + 0x460) = 0;
                    *(int64_t*)((char*)(x19) + 0x458) = 0;
                    x0 = (int64_t)(call_13_1);
                }
            }
        }
        return x0;
        // 0x19235b4..0x1923680: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x192249c (52 bytes, 13 instructions)
    // strings: ["NexusService"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x65636976;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusService");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x192249c..0x19224d0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x1922504 (456 bytes, 114 instructions)
    // strings: ["initialize(): Missing persona conflict handler.","Missing persona conflict handler."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        std_recursive_mutex_lock@plt((this + 120));
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x19 = (int64_t)((this + 120));
        x23 = (int64_t)(arg2);
        if (x0 != 0) {
            if (arg2 == x0) goto loc_1922600;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1922618;
        }
        this->vfunc_38(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::vfunc_38 */;
        EA_Nimble_Base_Log_write@plt(500, sp, "initialize(): Missing persona conflict handler.");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_5_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_5_1);
        *(uint8_t*)((char*)(call_5_1) + 0x20) = 46;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_5_1) = *(__int128*)("Missing persona conflict handler.");
        *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("Missing persona conflict handler.") + 0x10);
        *(uint8_t*)((char*)(call_5_1) + 0x21) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 301, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_1922660:
        auto call_14_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_1922600:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        loc_1922618:
        sub_194dd2c(sp, (this + 1136));
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1922650;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_192264c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_192264c:
        ((auto(*)(...))(x8))(x0);
        loc_1922650:
        sub_18f5c78(this, arg1, /* sret_x8= */ sret_x8);
        goto loc_1922660;
        // 0x1922504..0x19226cc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // vtable[40] @ 0x1924164 (192 bytes, 48 instructions)
    // strings: ["%s [Line %d] called...","virtual const nimstl::unordered_set<nimstl::string> &EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::getConflictedPersonaIds()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_38(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::vfunc_38 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::unordered_set<nimstl::string> &EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::getConflictedPersonaIds()", 243);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        std_recursive_mutex_unlock@plt((this + 120));
        return (this + 1064);
        // 0x1924164..0x1924224: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x192423c (192 bytes, 48 instructions)
    // strings: ["%s [Line %d] called...","virtual const nimstl::map<nimstl::string, nimstl::set<nimstl::string> > &EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::getConflictedPersonaLinks()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_38(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::vfunc_38 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::map<nimstl::string, nimstl::set<nimstl::string> > &EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::getConflictedPersonaLinks()", 250);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 120));
        std_recursive_mutex_unlock@plt((this + 120));
        return (this + 1104);
        // 0x192423c..0x19242fc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[42] @ 0x1924314 (844 bytes, 211 instructions)
    // strings: ["resolveConflict(%s)","personaId","Invalid persona id used to resolve conflict."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        this->vfunc_38(/* sret_x8= */ &local_40) /* EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::vfunc_38 */;
        EA_Nimble_Base_Log_write2@plt(300, &local_40, "resolveConflict(%s)", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x21 = (int64_t)(arg1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std_recursive_mutex_lock@plt((this + 120));
        x19 = (int64_t)((this + 120));
        if (((int32_t)(this->u8_5c)) != 0) {
            auto call_3_1 = sub_7a0f4c((this + 1064), arg1);
            if (call_3_1 != 0) {
                auto v4_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_void;
                local_40 = (int64_t)(v4_1);
                *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
                local_18 = 4;
                sub_19361b8(&local_18, &local_40, /* sret_x8= */ &local_30);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_18, arg1);
                auto call_4_4 = EA_Nimble_Json_Value_operator@plt((local_30 + 104), "personaId");
                EA_Nimble_Json_Value_operator@plt(call_4_4, &local_18);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
                local_8 = (int64_t)(local_30);
                x21 = (int64_t)(local_38);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 + 1);
                    } while (0 != 0);
                }
                sub_18f774c(this, &local_8, 0);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                        x9 = (int64_t)(excl_9_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
                if (this != 0) {
                    x8 = (int64_t)((this + 8));
                    do {
                        uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                        x9 = (int64_t)(excl_14_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusServiceImpl::vfunc_2 */;
                        std_shared_weak_count_release_weak@plt(this);
                    }
                }
                x0 = (int64_t)(local_60);
                if (&local_40 == x0) goto loc_192450c;
                if (x0 == 0) goto loc_1924518;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1924514;
            }
            this->vfunc_38(/* sret_x8= */ &local_40) /* EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::vfunc_38 */;
            EA_Nimble_Base_Log_write@plt(500, &local_40, "Invalid persona id used to resolve conflict.");
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_1924518:
        auto call_24_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_192450c:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1924514:
        ((auto(*)(...))(x8))(x0);
        goto loc_1924518;
        // 0x1924314..0x1924660: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 52 basic blocks (6 unwind)
    }

    // vtable[43] @ 0x1924668 (156 bytes, 39 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::cancelConflictResolution()"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_38(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::vfunc_38 */;
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::cancelConflictResolution()", 278);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1924668..0x1924704: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7a0744 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 - 1));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            x20 = 2;
        } else {
            if ((x8 & arg1) != 0) {
                auto call_3_1 = std_next_prime@plt(arg1);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(call_3_1);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x20) > (uint64_t)(x21)) {
            loc_7a0794: // loop header
            return sub_7a0cb4();
        }
        if ((nzcv & 2u) == 0u) {
            if ((uint64_t)(x21) >= (uint64_t)(3)) {
                x8 = (int64_t)((((x21 - 1) & x21) == 0));
            } else {
                x8 = 0;
            }
            auto v11_1 = ((uint64_t)ceilf((((float)((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)))) / *(float*)((char*)(arg0) + 0x20))));
            x0 = (int64_t)(v11_1);
            if (((int32_t)x8) != 0) {
                if ((uint64_t)(x0) < (uint64_t)(2)) goto loc_7a0804;
                x8 = (int64_t)((((uint64_t)((x0 - 1)) == 0ULL) ? 64 : __builtin_clzll((uint64_t)((x0 - 1))))); // 0x7a07ec
                x0 = (int64_t)((1 << ((64 - x8) & 63)));
                goto loc_7a0804;
            }
            auto call_14_1 = std_next_prime@plt();
            x0 = (int64_t)(call_14_1);
            loc_7a0804:
            if ((uint64_t)((((uint64_t)(x20) < (uint64_t)(x0)) ? x0 : x20)) < (uint64_t)(x21)) {
                goto loc_7a0794;
            }
        }
        return x0;
        // 0x7a0744..0x7a082c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7a0cb4 (664 bytes, 166 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x14 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            if (((uint64_t)(arg1) >> 61) != 0) goto loc_7a0ef8;
            auto call_2_1 = operator_new@plt((arg1 << 3));
            *(int64_t*)(arg0) = call_2_1;
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) {
                auto call_3_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            x8 = 0;
            do {
                *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x8 << 3)) = 0;
                x8 = (int64_t)((x8 + 1));
            } while (arg1 != x8);
            x8 = (int64_t)((arg0 + 0x10));
            x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            if (*(int64_t*)(x8) == 0) {
                loc_7a0ed8:
                return x0;
            }
            x14 = (int64_t)(((arg1 - 1) & arg1));
            x22 = (int64_t)((arg1 - 1));
            x28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x14 == 0) goto loc_7a0d68;
            if ((uint64_t)(x28) < (uint64_t)(arg1)) goto loc_7a0d6c;
            x28 = (int64_t)((x28 - (((uint64_t)(x28) / (uint64_t)(arg1)) * arg1)));
            goto loc_7a0d6c;
        }
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        goto loc_7a0ed8;
        loc_7a0d68:
        x28 = (int64_t)((x28 & x22));
        loc_7a0d6c:
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x28 << 3)) = x8;
        x26 = (int64_t)(*(int64_t*)(x24));
        if (x26 != 0) {
            local_0 = (int64_t)(x14);
            do {
                x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x27) >= (uint64_t)(x20)) {
                        x27 = (int64_t)((x27 - (((uint64_t)(x27) / (uint64_t)(x20)) * x20)));
                    }
                    if (x27 != x28) goto loc_7a0db8;
                    loc_7a0da4: // loop header
                    x24 = (int64_t)(x26);
                    goto loc_7a0ed0;
                }
                x27 = (int64_t)((x27 & x22));
                if (x27 == x28) goto loc_7a0da4;
                loc_7a0db8:
                x8 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x8) + (x27 << 3)) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(x26);
                    if (x8 != 0) {
                        auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x10)) >> 1) : *(int64_t*)((char*)(x26) + 0x18));
                        local_18 = (int64_t)((-((uint64_t)(*(uint8_t*)((char*)(x26) + 0x10)) >> 1)));
                        x16 = (int64_t)(*(uint8_t*)((char*)(x26) + 0x10));
                        x17 = (int64_t)((x26 + 17));
                        x21 = (int64_t)(v24_1);
                        x25 = (int64_t)(x26);
                        loc_7a0df4: // loop header
                        auto v25_1 = (((((int32_t)(*(uint8_t*)((x8 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x8 + 0x10))) >> 1) : *(int64_t*)((char*)((x8 + 0x10)) + 0x8));
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)((x8 + 0x10));
                        x9 = (int64_t)(*(uint8_t*)((prev_x8_25 + 0x10)));
                        x23 = (int64_t)(x25);
                        x25 = (int64_t)(prev_x8_25);
                        if (x21 == v25_1) {
                            x0 = (int64_t)((((((int32_t)x16) & 1) == 0) ? x17 : *(int64_t*)((char*)(x26) + 0x20)));
                            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x20) : (x8 + 1)));
                            if ((((int32_t)x16) & 1) == 0) {
                                if (x21 == 0) goto loc_7a0e8c;
                                x8 = (int64_t)(local_18);
                                x9 = (int64_t)(x17);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_7a0e98;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_7a0e8c;
                            }
                            if (x21 != 0) {
                                auto call_33_1 = memcmp@plt(x0, x1, x21);
                                x0 = (int64_t)(call_33_1);
                                x14 = (int64_t)(local_0);
                                x19 = (int64_t)(local_8);
                                x20 = (int64_t)(x16);
                                if (((int32_t)(x0)) != 0) goto loc_7a0e98;
                            }
                            loc_7a0e8c:
                            x8 = (int64_t)(*(int64_t*)(x25));
                            x23 = (int64_t)(x25);
                            if (x8 != 0) goto loc_7a0df4;
                        }
                    }
                    loc_7a0e98:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x27 << 3)));
                    *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x27 << 3))) = x26;
                    goto loc_7a0ed0;
                }
                *(int64_t*)((char*)(x8) + (x27 << 3)) = x24;
                x24 = (int64_t)(x26);
                x28 = (int64_t)(x27);
                loc_7a0ed0:
                x26 = (int64_t)(*(int64_t*)(x24));
            } while (x26 != 0);
        }
        goto loc_7a0ed8;
        loc_7a0ef8:
        auto call_39_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_39_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_39_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_39_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x7a0cb4..0x7a0f4c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x7a0f4c (440 bytes, 110 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x25 = (int64_t)((x24 - 1));
            x26 = (int64_t)(((x24 - 1) & x24));
            if ((x25 & x24) != 0) {
                x27 = (int64_t)(x19);
                if ((uint64_t)(x27) < (uint64_t)(x24)) goto loc_7a0fd4;
                x27 = (int64_t)((x19 - (((uint64_t)(x19) / (uint64_t)(x24)) * x24)));
                goto loc_7a0fd4;
            }
            x27 = (int64_t)((x25 & x19));
            loc_7a0fd4:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x27 << 3)));
            if (x8 != 0) {
                x20 = (int64_t)(*(int64_t*)(x8));
                if (x20 == 0) goto loc_7a10c8;
                auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v7_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                loc_7a1004: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 == x19) {
                    auto v9_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1) : *(int64_t*)((char*)((x20 + 0x10)) + 0x8));
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x10)));
                    if (v9_1 != x21) goto loc_7a10a0;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x20) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) != 0) goto loc_7a10ac;
                    if (x21 == 0) goto loc_7a10c8;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_7a10a0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_7a10c8;
                }
                if (x26 != 0) {
                    if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_7a1098;
                    if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x27) goto loc_7a10a0;
                    goto loc_7a10c4;
                }
                x8 = (int64_t)((x8 & x25));
                loc_7a1098:
                if (x8 == x27) {
                    loc_7a10a0: // loop header
                    x20 = (int64_t)(*(int64_t*)(x20));
                    if (x20 != 0) goto loc_7a1004;
                    goto loc_7a10c8;
                }
            }
        }
        loc_7a10c4:
        x20 = 0;
        loc_7a10c8:
        return x20;
        loc_7a10ac:
        if (x21 != 0) {
            auto call_25_1 = memcmp@plt(x0, x22, x21);
            if (((int32_t)(call_25_1)) != 0) goto loc_7a10a0;
        }
        goto loc_7a10c8;
        // 0x7a0f4c..0x7a1104: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea4dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x26102c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x26102c0)) >> 1) : *(int64_t*)((char*)(g_data_0x26102c0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x26102c0));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(g_data_0x26102c0);
        if (v0_1 == 0) {
            EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
            auto call_1_2 = EA_Nimble_Base_SynergyEnvironment_getNucleusClientSecret@plt(&local_8, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_1_2);
            if ((((int32_t)(*(uint8_t*)(&g_data_0x26102c0))) & 1) == 0) {
                *(uint16_t*)((char*)(x8) + 0x2c0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x20) + 0x10));
                    *(int64_t*)(x20) = 0;
                    x0 = (int64_t)(call_4_1);
                }
            }
            *(__int128*)(x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(x20) + 0x10) = local_20;
            x9 = (int64_t)(*(uint8_t*)(x20));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x8 = (int64_t)(g_data_0x26102c8);
            x20 = (int64_t)(*(int64_t*)(g_data_0x26102c8));
            if ((uint64_t)(*(int64_t*)(x8)) >= (uint64_t)(-16)) goto loc_18ea62c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_18ea5ec;
                goto loc_18ea5fc;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_18ea5ec:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_18ea5fc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_18ea62c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x18ea4dc..0x18ea634: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x18ea910 (300 bytes, 75 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_20 = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_8 = "nexus.proxy";
        EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_20, &sso_8, /* sret_x8= */ sret_x8);
        auto v2_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x9 = (int64_t)(v2_1);
        if (x9 != 0) {
            auto v3_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + (x9 - 1));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (((int32_t)(v3_1)) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)((char*)((sret_x8 + x9)) + 0x1) = 0;
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    *(uint8_t*)((char*)(x10) + x9) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
            }
        }
        auto call_7_1 = sub_60fb50(sret_x8, "/proxy", 6);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18ea910..0x18eaa3c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18eafdc (2116 bytes, 529 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eafdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = EA_Nimble_Base_NimbleCppError@plt((arg0 + 88));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg2) + 0x8) = x9;
            *(int64_t*)((char*)(arg2) + 0x10) = x8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if (x20 == 0) goto loc_18eb58c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_18eb58c;
            x20->vfunc_2();
            auto call_8_2 = std_shared_weak_count_release_weak@plt(x20);
            x0 = (int64_t)(call_8_2);
            goto loc_18eb58c;
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_a0 | 1));
                if (x22 != 0) goto loc_18eb0d0;
                goto loc_18eb0e0;
            }
            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_13_1);
            loc_18eb0d0:
            memcpy@plt(x24, x23, x22);
            loc_18eb0e0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (*(int64_t*)((char*)(arg0) + 0x18) <= 499) {
                EA_Nimble_Json_Reader_Reader_ctor@plt(&local_b8);
                auto call_16_2 = EA_Nimble_Json_Reader_parse@plt(&local_b8, &local_a0, arg1, 1);
                if (((call_16_2) & 1) == 0) {
                    std_to_string@plt(*(int64_t*)((char*)(arg0) + 0x18), /* sret_x8= */ &local_8);
                    auto call_17_2 = sub_757acc(&local_8, 0, "Invalid json response. Status code ", 35);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_17_2) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_17_2);
                    *(int64_t*)((char*)(call_17_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_2) + 0x10) = 0;
                    *(int64_t*)(call_17_2) = 0;
                    auto call_17_3 = sub_60fb50(&local_20, ". Payload:\n", 11);
                    local_50 = (int64_t)(*(int64_t*)((char*)(call_17_3) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(call_17_3);
                    *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_3) + 0x10) = 0;
                    *(int64_t*)(call_17_3) = 0;
                    auto call_17_4 = sub_60fb50(&local_40, ((((local_a0) & 1) == 0) ? (&local_a0 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
                    local_70 = (int64_t)(*(int64_t*)((char*)(call_17_4) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(call_17_4);
                    *(int64_t*)((char*)(call_17_4) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_4) + 0x10) = 0;
                    *(int64_t*)(call_17_4) = 0;
                    EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 102, &local_60);
                    x8 = (int64_t)(local_90);
                    x9 = (int64_t)(local_88);
                    if (x8 != 0) {
                        x10 = (int64_t)((x8 + 8));
                        do {
                            uint64_t excl_19_1 = *(volatile uint64_t*)(x10);
                            *(volatile uint64_t*)(x10) = (excl_19_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg2) + 0x8) = x9;
                    *(int64_t*)((char*)(arg2) + 0x10) = x8;
                    x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_22_1 - 1);
                            x9 = (int64_t)(excl_22_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                            x9 = (int64_t)(excl_27_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    if (((local_60) & 1) != 0) goto loc_18eb5bc;
                    if (((local_40) & 1) != 0) goto loc_18eb5cc;
                    loc_18eb274: // loop header
                    if (((local_20) & 1) != 0) goto loc_18eb5dc;
                    loc_18eb27c: // loop header
                    if (((local_8) & 1) != 0) {
                        loc_18eb284: // loop header
                        operator_delete@plt(local_18);
                    }
                }
                loc_18eb28c: // loop header
                if (*(int64_t*)((char*)(arg0) + 0x18) >= 400) {
                    std_to_string@plt(/* sret_x8= */ &local_8);
                    auto call_36_2 = sub_757acc(&local_8, 0, "Request failed with status code ", 32);
                    local_30 = (int64_t)(*(int64_t*)((char*)(call_36_2) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(call_36_2);
                    *(int64_t*)((char*)(call_36_2) + 0x8) = 0;
                    *(int64_t*)((char*)(call_36_2) + 0x10) = 0;
                    *(int64_t*)(call_36_2) = 0;
                    auto call_36_3 = sub_60fb50(&local_20, ". Payload:\n", 11);
                    local_50 = (int64_t)(*(int64_t*)((char*)(call_36_3) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(call_36_3);
                    *(int64_t*)((char*)(call_36_3) + 0x8) = 0;
                    *(int64_t*)((char*)(call_36_3) + 0x10) = 0;
                    *(int64_t*)(call_36_3) = 0;
                    auto call_36_4 = sub_60fb50(&local_40, ((((local_a0) & 1) == 0) ? (&local_a0 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
                    local_70 = (int64_t)(*(int64_t*)((char*)(call_36_4) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(call_36_4);
                    *(int64_t*)((char*)(call_36_4) + 0x8) = 0;
                    *(int64_t*)((char*)(call_36_4) + 0x10) = 0;
                    *(int64_t*)(call_36_4) = 0;
                    EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 101, &local_60);
                    x8 = (int64_t)(local_90);
                    x9 = (int64_t)(local_88);
                    if (x8 != 0) {
                        x10 = (int64_t)((x8 + 8));
                        do {
                            uint64_t excl_38_1 = *(volatile uint64_t*)(x10);
                            *(volatile uint64_t*)(x10) = (excl_38_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg2) + 0x8) = x9;
                    *(int64_t*)((char*)(arg2) + 0x10) = x8;
                    x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if (x20 != 0) {
                        x8 = (int64_t)((x20 + 8));
                        do {
                            uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_41_1 - 1);
                            x9 = (int64_t)(excl_41_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x20->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x20);
                        }
                    }
                    local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                    if (arg2 != 0) {
                        x8 = (int64_t)((arg2 + 8));
                        do {
                            uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                            x9 = (int64_t)(excl_46_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            arg2->vfunc_2();
                            std_shared_weak_count_release_weak@plt(arg2);
                        }
                    }
                    if (((local_60) & 1) != 0) goto loc_18eb5f0;
                    if (((local_40) & 1) != 0) goto loc_18eb600;
                    loc_18eb3f8: // loop header
                    if (((local_20) & 1) != 0) goto loc_18eb610;
                    loc_18eb400: // loop header
                    if (((local_8) & 1) != 0) {
                        loc_18eb408: // loop header
                        operator_delete@plt(local_18);
                    }
                }
                loc_18eb410: // loop header
                auto call_54_1 = sub_18eb820(&local_b8);
                x0 = (int64_t)(call_54_1);
                if (((local_a0) & 1) != 0) goto loc_18eb584;
                goto loc_18eb58c;
            }
            std_to_string@plt(/* sret_x8= */ &local_20);
            auto call_56_2 = sub_757acc(&local_20, 0, "Request failed with status code ", 32);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_56_2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_56_2);
            *(int64_t*)((char*)(call_56_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_56_2) + 0x10) = 0;
            *(int64_t*)(call_56_2) = 0;
            auto call_56_3 = sub_60fb50(&local_40, ". Payload:\n", 11);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_56_3) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_56_3);
            *(int64_t*)((char*)(call_56_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_56_3) + 0x10) = 0;
            *(int64_t*)(call_56_3) = 0;
            auto call_56_4 = sub_60fb50(&local_60, ((((local_a0) & 1) == 0) ? (&local_a0 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            local_90 = (int64_t)(*(int64_t*)((char*)(call_56_4) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_56_4);
            *(int64_t*)((char*)(call_56_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_56_4) + 0x10) = 0;
            *(int64_t*)(call_56_4) = 0;
            auto call_56_5 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_b8, 102, &local_80);
            x0 = (int64_t)(call_56_5);
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                loc_18eb4e4: // loop header
                uint64_t excl_58_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_58_1 + 1);
                if (0 != 0) goto loc_18eb4e4;
            }
            *(int64_t*)((char*)(arg2) + 0x8) = x9;
            *(int64_t*)((char*)(arg2) + 0x10) = x8;
            x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                loc_18eb504: // loop header
                uint64_t excl_61_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_61_1 - 1);
                x9 = (int64_t)(excl_61_1);
                if (0 != 0) goto loc_18eb504;
                if (x9 == 0) {
                    x20->vfunc_2();
                    auto call_63_2 = std_shared_weak_count_release_weak@plt(x20);
                    x0 = (int64_t)(call_63_2);
                }
            }
            local_b8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                loc_18eb548: // loop header
                uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
                x9 = (int64_t)(excl_66_1);
                if (0 != 0) goto loc_18eb548;
                if (x9 == 0) goto loc_18eb624;
            }
            if (((local_80) & 1) == 0) {
                loc_18eb564: // loop header
                if (((local_60) & 1) != 0) goto loc_18eb654;
                loc_18eb56c: // loop header
                if (((local_40) & 1) != 0) goto loc_18eb664;
                loc_18eb574: // loop header
                if (((local_20) & 1) != 0) goto loc_18eb674;
                loc_18eb57c: // loop header
                if (((local_a0) & 1) != 0) {
                    loc_18eb584: // loop header
                    auto call_73_1 = operator_delete@plt(local_b0);
                    x0 = (int64_t)(call_73_1);
                }
                loc_18eb58c: // loop header
                return x0;
            }
            loc_18eb644:
            auto call_85_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_85_1);
            if (((local_60) & 1) == 0) goto loc_18eb56c;
            loc_18eb654:
            auto call_86_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_86_1);
            if (((local_40) & 1) == 0) goto loc_18eb574;
            loc_18eb664:
            auto call_87_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_87_1);
            if (((local_20) & 1) == 0) goto loc_18eb57c;
            loc_18eb674:
            auto call_88_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_88_1);
            if (((local_a0) & 1) != 0) goto loc_18eb584;
            goto loc_18eb58c;
        }
        throw_length_error_0x5ac64c(&local_a0);
        loc_18eb5bc:
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_18eb274;
        loc_18eb5cc:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_18eb27c;
        loc_18eb5dc:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_18eb284;
        goto loc_18eb28c;
        loc_18eb5f0:
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_18eb3f8;
        loc_18eb600:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_18eb400;
        loc_18eb610:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_18eb408;
        goto loc_18eb410;
        loc_18eb624:
        arg2->vfunc_2();
        auto call_84_2 = std_shared_weak_count_release_weak@plt(arg2);
        x0 = (int64_t)(call_84_2);
        if (((local_80) & 1) == 0) goto loc_18eb564;
        goto loc_18eb644;
        // 0x18eafdc..0x18eb820: 529 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 135 basic blocks (11 unwind)
    }

    // helper @ 0x18eb9d8 (164 bytes, 41 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eb9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        sub_18ea7e4();
        auto v0_2 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x9 = (int64_t)(v0_2);
        if (x9 != 0) {
            auto v1_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + (x9 - 1));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (((int32_t)(v1_1)) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)((char*)((sret_x8 + x9)) + 0x1) = 0;
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    *(uint8_t*)((char*)(x10) + x9) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
            }
        }
        auto call_5_1 = sub_60fb50(sret_x8, "/.well-known/access-token-configuration/certs", 45);
        return call_5_1;
        // 0x18eb9d8..0x18eba7c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x18eba7c (1092 bytes, 273 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eba7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_10 = "nexus.connect";
        EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_28, &sso_10, /* sret_x8= */ &local_30);
        x25 = (int64_t)(__tp_idr_el0());
        x8 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(local_30);
        if (x8 != 0) {
            x8 = (int64_t)((x8 - 1));
            x9 = (int64_t)(local_40);
            x19 = (int64_t)((&local_30 | 1));
            if (((int32_t)(*(uint8_t*)((char*)((((((int32_t)x20) & 1) == 0) ? x19 : x9)) + x8))) != 47) goto loc_18ebb74;
            if ((((int32_t)x20) & 1) != 0) goto loc_18ebb68;
            *(uint8_t*)((char*)(((char*)(&local_30) + x8)) + 0x1) = 0;
            local_30 = (int64_t)(((int32_t)((((int32_t)x8) << 1))));
            x20 = (int64_t)((((int32_t)x8) << 1));
            goto loc_18ebb74;
        }
        x19 = (int64_t)((&local_30 | 1));
        loc_18ebb74:
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_20 = 0;
        x21 = (int64_t)((((((int32_t)x20) & 1) == 0) ? x19 : local_40));
        x22 = (int64_t)((((((int32_t)x20) & 1) == 0) ? (((uint32_t)(((int32_t)x20)) >> 1) & 0x7f) : local_38));
        x23 = (int64_t)((&local_10 | 1));
        if (x22 >= 8) {
            x0 = (int64_t)(x21);
            x8 = (int64_t)(x22);
            x24 = (int64_t)((x21 + x22));
            loc_18ebbd0: // loop header
            if ((x8 - 7) != 0) {
                auto call_11_1 = memchr@plt(x0, 104);
                x0 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    if (*(int64_t*)(x0) != *(int64_t*)(x23)) {
                        int64_t prev_x0_13 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((x24 - (prev_x0_13 + 1)));
                        if ((x24 - x0) >= 8) goto loc_18ebbd0;
                        goto loc_18ebc5c;
                    }
                    if (x0 != x24) {
                        x9 = (int64_t)((x0 - x21));
                        if (x9 != -1) {
                            x8 = (int64_t)((x22 - x9));
                            if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_18ebe50;
                            x9 = (int64_t)((x9 + 8));
                            if (x9 == 0) goto loc_18ebd98;
                            x23 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x9)) ? x8 : x9));
                            if ((x8 - x23) != 0) {
                                auto call_20_1 = memmove@plt(x0, (x0 + x23));
                                x0 = (int64_t)(call_20_1);
                                x20 = (int64_t)(local_30);
                            }
                            x8 = (int64_t)((x22 - x23));
                            if ((((int32_t)x20) & 1) != 0) goto loc_18ebd90;
                            local_30 = (int64_t)(((int32_t)((((int32_t)x8) << 1))));
                            goto loc_18ebd94;
                        }
                    }
                }
            }
        }
        loc_18ebc5c:
        auto call_23_1 = sub_5afa28(&local_10, "http://", 7);
        x0 = (int64_t)(call_23_1);
        x20 = (int64_t)(((((local_30) & 1) == 0) ? x19 : local_40));
        x22 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x23 = (int64_t)(((((local_10) & 1) == 0) ? x23 : local_20));
        x28 = (int64_t)(local_30);
        if (x22 != 0) {
            x19 = (int64_t)(x25);
            x21 = (int64_t)((((((int32_t)x28) & 1) == 0) ? ((uint64_t)(x28) >> 1) : local_38));
            if (x21 >= x22) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(x21);
                x25 = (int64_t)(*(uint8_t*)(x23));
                x26 = (int64_t)((x20 + x21));
                loc_18ebccc: // loop header
                if (((x8 - x22) + 1) != 0) {
                    auto call_27_1 = memchr@plt(x0, ((int32_t)x25));
                    x0 = (int64_t)(call_27_1);
                    if (x0 != 0) {
                        auto call_28_1 = memcmp@plt(x0, x23, x22);
                        int64_t prev_x0_28 = x0;
                        x0 = (int64_t)(call_28_1);
                        x24 = (int64_t)(prev_x0_28);
                        if (((int32_t)(x24)) != 0) {
                            x0 = (int64_t)((x24 + 1));
                            x8 = (int64_t)((x26 - (x24 + 1)));
                            if ((x26 - x0) >= x22) goto loc_18ebccc;
                            goto loc_18ebd6c;
                        }
                        if (x24 != x26) {
                            x9 = (int64_t)((x24 - x20));
                            if (x9 != -1) {
                                x8 = (int64_t)((x21 - x9));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_18ebe58;
                                x9 = (int64_t)((x9 + x22));
                                x25 = (int64_t)(x19);
                                if (x9 == 0) goto loc_18ebdd0;
                                x22 = (int64_t)((((uint64_t)(x8) < (uint64_t)(x9)) ? x8 : x9));
                                if ((x8 - x22) != 0) {
                                    auto call_36_1 = memmove@plt(x24, (x24 + x22));
                                    x0 = (int64_t)(call_36_1);
                                    x28 = (int64_t)(local_30);
                                }
                                x8 = (int64_t)((x21 - x22));
                                if ((((int32_t)x28) & 1) != 0) goto loc_18ebdc8;
                                local_30 = (int64_t)(((int32_t)((((int32_t)x8) << 1))));
                                goto loc_18ebdcc;
                            }
                        }
                    }
                }
            }
            loc_18ebd6c:
            x25 = (int64_t)(x19);
            if (&local_30 == sret_x8) goto loc_18ebdfc;
            auto call_40_1 = sub_5afa28(sret_x8, x20, x21);
            x0 = (int64_t)(call_40_1);
            goto loc_18ebdfc;
        }
        loc_18ebdd0:
        if (&local_30 != sret_x8) {
            auto call_48_1 = sub_5afa28(sret_x8, ((((local_30) & 1) == 0) ? x19 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x0 = (int64_t)(call_48_1);
        }
        loc_18ebdfc:
        if (((local_10) & 1) != 0) {
            auto call_50_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_50_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_52_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_52_1);
        }
        return x0;
        loc_18ebb68:
        *(uint8_t*)((char*)(x9) + x8) = 0;
        local_38 = (int64_t)(x8);
        x20 = (int64_t)(local_30);
        goto loc_18ebb74;
        loc_18ebd90:
        local_38 = (int64_t)(x8);
        loc_18ebd94:
        *(uint8_t*)((char*)(x21) + x8) = 0;
        loc_18ebd98:
        if (&local_30 != sret_x8) {
            auto call_44_1 = sub_5afa28(sret_x8, ((((local_30) & 1) == 0) ? x19 : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x0 = (int64_t)(call_44_1);
        }
        goto loc_18ebdfc;
        loc_18ebdc8:
        local_38 = (int64_t)(x8);
        loc_18ebdcc:
        *(uint8_t*)((char*)(x20) + x8) = 0;
        goto loc_18ebdd0;
        loc_18ebe50:
        throw_length_error_0x6aab58(&local_30);
        loc_18ebe58:
        throw_length_error_0x6aab58(&local_30);
        // 0x18eba7c..0x18ebec0: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 69 basic blocks (3 unwind)
    }

    // helper @ 0x18ebf90 (204 bytes, 51 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ebf90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_18);
        auto call_0_3 = EA_Nimble_Json_Reader_parse@plt(&local_18, arg1, sp, 1);
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = sub_18ec05c(arg0, sp);
            x19 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x19 = 0;
        }
        sub_18eb820(&local_18);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        return (((int32_t)x19) & 1);
        // 0x18ebf90..0x18ec05c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x18ec05c (836 bytes, 209 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "access_token");
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "refresh_token");
            if (((call_1_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(arg1, "token_type");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                    *(uint16_t*)(arg0) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = 0;
                    if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
                        *(int64_t*)(arg0) = 0;
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x10) = local_10;
                *(__int128*)(arg0) = *(__int128*)(&local_0);
                EA_Nimble_Json_Value_operator@plt(arg1, "access_token");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                x21 = (int64_t)((arg0 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(uint16_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x20) = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
                        *(int64_t*)((char*)(arg0) + 0x18) = 0;
                    }
                }
                *(int64_t*)((char*)(x21) + 0x10) = local_10;
                *(__int128*)(x21) = *(__int128*)(&local_0);
                EA_Nimble_Json_Value_operator@plt(arg1, "refresh_token");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
                x23 = (int64_t)((arg0 + 0x30));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint16_t*)(x23) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x38) = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
                        *(int64_t*)((char*)(arg0) + 0x30) = 0;
                    }
                }
                *(int64_t*)((char*)(x23) + 0x10) = local_10;
                *(__int128*)(x23) = *(__int128*)(&local_0);
                sub_18ec3a0(x21, /* sret_x8= */ sp);
                local_0 = 0;
                local_8 = 0;
                *(int64_t*)((char*)(arg0) + 0x58) = local_0;
                *(int64_t*)((char*)(arg0) + 0x60) = local_8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                        x9 = (int64_t)(excl_16_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                        x9 = (int64_t)(excl_21_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
                auto call_24_1 = time@plt(0);
                auto call_24_2 = EA_Nimble_Json_Value_isMember@plt(arg1, "expires_in");
                x21 = (int64_t)((call_24_1 - 600));
                if (((call_24_2) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(arg1, "expires_in");
                    auto call_25_2 = EA_Nimble_Json_Value_asUInt@plt();
                    x8 = (int64_t)((x21 + ((uint32_t)(((int32_t)(call_25_2))))));
                } else {
                    auto call_26_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "accessTokenExpiresAt");
                    if (((call_26_1) & 1) != 0) {
                        EA_Nimble_Json_Value_operator@plt(arg1, "accessTokenExpiresAt");
                        auto call_27_2 = EA_Nimble_Json_Value_asUInt@plt();
                        x8 = (int64_t)(((int32_t)(call_27_2)));
                    } else {
                        x8 = 0;
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x48) = x8;
                auto call_29_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "refresh_token_expires_in");
                if (((call_29_1) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(arg1, "refresh_token_expires_in");
                    auto call_30_2 = EA_Nimble_Json_Value_asUInt@plt();
                    x20 = (int64_t)((x21 + ((uint32_t)(((int32_t)(call_30_2))))));
                } else {
                    auto call_31_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "refreshTokenExpiresAt");
                    if (((call_31_1) & 1) != 0) {
                        EA_Nimble_Json_Value_operator@plt(arg1, "refreshTokenExpiresAt");
                        auto call_32_2 = EA_Nimble_Json_Value_asUInt@plt();
                        x20 = (int64_t)(((int32_t)(call_32_2)));
                    } else {
                        x20 = 0;
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x20;
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x18));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_18ec370;
                    loc_18ec334: // loop header
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    if (((x8) & 1) != 0) goto loc_18ec354;
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_18ec35c;
                    goto loc_18ec370;
                }
                if (*(int64_t*)((char*)(arg0) + 0x20) != 0) goto loc_18ec334;
            }
        }
        loc_18ec370:
        x0 = 0;
        loc_18ec374:
        return x0;
        loc_18ec354:
        if (*(int64_t*)((char*)(arg0) + 0x38) != 0) {
            loc_18ec35c:
            auto call_42_1 = time@plt(0);
            x0 = (int64_t)((x20 > call_42_1));
            goto loc_18ec374;
        }
        goto loc_18ec370;
        // 0x18ec05c..0x18ec3a0: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 47 basic blocks (0 unwind)
    }

    // helper @ 0x18ec3a0 (276 bytes, 69 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1927d74(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_18ec714(local_8, arg0);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            *(int64_t*)(sret_x8) = local_8;
            *(int64_t*)((char*)(sret_x8) + 0x8) = local_10;
            x8 = (int64_t)(local_10);
            if (x8 == 0) goto loc_18ec448;
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
            } while (0 != 0);
            if (sret_x8 != 0) goto loc_18ec418;
            goto loc_18ec448;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        if (sret_x8 != 0) {
            loc_18ec418:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_10_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_10_2);
            }
        }
        loc_18ec448:
        return x0;
        // 0x18ec3a0..0x18ec4b4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x18ec4e0 (504 bytes, 126 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        EA_Nimble_Json_FastWriter_FastWriter_ctor@plt(&local_30);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_18, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, arg0);
        auto call_0_4 = EA_Nimble_Json_Value_operator@plt(&local_18, "token_type");
        EA_Nimble_Json_Value_operator@plt(call_0_4, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, (arg0 + 24));
        auto call_0_8 = EA_Nimble_Json_Value_operator@plt(&local_18, "access_token");
        EA_Nimble_Json_Value_operator@plt(call_0_8, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, (arg0 + 48));
        auto call_0_12 = EA_Nimble_Json_Value_operator@plt(&local_18, "refresh_token");
        EA_Nimble_Json_Value_operator@plt(call_0_12, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, *(int64_t*)((char*)(arg0) + 0x48));
        auto call_0_16 = EA_Nimble_Json_Value_operator@plt(&local_18, "accessTokenExpiresAt");
        EA_Nimble_Json_Value_operator@plt(call_0_16, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, *(int64_t*)((char*)(arg0) + 0x50));
        auto call_0_20 = EA_Nimble_Json_Value_operator@plt(&local_18, "refreshTokenExpiresAt");
        EA_Nimble_Json_Value_operator@plt(call_0_20, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        EA_Nimble_Json_FastWriter_write@plt(&local_30, &local_18, /* sret_x8= */ sret_x8);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
        local_30 = (int64_t)((vtable_for_EA_Nimble_Json_FastWriter + 16));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_2_1 = EA_Nimble_Json_Writer_Writer_dtor@plt(&local_30);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18ec4e0..0x18ec6d8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (9 unwind)
    }

    // helper @ 0x18ec714 (1060 bytes, 265 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ec714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        arg0->vfunc_2(/* sret_x8= */ &local_68);
        EA_Nimble_Base_Log_write2@plt(0, &local_68, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppJwtToken::load(const nimstl::string &)", 30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_68 = 0;
        local_78 = 0;
        local_68 = 11778;
        EA_Nimble_Base_NimbleCppUtility_split@plt(arg1, &local_68, /* sret_x8= */ &local_50);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(local_50);
        if ((local_58 - x8) == 72) {
            x20 = (int64_t)((arg0 + 8));
            if (x20 != x8) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v6_1);
                x8 = (int64_t)(local_50);
            }
            x9 = (int64_t)((x8 + 24));
            x21 = (int64_t)((arg0 + 32));
            if (x21 != x9) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x20)) + 0x28) : (x9 + 1));
                auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x18)) >> 1) : *(int64_t*)((char*)(x8) + 0x20));
                sub_5afa28(x21, v8_1, v8_2);
                x8 = (int64_t)(local_50);
            }
            x0 = (int64_t)((arg0 + 56));
            x9 = (int64_t)((x8 + 48));
            if (x0 != x9) {
                auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x30))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x38)) + 0x40) : (x9 + 1));
                auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x30)) >> 1) : *(int64_t*)((char*)(x8) + 0x38));
                sub_5afa28(x0, v10_1, v10_2);
            }
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_68);
            EA_Nimble_Base_NimbleCppUtility_base64UrlDecode@plt(x20, /* sret_x8= */ &local_38);
            auto call_11_3 = EA_Nimble_Json_Reader_parse@plt(&local_68, &local_38, (arg0 + 80), 1);
            if (((call_11_3) & 1) == 0) goto loc_18ec8fc;
            EA_Nimble_Base_NimbleCppUtility_base64UrlDecode@plt(x21, /* sret_x8= */ &local_20);
            auto call_12_2 = EA_Nimble_Json_Reader_parse@plt(&local_68, &local_20, (arg0 + 104), 1);
            if (((call_12_2) & 1) == 0) goto loc_18ec944;
            x19 = 1;
            if (((local_20) & 1) != 0) goto loc_18ec988;
            goto loc_18ec990;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_68);
        EA_Nimble_Base_Log_write@plt(500, &local_68, "Invalid JWT token string");
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x19 = 0;
        if (arg1 == 0) {
        } else {
            loc_18ec9b0:
            x8 = (int64_t)(local_58);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_50);
                goto loc_18ec9e8;
            }
            x0 = (int64_t)(x20);
            loc_18ec9e8:
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x19);
            loc_18ec8fc:
            arg0->vfunc_2(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write@plt(500, &local_20, "Invalid JWT header");
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x19 = 0;
            if (((local_38) & 1) == 0) {
            } else {
                loc_18ec998:
                operator_delete@plt(local_48);
            }
            loc_18ec9a0:
            sub_18eb820(&local_68);
        } while (x20 == 0);
        goto loc_18ec9b0;
        loc_18ec944:
        arg0->vfunc_2(/* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write@plt(500, &local_8, "Invalid JWT Claim");
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = 0;
        if (((local_20) & 1) != 0) {
            loc_18ec988:
            operator_delete@plt(local_30);
        }
        loc_18ec990:
        if (((local_38) & 1) == 0) goto loc_18ec9a0;
        goto loc_18ec998;
        // 0x18ec714..0x18ecb38: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 77 basic blocks (10 unwind)
    }

    // helper @ 0x18ecb74 (2576 bytes, 644 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ecb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_140 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_isMember@plt((arg0 + 80), "alg");
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 80));
        if (((call_0_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(x22, "alg");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
            x24 = (int64_t)(local_80);
            x25 = (int64_t)(&local_80);
            if (((((x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_88) == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x24) & 1) == 0) ? (x25 | 1) : local_90), "RS256", 5);
                x25 = (int64_t)((((int32_t)(call_2_1)) != 0));
                if ((((int32_t)x24) & 1) != 0) goto loc_18ecc30;
                goto loc_18ecc38;
            }
            x25 = 1;
            if ((((int32_t)x24) & 1) != 0) {
                loc_18ecc30:
                operator_delete@plt(local_90);
            }
            loc_18ecc38:
            if (((int32_t)x25) == 0) goto loc_18ecd24;
        }
        auto call_7_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_7_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_7_1) + 0xf) = *(__int128*)((char*)("Unsupported `alg` in JWT header") + 0xf);
        *(__int128*)(call_7_1) = *(__int128*)("Unsupported `alg` in JWT header");
        *(uint8_t*)((char*)(call_7_1) + 0x1f) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 310, &local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            auto vcall_8_1 = x0->vfunc_6(&local_80);
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_8_1);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                    x9 = (int64_t)(excl_10_1);
                } while (0 != 0);
                loc_18ecccc: // loop header
                if (x9 == 0) {
                    arg2->vfunc_2();
                    auto call_12_2 = std_shared_weak_count_release_weak@plt(arg2);
                    x0 = (int64_t)(call_12_2);
                }
            }
            loc_18ecce8: // loop header
            if (((local_60) & 1) != 0) {
                x0 = (int64_t)(local_70);
                loc_18eccf4: // loop header
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
            loc_18eccf8: // loop header
            return x0;
        }
        auto call_88_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_88_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_88_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ecd24:
        EA_Nimble_Json_Value_operator@plt(x22, "kid");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
        x22 = (int64_t)((arg0 + 0x80));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x90)) = 0;
            *(int64_t*)((char*)(arg0) + 0x88) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
                *(int64_t*)((char*)(arg0) + 0x80) = 0;
            }
        }
        *(__int128*)(x22) = *(__int128*)(&local_80);
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        x8 = (int64_t)(*(uint8_t*)(x22));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_18ecf10;
            loc_18ecd90: // loop header
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_48);
            auto call_24_2 = operator_new@plt(32);
            local_90 = (int64_t)(call_24_2);
            *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_24_2) + 0xb) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.jwk") + 0xb);
            *(__int128*)(call_24_2) = *(__int128*)("com.ea.nimble.cpp.nexus.jwk");
            *(uint8_t*)((char*)(call_24_2) + 0x1b) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_80, 1, /* sret_x8= */ &local_60);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 6;
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_60, &local_80, /* sret_x8= */ &local_48);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_30, 0);
            EA_Nimble_Json_Reader_Reader_ctor@plt(&local_80);
            if (((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50) == 0) goto loc_18ecfb8;
            auto call_29_1 = EA_Nimble_Json_Reader_parse@plt(&local_80, &local_48, &local_30, 1);
            if (((call_29_1) & 1) == 0) goto loc_18ecfb8;
            EA_Nimble_Json_Value_operator@plt(&local_30, "kid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
            auto v30_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1) : *(int64_t*)((char*)(arg0) + 0x88));
            x2 = (int64_t)(v30_3);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x80));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1));
            x24 = (int64_t)(local_18);
            if (x2 != ((((x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_20)) goto loc_18ecfa4;
            x1 = (int64_t)((((((int32_t)x24) & 1) == 0) ? (&local_18 | 1) : local_28));
            if ((((int32_t)x8) & 1) != 0) goto loc_18ed148;
            if (x2 == 0) goto loc_18ed160;
            x8 = (int64_t)((x22 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_18ecfa4;
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_18ed160;
        }
        if (*(int64_t*)((char*)(arg0) + 0x88) != 0) goto loc_18ecd90;
        loc_18ecf10:
        auto call_38_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_38_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_38_1) + 0xb) = *(__int128*)((char*)("Missing `kid` in JWT header") + 0xb);
        *(__int128*)(call_38_1) = *(__int128*)("Missing `kid` in JWT header");
        *(uint8_t*)((char*)(call_38_1) + 0x1b) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 310, &local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            auto vcall_39_1 = x0->vfunc_6(&local_80);
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_39_1);
            if (arg2 == 0) goto loc_18ecce8;
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 - 1);
                x9 = (int64_t)(excl_41_1);
            } while (0 != 0);
            goto loc_18ecccc;
        }
        auto call_89_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_89_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_89_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ecfa4:
        x22 = 1;
        if ((((int32_t)x24) & 1) != 0) {
            loc_18ecfac: // loop header
            operator_delete@plt(local_28);
        }
        loc_18ecfb4: // loop header
        if (((int32_t)x22) != 0) {
            loc_18ecfb8:
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 != 0) {
                if (arg2 == x0) goto loc_18ecfe4;
                auto vcall_48_1 = x0->vfunc_2();
                local_160 = (int64_t)(vcall_48_1);
                goto loc_18ecffc;
            }
            local_160 = 0;
            loc_18ecffc:
            sub_18ed584(arg0, arg1, &local_140);
            x0 = (int64_t)(local_160);
            if (&local_140 != x0) {
                if (x0 == 0) goto loc_18ed038;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18ed034;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18ed034:
            ((auto(*)(...))(x8))(x0);
            loc_18ed038: // loop header
            sub_18eb820(&local_80);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_30);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            *(int64_t*)(local_68) = (*(int64_t*)(local_68) - 1);
            x0 = (int64_t)(local_68);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_18eccf8;
            x8 = (int64_t)(local_70);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_60);
                x0 = (int64_t)(local_68);
            }
            if (x0 != 0) goto loc_18eccf4;
            goto loc_18eccf8;
        }
        EA_Nimble_Json_Value_operator@plt(&local_30, "n");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
        EA_Nimble_Json_Value_operator@plt(&local_30, "e");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        auto call_63_5 = sub_18edba4(arg0, &local_18, sp);
        x20 = (int64_t)(((int32_t)(call_63_5)));
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_18ed17c;
            loc_18ed0dc: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_18ed188;
            loc_18ed0e0: // loop header
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_18ed2ac;
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 == 0) goto loc_18ed038;
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                x9 = (int64_t)(excl_69_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_18ed038;
            arg2->vfunc_2();
            std_shared_weak_count_release_weak@plt(arg2);
            goto loc_18ed038;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_18ed0dc;
        loc_18ed17c:
        operator_delete@plt(local_28);
        if ((((int32_t)x20) & 1) != 0) goto loc_18ed0e0;
        loc_18ed188:
        local_0 = 0;
        local_10 = 0;
        auto call_79_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_79_1);
        *(uint8_t*)((char*)(call_79_1) + 0x20) = 100;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_79_1) = *(__int128*)("JWT signature verification failed");
        *(__int128*)((char*)(call_79_1) + 0x10) = *(__int128*)((char*)("JWT signature verification failed") + 0x10);
        *(uint8_t*)((char*)(call_79_1) + 0x21) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, g_data_0x26102f0, 310, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                    x9 = (int64_t)(excl_82_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            if (((local_0) & 1) == 0) goto loc_18ed038;
            operator_delete@plt(local_10);
            goto loc_18ed038;
        }
        auto call_91_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_91_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_91_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ecfe4:
        local_160 = (int64_t)(&local_140);
        x0->vfunc_3(&local_140);
        goto loc_18ecffc;
        loc_18ed148:
        if (x2 != 0) {
            auto call_73_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_73_1)) != 0));
            if ((((int32_t)x24) & 1) != 0) goto loc_18ecfac;
            goto loc_18ecfb4;
        }
        loc_18ed160:
        x22 = 0;
        if ((((int32_t)x24) & 1) != 0) goto loc_18ecfac;
        goto loc_18ecfb4;
        loc_18ed2ac:
        auto call_90_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_90_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_90_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18ecb74..0x18ed584: 644 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 154 basic blocks (19 unwind)
    }

    // helper @ 0x18ed584 (1568 bytes, 392 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ed584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        arg0->vfunc_2(/* sret_x8= */ &local_a0);
        EA_Nimble_Base_Log_write2@plt(0, &local_a0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppJwtToken::requestJsonWebKeySet(const nimstl::string &, EA::Nimble::Nexus::NimbleCppJwtToken::ValidationCallback)", 117);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_50);
        auto call_2_2 = operator_new@plt(32);
        local_b0 = (int64_t)(call_2_2);
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xb) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.jwk") + 0xb);
        *(__int128*)(call_2_2) = *(__int128*)("com.ea.nimble.cpp.nexus.jwk");
        *(uint8_t*)((char*)(call_2_2) + 0x1b) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_a0, 1, /* sret_x8= */ &local_38);
        x24 = (int64_t)(&local_a0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 34;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("lastRetrievedTime");
        *(uint16_t*)((char*)(x24) + 0x11) = 101;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &local_a0, /* sret_x8= */ &local_20);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_7_1 = time@plt(0);
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 36;
            *(uint16_t*)((char*)(x24) + 0x11) = 23123;
            *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("%Y-%m-%dT%H:%M:%SZ");
            auto call_7_2 = EA_Nimble_Base_NimbleCppUtility_convertTime@plt(&local_20, &local_a0);
            x22 = (int64_t)((call_7_1 - call_7_2));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            if (x22 <= 3599) {
                local_50 = 0;
                local_60 = 0;
                auto call_10_1 = operator_new@plt(48);
                local_60 = (int64_t)(call_10_1);
                *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
                *(__int128*)((char*)(call_10_1) + 0x1f) = *(__int128*)((char*)("JWKS request is rate-limited to once in an hour") + 0x1f);
                *(__int128*)(call_10_1) = *(__int128*)("JWKS request is rate-limited to once in an hour");
                *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("JWKS request is rate-limited to once in an hour") + 0x10);
                *(uint8_t*)((char*)(call_10_1) + 0x2f) = 0;
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 0, g_data_0x26102f0, 307, &local_50);
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_18ed9cc;
                x0->vfunc_6(&local_a0);
                local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (arg2 != 0) {
                    x8 = (int64_t)((arg2 + 8));
                    do {
                        uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                        x9 = (int64_t)(excl_13_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_18ed9a4;
                }
                if (((local_50) & 1) == 0) goto loc_18ed938;
                loc_18ed7bc: // loop header
                operator_delete@plt(local_60);
                if (((local_20) & 1) != 0) goto loc_18ed940;
                goto loc_18ed948;
            }
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_a0);
        if (&local_a0 != arg1) {
            auto v19_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v19_1);
        }
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x18edcb8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)(((char*)(&local_50) + 32));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_18ed854;
            auto vcall_22_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_22_1);
            goto loc_18ed868;
        }
        local_90 = 0;
        loc_18ed868:
        sub_18ee7e8(((char*)(&local_a0) + 320), &local_50, /* sret_x8= */ &local_a0);
        x0 = (int64_t)(local_90);
        if (x20 != x0) {
            if (x0 == 0) goto loc_18ed8a0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18ed89c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18ed89c:
        ((auto(*)(...))(x8))(x0);
        loc_18ed8a0:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_50);
        local_50->vfunc_3(&local_a0, /* sret_x8= */ &local_10);
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_32_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_32_1 - 1);
                x9 = (int64_t)(excl_32_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg2->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg2);
            }
        }
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                x9 = (int64_t)(excl_37_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg2->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg2);
            }
        }
        sub_16808d4(&local_a0);
        loc_18ed938: // loop header
        if (((local_20) & 1) != 0) {
            loc_18ed940:
            operator_delete@plt(local_30);
        }
        loc_18ed948:
        *(int64_t*)(local_40) = (*(int64_t*)(local_40) - 1);
        x0 = (int64_t)(local_40);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_48);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_38);
                x0 = (int64_t)(local_40);
            }
            if (x0 != 0) {
                auto call_47_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_47_1);
            }
        }
        return x0;
        loc_18ed854:
        x0->vfunc_3(x20);
        goto loc_18ed868;
        loc_18ed9a4:
        arg2->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg2);
        if (((local_50) & 1) == 0) goto loc_18ed938;
        goto loc_18ed7bc;
        loc_18ed9cc:
        auto call_53_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_53_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18ed584..0x18edba4: 392 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 99 basic blocks (13 unwind)
    }

    // helper @ 0x18edba4 (276 bytes, 69 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18edba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_66f5bc((arg0 + 8), ".", /* sret_x8= */ &local_8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) ? (arg0 + 33) : *(int64_t*)((char*)(arg0) + 0x30));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x20)) >> 1) : *(int64_t*)((char*)(arg0) + 0x28));
        auto call_0_4 = sub_60fb50(&local_8, v0_2, v0_3);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x19 = (int64_t)(arg2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = EA_Nimble_Base_NimbleCppUtility_verifyRsaSignature@plt(1, arg1, arg2, (arg0 + 56), &local_20);
        x19 = (int64_t)(((int32_t)(call_2_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return (((int32_t)x19) & 1);
        // 0x18edba4..0x18edcb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x18edcb8 (2864 bytes, 716 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18edcb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e8 = 0;
        arg0->vfunc_2(/* sret_x8= */ &local_d8);
        EA_Nimble_Base_Log_write2@plt(0, &local_d8, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppJwtToken::onJsonWebKeySet(Base::NimbleCppHttpClient &, EA::Nimble::Nexus::NimbleCppJwtToken::ValidationCallback)", 140);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d8);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, 0);
        auto vcall_2_3 = arg1->vfunc_3();
        sub_18eafdc(vcall_2_3, &local_c0, &local_d8);
        auto call_2_5 = EA_Nimble_Base_NimbleCppError@plt(&local_d8);
        if (((call_2_5) & 1) != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_a8);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_d8, /* sret_x8= */ &local_90);
            EA_Nimble_Base_Log_write2@plt(500, &local_a8, "onJsonWebKeySet(): %s", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
            if (((local_90) & 1) != 0) goto loc_18ee01c;
            if (((local_a8) & 1) != 0) goto loc_18ee02c;
            loc_18eddc8: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_18ee03c;
            loc_18eddd0: // loop header
            x0->vfunc_6(&local_d8);
            goto loc_18ee3e4;
        }
        auto call_7_1 = EA_Nimble_Json_Value_operator@plt(&local_c0, "keys");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_a8, call_7_1);
        auto call_7_3 = EA_Nimble_Json_Value_isArray@plt(&local_a8);
        if (((call_7_3) & 1) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_50);
            local_70 = 0;
            local_80 = 0;
            auto call_8_2 = operator_new@plt(32);
            local_80 = (int64_t)(call_8_2);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.jwk") + 0xb);
            *(__int128*)(call_8_2) = *(__int128*)("com.ea.nimble.cpp.nexus.jwk");
            *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_70, 1, /* sret_x8= */ &local_90);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_10_1 = time@plt(0);
            std::string sso_50 = "%Y-%m-%dT%H:%M:%SZ";
            EA_Nimble_Base_NimbleCppUtility_convertTime@plt(call_10_1, &sso_50, /* sret_x8= */ &local_70);
            sso_50 = "lastRetrievedTime";
            EA_Nimble_Base_Persistence_setValue@plt(&local_90, &sso_50, &local_70);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            x22 = 0;
            x23 = (int64_t)("kid");
            x25 = (int64_t)((arg0 + 129));
            x26 = (int64_t)((&local_18 | 1));
            do {
                auto call_15_1 = EA_Nimble_Json_Value_size@plt(&local_a8);
                if ((uint64_t)(((int32_t)x22)) >= (uint64_t)(((int32_t)(call_15_1)))) goto loc_18ee224;
                auto call_16_1 = EA_Nimble_Json_Value_operator@plt(&local_a8, ((int32_t)x22));
                EA_Nimble_Json_Value_operator@plt(call_16_1, x23);
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
                auto v16_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1) : *(int64_t*)((char*)(arg0) + 0x88));
                x2 = (int64_t)(v16_4);
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x80));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x80)) >> 1));
                x21 = (int64_t)(call_16_1);
                x27 = (int64_t)(local_18);
                if (x2 == ((((x27) & 1) == 0) ? ((uint64_t)(x27) >> 1) : local_20)) {
                    x1 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x26 : local_28));
                    if ((((int32_t)x8) & 1) != 0) goto loc_18edff8;
                    if (x2 == 0) goto loc_18ee010;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(x25);
                    loc_18edfb8: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x8 != 0) goto loc_18edfb8;
                        goto loc_18ee010;
                    }
                }
                x28 = 0;
                if ((((int32_t)x27) & 1) != 0) {
                    loc_18edfe4: // loop header
                    operator_delete@plt(local_28);
                }
                loc_18edfec: // loop header
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)x28) == 0);
            goto loc_18ee11c;
        }
        std::string sso_70 = "Invalid JWSK response";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_90, 0, g_data_0x26102f0, 102, &sso_70);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_90);
            local_90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_38_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_38_1 - 1);
                    x9 = (int64_t)(excl_38_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            loc_18ee3dc:
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a8);
            loc_18ee3e4:
            auto call_84_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
            local_d8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_84_1);
            x19 = (int64_t)(local_e8);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_86_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_86_1 - 1);
                    x9 = (int64_t)(excl_86_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_88_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_88_2);
                }
            }
            return x0;
        }
        auto call_92_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_92_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_92_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18edff8:
        if (x2 != 0) {
            auto call_28_1 = memcmp@plt();
            x28 = (int64_t)((((int32_t)(call_28_1)) == 0));
            if ((((int32_t)x27) & 1) != 0) goto loc_18edfe4;
            goto loc_18edfec;
        }
        loc_18ee010:
        x28 = 1;
        if ((((int32_t)x27) & 1) != 0) goto loc_18edfe4;
        goto loc_18edfec;
        loc_18ee01c:
        operator_delete@plt(local_a0);
        if (((local_a8) & 1) == 0) goto loc_18eddc8;
        loc_18ee02c:
        operator_delete@plt(local_b8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_18eddd0;
        loc_18ee03c:
        auto call_34_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_34_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_34_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ee11c:
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 6;
        EA_Nimble_Json_Value_toStyledString@plt(x21, /* sret_x8= */ sp);
        EA_Nimble_Base_Persistence_setValue@plt(&local_90, &local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        EA_Nimble_Json_Value_operator@plt(x21, "n");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
                local_50 = 0;
            }
        }
        local_60 = (int64_t)(local_28);
        *(__int128*)(&local_50) = *(__int128*)(&local_18);
        EA_Nimble_Json_Value_operator@plt(x21, "e");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                local_30 = 0;
            }
        }
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        loc_18ee224:
        auto call_56_1 = sub_18edba4(arg0, &local_50, &local_30);
        if (((call_56_1) & 1) != 0) {
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_18ee490;
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 == 0) goto loc_18ee38c;
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_60_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_60_1 - 1);
                x9 = (int64_t)(excl_60_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_18ee38c;
            arg2->vfunc_2();
            std_shared_weak_count_release_weak@plt(arg2);
            if (((local_30) & 1) == 0) goto loc_18ee394;
            loc_18ee2a4: // loop header
            operator_delete@plt(local_40);
            if (((local_50) & 1) == 0) goto loc_18ee39c;
            loc_18ee2b4: // loop header
            operator_delete@plt(local_60);
            if (((local_70) & 1) != 0) goto loc_18ee3a4;
            goto loc_18ee3ac;
        }
        local_0 = 0;
        local_10 = 0;
        auto call_66_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x20) = 100;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_66_1) = *(__int128*)("JWT signature verification failed");
        *(__int128*)((char*)(call_66_1) + 0x10) = *(__int128*)((char*)("JWT signature verification failed") + 0x10);
        *(uint8_t*)((char*)(call_66_1) + 0x21) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 0, g_data_0x26102f0, 310, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_69_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_69_1 - 1);
                    x9 = (int64_t)(excl_69_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            loc_18ee38c:
            if (((local_30) & 1) != 0) goto loc_18ee2a4;
            loc_18ee394:
            if (((local_50) & 1) != 0) goto loc_18ee2b4;
            loc_18ee39c:
            if (((local_70) & 1) != 0) {
                loc_18ee3a4:
                operator_delete@plt(local_80);
            }
            loc_18ee3ac:
            *(int64_t*)(local_98) = (*(int64_t*)(local_98) - 1);
            x0 = (int64_t)(local_98);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_90);
                    x0 = (int64_t)(local_98);
                }
                if (x0 == 0) goto loc_18ee3dc;
                goto loc_18ee3d8;
            }
            goto loc_18ee3dc;
        }
        auto call_94_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_94_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_94_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_18ee490:
        auto call_93_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_93_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_93_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18edcb8..0x18ee7e8: 716 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 176 basic blocks (26 unwind)
    }

    // helper @ 0x18ee7e8 (428 bytes, 107 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ee7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_40 = 0, local_50 = 0, local_70 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((sp + 32));
        if (x0 != 0) {
            if ((x1 + 32) == x0) goto loc_18ee84c;
            local_40 = (int64_t)(x0);
            *(int64_t*)((char*)(x1) + 0x40) = 0;
            goto loc_18ee860;
        }
        local_40 = 0;
        loc_18ee860:
        local_70 = 0;
        auto call_5_1 = operator_new@plt(96);
        auto v5_2 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_function_void_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_std_function_void_EA_Nimble_Base_NimbleCppError_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_std_function_void_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_std_function_void_EA_Nimble_Base_NimbleCppError_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_5_1) = v5_2;
        *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_5_1) + 0x20) = local_10;
        x0 = (int64_t)(local_40);
        x21 = (int64_t)(call_5_1);
        if (x0 != 0) {
            if (x20 == x0) goto loc_18ee8b0;
            *(int64_t*)((char*)(x21) + 0x50) = x0;
            local_40 = 0;
            goto loc_18ee8c4;
        }
        *(int64_t*)((char*)(x21) + 0x50) = 0;
        loc_18ee8c4:
        sub_1927414(&local_50, arg0);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_18ee900;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18ee8fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18ee8fc:
        ((auto(*)(...))(x8))(x0);
        loc_18ee900:
        x0 = (int64_t)(local_40);
        if (x20 != x0) {
            if (x0 == 0) goto loc_18ee928;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18ee924;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18ee924:
        ((auto(*)(...))(x8))(x0);
        loc_18ee928:
        return arg0;
        loc_18ee84c:
        x0->vfunc_3(x20);
        goto loc_18ee860;
        loc_18ee8b0:
        *(int64_t*)((char*)(x21) + 0x50) = (x21 + 48);
        x0->vfunc_3((x21 + 48));
        goto loc_18ee8c4;
        // 0x18ee7e8..0x18ee994: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x18f3ed8 (416 bytes, 104 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_class_type_info + 0x10), 0xfffffffffffffffe);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_18f3fcc;
                goto loc_18f3ffc;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18f3fcc:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_18f3ffc:
        return x0;
        // 0x18f3ed8..0x18f4078: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x18f502c (304 bytes, 76 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f502c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg3);
        if (x0 != 0) {
            if (x2 == x0) goto loc_18f5078;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x30) = vcall_2_1;
            goto loc_18f5090;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        loc_18f5090:
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg3) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        auto call_8_1 = EA_Nimble_Json_Value_Value_ctor@plt(((arg0 + 0x50) + 24), 0);
        return call_8_1;
        loc_18f5078:
        *(int64_t*)((char*)(arg0) + 0x30) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(x2) + 0x20)))->vfunc_3(arg0);
        goto loc_18f5090;
        // 0x18f502c..0x18f515c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x18f5978 (436 bytes, 109 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 0xb0)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(__int128*)((char*)(arg0) + 0x80) = 0.0;
        *(__int128*)((char*)(arg0) + 0x90) = 0.0;
        *(__int128*)((char*)(arg0) + 0x60) = 0.0;
        *(__int128*)((char*)(arg0) + 0x70) = 0.0;
        *(__int128*)((char*)(arg0) + 0x40) = 0.0;
        *(__int128*)((char*)(arg0) + 0x50) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 296), 0);
        auto call_0_2 = EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 320), 0);
        return call_0_2;
        // 0x18f5978..0x18f5b2c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x18f5b2c (332 bytes, 83 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 320));
        auto call_0_2 = EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 296));
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) goto loc_18f5bc8;
            loc_18f5b5c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) != 0) goto loc_18f5bd8;
            loc_18f5b64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_18f5be8;
            loc_18f5b6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_18f5bf8;
            loc_18f5b74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_18f5c08;
            loc_18f5b7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_18f5c18;
            loc_18f5b84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_18f5c28;
            loc_18f5b8c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_18f5c38;
            loc_18f5b94: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_18f5c48;
            loc_18f5b9c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_18f5c58;
            loc_18f5ba4: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_18f5c68;
            loc_18f5bac: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) == 0) goto loc_18f5b5c;
        loc_18f5bc8:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) == 0) goto loc_18f5b64;
        loc_18f5bd8:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_18f5b6c;
        loc_18f5be8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_18f5b74;
        loc_18f5bf8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_18f5b7c;
        loc_18f5c08:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_18f5b84;
        loc_18f5c18:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_18f5b8c;
        loc_18f5c28:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_18f5b94;
        loc_18f5c38:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_18f5b9c;
        loc_18f5c48:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_18f5ba4;
        loc_18f5c58:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_18f5bac;
        loc_18f5c68:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x18f5b2c..0x18f5c78: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x18f5c78 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f5c78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_recursive_mutex_lock@plt((this + 120));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((this + 120));
        x21 = (int64_t)(this);
        if (v0_2 != 0) {
            ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
            EA_Nimble_Base_Log_write@plt(300, sp, "initialize(): OK");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (arg1 != g_data_0x26102d8) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(g_data_0x26102d8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v4_1);
            }
            this->i32_380 = ((int32_t)((((int32_t)(this->i32_380)) | 1)));
            sub_18f5e60(this);
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8);
            goto loc_18f5dec;
        }
        ((RtObject*)((this + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write@plt(500, sp, "initialize(): Invalid crypt secret key.");
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("Invalid crypt secret key.") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("Invalid crypt secret key.");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 300, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_18f5dec:
        auto call_10_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x18f5c78..0x18f5e60: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x18f5e60 (1432 bytes, 358 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::processQueue()", 423);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x380));
        x19 = (int64_t)((arg0 + 120));
        if (((int32_t)(x8)) != 7) {
            if (((int32_t)x8) != 39) goto loc_18f6058;
            if (*(int64_t*)((char*)(arg0) + 0x388) != 0) goto loc_18f6058;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_3();
                if (((vcall_6_1) & 1) != 0) goto loc_18f6228;
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0)))) > (uint64_t)(3)) goto loc_18f6228;
            if (*(int64_t*)((char*)(arg0) + 0x288) == 0) goto loc_18f6088;
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v9_2 = *(int64_t*)((char*)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4)))) + 0x8);
            x8 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = x9;
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            auto v17_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v17_2 = *(int64_t*)((char*)((v17_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))) + 0x8);
            x21 = (int64_t)(v17_2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                    x9 = (int64_t)(excl_19_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x280), *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */)); // 0x18f5fec
            *(__int128*)((char*)(arg0) + 0x280) = d0;
            if ((uint64_t)(std::bit_cast<uint64_t>(d0)) < (uint64_t)(512)) goto loc_18f6228;
            operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x268)));
            *(int64_t*)((char*)(arg0) + 0x268) = (*(int64_t*)((char*)(arg0) + 0x268) + 8);
            *(int64_t*)((char*)(arg0) + 0x280) = (*(int64_t*)((char*)(arg0) + 0x280) - 256);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        *(int32_t*)((char*)(arg0) + 0x380) = 31;
        sub_18fc550(arg0);
        *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) & 0xffffffc7))) | 32)));
        sub_18f5e60(arg0);
        loc_18f6058: // loop header
        auto call_26_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_18f6088:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x398))) != 0) {
            auto v29_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_20 = (int64_t)(v29_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x18fc258);
            local_c = 8;
            sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
            local_10 = 0;
            local_18 = 0;
            *(int64_t*)((char*)(arg0) + 0x388) = local_10;
            *(int64_t*)((char*)(arg0) + 0x390) = local_18;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18f621c;
            if (x0 == 0) goto loc_18f6228;
            x0->vfunc_5();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        arg0->vfunc_35(/* sret_x8= */ &local_20);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(arg0) + 0x388) = local_20;
        *(int64_t*)((char*)(arg0) + 0x390) = local_28;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
                if (x8 != 0) goto loc_18f6230;
                goto loc_18f6248;
            }
        }
        loc_18f6228:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (x8 != 0) {
            loc_18f6230:
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 == 0) goto loc_18f630c;
            x0->vfunc_6();
            goto loc_18f6058;
        }
        loc_18f6248:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 3) goto loc_18f6058;
        auto call_59_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_59_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18f6294;
            auto call_61_1 = time@plt(0);
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_61_1) ? 3 : (0 + 1)));
            goto loc_18f6298;
        }
        x21 = 0;
        loc_18f6298:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20);
        sub_18f8bf8(arg0, ((int32_t)x21), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5d))) != 0), &local_20, 1);
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 == 0) goto loc_18f6058;
        x8 = (int64_t)((arg0 + 8));
        do {
            uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
            x9 = (int64_t)(excl_66_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_18f6058;
        arg0->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg0);
        goto loc_18f6058;
        loc_18f621c:
        x0->vfunc_4();
        goto loc_18f6228;
        loc_18f6294:
        x21 = 1;
        goto loc_18f6298;
        loc_18f630c:
        auto call_70_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_70_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_70_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18f5e60..0x18f63f8: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (3 unwind)
    }

    // helper @ 0x18f63f8 (1620 bytes, 405 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f63f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::reboot()", 111);
        x19 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_18f6a4c(arg0);
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
        if (x0 != 0) {
            x0->vfunc_2();
            *(int64_t*)((arg0 + 984)) = 0;
            *(int64_t*)((char*)((arg0 + 984)) + 0x8) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            x21 = (int64_t)((arg0 + 984));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
        }
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        x20 = (int64_t)((arg0 + 736));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)((char*)(arg0) + 0x2f0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) == 0) goto loc_18f6534;
            loc_18f6510: // loop header
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
            goto loc_18f6538;
        }
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_18f6510;
        loc_18f6534:
        *(uint16_t*)((char*)(arg0) + 0x3a0) = 0;
        loc_18f6538:
        memset@plt(&local_40, 0, 344);
        sub_18f5978(&local_40);
        sub_18f6b5c((arg0 + 264), &local_40);
        sub_18f5b2c(&local_40);
        *(__int128*)(&local_80) = 0.0;
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_60) = 0.0;
        *(__int128*)(&local_70) = 0.0;
        *(__int128*)(&local_40) = 0.0;
        *(__int128*)(&local_50) = 0.0;
        sub_18f6f68((arg0 + 160), &local_40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18f689c;
        }
        if (((local_70) & 1) == 0) {
            loc_18f65ac: // loop header
            if (((local_58) & 1) != 0) goto loc_18f68cc;
            loc_18f65b4: // loop header
            if (((local_40) & 1) != 0) {
                loc_18f65bc: // loop header
                operator_delete@plt(local_50);
            }
            loc_18f65c4: // loop header
            sub_19271d4((arg0 + 608));
            *(__int128*)((arg0 + 904)) = 0.0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                    x9 = (int64_t)(excl_23_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x398) = 0;
            sub_18f70c8(&local_40, (arg0 + 680));
            x20 = (int64_t)((arg0 + 680));
            if (*(int64_t*)((char*)(arg0) + 0x2b8) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a8)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a8)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0));
                *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b0));
                if (x21 != x20) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if (x22 != 0) {
                            x8 = (int64_t)((x22 + 8));
                            do {
                                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                                x9 = (int64_t)(excl_30_1);
                            } while (0 != 0);
                            if (x9 == 0) {
                                x22->vfunc_2();
                                std_shared_weak_count_release_weak@plt(x22);
                            }
                        }
                        operator_delete@plt(x21);
                        x21 = (int64_t)(x24);
                    } while (x21 != x20);
                }
            }
            local_28 = 0;
            local_38 = 0;
            local_10 = 0;
            local_28 = 14;
            local_20 = 0;
            EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_28, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto vcall_38_1 = arg0->vfunc_33();
            x0 = (int64_t)(vcall_38_1);
            x24 = (int64_t)(&local_40);
            if (x24 == x22) {
            } else {
                loc_18f672c:
                x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_43_1 + 1);
                    } while (0 != 0);
                    local_0 = (int64_t)(x9);
                    local_8 = (int64_t)(x20);
                    do {
                        uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_45_1 + 1);
                    } while (0 != 0);
                    goto loc_18f6764;
                }
                local_0 = (int64_t)(x9);
                local_8 = 0;
                loc_18f6764:
                auto vcall_48_1 = x19->vfunc_24(sp);
                x0 = (int64_t)(vcall_48_1);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                        x9 = (int64_t)(excl_50_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_18f67d0;
                }
                if (x20 == 0) goto loc_18f6720;
                loc_18f679c: // loop header
                x8 = (int64_t)((x20 + 8));
                loc_18f67a0: // loop header
                uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                x9 = (int64_t)(excl_54_1);
                if (0 != 0) goto loc_18f67a0;
                if (x9 != 0) goto loc_18f6720;
                x20->vfunc_2();
                auto call_56_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_56_2);
                goto loc_18f6720;
            }
            loc_18f67f0:
            if (local_50 != 0) {
                *(int64_t*)((char*)(*(int64_t*)(local_48)) + 0x8) = *(int64_t*)((char*)(local_40) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(local_40) + 0x8)) = *(int64_t*)(local_48);
                local_50 = 0;
                x19 = (int64_t)(local_48);
                x21 = (int64_t)(&local_40);
                if (x19 != x21) {
                    loc_18f6820: // loop header
                    x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x20 != 0) {
                        x8 = (int64_t)((x20 + 8));
                        loc_18f6830: // loop header
                        uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
                        x9 = (int64_t)(excl_63_1);
                        if (0 != 0) goto loc_18f6830;
                        if (x9 == 0) {
                            x20->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x20);
                        }
                    }
                    auto call_66_1 = operator_delete@plt(x19);
                    x0 = (int64_t)(call_66_1);
                    x19 = (int64_t)(x22);
                    if (x19 != x21) goto loc_18f6820;
                }
            }
            return x0;
        }
        loc_18f68bc:
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_18f65b4;
        loc_18f68cc:
        operator_delete@plt(local_68);
        if (((local_40) & 1) != 0) goto loc_18f65bc;
        goto loc_18f65c4;
        loc_18f6720: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if (x24 == x22) goto loc_18f67f0;
        goto loc_18f672c;
        loc_18f67d0:
        x21->vfunc_2();
        auto call_57_2 = std_shared_weak_count_release_weak@plt(x21);
        x0 = (int64_t)(call_57_2);
        if (x20 != 0) goto loc_18f679c;
        goto loc_18f6720;
        loc_18f689c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((local_70) & 1) == 0) goto loc_18f65ac;
        goto loc_18f68bc;
        // 0x18f63f8..0x18f6a4c: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 100 basic blocks (3 unwind)
    }

    // helper @ 0x18f6a4c (272 bytes, 68 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f6a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::stopTokenRefreshTimer()", 1873);
        x19 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)((arg0 + 1000));
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_2();
                x0 = (int64_t)(vcall_4_1);
            }
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_9_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_9_2);
                }
            }
        }
        return x0;
        // 0x18f6a4c..0x18f6b5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x18f6b5c (1036 bytes, 259 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f6b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)(arg0) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
                *(int64_t*)((char*)(arg0) + 0x48) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 96));
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
                *(int64_t*)((char*)(arg0) + 0x60) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 120));
        x22 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x88)) = 0;
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
                *(int64_t*)((char*)(arg0) + 0x78) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg0 + 0x90));
        x22 = (int64_t)((arg1 + 144));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xa0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x98) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
                *(int64_t*)((char*)(arg0) + 0x90) = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
        *(__int128*)(x21) = *(__int128*)(x22);
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(int64_t*)(x22) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb0)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        x21 = (int64_t)((arg1 + 176));
        x23 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xc0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xb8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
                *(int64_t*)((char*)(arg0) + 0xb0) = 0;
            }
        }
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 200));
        x22 = (int64_t)((arg0 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xd8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
                *(int64_t*)((char*)(arg0) + 0xc8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 224));
        x22 = (int64_t)((arg0 + 0xe0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xf0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xe8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf0));
                *(int64_t*)((char*)(arg0) + 0xe0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 248));
        x22 = (int64_t)((arg0 + 0xf8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x108)) = 0;
            *(int64_t*)((char*)(arg0) + 0x100) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 272));
        x22 = (int64_t)((arg0 + 272));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x120)) = 0;
            *(int64_t*)((char*)(arg0) + 0x118) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
                *(int64_t*)((char*)(arg0) + 0x110) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        EA_Nimble_Json_Value_operator@plt((arg0 + 296), (arg1 + 296));
        EA_Nimble_Json_Value_operator@plt((arg0 + 320), (arg1 + 320));
        return arg0;
        // 0x18f6b5c..0x18f6f68: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x18f6f68 (352 bytes, 88 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f6f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
                *(int64_t*)(arg0) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
                *(int64_t*)((char*)(arg0) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg1) + 0x58) = 0;
        *(int64_t*)((char*)(arg1) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return arg0;
        // 0x18f6f68..0x18f70c8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x18f70c8 (304 bytes, 76 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f70c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = arg0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x1 != *(int64_t*)((char*)(x1) + 0x8)) {
            x19 = (int64_t)(x0);
            x20 = (int64_t)(x1);
            x22 = 0;
            x23 = (int64_t)(x0);
            do {
                auto call_2_1 = operator_new@plt(32);
                *(int64_t*)(call_2_1) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(int64_t*)((char*)(call_2_1) + 0x18) = *(int64_t*)((char*)(x21) + 0x18);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
                    } while (0 != 0);
                    x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x23 = (int64_t)(*(int64_t*)(x19));
                }
                *(int64_t*)(x0) = x23;
                *(int64_t*)((char*)(x0) + 0x8) = x19;
                *(int64_t*)((char*)(x23) + 0x8) = x0;
                *(int64_t*)(x19) = x0;
                *(int64_t*)((char*)(x19) + 0x10) = (x22 + 1);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)(x0);
            } while (x20 != x21);
        }
        return x0;
        // 0x18f70c8..0x18f71f8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18f72e4 (244 bytes, 61 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_0_0x18f72e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this + 0x48)))->vfunc_2(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const NimbleCppNexusServiceImpl::StatusInfo EA::Nimble::Nexus::NimbleCppNexusServiceImpl::getStatusInfo()", 149);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((this + 0x48) - 80));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(uint16_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(*(uint16_t*)((char*)(x20) + 0x5c)));
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x58)));
        *(int64_t*)((char*)(sret_x8) + 0x8) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x68);
        *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)((char*)(x20) + 0x70);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x18f72e4..0x18f73d8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x18f774c (616 bytes, 154 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f774c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::addRequest(EA::Nimble::Nexus::NimbleCppNexusServiceImpl::RequestRef, bool)", 407);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Base_NimbleCppUtility_generateRandomUUID@plt(/* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 120));
        x24 = (int64_t)((*(int64_t*)(arg1) + 0x50));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x60)) = 0;
            *(int64_t*)((char*)(x25) + 0x58) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x50))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) + 0x60));
                *(int64_t*)((char*)(x25) + 0x50) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_10;
        *(__int128*)(x24) = *(__int128*)(&local_0);
        if ((((int32_t)x22) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            if (x8 == 0) {
                sub_19366ec();
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            }
            auto v9_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)x8))) << 4));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8)));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x270) == *(int64_t*)((char*)(arg0) + 0x268)) ? 0 : v9_1));
            if (x10 == *(int64_t*)(x9)) {
                x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
            }
            *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)(arg1);
            *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
            }
            *(int64_t*)((char*)(arg0) + 0x280) = (x8 - 1);
            x8 = (int64_t)((arg0 + 648));
            goto loc_18f7934;
        }
        auto v16_1 = (((*(int64_t*)((char*)(arg0) + 0x270) - *(int64_t*)((char*)(arg0) + 0x268)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x270) - *(int64_t*)((char*)(arg0) + 0x268)) << 5) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x288) + *(int64_t*)((char*)(arg0) + 0x280)));
        if (v16_1 == (x8 + *(int64_t*)((char*)(arg0) + 0x280))) {
            sub_19373cc();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x280) + *(int64_t*)((char*)(arg0) + 0x288)));
        }
        if (x10 != x9) {
            auto v19_1 = (*(int64_t*)((char*)(x9) + (((uint64_t)(x11) >> 5) & 0x7fffffffffffff8)) + (((uint8_t)(((int32_t)x11))) << 4));
            x9 = (int64_t)(v19_1);
        } else {
            x9 = 0;
        }
        *(int64_t*)(x9) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x10 != 0) {
            x8 = (int64_t)((arg0 + 648));
            x9 = (int64_t)((x10 + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_23_1 + 1);
            } while (0 != 0);
            loc_18f7934:
            x8 = (int64_t)(*(int64_t*)(x8));
        }
        *(int64_t*)((char*)(arg0) + 0x288) = (x8 + 1);
        sub_18f5e60(arg0);
        auto call_25_2 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_25_2);
        return x0;
        // 0x18f774c..0x18f79b4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x18f8bf8 (360 bytes, 90 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(300, sp, "Status updated: %d -> %d | %s", *(int32_t*)((arg0 + 0x58)), ((int32_t)(((int32_t)(arg1)))), (((((int32_t)(((int32_t)(arg4)))) & 1) != 0) ? "Notify" : "Silent"));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x23);
        *(uint8_t*)((char*)(arg0) + 0x5d) = ((int32_t)x24);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x9;
        *(int64_t*)((char*)(arg0) + 0x70) = x8;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto vcall_10_1 = arg0->vfunc_34();
        x0 = (int64_t)(vcall_10_1);
        if ((((int32_t)x20) & 1) != 0) {
            auto call_11_1 = sub_18fdd88((arg0 + 16), (arg0 + 8), arg0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x18f8bf8..0x18f8d60: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18f8d60 (712 bytes, 178 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3b8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3b8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x3c0));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x3b8));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3b8)) >> 1));
        x19 = (int64_t)((arg0 + 952));
        x21 = (int64_t)(v0_2);
        x23 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == x21) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x3c8) : (x19 + 1)));
            x1 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_18f8f60;
                x8 = (int64_t)((x19 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_18f8e14;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_18f8f60;
            }
            if (x2 == 0) goto loc_18f8f60;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_18f8f60;
        }
        loc_18f8e14:
        if (x19 != arg1) {
            sub_5afa28(x19, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x21);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        auto call_11_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_11_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_11_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_11_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_11_2) + 0x1e) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 1, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "stopProcessStatus";
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, x19);
        EA_Nimble_Base_Persistence_synchronize@plt(&local_40);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_8, x19);
        auto call_15_4 = EA_Nimble_Json_Value_operator@plt(&local_20, "status");
        EA_Nimble_Json_Value_operator@plt(call_15_4, &local_8);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_8);
        EA_Nimble_Base_NotificationCenter_notifyListeners@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_IDENTITY_STOP_PROCESS_STATUS_UPDATE, &local_20);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
        *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
        x0 = (int64_t)(local_48);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 != 0) {
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_18f8f60:
        return x0;
        // 0x18f8d60..0x18f9028: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x18f9434 (1328 bytes, 332 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f9434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_60);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_60, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::startTokenRefreshTimer()", 1807);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)((arg0 + 0x50));
        if (((local_60) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) {
            std_recursive_mutex_lock@plt((arg0 + 120));
            sub_18f6a4c(arg0);
            auto call_3_3 = time@plt(0);
            x19 = (int64_t)((arg0 + 120));
            if (*(int64_t*)((char*)(arg0) + 0xf0) > call_3_3) {
                auto call_4_1 = time@plt(0);
                if (*(int64_t*)((char*)(arg0) + 0xe8) <= call_4_1) goto loc_18f95f8;
                auto call_5_1 = time@plt(0);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                x22 = (int64_t)(call_5_1);
                if (x8 == 0) goto loc_18f96e0;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_60, (x8 + 104));
                EA_Nimble_Json_Value_operator@plt(&local_60, "iat");
                auto call_6_3 = EA_Nimble_Json_Value_asUInt@plt();
                EA_Nimble_Json_Value_operator@plt(&local_60, "exp");
                auto call_6_5 = EA_Nimble_Json_Value_asUInt@plt();
                auto v6_6 = (((((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) >= 0) ? (((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) : ((((int32_t)(call_6_5)) - ((int32_t)(((int32_t)(call_6_3))))) + 1));
                auto v6_7 = (((((int32_t)(((int32_t)(call_6_3)))) + ((int64_t)(v6_6) >> 1)) < (*(int64_t*)((char*)(arg0) + 0x3f8) + 600)) ? (*(int64_t*)((char*)(arg0) + 0x3f8) + 600) : (((int32_t)(((int32_t)(call_6_3)))) + ((int64_t)(v6_6) >> 1)));
                arg0->vfunc_2(/* sret_x8= */ &local_8);
                EA_Nimble_Base_Log_write2@plt(100, &local_8, "Setting up JWT refresh timer in %ld seconds", (((v6_7 > x22) ? v6_7 : (x22 + 2)) - x22));
                x21 = (int64_t)((((v6_7 > x22) ? v6_7 : (x22 + 2)) - x22));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                EA_Nimble_Json_Value_Value_dtor@plt(&local_60);
                goto loc_18f9724;
            }
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(100, &local_60, "Refresh token expired. Performing reboot");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_18f63f8(arg0);
            loc_18f97f0:
            auto call_38_1 = std_recursive_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_18f95f8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 2) {
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(100, &local_60, "Access token expired. Requesting refresh.");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto v15_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_60 = (int64_t)(v15_1);
            *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x18fa810);
            local_8 = 5;
            sub_19361b8(&local_8, &local_60, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_80);
            if (&local_60 == x0) {
                loc_18f96d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            } else {
                loc_18f97e0:
                if (x0 == 0) goto loc_18f97f0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            }
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_18f97f0;
        loc_18f96e0:
        arg0->vfunc_2(/* sret_x8= */ &local_60);
        EA_Nimble_Base_Log_write2@plt(100, &local_60, "Access token expires in %ld seconds. Setting up refresh timer.", (*(int64_t*)((char*)(arg0) + 0xe8) - x22));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - x22));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_18f9724:
        auto v24_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_startTokenRefreshTimer_16_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_startTokenRefreshTimer_16_void;
        local_30 = (int64_t)(v24_1);
        EA_Nimble_Base_NimbleCppTimer_schedule@plt((x21 * 1000), 0, &local_30, /* sret_x8= */ &local_60);
        local_60 = 0;
        local_68 = 0;
        *(int64_t*)((char*)(arg0) + 0x3e8) = local_60;
        *(int64_t*)((char*)(arg0) + 0x3f0) = local_68;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                x9 = (int64_t)(excl_26_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                x9 = (int64_t)(excl_31_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x0 = (int64_t)(local_50);
        if (&local_30 == x0) goto loc_18f96d4;
        goto loc_18f97e0;
        // 0x18f9434..0x18f9964: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 76 basic blocks (13 unwind)
    }

    // helper @ 0x18f9ab0 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_3_0x18f9ab0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_11_0x18f99f0((this - 8));
        return call_0_1;
        // 0x18f9ab0..0x18f9ac8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18f9cc4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_2_0x18f9cc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_10_0x18f9ac8((this - 8));
        // 0x18f9cc4..0x18f9ccc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fa00c (1180 bytes, 295 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fa00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(0, &local_90, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestAuthCode()", 589);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto v2_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_48);
        local_38 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x48));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        auto vcall_5_1 = arg0->vfunc_26(&local_38);
        x21 = (int64_t)(((int32_t)(vcall_5_1)));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18fa154;
        }
        if ((((int32_t)x21) & 1) != 0) {
            loc_18fa0f8: // loop header
            arg0->vfunc_2(/* sret_x8= */ &local_90);
            EA_Nimble_Base_Log_write2@plt(200, &local_90, "%s already logged in. Ignoring login", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            auto call_12_1 = sub_18fd918(arg0);
            x0 = (int64_t)(call_12_1);
            goto loc_18fa31c;
        }
        loc_18fa170:
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(200, &local_90, "Requesting auth code for %s", ((((local_48) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        *(__int128*)(&local_0) = simd_insert_u64(0.0, 0, g_data_0x18fdf94);
        x20 = (int64_t)((sp + 24));
        if (((local_48) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_58;
            *(__int128*)(x20) = *(__int128*)(&local_48);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_18fa374;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_18fa24c;
                goto loc_18fa25c;
            }
            auto call_22_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_22_1);
            loc_18fa24c:
            memcpy@plt(x23, x22, x21);
            loc_18fa25c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_b0 = 0;
        auto call_25_1 = operator_new@plt(56);
        *(__int128*)((char*)(call_25_1) + 0x8) = *(__int128*)(&local_0);
        auto v25_2 = &vtable_std_function_func_std_bind_void_std_string_const_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_string_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_placeholders_ph_3_const_std_allocator_std_bind_void_std_string_const_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_string_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_placeholders_ph_3_const_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)(call_25_1) = v25_2;
        local_b0 = (int64_t)(call_25_1);
        *(int64_t*)((char*)(call_25_1) + 0x18) = local_10;
        *(int64_t*)((char*)(call_25_1) + 0x30) = *(int64_t*)((char*)(x20) + 0x10);
        *(__int128*)((char*)(call_25_1) + 0x20) = *(__int128*)(x20);
        auto vcall_25_3 = call_25_1->vfunc_2();
        local_80 = (int64_t)(vcall_25_3);
        auto v25_4 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x50);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_10(&local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_18fa2fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fa2f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fa2f8:
        ((auto(*)(...))(x8))(x0);
        loc_18fa2fc:
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 != 0) {
                auto vcall_32_1 = x0->vfunc_5();
                x0 = (int64_t)(vcall_32_1);
            }
            loc_18fa31c:
            if (((local_48) & 1) != 0) {
                loc_18fa324: // loop header
                auto call_34_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_34_1);
            }
            loc_18fa32c: // loop header
            return x0;
        }
        auto vcall_37_1 = x0->vfunc_4();
        x0 = (int64_t)(vcall_37_1);
        if (((local_48) & 1) != 0) goto loc_18fa324;
        goto loc_18fa32c;
        loc_18fa154:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        if ((((int32_t)x21) & 1) != 0) goto loc_18fa0f8;
        goto loc_18fa170;
        loc_18fa374:
        throw_length_error_0x5ac64c(x20);
        // 0x18fa00c..0x18fa4a8: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 74 basic blocks (7 unwind)
    }

    // helper @ 0x18fa4a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_19_0x18fa4a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_24_0x18f9ccc((this - 8));
        // 0x18fa4a8..0x18fa4b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fa810 (6016 bytes, 1504 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fa810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_71 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_9b = 0, local_9d = 0, local_a0 = 0, local_a1 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m30 = 0, local_m40 = 0, local_m42 = 0, local_m43 = 0, local_m48 = 0, local_m50 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write2@plt(0, &local_b0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestToken()", 631);
        x22 = (int64_t)((arg0 + 0x50));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_b0);
        sub_18ea7e4(/* sret_x8= */ &local_90);
        sub_66f5bc(&local_90, "/token", /* sret_x8= */ &local_m50);
        if (((local_b0) & 1) == 0) {
            local_b0 = 0;
        } else {
            *(uint8_t*)(local_c0) = 0;
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
                local_b0 = 0;
            }
        }
        local_m50 = 0;
        local_m48 = 0;
        local_c0 = (int64_t)(local_m40);
        *(__int128*)(&local_b0) = *(__int128*)(&local_m50);
        local_m40 = 0;
        x26 = (int64_t)(&local_m50);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 34;
        *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("X-Include-RT-Time");
        *(uint16_t*)((char*)(x26) + 0x11) = 101;
        auto call_8_1 = sub_5dc6b8(((char*)(&local_b0) + 56), &local_90, &local_m50);
        x20 = (int64_t)(((char*)(&local_b0) + 56));
        x21 = (int64_t)(*(int64_t*)(call_8_1));
        x23 = (int64_t)(call_8_1);
        if (x21 == 0) {
            auto call_9_1 = operator_new@plt(80);
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 0;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x48) = 0;
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(&local_m50);
            *(int64_t*)((char*)(call_9_1) + 0x30) = local_m40;
            *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = local_90;
            *(int64_t*)(x23) = call_9_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                local_e8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_f0);
            local_f8 = (int64_t)((local_f8 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 18;
        local_m40 = 0;
        *(uint16_t*)((char*)(x26) + 0x9) = 100;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("client_id");
        sub_18ea384(/* sret_x8= */ &local_90);
        sub_18f2028(((char*)(&local_b0) + 32), &local_m50, &local_90, /* sret_x8= */ &local_b0);
        x21 = (int64_t)(((char*)(&local_b0) + 32));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 26;
        *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("client_secret") + 0x5);
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("client_secret");
        local_m42 = 0;
        sub_18ea4dc(/* sret_x8= */ &local_90);
        sub_18f2028(x21, &local_m50, &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 24;
        *(int32_t*)((char*)(x26) + 0x9) = 0x65707974;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("release_type");
        local_m43 = 0;
        sub_18eab44(/* sret_x8= */ &local_90);
        sub_18f2028(x21, &local_m50, &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_90 = 0;
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 40;
        *(int32_t*)((char*)(x26) + 0x11) = 0x54574a65;
        *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("NimbleIdentityUseJWT");
        EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(&local_m50, &local_90);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        x27 = (int64_t)(&local_90);
        if (((int32_t)(local_90)) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 24;
            local_m40 = 0;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("token_format");
            *(int32_t*)((char*)(x26) + 0x9) = 0x74616d72;
            local_90 = 0;
            local_98 = 0;
            local_90 = 6;
            local_a0 = 0;
            local_m43 = 0;
            *(int32_t*)((char*)(x27) + 0x1) = 0x53574a;
            sub_18f2028(x21, &local_m50, &local_90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        local_80 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_36_1 + 1);
            } while (0 != 0);
        }
        auto vcall_37_1 = arg0->vfunc_36(&local_80, &local_b0);
        x23 = (int64_t)(((int32_t)(vcall_37_1)));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_39_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_39_1 - 1);
                x9 = (int64_t)(excl_39_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_18fac70;
        }
        if (((int32_t)x23) != 0) {
            loc_18fac64: // loop header
            if (((int32_t)x23) == 2) goto loc_18fb930;
            goto loc_18fb7c8;
        }
        loc_18fac8c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x9 = (int64_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(arg0) + 0x388)))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c924f0) + (x9 << 2)) + g_data_0x1c924f0)))))) { // jump table @ 0x1c924f0
                case 0: goto loc_18facb4;
                case 1: goto loc_18fafd4;
                case 2: goto loc_18fb3dc;
                case 3: goto loc_18fadb8;
                case 4: goto loc_18fb294;
                default: goto loc_18fb3dc;
            }
            loc_18facb4:
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40) == *(int64_t*)((char*)(arg0) + 0x298)) goto loc_18fb568;
            sub_695840("Unhandled ADD_AUTHENTICATOR request for authenticator type ", &local_m50, /* sret_x8= */ &local_90);
            arg0->vfunc_2(/* sret_x8= */ &local_60);
            EA_Nimble_Base_Log_write@plt(500, &local_60, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_60, 104, &local_90);
            sub_18fda10(arg0, &local_60, 1);
            local_60 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_52_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_52_1 - 1);
                    x9 = (int64_t)(excl_52_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            if (((local_90) & 1) == 0) goto loc_18fb4d0;
            operator_delete@plt(local_a0);
            if (((local_m50) & 1) != 0) goto loc_18fb4d8;
            goto loc_18fb930;
        }
        loc_18fb3dc:
        std_to_string@plt(/* sret_x8= */ &local_90);
        auto call_104_2 = sub_757acc(&local_90, 0, "Unhandled token request of type ", 32);
        local_m40 = (int64_t)(*(int64_t*)((char*)(call_104_2) + 0x10));
        *(__int128*)(&local_m50) = *(__int128*)(call_104_2);
        *(int64_t*)((char*)(call_104_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_104_2) + 0x10) = 0;
        *(int64_t*)(call_104_2) = 0;
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write@plt(500, &local_90, ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_90, 104, &local_m50);
        sub_18fda10(arg0, &local_90, 1);
        local_90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_110_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_110_1 - 1);
                x9 = (int64_t)(excl_110_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        loc_18fb4d0:
        if (((local_m50) & 1) != 0) {
            loc_18fb4d8:
            operator_delete@plt(local_m40);
        }
        loc_18fb930:
        auto call_166_1 = sub_16808d4(&local_b0);
        x0 = (int64_t)(call_166_1);
        return x0;
        loc_18fac70:
        x24->vfunc_2();
        std_shared_weak_count_release_weak@plt(x24);
        if (((int32_t)x23) != 0) goto loc_18fac64;
        goto loc_18fac8c;
        loc_18fadb8:
        EA_Nimble_Json_Value_operator@plt((x8 + 104), "personaId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m50);
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(300, &local_90, "Changing game state persona id to %s", ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25968;
        local_60 = 0;
        local_68 = 0;
        local_60 = 34;
        local_70 = 0;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
        local_9b = 0;
        std::string sso_60 = "change_game_state";
        sub_18f2028(x21, &local_90, &sso_60);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25705;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("persona_id");
        local_9b = 0;
        sub_18f2028(x21, &local_90, &local_m50);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 32;
        *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("transaction_guid");
        local_a1 = 0;
        sub_18f2028(x21, &local_90, (*(int64_t*)((char*)(arg0) + 0x388) + 80));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 24;
        *(int32_t*)((char*)(x27) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("access_token");
        local_9d = 0;
        auto call_68_1 = sub_5dc6b8(x20, &local_60, &local_90);
        x20 = (int64_t)(*(int64_t*)(call_68_1));
        x21 = (int64_t)(call_68_1);
        if (x20 == 0) {
            auto call_69_1 = operator_new@plt(80);
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(call_69_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x48) = 0;
            *(int64_t*)(call_69_1) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x8) = 0;
            *(__int128*)((char*)(call_69_1) + 0x20) = *(__int128*)(&local_90);
            *(int64_t*)((char*)(call_69_1) + 0x30) = local_a0;
            *(int64_t*)((char*)(call_69_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_69_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_69_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x20 = (int64_t)(call_69_1);
            if (x8 != 0) {
                local_e8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_f0);
            local_f8 = (int64_t)((local_f8 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((arg0 + 184));
        if (x0 != x8) {
            auto v140_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xc8) : (x8 + 1));
            auto v140_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
            sub_5afa28(x0, v140_1, v140_2);
        }
        loc_18fb7a8:
        if (((local_90) & 1) != 0) {
            loc_18fb7b0:
            operator_delete@plt(local_a0);
        }
        loc_18fb7b8:
        if (((local_m50) & 1) != 0) {
            loc_18fb7c0: // loop header
            operator_delete@plt(local_m40);
        }
        loc_18fb7c8: // loop header
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m50);
        sub_18f8bf8(arg0, 2, 0, &local_m50, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 2));
        local_m50 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x20 = (int64_t)(local_m40);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_147_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_147_1 - 1);
                x9 = (int64_t)(excl_147_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto v150_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m50 = (int64_t)(v150_1);
        *(__int128*)((char*)(x26) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fe394);
        local_m30 = (int64_t)(&local_m50);
        sub_1927414(&local_m50, ((char*)(&local_b0) + 320), /* sret_x8= */ &local_b0);
        x0 = (int64_t)(local_m30);
        x20 = (int64_t)(&local_m50);
        if (x20 != x0) {
            if (x0 == 0) goto loc_18fb894;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fb890;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fb890:
        ((auto(*)(...))(x8))(x0);
        loc_18fb894:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m50);
        local_m50->vfunc_3(&local_b0, /* sret_x8= */ &local_10);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_157_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_157_1 - 1);
                x9 = (int64_t)(excl_157_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x20 = (int64_t)(local_m48);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_162_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_162_1 - 1);
                x9 = (int64_t)(excl_162_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto call_165_1 = time@plt(0);
        *(int64_t*)((char*)(arg0) + 0x3f8) = call_165_1;
        goto loc_18fb930;
        loc_18fafd4:
        local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_73_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_73_1 + 1);
            } while (0 != 0);
        }
        auto vcall_74_1 = arg0->vfunc_26(&local_50);
        x23 = (int64_t)(((int32_t)(vcall_74_1)));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            loc_18fb018: // loop header
            uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
            x9 = (int64_t)(excl_76_1);
            if (0 != 0) goto loc_18fb018;
            if (x9 == 0) {
                x24->vfunc_2();
                std_shared_weak_count_release_weak@plt(x24);
            }
        }
        if ((((int32_t)x23) & 1) != 0) {
            auto v80_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
            arg0->vfunc_2(/* sret_x8= */ &local_90);
            EA_Nimble_Base_Log_write2@plt(300, &local_90, "Logging out %s", ((((local_m50) & 1) == 0) ? (&local_m50 | 1) : local_m40));
            x23 = (int64_t)((&local_m50 | 1));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 20;
            *(uint16_t*)((char*)(x27) + 0x9) = 25968;
            local_60 = 0;
            local_68 = 0;
            local_60 = 40;
            local_70 = 0;
            local_71 = 0x726f7461;
            *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
            local_9b = 0;
            sso_60 = "remove_authenticator";
            sub_18f2028(x21, &local_90, &sso_60);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 36;
            *(uint16_t*)((char*)(x27) + 0x11) = 25968;
            *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("authenticator_type");
            auto v86_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_60);
            sub_18f2028(x21, &local_90, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 32;
            *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("transaction_guid");
            local_a1 = 0;
            sub_18f2028(x21, &local_90, (*(int64_t*)((char*)(arg0) + 0x388) + 80));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 24;
            *(int32_t*)((char*)(x27) + 0x9) = 0x6e656b6f;
            *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("access_token");
            local_9d = 0;
            auto call_92_1 = sub_5dc6b8(x20, &local_60, &local_90);
            x21 = (int64_t)(*(int64_t*)(call_92_1));
            x22 = (int64_t)(call_92_1);
            if (x21 != 0) goto loc_18fb980;
            auto call_93_1 = operator_new@plt(80);
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(call_93_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_93_1) + 0x48) = 0;
            *(int64_t*)(call_93_1) = 0;
            *(int64_t*)((char*)(call_93_1) + 0x8) = 0;
            *(__int128*)((char*)(call_93_1) + 0x20) = *(__int128*)(&local_90);
            *(int64_t*)((char*)(call_93_1) + 0x30) = local_a0;
            *(int64_t*)((char*)(call_93_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_93_1) + 0x10) = local_60;
            *(int64_t*)(x22) = call_93_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x21 = (int64_t)(call_93_1);
            if (x8 == 0) goto loc_18fb968;
            local_e8 = (int64_t)(x8);
            goto loc_18fb96c;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_m50);
        auto v115_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x48);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_9(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write2@plt(300, &local_m50, "%s not logged in. Ignoring logout", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        sub_18fd918(arg0);
        goto loc_18fb930;
        loc_18fb294:
        arg0->vfunc_2(/* sret_x8= */ &local_m50);
        EA_Nimble_Base_Log_write@plt(300, &local_m50, "Refreshing access token");
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 20;
        *(uint16_t*)((char*)(x26) + 0x9) = 25968;
        local_90 = 0;
        local_98 = 0;
        local_90 = 26;
        local_a0 = 0;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("grant_type");
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("refresh_token") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("refresh_token");
        sub_18f2028(x21, &local_m50, &local_90);
        x22 = (int64_t)(*(int64_t*)((char*)("refresh_token") + 0x5));
        x23 = (int64_t)(*(int64_t*)("refresh_token"));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 26;
        *(int64_t*)((char*)(x26) + 0x6) = x22;
        *(int64_t*)((char*)(x26) + 0x1) = x23;
        local_m42 = 0;
        auto call_101_1 = sub_5dc6b8(x20, &local_90, &local_m50);
        x20 = (int64_t)(*(int64_t*)(call_101_1));
        x21 = (int64_t)(call_101_1);
        if (x20 == 0) {
            auto call_102_1 = operator_new@plt(80);
            local_m48 = 0;
            local_m40 = 0;
            local_m50 = 0;
            *(int64_t*)((char*)(call_102_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_102_1) + 0x48) = 0;
            *(int64_t*)(call_102_1) = 0;
            *(int64_t*)((char*)(call_102_1) + 0x8) = 0;
            *(__int128*)((char*)(call_102_1) + 0x20) = *(__int128*)(&local_m50);
            *(int64_t*)((char*)(call_102_1) + 0x30) = local_m40;
            *(int64_t*)((char*)(call_102_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_102_1) + 0x10) = local_90;
            *(int64_t*)(x21) = call_102_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x20 = (int64_t)(call_102_1);
            if (x8 != 0) {
                local_e8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_f0);
            local_f8 = (int64_t)((local_f8 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((arg0 + 208));
        if (x0 != x8) {
            auto v136_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xe0) : (x8 + 1));
            auto v136_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xd0)) >> 1) : *(int64_t*)((char*)(arg0) + 0xd8));
            sub_5afa28(x0, v136_1, v136_2);
        }
        goto loc_18fb7b8;
        loc_18fb568:
        arg0->vfunc_2(/* sret_x8= */ &local_90);
        EA_Nimble_Base_Log_write@plt(300, &local_90, "Logging in AUTHENTICATOR_ANONYMOUS");
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25968;
        local_60 = 0;
        local_68 = 0;
        local_60 = 36;
        local_70 = 0;
        local_71 = 25956;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
        local_9b = 0;
        sso_60 = "authorization_code";
        sub_18f2028(x21, &local_90, &sso_60);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 8;
        *(int32_t*)((char*)(x27) + 0x1) = 0x65646f63;
        EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code1");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
        sub_18f2028(x21, &local_90, &local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_60 = 0;
        local_68 = 0;
        local_90 = 24;
        local_60 = 24;
        local_a0 = 0;
        *(int32_t*)((char*)(x27) + 0x9) = 0x6972755f;
        local_70 = 0;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("redirect_uri");
        local_9d = 0;
        sso_60 = "nucleus:rest";
        sub_18f2028(x21, &local_90, &sso_60);
        goto loc_18fb7a8;
        loc_18fb968:
        loc_18fb96c:
        sub_5ad004(local_f0);
        local_f8 = (int64_t)((local_f8 + 1));
        loc_18fb980:
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((arg0 + 184));
        if (x0 != x8) {
            auto v171_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xc8) : (x8 + 1));
            auto v171_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
            sub_5afa28(x0, v171_1, v171_2);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x21 = (int64_t)((((int32_t)(local_m50)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_m50) >> 1) : local_m48) == 7) {
            auto call_175_1 = memcmp@plt(((((int32_t)x21) == 0) ? x23 : local_m40), "NUCLEUS", 7);
            if (((int32_t)(call_175_1)) == 0) {
                EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_38);
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                auto call_176_2 = operator_new@plt(32);
                local_70 = (int64_t)(call_176_2);
                *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_176_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
                *(__int128*)(call_176_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
                *(uint8_t*)((char*)(call_176_2) + 0x1e) = 0;
                EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_60, 0, /* sret_x8= */ &local_90);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                std::string sso_38 = "nucleus_lnglv_token";
                EA_Nimble_Base_Persistence_getStringValue@plt(&local_90, &sso_38, /* sret_x8= */ &local_60);
                std::string sso_20 = "lnglv_token";
                auto call_178_2 = sub_5dc6b8(x20, &local_a8, &sso_20);
                x20 = (int64_t)(*(int64_t*)(call_178_2));
                x21 = (int64_t)(call_178_2);
                if (x20 == 0) {
                    auto call_179_1 = operator_new@plt(80);
                    local_20 = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x48) = 0;
                    *(int64_t*)(call_179_1) = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_179_1) + 0x20) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(call_179_1) + 0x30) = local_30;
                    *(int64_t*)((char*)(call_179_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_179_1) + 0x10) = local_a8;
                    *(int64_t*)(x21) = call_179_1;
                    x8 = (int64_t)(*(int64_t*)(local_e8));
                    x20 = (int64_t)(call_179_1);
                    if (x8 != 0) {
                        local_e8 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_f0);
                    local_f8 = (int64_t)((local_f8 + 1));
                }
                x21 = (int64_t)((x20 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(uint16_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
                    *(int64_t*)((char*)(x20) + 0x40) = 0;
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) + 0x48));
                        *(int64_t*)((char*)(x20) + 0x38) = 0;
                    }
                }
                *(int64_t*)((char*)(x21) + 0x10) = local_70;
                *(__int128*)(x21) = *(__int128*)(&local_60);
                local_68 = 0;
                local_70 = 0;
                local_60 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                }
                *(int64_t*)(local_98) = (*(int64_t*)(local_98) - 1);
                x0 = (int64_t)(local_98);
                if ((*(int64_t*)(x0) - 1) == 0) {
                    x8 = (int64_t)(local_a0);
                    if (x8 != 0) {
                        ((auto(*)(...))(x8))(local_90);
                        x0 = (int64_t)(local_98);
                    }
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                x21 = (int64_t)((((int32_t)(local_m50)) & 1));
            }
        }
        if (((int32_t)x21) != 0) goto loc_18fb7c0;
        goto loc_18fb7c8;
        // 0x18fa810..0x18fbf90: 1504 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 311 basic blocks (59 unwind)
    }

    // helper @ 0x18fbf90 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_20_0x18fbf90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_25_0x18fa4b0((this - 8));
        // 0x18fbf90..0x18fbf98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fc158 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_1_0x18fc158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_9_0x18fbf98((this - 8));
        // 0x18fc158..0x18fc160: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fc250 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_21_0x18fc250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_26_0x18fc160((this - 8));
        // 0x18fc250..0x18fc258: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18fc258 (760 bytes, 190 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::refreshPersona()", 925);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 288)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 288));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_18fc4a4;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_18fc33c;
                goto loc_18fc34c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_18fc33c:
            memcpy@plt(x22, x21, x20);
            loc_18fc34c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_18 = 0;
        x20 = (int64_t)((sp + 8));
        if (((local_20) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_18fc4ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_18fc3c8;
                goto loc_18fc3d8;
            }
            auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_17_1);
            loc_18fc3c8:
            memcpy@plt(x23, x22, x21);
            loc_18fc3d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_60 = 0;
        auto call_20_1 = operator_new@plt(40);
        auto v20_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        *(int64_t*)(x20) = 0;
        *(int64_t*)(call_20_1) = v20_2;
        *(int64_t*)((char*)(call_20_1) + 0x8) = local_0;
        *(int64_t*)((char*)(call_20_1) + 0x20) = *(int64_t*)((char*)(x20) + 0x10);
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)(x20);
        local_60 = (int64_t)(call_20_1);
        arg0->vfunc_12(&local_40);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc454;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc450;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc450:
        auto vcall_24_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_24_1);
        loc_18fc454:
        if (((local_8) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_26_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_18fc4a4:
        throw_length_error_0x5ac64c(&local_20);
        loc_18fc4ac:
        throw_length_error_0x5ac64c(x20);
        // 0x18fc258..0x18fc550: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x18fc550 (1604 bytes, 401 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::performBootCheck()", 471);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto call_3_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_3_1);
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
            *(__int128*)(call_3_1) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
            sub_18fcb94(&local_40, /* sret_x8= */ &local_30);
            local_30 = 0;
            local_38 = 0;
            *(int64_t*)((char*)(arg0) + 0x298) = local_30;
            *(int64_t*)((char*)(arg0) + 0x2a0) = local_38;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc87c;
            }
            if (x21 != 0) {
                loc_18fc63c: // loop header
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc8a0;
            }
            loc_18fc654: // loop header
            if (((local_40) & 1) != 0) {
                loc_18fc65c: // loop header
                operator_delete@plt(local_50);
            }
            loc_18fc664: // loop header
            auto call_13_1 = operator_new@plt(32);
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x298);
            *(int64_t*)((char*)(call_13_1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x2a0);
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x0) = (arg0 + 680);
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x2b0);
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0)) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b0) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (*(int64_t*)((char*)(arg0) + 0x2b8) + 1);
        }
        auto call_17_1 = sub_18fcd34(arg0);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = time@plt(0);
            if (*(int64_t*)((char*)(arg0) + 0xf0) <= call_18_1) goto loc_18fc838;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 == 0) goto loc_18fc8d4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_22_1 + 1);
                } while (0 != 0);
            }
            local_60 = 0;
            auto call_23_1 = operator_new@plt(48);
            auto v23_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_23_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_23_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_23_1) + 0x28) = x20;
            local_60 = (int64_t)(call_23_1);
            *(int64_t*)(call_23_1) = v23_2;
            *(__int128*)((char*)(call_23_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_30 = 10;
            sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (x20 == 0) goto loc_18fc95c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            goto loc_18fc940;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto v28_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_40 = (int64_t)(v28_1);
            local_30 = 1;
            *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa00c);
            sub_1936508(&local_30, &local_40, (arg0 + 664), /* sret_x8= */ sp);
            sub_18f774c(arg0, sp, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_18fc990;
                x0->vfunc_5();
                goto loc_18fc990;
            }
            x0->vfunc_4();
        }
        loc_18fc990:
        auto vcall_55_1 = arg0->vfunc_32();
        x0 = (int64_t)(vcall_55_1);
        loc_18fc9a0:
        return x0;
        loc_18fc838:
        arg0->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "Refresh token expired. Performing reboot");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = sub_18f63f8(arg0);
        x0 = (int64_t)(call_38_1);
        goto loc_18fc9a0;
        loc_18fc87c:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x21 != 0) goto loc_18fc63c;
        goto loc_18fc654;
        loc_18fc8a0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_40) & 1) != 0) goto loc_18fc65c;
        goto loc_18fc664;
        loc_18fc8d4:
        auto v44_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v44_1);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_30 = 7;
        sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_10);
        sub_18f774c(arg0, &local_10, 1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                x9 = (int64_t)(excl_46_1);
            } while (0 != 0);
            loc_18fc940:
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_18fc95c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc988;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc984;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc984:
        ((auto(*)(...))(x8))(x0);
        loc_18fc988:
        sub_18f9434(arg0);
        goto loc_18fc990;
        // 0x18fc550..0x18fcb94: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 97 basic blocks (5 unwind)
    }

    // helper @ 0x18fcb94 (416 bytes, 104 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_vmi_class_type_info + 0x10), 0);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_18fcc88;
                goto loc_18fccb8;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18fcc88:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_18fccb8:
        return x0;
        // 0x18fcb94..0x18fcd34: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x18fcd34 (536 bytes, 134 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::loadToken()", 1910);
        x19 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x290))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
            auto call_3_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_8 = 0;
            local_18 = 0;
            local_8 = 10;
            EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, &local_8, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_7_1 = sub_18ebf90((arg0 + 160), &local_20);
            x19 = (int64_t)(((int32_t)(call_7_1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) != 0) goto loc_18fce94;
            x8 = (int64_t)(local_50);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_40);
                x0 = (int64_t)(local_48);
            }
            if (x0 == 0) goto loc_18fce94;
            operator_delete@plt(x0);
            goto loc_18fce94;
        }
        x19 = 0;
        loc_18fce94:
        return (((int32_t)x19) & 1);
        // 0x18fcd34..0x18fcf4c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x18fcf4c (680 bytes, 170 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fcf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_50);
        EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::validateJwtToken(EA::Nimble::Nexus::NimbleCppJwtTokenRef)", 1975);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        local_70 = 0;
        auto call_5_1 = operator_new@plt(48);
        auto v5_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Base_NimbleCppError_const_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(call_5_1) + 0x18) = arg0;
        *(int64_t*)((char*)(call_5_1) + 0x20) = x23;
        *(int64_t*)((char*)(call_5_1) + 0x28) = x21;
        *(int64_t*)(call_5_1) = v5_2;
        *(__int128*)((char*)(call_5_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x190a2b4);
        local_70 = (int64_t)(call_5_1);
        sub_18eb9d8(/* sret_x8= */ &local_8);
        x0 = (int64_t)(local_70);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x0 != 0) {
            if (&local_50 == x0) goto loc_18fd048;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            goto loc_18fd060;
        }
        local_40 = 0;
        loc_18fd060:
        sub_18ecb74(x19, &local_8, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_18fd09c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fd098;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fd098:
        ((auto(*)(...))(x8))(x0);
        loc_18fd09c:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_18fd0d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fd0d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fd0d4:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        loc_18fd0d8:
        return x0;
        loc_18fd048:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_18fd060;
        // 0x18fcf4c..0x18fd1f4: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x18fd1f4 (1828 bytes, 457 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fd1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_30);
        EA_Nimble_Base_Log_write2@plt(0, &local_30, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestTokenInfo()", 834);
        x19 = (int64_t)(arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_30);
        sub_18ea7e4(/* sret_x8= */ &local_18);
        sub_66f5bc(&local_18, "/tokeninfo", /* sret_x8= */ &local_m40);
        x24 = (int64_t)(&local_m40);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                local_30 = 0;
            }
        }
        local_m40 = 0;
        local_m38 = 0;
        local_40 = (int64_t)(local_m30);
        *(__int128*)(&local_30) = *(__int128*)(x24);
        local_m30 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 24;
        *(int32_t*)((char*)(x24) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("access_token");
        auto call_8_1 = sub_5dc6b8(((char*)(&local_30) + 56), &local_18, &local_m40, /* sret_x8= */ &local_30);
        x20 = (int64_t)(((char*)(&local_30) + 56));
        x21 = (int64_t)(*(int64_t*)(call_8_1));
        x22 = (int64_t)(call_8_1);
        if (x21 == 0) {
            auto call_9_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x48) = 0;
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_9_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_9_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((arg0 + 184));
        if (x0 != x8) {
            auto v14_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0xc8) : (x8 + 1));
            auto v14_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
            sub_5afa28(x0, v14_1, v14_2);
        }
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 32;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("X-Check-Underage");
        auto call_17_1 = sub_5dc6b8(x20, &local_18, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_17_1));
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto call_18_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0;
            *(__int128*)((char*)(call_18_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_18_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_18_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_18_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_m30 = (int64_t)(call_24_1);
        *(__int128*)(x24) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("X-Include-Authenticators") + 0x10);
        *(__int128*)(call_24_1) = *(__int128*)("X-Include-Authenticators");
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        auto call_24_2 = sub_5dc6b8(x20, &local_18, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_24_2));
        x22 = (int64_t)(call_24_2);
        if (x21 == 0) {
            auto call_25_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x48) = 0;
            *(int64_t*)(call_25_1) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x8) = 0;
            *(__int128*)((char*)(call_25_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_25_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_25_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_25_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_25_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 42;
        *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("X-Include-StopProcess") + 0xd);
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("X-Include-StopProcess");
        auto call_31_1 = sub_5dc6b8(x20, &local_18, &local_m40);
        x21 = (int64_t)(*(int64_t*)(call_31_1));
        x22 = (int64_t)(call_31_1);
        if (x21 == 0) {
            auto call_32_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x48) = 0;
            *(int64_t*)(call_32_1) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x8) = 0;
            *(__int128*)((char*)(call_32_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_32_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_32_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x10) = local_18;
            *(int64_t*)(x22) = call_32_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x21 = (int64_t)(call_32_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 26;
        *(int64_t*)((char*)(x24) + 0x6) = *(int64_t*)((char*)("X-Include-Tid") + 0x5);
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("X-Include-Tid");
        auto call_38_1 = sub_5dc6b8(x20, &local_18, &local_m40);
        x20 = (int64_t)(*(int64_t*)(call_38_1));
        x21 = (int64_t)(call_38_1);
        if (x20 == 0) {
            auto call_39_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x48) = 0;
            *(int64_t*)(call_39_1) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
            *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(x24);
            *(int64_t*)((char*)(call_39_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_39_1;
            x8 = (int64_t)(*(int64_t*)(local_68));
            x20 = (int64_t)(call_39_1);
            if (x8 != 0) {
                local_68 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_70);
            local_78 = (int64_t)((local_78 + 1));
        }
        sub_5afa28((x20 + 56), "true", 4);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        auto v45_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m40 = (int64_t)(v45_1);
        *(__int128*)((char*)(x24) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18ffc44);
        local_m20 = (int64_t)(&local_m40);
        sub_1927414(&local_m40, ((char*)(&local_30) + 320), /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_18fd794;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fd790;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fd790:
        ((auto(*)(...))(x8))(x0);
        loc_18fd794:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m40);
        local_m40->vfunc_3(&local_30, /* sret_x8= */ &local_8);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_52_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_52_1 - 1);
                x9 = (int64_t)(excl_52_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x19 = (int64_t)(local_m38);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_57_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_57_1 - 1);
                x9 = (int64_t)(excl_57_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_60_1 = sub_16808d4(&local_30);
        x0 = (int64_t)(call_60_1);
        return x0;
        // 0x18fd1f4..0x18fd918: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 82 basic blocks (9 unwind)
    }

    // helper @ 0x18fd918 (248 bytes, 62 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fd918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestSucceed()", 517);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)((arg0 + 904)) = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        auto call_7_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18fd918..0x18fda10: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x18fda10 (888 bytes, 222 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fda10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write2@plt(0, &local_8, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestFailed(const Base::NimbleCppError &, bool)", 525);
        x20 = (int64_t)((arg0 + 0x50));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (*(int64_t*)((char*)(arg0) + 0x388) != 0) {
            if ((((int32_t)x22) & 1) != 0) {
                x9 = (int64_t)((arg0 + 912));
            } else {
                *(int32_t*)((char*)(arg0) + 0x3d0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0))) + 1)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                if (x8 == 0) {
                    sub_19366ec((arg0 + 608));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                }
                auto v7_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)x8))) << 4));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8)));
                x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x270) == *(int64_t*)((char*)(arg0) + 0x268)) ? 0 : v7_1));
                if (x10 == *(int64_t*)(x9)) {
                    x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
                }
                *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)(arg0) + 0x388);
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(arg0) + 0x390);
                x9 = (int64_t)((arg0 + 912));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
                if (x11 != 0) {
                    x8 = (int64_t)((x11 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
                    } while (0 != 0);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                }
                *(int64_t*)((char*)(arg0) + 0x280) = (x8 - 1);
                *(int64_t*)((char*)(arg0) + 0x288) = (*(int64_t*)((char*)(arg0) + 0x288) + 1);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = 0;
            *(int64_t*)(x9) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                    x9 = (int64_t)(excl_16_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
        }
        auto call_19_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_19_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18fdbb4;
            auto call_21_1 = time@plt(0);
            x1 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_21_1) ? 3 : (0 + 1)));
            goto loc_18fdbb8;
        }
        x1 = 0;
        loc_18fdbb8:
        auto call_24_1 = sub_18f8bf8(arg0, x1, 0, arg1, 1);
        x0 = (int64_t)(call_24_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3d0));
        if (((int32_t)(x8)) != 0) {
            if ((uint64_t)(((int32_t)x8)) > (uint64_t)(3)) goto loc_18fdd04;
            arg0->vfunc_2(/* sret_x8= */ &local_8);
            EA_Nimble_Base_Log_write2@plt(200, &local_8, "Active request failed. Retry in %d seconds.", ((int32_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)))));
            x21 = (int64_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto v28_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_void;
            local_20 = (int64_t)(v28_1);
            EA_Nimble_Base_NimbleCppTimer_schedule@plt(((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(1000)), 0, &local_20, /* sret_x8= */ &local_8);
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(arg0) + 0x3d8) = local_8;
            *(int64_t*)((char*)(arg0) + 0x3e0) = local_10;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18fdcf8;
            if (x0 == 0) goto loc_18fdd04;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fdd00;
        }
        auto call_41_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_41_1);
        loc_18fdd04:
        return x0;
        loc_18fdbb4:
        x1 = 1;
        goto loc_18fdbb8;
        loc_18fdcf8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fdd00:
        auto vcall_43_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_43_1);
        goto loc_18fdd04;
        // 0x18fda10..0x18fdd88: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x18fdd88 (524 bytes, 131 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fdd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        std_mutex_lock@plt(arg0);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sp + 8));
        x24 = (int64_t)(sp);
        if (x24 != (x21 + 40)) {
            sub_1937f48(sp, *(int64_t*)((char*)(arg0) + 0x28), (arg0 + 48));
        }
        std_mutex_unlock@plt(arg0);
        loc_18fddfc: // loop header
        if (x24 != x23) {
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
            if (x21 != 0) {
                x9 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (x0 == 0) goto loc_18fdef4;
            x0->vfunc_6(arg1, arg2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fde70;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                loc_18fde60: // loop header
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x24 = (int64_t)(prev_x8_14);
                if (x24 != 0) goto loc_18fde60;
                goto loc_18fddfc;
            }
            loc_18fde90:
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x24) goto loc_18fddf8;
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
            goto loc_18fddfc;
        }
        auto call_20_1 = sub_192715c(sp, local_8);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_18fddf8: // loop header
        x24 = (int64_t)(x9);
        goto loc_18fddfc;
        loc_18fde70:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if (x8 != 0) goto loc_18fde60;
        goto loc_18fde90;
        loc_18fdef4:
        auto call_22_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_22_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_22_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18fdd88..0x18fdf94: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x18fdf94 (1024 bytes, 256 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fdf94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onAuthCode(const nimstl::string &, const nimstl::string &, const nimstl::string &, const Base::NimbleCppError &)", 606);
        x21 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        x25 = (int64_t)((arg0 + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x19 = (int64_t)((arg0 + 120));
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
            if (x0 != 0) {
                x0->vfunc_9(/* sret_x8= */ &local_20);
                auto v4_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                x8 = (int64_t)(local_20);
                x10 = (int64_t)(((uint64_t)(local_20) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v4_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x9 = (int64_t)((&local_20 | 1));
                    if ((((int32_t)x8) & 1) != 0) goto loc_18fe0e0;
                    if (x2 == 0) goto loc_18fe150;
                    x10 = (int64_t)((-x10));
                    loc_18fe0a4: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x10 != 0) goto loc_18fe0a4;
                        x27 = 1;
                        if ((((int32_t)x8) & 1) == 0) goto loc_18fe0d8;
                        goto loc_18fe0f0;
                    }
                }
                x27 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    loc_18fe0d8:
                    if ((((int32_t)x27) & 1) != 0) goto loc_18fe150;
                    goto loc_18fe0fc;
                }
                loc_18fe0f0:
                operator_delete@plt(local_30);
                if ((((int32_t)x27) & 1) != 0) goto loc_18fe150;
            }
        }
        loc_18fe0fc:
        arg0->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(400, &local_20, "Received auth code for inactive authenticator %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_18fe2b8:
        auto call_30_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_30_1);
        return x0;
        loc_18fe0e0:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            x27 = (int64_t)((((int32_t)(call_16_1)) == 0));
            goto loc_18fe0f0;
        }
        operator_delete@plt(local_30);
        loc_18fe150:
        auto v21_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        if (v21_1 != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_20);
            EA_Nimble_Base_Log_write2@plt(200, &local_20, "Received auth code for %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, arg2);
            auto call_24_2 = EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code1");
            EA_Nimble_Json_Value_operator@plt(call_24_2, &local_20);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, arg3);
            auto call_24_6 = EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code2");
            EA_Nimble_Json_Value_operator@plt(call_24_6, &local_20);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            sub_18fa810(arg0);
            goto loc_18fe2b8;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_NimbleCppError_getReason@plt(arg4, /* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write2@plt(500, &local_20, "Auth code request for %s failed with error %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_18fda10(arg0, arg4, (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40) != *(int64_t*)((char*)(arg0) + 0x298)));
        goto loc_18fe2b8;
        // 0x18fdf94..0x18fe394: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (10 unwind)
    }

    // helper @ 0x18fe394 (6104 bytes, 1526 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fe394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_m50);
        EA_Nimble_Base_Log_write@plt(100, &local_m50, "processTokenResponse()");
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((arg0 + 0x50));
        x22 = (int64_t)(arg1);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x19 = (int64_t)((arg0 + 120));
        if (*(int64_t*)((char*)(arg0) + 0x388) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_m70, 0);
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m88);
            auto vcall_3_3 = arg1->vfunc_3();
            sub_18eafdc(vcall_3_3, &local_m70, &local_m88);
            x22 = (int64_t)(vcall_3_3);
            if (*(int64_t*)((char*)(x22) + 0x18) != 200) goto loc_18ff438;
            auto call_4_1 = sub_18ffb6c(arg0, &local_m70);
            if (((call_4_1) & 1) == 0) goto loc_18ff438;
            arg0->vfunc_2(/* sret_x8= */ &local_m50);
            EA_Nimble_Base_Log_write@plt(200, &local_m50, "processTokenResponse(): Received access token.");
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            x26 = (int64_t)(&local_a0);
            if (x24 == 0) goto loc_18fe584;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
                } while (0 != 0);
            }
            local_m30 = 0;
            auto call_11_1 = operator_new@plt(48);
            auto v11_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_11_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_11_1) + 0x20) = x24;
            *(int64_t*)((char*)(call_11_1) + 0x28) = x23;
            local_m30 = (int64_t)(call_11_1);
            *(int64_t*)(call_11_1) = v11_2;
            *(__int128*)((char*)(call_11_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_d8 = 10;
            sub_19361b8(&local_d8, &local_m50, /* sret_x8= */ &local_m98);
            sub_18f774c(arg0, &local_m98, 1);
            x23 = (int64_t)(local_m90);
            if (x23 == 0) goto loc_18fe60c;
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            goto loc_18fe5f0;
        }
        arg0->vfunc_2(/* sret_x8= */ &local_m50);
        EA_Nimble_Base_Log_write@plt(400, &local_m50, "Ignoring token response for inactive request");
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        loc_18ff608:
        auto call_196_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_196_1);
        return x0;
        loc_18fe584:
        auto v17_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_m50 = (int64_t)(v17_1);
        *(__int128*)((char*)(x26) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_m30 = (int64_t)(&local_m50);
        local_d8 = 7;
        sub_19361b8(&local_d8, &local_m50, /* sret_x8= */ &local_ma8);
        sub_18f774c(arg0, &local_ma8, 1);
        x23 = (int64_t)(local_ma0);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                x9 = (int64_t)(excl_19_1);
            } while (0 != 0);
            loc_18fe5f0:
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        loc_18fe60c:
        x0 = (int64_t)(local_m30);
        if (&local_m50 != x0) {
            if (x0 == 0) goto loc_18fe638;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fe634;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fe634:
        ((auto(*)(...))(x8))(x0);
        loc_18fe638:
        EA_Nimble_Tracking_Tracking_getComponent@plt();
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        auto call_27_2 = operator_new@plt(48);
        local_m40 = (int64_t)(call_27_2);
        *(uint8_t*)((char*)(call_27_2) + 0x20) = 101;
        *(__int128*)(&local_m50) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_27_2) = *(__int128*)("com.ea.nimble.cpp.trackingservice");
        *(__int128*)((char*)(call_27_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.trackingservice") + 0x10);
        *(uint8_t*)((char*)(call_27_2) + 0x21) = 0;
        sub_18f3ed8(&local_m50, /* sret_x8= */ &local_f0);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        x9 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(arg0) + 0x388)));
        if (((int32_t)(*(int32_t*)(x8))) != 2) {
            if (((int32_t)x9) != 1) goto loc_18ff400;
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
            auto call_31_2 = sub_5cc9b8((arg0 + 704), &local_d8, &local_m50);
            x0 = (int64_t)(call_31_2);
            x24 = (int64_t)((arg0 + 704));
            if (*(int64_t*)(x0) != 0) goto loc_18fed78;
            auto call_32_1 = operator_new@plt(56);
            *(int64_t*)((call_32_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_32_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_32_1 + 0x20)) + 0x10) = 0;
            int64_t prev_x0_32 = x0;
            x0 = (int64_t)((call_32_1 + 0x20));
            x23 = (int64_t)(call_32_1);
            x25 = (int64_t)(prev_x0_32);
            if (((local_m50) & 1) != 0) goto loc_18fe8c8;
            *(int64_t*)((char*)(x0) + 0x10) = local_m40;
            *(__int128*)(x0) = *(__int128*)(&local_m50);
            goto loc_18fed3c;
        }
        ((RtObject*)(*(int64_t*)((char*)(x8) + 0x40)))->vfunc_9(/* sret_x8= */ &local_m50);
        auto call_34_2 = sub_75770c((arg0 + 704), &local_m50);
        x23 = (int64_t)(call_34_2);
        x24 = (int64_t)((arg0 + 704));
        if ((arg0 + 712) != x23) {
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_18fe788;
            }
            x8 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            x9 = (int64_t)((x23 + 0x10));
            if (*(int64_t*)(x8) != x23) {
                do {
                    bool cond_39 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_39);
            }
            loc_18fe788:
            if (*(int64_t*)(x24) == x23) {
                *(int64_t*)(x24) = x8;
            }
            *(int64_t*)((char*)(arg0) + 0x2d0) = (*(int64_t*)((char*)(arg0) + 0x2d0) - 1);
            sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x2c8), x23);
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x30));
            }
            operator_delete@plt(x23);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        auto v47_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x40);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_8(/* sret_x8= */ &local_d8);
        sub_695840("nexus_", &local_d8, /* sret_x8= */ &local_m50);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = (int64_t)(((char*)(&local_d8) + 8));
        std_to_string@plt(80084, /* sret_x8= */ &local_c0);
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 18;
        local_b0 = 0;
        *(uint16_t*)((char*)(x26) + 0x9) = 101;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("eventType");
        auto call_49_2 = sub_5dc6b8(&local_d8, &local_88, &local_a0);
        x23 = (int64_t)(*(int64_t*)(call_49_2));
        x24 = (int64_t)(call_49_2);
        if (x23 == 0) {
            auto call_50_1 = operator_new@plt(80);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            *(int64_t*)((char*)(call_50_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x48) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_a0);
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_b0;
            *(int64_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_88;
            *(int64_t*)(x24) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x23 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x24 = (int64_t)((x23 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
            *(int64_t*)((char*)(x23) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                *(int64_t*)((char*)(x23) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_d0;
        *(__int128*)(x24) = *(__int128*)(&local_c0);
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
        }
        std_to_string@plt(15, /* sret_x8= */ &local_c0);
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 18;
        local_b0 = 0;
        *(uint16_t*)((char*)(x26) + 0x9) = 49;
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("keyType01");
        auto call_65_2 = sub_5dc6b8(&local_d8, &local_88, &local_a0);
        x23 = (int64_t)(*(int64_t*)(call_65_2));
        x24 = (int64_t)(call_65_2);
        if (x23 == 0) {
            auto call_66_1 = operator_new@plt(80);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            *(int64_t*)((char*)(call_66_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x48) = 0;
            *(int64_t*)(call_66_1) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
            *(__int128*)((char*)(call_66_1) + 0x20) = *(__int128*)(&local_a0);
            *(int64_t*)((char*)(call_66_1) + 0x30) = local_b0;
            *(int64_t*)((char*)(call_66_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_66_1) + 0x10) = local_88;
            *(int64_t*)(x24) = call_66_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x23 = (int64_t)(call_66_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x24 = (int64_t)((x23 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
            *(int64_t*)((char*)(x23) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                *(int64_t*)((char*)(x23) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x24) + 0x10) = local_d0;
        *(__int128*)(x24) = *(__int128*)(&local_c0);
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 20;
        *(uint16_t*)((char*)(x26) + 0x29) = 12592;
        *(int64_t*)((char*)(x26) + 0x21) = *(int64_t*)("keyValue01");
        auto call_77_1 = sub_5dc6b8(&local_d8, &local_a0, &local_c0);
        x23 = (int64_t)(*(int64_t*)(call_77_1));
        x24 = (int64_t)(call_77_1);
        if (x23 == 0) {
            auto call_78_1 = operator_new@plt(80);
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            *(int64_t*)((char*)(call_78_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x48) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_c0);
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_d0;
            *(int64_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_a0;
            *(int64_t*)(x24) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x23 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        x0 = (int64_t)((x23 + 56));
        x8 = (int64_t)(&local_m50);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_m50) & 1) == 0) ? (x8 | 1) : local_m40), ((((local_m50) & 1) == 0) ? ((uint64_t)(local_m50) >> 1) : local_m48));
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_40 = 0;
        local_50 = 0;
        auto call_86_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_86_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_86_1) + 0xf) = *(int64_t*)((char*)("SYNERGYTRACKING::CUSTOM") + 0xf);
        *(__int128*)(call_86_1) = *(__int128*)("SYNERGYTRACKING::CUSTOM");
        *(uint8_t*)((char*)(call_86_1) + 0x17) = 0;
        EA_Nimble_Tracking_Tracking_logEvent@plt(&local_100, &local_40, &local_d8);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (local_f0 != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_c0, 0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, "logout");
            auto call_89_3 = EA_Nimble_Json_Value_operator@plt(&local_c0, "core");
            auto call_89_4 = EA_Nimble_Json_Value_operator@plt(call_89_3, "en");
            EA_Nimble_Json_Value_operator@plt(call_89_4, &local_a0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, &local_m50);
            auto call_89_8 = EA_Nimble_Json_Value_operator@plt(&local_c0, "type");
            EA_Nimble_Json_Value_operator@plt(call_89_8, &local_a0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, "normal");
            auto call_89_12 = EA_Nimble_Json_Value_operator@plt(&local_c0, "end_reason");
            EA_Nimble_Json_Value_operator@plt(call_89_12, &local_a0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            local_f0->vfunc_14(&local_c0, /* sret_x8= */ &local_30);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
                    x9 = (int64_t)(excl_91_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_c0);
        }
        sub_5afb78(&local_d8, local_e0);
        if (((local_m50) & 1) == 0) {
        } else {
            loc_18ff3f8:
            operator_delete@plt(local_m40);
        }
        loc_18ff400:
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_167_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_167_1 - 1);
                x9 = (int64_t)(excl_167_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        loc_18ff438:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (((int32_t)(*(int32_t*)(x8))) == 5) {
            if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x18) - 400)) <= (uint64_t)(99)) {
                arg0->vfunc_2(/* sret_x8= */ &local_m50);
                EA_Nimble_Base_Log_write2@plt(200, &local_m50, "processTokenResponse(): Refresh access token request failed with status code %d. Rebooting authentication.", *(int32_t*)((char*)(x22) + 0x18));
                if (((local_m50) & 1) != 0) {
                    operator_delete@plt(local_m40);
                }
                sub_18f63f8(arg0);
                goto loc_18ff5bc;
            }
        }
        local_20 = (int64_t)(x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_177_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_177_1 + 1);
            } while (0 != 0);
        }
        arg0->vfunc_37(&local_20, *(int64_t*)((char*)(x22) + 0x18), &local_m70, &local_m88);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_18ff4f0: // loop header
            uint64_t excl_180_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_180_1 - 1);
            x9 = (int64_t)(excl_180_1);
            if (0 != 0) goto loc_18ff4f0;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        auto call_183_1 = EA_Nimble_Base_NimbleCppError@plt(&local_m88);
        if (((call_183_1) & 1) != 0) {
            arg0->vfunc_2(/* sret_x8= */ &local_m50);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_m88, /* sret_x8= */ &local_d8);
            EA_Nimble_Base_Log_write2@plt(500, &local_m50, "processTokenResponse(): %s", ((((local_d8) & 1) == 0) ? (&local_d8 | 1) : local_e8));
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            sub_18fda10(arg0, &local_m88, ((uint64_t)((*(int64_t*)((char*)(x22) + 0x18) - 400)) < (uint64_t)(100)));
            goto loc_18ff5bc;
        }
        sub_18fd918(arg0);
        loc_18ff5bc:
        local_m88 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x20 = (int64_t)(local_m78);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_18ff5d4: // loop header
            uint64_t excl_192_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_192_1 - 1);
            x9 = (int64_t)(excl_192_1);
            if (0 != 0) goto loc_18ff5d4;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m70);
        goto loc_18ff608;
        loc_18fe8c8:
        x26 = (int64_t)(local_m48);
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            x1 = (int64_t)(local_m40);
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x23) + 0x20) = ((int32_t)((((int32_t)x26) << 1)));
                x28 = (int64_t)((x23 + 33));
                if (x26 != 0) goto loc_18fed28;
                goto loc_18fed34;
            }
            local_8 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)(x1);
            auto call_97_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x23) + 0x28) = x26;
            *(int64_t*)((char*)(x23) + 0x30) = call_97_1;
            *(int64_t*)((char*)(x23) + 0x20) = (local_8 | 1);
            x1 = (int64_t)(local_10);
            x28 = (int64_t)(call_97_1);
            loc_18fed28:
            memcpy@plt(x28, x1, x26);
            loc_18fed34:
            *(uint8_t*)((char*)(x28) + x26) = 0;
            x26 = (int64_t)(&local_a0);
            loc_18fed3c:
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = local_d8;
            *(int64_t*)(x25) = x23;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
            if (x8 != 0) {
                *(int64_t*)(x24) = x8;
                x23 = (int64_t)(*(int64_t*)(x25));
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x2c8), x23);
            *(int64_t*)((char*)(arg0) + 0x2d0) = (*(int64_t*)((char*)(arg0) + 0x2d0) + 1);
            loc_18fed78:
            x8 = (int64_t)(local_m50);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m48) == 7) {
                auto call_104_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_m50 | 1) : local_m40), "NUCLEUS", 7);
                if (((int32_t)(call_104_1)) == 0) {
                    EA_Nimble_Json_Value_operator@plt((*(int64_t*)((char*)(arg0) + 0x388) + 104), "code2");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_d8);
                    x8 = (int64_t)(local_d8);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_e0) == 0) goto loc_18ff640;
                    EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_88);
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    auto call_106_2 = operator_new@plt(32);
                    local_b0 = (int64_t)(call_106_2);
                    *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                    *(__int128*)((char*)(call_106_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
                    *(__int128*)(call_106_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
                    *(uint8_t*)((char*)(call_106_2) + 0x1e) = 0;
                    EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_a0, 0, /* sret_x8= */ &local_c0);
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    local_a0 = 38;
                    *(__int128*)((char*)(x26) + 0x1) = *(__int128*)("nucleus_lnglv_token");
                    *(int32_t*)((char*)(x26) + 0x11) = 0x6e656b;
                    EA_Nimble_Base_Persistence_setValue@plt(&local_c0, &local_a0, &local_d8);
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                    EA_Nimble_Base_Persistence_synchronize@plt(&local_c0);
                    *(int64_t*)(local_c8) = (*(int64_t*)(local_c8) - 1);
                    x0 = (int64_t)(local_c8);
                    if ((*(int64_t*)(x0) - 1) == 0) {
                        x8 = (int64_t)(local_d0);
                        if (x8 != 0) {
                            ((auto(*)(...))(x8))(local_c0);
                            x0 = (int64_t)(local_c8);
                        }
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                    }
                    if (((int32_t)((((int32_t)(local_d8)) & 1))) != 0) {
                        loc_18feee4: // loop header
                        operator_delete@plt(local_e8);
                    }
                }
            }
            loc_18feeec: // loop header
            auto v117_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40))) + 0x40);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x388)) + 0x40)))->vfunc_8(/* sret_x8= */ &local_c0);
            sub_695840("nexus_", &local_c0, /* sret_x8= */ &local_d8);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = (int64_t)(((char*)(&local_c0) + 8));
            std_to_string@plt(80083, /* sret_x8= */ &local_a0);
            std::string sso_88 = "eventType";
            auto call_119_2 = sub_5dc6b8(&local_c0, &local_m58, &sso_88);
            x23 = (int64_t)(*(int64_t*)(call_119_2));
            x24 = (int64_t)(call_119_2);
            if (x23 == 0) {
                auto call_120_1 = operator_new@plt(80);
                local_88 = 0;
                *(int64_t*)((char*)(call_120_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x48) = 0;
                *(int64_t*)(call_120_1) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
                *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_88);
                *(int64_t*)((char*)(call_120_1) + 0x30) = local_98;
                *(int64_t*)((char*)(call_120_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_120_1) + 0x10) = local_m58;
                *(int64_t*)(x24) = call_120_1;
                x8 = (int64_t)(*(int64_t*)(local_c0));
                x23 = (int64_t)(call_120_1);
                if (x8 != 0) {
                    local_c0 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c8);
                local_d0 = (int64_t)((local_d0 + 1));
            }
            x24 = (int64_t)((x23 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                    *(int64_t*)((char*)(x23) + 0x38) = 0;
                }
            }
            *(int64_t*)((char*)(x24) + 0x10) = local_b0;
            *(__int128*)(x24) = *(__int128*)(&local_a0);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            }
            std_to_string@plt(15, /* sret_x8= */ &local_a0);
            sso_88 = "keyType01";
            auto call_131_2 = sub_5dc6b8(&local_c0, &local_m58, &sso_88);
            x23 = (int64_t)(*(int64_t*)(call_131_2));
            x24 = (int64_t)(call_131_2);
            if (x23 == 0) {
                auto call_132_1 = operator_new@plt(80);
                local_88 = 0;
                *(int64_t*)((char*)(call_132_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_132_1) + 0x48) = 0;
                *(int64_t*)(call_132_1) = 0;
                *(int64_t*)((char*)(call_132_1) + 0x8) = 0;
                *(__int128*)((char*)(call_132_1) + 0x20) = *(__int128*)(&local_88);
                *(int64_t*)((char*)(call_132_1) + 0x30) = local_98;
                *(int64_t*)((char*)(call_132_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_132_1) + 0x10) = local_m58;
                *(int64_t*)(x24) = call_132_1;
                x8 = (int64_t)(*(int64_t*)(local_c0));
                x23 = (int64_t)(call_132_1);
                if (x8 != 0) {
                    local_c0 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c8);
                local_d0 = (int64_t)((local_d0 + 1));
            }
            x24 = (int64_t)((x23 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x48)) = 0;
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) + 0x48));
                    *(int64_t*)((char*)(x23) + 0x38) = 0;
                }
            }
            *(int64_t*)((char*)(x24) + 0x10) = local_b0;
            *(__int128*)(x24) = *(__int128*)(&local_a0);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            }
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 20;
            *(uint16_t*)((char*)(x26) + 0x9) = 12592;
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("keyValue01");
            auto call_143_1 = sub_5dc6b8(&local_c0, &local_88, &local_a0);
            x23 = (int64_t)(*(int64_t*)(call_143_1));
            x24 = (int64_t)(call_143_1);
            if (x23 == 0) {
                auto call_144_1 = operator_new@plt(80);
                local_a8 = 0;
                local_b0 = 0;
                local_a0 = 0;
                *(int64_t*)((char*)(call_144_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_144_1) + 0x48) = 0;
                *(int64_t*)(call_144_1) = 0;
                *(int64_t*)((char*)(call_144_1) + 0x8) = 0;
                *(__int128*)((char*)(call_144_1) + 0x20) = *(__int128*)(&local_a0);
                *(int64_t*)((char*)(call_144_1) + 0x30) = local_b0;
                *(int64_t*)((char*)(call_144_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_144_1) + 0x10) = local_88;
                *(int64_t*)(x24) = call_144_1;
                x8 = (int64_t)(*(int64_t*)(local_c0));
                x23 = (int64_t)(call_144_1);
                if (x8 != 0) {
                    local_c0 = (int64_t)(x8);
                } else {
                }
                sub_5ad004(local_c8);
                local_d0 = (int64_t)((local_d0 + 1));
            }
            x0 = (int64_t)((x23 + 56));
            x8 = (int64_t)(&local_d8);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_d8) & 1) == 0) ? (x8 | 1) : local_e8), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
            }
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_70 = 0;
            local_80 = 0;
            auto call_152_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_152_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_152_1) + 0xf) = *(int64_t*)((char*)("SYNERGYTRACKING::CUSTOM") + 0xf);
            *(__int128*)(call_152_1) = *(__int128*)("SYNERGYTRACKING::CUSTOM");
            *(uint8_t*)((char*)(call_152_1) + 0x17) = 0;
            EA_Nimble_Tracking_Tracking_logEvent@plt(&local_100, &local_70, &local_c0);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            if (local_f0 != 0) {
                EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, 0);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_88, "login");
                auto call_155_3 = EA_Nimble_Json_Value_operator@plt(&local_a0, "core");
                auto call_155_4 = EA_Nimble_Json_Value_operator@plt(call_155_3, "en");
                EA_Nimble_Json_Value_operator@plt(call_155_4, &local_88);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_88);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_88, &local_d8);
                auto call_155_8 = EA_Nimble_Json_Value_operator@plt(&local_a0, "type");
                EA_Nimble_Json_Value_operator@plt(call_155_8, &local_88);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_88);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_88, "success");
                auto call_155_12 = EA_Nimble_Json_Value_operator@plt(&local_a0, "status");
                EA_Nimble_Json_Value_operator@plt(call_155_12, &local_88);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_88);
                local_f0->vfunc_14(&local_a0, /* sret_x8= */ &local_60);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    loc_18ff3a0: // loop header
                    uint64_t excl_157_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_157_1 - 1);
                    x9 = (int64_t)(excl_157_1);
                    if (0 != 0) goto loc_18ff3a0;
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
            }
            sub_5afb78(&local_c0, local_c8);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_m50) & 1) == 0) goto loc_18ff400;
            goto loc_18ff3f8;
        }
        throw_length_error_0x5ac64c();
        loc_18ff640:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_18feee4;
        goto loc_18feeec;
        // 0x18fe394..0x18ffb6c: 1526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 352 basic blocks (55 unwind)
    }

    // helper @ 0x18ffb6c (216 bytes, 54 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ffb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::updateToken(const Json::Value &)", 1886);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18ec05c((arg0 + 160), arg1);
        if (((call_2_1) & 1) != 0) {
            sub_190a090(arg0);
            sub_18f9434(arg0);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x18ffb6c..0x18ffc44: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x18ffc44 (3268 bytes, 817 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ffc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_e0);
        EA_Nimble_Base_Log_write2@plt(0, &local_e0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onTokenInfo(Base::NimbleCppHttpClient &)", 850);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0x50));
        x24 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(arg0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_c8);
        auto vcall_2_3 = arg1->vfunc_3();
        auto call_2_4 = EA_Nimble_Base_NimbleCppError@plt((vcall_2_3 + 88));
        x19 = (int64_t)(vcall_2_3);
        x20 = (int64_t)((arg0 + 120));
        if (((call_2_4) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            local_d0 = (int64_t)(x9);
            local_d8 = (int64_t)(x8);
            if (x19 == 0) goto loc_190057c;
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                x9 = (int64_t)(excl_8_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_190057c;
            x19->vfunc_2();
            std_shared_weak_count_release_weak@plt(x19);
            goto loc_190057c;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x0 == 200) {
            local_b0 = 0;
            local_c0 = 0;
            int64_t prev_x19_12 = x19;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(prev_x19_12) + 0x48)) + 0x50));
            if ((uint64_t)(*(int64_t*)((char*)(x19) + 0x50)) >= (uint64_t)(-16)) goto loc_1900684;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_18ffef4;
            local_b0 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
            x23 = (int64_t)((&local_b0 | 1));
            if (x22 != 0) goto loc_18fff1c;
            goto loc_18fff2c;
        }
        if ((uint64_t)((x0 - 400)) <= (uint64_t)(99)) {
            arg0->vfunc_2(/* sret_x8= */ &local_e0);
            EA_Nimble_Base_Log_write2@plt(200, &local_e0, "onTokenInfo(): TokenInfo request failed with status code %d. Rebooting authentication.", *(int32_t*)((char*)(x19) + 0x18));
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            sub_18f63f8(arg0);
            goto loc_1900604;
        }
        std_to_string@plt(/* sret_x8= */ &local_98);
        auto call_20_2 = sub_757acc(&local_98, 0, "TokenInfo failed with status code: ", 35);
        local_c0 = (int64_t)(*(int64_t*)((char*)(call_20_2) + 0x10));
        *(__int128*)(&local_b0) = *(__int128*)(call_20_2);
        *(int64_t*)((char*)(call_20_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_20_2) + 0x10) = 0;
        *(int64_t*)(call_20_2) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_e0, 0, g_data_0x26102f0, 102, &local_b0);
        x8 = (int64_t)(local_f0);
        x9 = (int64_t)(local_e8);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_22_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_22_1 + 1);
            } while (0 != 0);
        }
        local_d0 = (int64_t)(x9);
        local_d8 = (int64_t)(x8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_e0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                x9 = (int64_t)(excl_30_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_98) & 1) != 0) {
            x0 = (int64_t)(local_a8);
            loc_1900578:
            operator_delete@plt(x0);
        }
        loc_190057c:
        auto call_115_1 = EA_Nimble_Base_NimbleCppError@plt(&local_c8);
        if (((call_115_1) & 1) != 0) {
            x21->vfunc_2(/* sret_x8= */ &local_e0);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_c8, /* sret_x8= */ &local_b0);
            EA_Nimble_Base_Log_write2@plt(500, &local_e0, "onTokenInfo(): %s", ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0));
            x19 = (int64_t)(&local_b0);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            sub_18fda10(x26, &local_c8, 0);
        }
        loc_1900604:
        local_c8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
                x9 = (int64_t)(excl_123_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_126_1 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_126_1);
        return x0;
        loc_18ffef4:
        auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_b0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_37_1);
        loc_18fff1c:
        memcpy@plt(x23, x19, x22);
        loc_18fff2c:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_98, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_e0);
        auto call_39_3 = EA_Nimble_Json_Reader_parse@plt(&local_e0, &local_b0, &local_98, 1);
        if (((call_39_3) & 1) != 0) {
            auto call_40_1 = EA_Nimble_Json_Value_isMember@plt(&local_98, "persona_id");
            if (((call_40_1) & 1) != 0) {
                auto call_41_1 = EA_Nimble_Json_Value_isMember@plt(&local_98, "authenticators");
                if (((call_41_1) & 1) != 0) {
                    EA_Nimble_Json_Value_operator@plt(&local_98, "persona_id");
                    EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
                    x22 = (int64_t)((arg0 + 928));
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_19000b4;
                    *(uint16_t*)(x22) = 0;
                    goto loc_19000d4;
                }
            }
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_44_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x20) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_44_1) = *(__int128*)("TokenInfo: Invalid json response");
        *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("TokenInfo: Invalid json response") + 0x10);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 0, g_data_0x26102f0, 102, &local_60);
        x8 = (int64_t)(local_90);
        x9 = (int64_t)(local_88);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_46_1 + 1);
            } while (0 != 0);
        }
        local_d0 = (int64_t)(x9);
        local_d8 = (int64_t)(x8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                x9 = (int64_t)(excl_49_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_1900074: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
            x9 = (int64_t)(excl_54_1);
            if (0 != 0) goto loc_1900074;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_190055c:
        sub_18eb820(&local_e0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_98);
        if (((local_b0) & 1) != 0) {
            x0 = (int64_t)(local_c0);
            goto loc_1900578;
        }
        goto loc_190057c;
        loc_19000b4:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x3b0));
            *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
        }
        loc_19000d4:
        *(int64_t*)((char*)(x22) + 0x10) = local_90;
        *(__int128*)(x22) = *(__int128*)(&local_80);
        EA_Nimble_Json_Value_operator@plt(&local_98, "telemetry_id");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_80);
        x19 = (int64_t)((arg0 + 752));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x300));
                *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
            }
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_90;
        *(__int128*)(x19) = *(__int128*)(&local_80);
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        auto call_65_3 = EA_Nimble_Json_Value_operator@plt(&local_98, "authenticators");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_80, call_65_3);
        local_20 = (int64_t)((&local_48 | 1));
        local_28 = (int64_t)((&local_60 | 1));
        x19 = (int64_t)((arg0 + 736));
        x22 = (int64_t)((arg0 + 704));
        x23 = (int64_t)((arg0 + 728));
        x24 = 0;
        x25 = (int64_t)(&local_60);
        loc_19001c8:
        auto call_67_1 = EA_Nimble_Json_Value_size@plt(&local_80);
        if ((uint64_t)(((int32_t)x24)) < (uint64_t)(((int32_t)(call_67_1)))) {
            auto call_68_1 = EA_Nimble_Json_Value_operator@plt(&local_80, ((int32_t)x24));
            EA_Nimble_Json_Value_operator@plt(call_68_1, "authenticator_type");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_60);
            EA_Nimble_Json_Value_operator@plt(call_68_1, "authenticator_pid_id");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_48);
            auto call_68_6 = sub_6a9bf4(x23, &local_48);
            x0 = (int64_t)(call_68_6);
            x19 = (int64_t)(call_68_1);
            if (x0 != x25) {
                sub_5afa28(x0, ((((local_60) & 1) == 0) ? local_28 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            }
            auto call_70_1 = sub_6a9bf4(x23, &local_60);
            x0 = (int64_t)(call_70_1);
            if (x0 != &local_48) {
                sub_5afa28(x0, ((((local_48) & 1) == 0) ? local_20 : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
            }
            auto call_72_1 = sub_5cc9b8(x22, &local_30, &local_60);
            x0 = (int64_t)(call_72_1);
            if (*(int64_t*)(x0) != 0) {
                if (((local_48) & 1) != 0) {
                    loc_19002a0: // loop header
                    operator_delete@plt(local_58);
                }
                loc_19002a8: // loop header
                if (((local_60) & 1) == 0) goto loc_19001c4;
                operator_delete@plt(local_70);
                goto loc_19001c4;
            }
            auto call_77_1 = operator_new@plt(56);
            *(int64_t*)((call_77_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_77_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_77_1 + 0x20)) + 0x10) = 0;
            int64_t prev_x0_77 = x0;
            x0 = (int64_t)((call_77_1 + 0x20));
            x27 = (int64_t)(call_77_1);
            x28 = (int64_t)(prev_x0_77);
            if (((local_60) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_70;
                *(__int128*)(x0) = *(__int128*)(&local_60);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190068c;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x27) + 0x20) = ((int32_t)((((int32_t)x19) << 1)));
                    x26 = (int64_t)((x27 + 33));
                    if (x19 != 0) goto loc_1900340;
                    goto loc_1900350;
                }
                auto call_83_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x27) + 0x28) = x19;
                *(int64_t*)((char*)(x27) + 0x30) = call_83_1;
                *(int64_t*)((char*)(x27) + 0x20) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
                x26 = (int64_t)(call_83_1);
                loc_1900340:
                memcpy@plt(x26, x25, x19);
                loc_1900350:
                *(uint8_t*)((char*)(x26) + x19) = 0;
                x25 = (int64_t)(&local_60);
            }
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_30;
            *(int64_t*)(x28) = x27;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
                x27 = (int64_t)(*(int64_t*)(x28));
            }
            sub_5ad004(*(int64_t*)((char*)(x26) + 0x2c8), x27);
            *(int64_t*)((char*)(x26) + 0x2d0) = (*(int64_t*)((char*)(x26) + 0x2d0) + 1);
            if (((local_48) & 1) != 0) goto loc_19002a0;
            goto loc_19002a8;
        }
        x21->vfunc_2(/* sret_x8= */ &local_60);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            x3 = (int64_t)((x23 + 1));
        } else {
            x3 = (int64_t)(*(int64_t*)((char*)(x26) + 0x3b0));
        }
        EA_Nimble_Base_Log_write2@plt(100, &local_60, "onTokenInfo(): Persona ID = %s | Authenticators = %d", x3, *(int64_t*)((char*)(x26) + 0x2d0));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_95_1 = EA_Nimble_Json_Value_operator@plt(&local_98, "stopProcess");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_60, call_95_1);
        auto call_95_3 = EA_Nimble_Json_Value_isString@plt(&local_60);
        if (((call_95_3) & 1) != 0) {
            EA_Nimble_Json_Value_asString@plt(&local_60, /* sret_x8= */ &local_30);
            x20 = (int64_t)(local_30);
            x22 = (int64_t)("false");
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_38) == 2) {
                auto v97_1 = ((((int32_t)(*(uint16_t*)((((((int32_t)x20) & 1) == 0) ? (&local_30 | 1) : local_40)))) == 20047) ? "true" : x22);
                x22 = (int64_t)(v97_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            auto call_98_1 = strlen@plt(x22);
            x0 = (int64_t)(call_98_1);
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_1900690;
            x19 = (int64_t)(x0);
            x25 = (int64_t)(x23);
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_48 = (int64_t)(((int32_t)((((int32_t)x19) << 1))));
                x23 = (int64_t)((&local_48 | 1));
                if (x19 != 0) goto loc_19004e0;
                goto loc_19004f0;
            }
            auto call_102_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_48 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_102_1);
            x24 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
            loc_19004e0:
            memcpy@plt(x23, x22, x19);
            loc_19004f0:
            *(uint8_t*)((char*)(x23) + x19) = 0;
            if ((((int32_t)x20) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_18f8d60(x26, &local_48);
            x23 = (int64_t)(x25);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
        }
        x8 = (int64_t)(*(uint8_t*)(x23));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x3a8));
        }
        *(uint8_t*)((char*)(x26) + 0x398) = ((int32_t)((x8 != 0)));
        sub_18fd918(x26);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_60);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_80);
        goto loc_190055c;
        loc_19001c4: // loop header
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_19001c8;
        loc_1900684:
        throw_length_error_0x5ac64c(&local_b0);
        loc_190068c:
        throw_length_error_0x5ac64c();
        loc_1900690:
        throw_length_error_0x5ac64c(&local_48);
        // 0x18ffc44..0x1900908: 817 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 46 stack-frame save/restore/adjust; 198 basic blocks (29 unwind)
    }

    // helper @ 0x1901924 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_4_0x1901924(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_12_0x1900908((this - 8));
        // 0x1901924..0x190192c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190192c (1800 bytes, 450 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190192c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_type@plt(arg1);
        if (((int32_t)(call_0_1)) == 7) {
            auto call_1_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "personaId");
            if (((call_1_1) & 1) == 0) goto loc_19019a8;
            EA_Nimble_Json_Value_operator@plt(arg1, "anonymousId");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_19019e8;
            *(uint16_t*)(arg2) = 0;
            goto loc_1901a08;
        }
        x0 = 0;
        loc_190200c:
        return x0;
        loc_19019a8:
        auto call_5_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "id");
        if (((call_5_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(arg1, "id");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x28));
                    *(int64_t*)((char*)(arg2) + 0x18) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "ns");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x90));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xa0)) = 0;
                *(int64_t*)((char*)(arg2) + 0x98) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xa0));
                    *(int64_t*)((char*)(arg2) + 0x90) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "dis");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x60));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x70)) = 0;
                *(int64_t*)((char*)(arg2) + 0x68) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x70));
                    *(int64_t*)((char*)(arg2) + 0x60) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "nic");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x78));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x88)) = 0;
                *(int64_t*)((char*)(arg2) + 0x80) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x88));
                    *(int64_t*)((char*)(arg2) + 0x78) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "anoid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(uint16_t*)(arg2) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x10));
                    *(int64_t*)(arg2) = 0;
                }
            }
            *(int64_t*)((char*)(arg2) + 0x10) = local_10;
            *(__int128*)(arg2) = *(__int128*)(&local_0);
        }
        loc_1901fe4:
        EA_Nimble_Json_Value_operator@plt((arg2 + 320), arg1);
        auto v74_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
        x0 = (int64_t)((v74_2 != 0));
        goto loc_190200c;
        loc_19019e8:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x10));
            *(int64_t*)(arg2) = 0;
        }
        loc_1901a08:
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "personaId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x28));
                *(int64_t*)((char*)(arg2) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "pidId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x40)) = 0;
            *(int64_t*)((char*)(arg2) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x40));
                *(int64_t*)((char*)(arg2) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "name");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x58)) = 0;
            *(int64_t*)((char*)(arg2) + 0x50) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x48))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x58));
                *(int64_t*)((char*)(arg2) + 0x48) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "displayName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x70)) = 0;
            *(int64_t*)((char*)(arg2) + 0x68) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x60))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x70));
                *(int64_t*)((char*)(arg2) + 0x60) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "nickName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x88)) = 0;
            *(int64_t*)((char*)(arg2) + 0x80) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x78))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x88));
                *(int64_t*)((char*)(arg2) + 0x78) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "namespaceName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xa0)) = 0;
            *(int64_t*)((char*)(arg2) + 0x98) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x90))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xa0));
                *(int64_t*)((char*)(arg2) + 0x90) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "isVisible");
        auto call_34_2 = EA_Nimble_Json_Value_asBool@plt();
        *(uint8_t*)((char*)(arg2) + 0xa8) = ((int32_t)((((int32_t)(call_34_2)) & 1)));
        EA_Nimble_Json_Value_operator@plt(arg1, "status");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xc0)) = 0;
            *(int64_t*)((char*)(arg2) + 0xb8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xb0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xc0));
                *(int64_t*)((char*)(arg2) + 0xb0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "statusReasonCode");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xd8)) = 0;
            *(int64_t*)((char*)(arg2) + 0xd0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xc8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xd8));
                *(int64_t*)((char*)(arg2) + 0xc8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "showPersona");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xe0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xf0)) = 0;
            *(int64_t*)((char*)(arg2) + 0xe8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xe0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xf0));
                *(int64_t*)((char*)(arg2) + 0xe0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "dateCreated");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xf8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x108)) = 0;
            *(int64_t*)((char*)(arg2) + 0x100) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x108));
                *(int64_t*)((char*)(arg2) + 0xf8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "lastAuthenticated");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 272));
        if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x110))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x120)) = 0;
            *(int64_t*)((char*)(arg2) + 0x118) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x110))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x120));
                *(int64_t*)((char*)(arg2) + 0x110) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        auto call_54_1 = EA_Nimble_Json_Value_operator@plt(arg1, "personaProperties");
        EA_Nimble_Json_Value_operator@plt((arg2 + 296), call_54_1);
        goto loc_1901fe4;
        // 0x190192c..0x1902034: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 78 basic blocks (0 unwind)
    }

    // helper @ 0x1902034 (516 bytes, 129 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1902034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
            auto v1_15 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? (arg1 + 121) : *(int64_t*)((char*)(arg1) + 0x88));
            auto v1_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x78)) >> 1) : *(int64_t*)((char*)(arg1) + 0x80));
            sub_5afa28((arg0 + 120), v1_15, v1_16);
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) == 0) ? (arg1 + 145) : *(int64_t*)((char*)(arg1) + 0xa0));
            auto v1_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x90)) >> 1) : *(int64_t*)((char*)(arg1) + 0x98));
            sub_5afa28((arg0 + 144), v1_18, v1_19);
            *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
            auto v1_21 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? (arg1 + 177) : *(int64_t*)((char*)(arg1) + 0xc0));
            auto v1_22 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb8));
            sub_5afa28((arg0 + 176), v1_21, v1_22);
            auto v1_24 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc8))) & 1) == 0) ? (arg1 + 201) : *(int64_t*)((char*)(arg1) + 0xd8));
            auto v1_25 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xd0));
            sub_5afa28((arg0 + 200), v1_24, v1_25);
            auto v1_27 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe0))) & 1) == 0) ? (arg1 + 225) : *(int64_t*)((char*)(arg1) + 0xf0));
            auto v1_28 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xe0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xe0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe8));
            sub_5afa28((arg0 + 224), v1_27, v1_28);
            auto v1_30 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? (arg1 + 249) : *(int64_t*)((char*)(arg1) + 0x108));
            auto v1_31 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xf8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xf8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x100));
            sub_5afa28((arg0 + 248), v1_30, v1_31);
            auto v1_33 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x110))) & 1) == 0) ? (arg1 + 273) : *(int64_t*)((char*)(arg1) + 0x120));
            auto v1_34 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x110))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x110)) >> 1) : *(int64_t*)((char*)(arg1) + 0x118));
            sub_5afa28((arg0 + 272), v1_33, v1_34);
        } else {
            *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        }
        EA_Nimble_Json_Value_operator@plt((arg0 + 296), (arg1 + 296));
        EA_Nimble_Json_Value_operator@plt((arg0 + 320), (arg1 + 320));
        return arg0;
        // 0x1902034..0x1902238: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1902238 (712 bytes, 178 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1902238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_50);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::savePersona()", 1923);
        x0 = (int64_t)(call_0_2);
        if (((local_50) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x291))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_20);
            auto call_3_2 = operator_new@plt(32);
            local_60 = (int64_t)(call_3_2);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_50, 0, /* sret_x8= */ &local_38);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            EA_Nimble_Json_FastWriter_FastWriter_ctor@plt(&local_50);
            EA_Nimble_Json_FastWriter_write@plt(&local_50, (arg0 + 584), /* sret_x8= */ &local_20);
            local_8 = 0;
            local_18 = 0;
            local_8 = 14;
            EA_Nimble_Base_Persistence_setValue@plt(&local_38, &local_8, &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            std::string sso_8 = "telemetryId";
            EA_Nimble_Base_Persistence_setValue@plt(&local_38, &sso_8, (arg0 + 752));
            EA_Nimble_Base_Persistence_synchronize@plt(&local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_50 = (int64_t)((vtable_for_EA_Nimble_Json_FastWriter + 16));
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            EA_Nimble_Json_Writer_Writer_dtor@plt(&local_50);
            *(int64_t*)(local_40) = (*(int64_t*)(local_40) - 1);
            x0 = (int64_t)(local_40);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_48);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_38);
                    x0 = (int64_t)(local_40);
                }
                if (x0 != 0) {
                    auto call_17_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_17_1);
                }
            }
        }
        return x0;
        // 0x1902238..0x1902500: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x19027cc (24 bytes, 6 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_5_0x19027cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_13_0x190270c((this - 8));
        return call_0_1;
        // 0x19027cc..0x19027e4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19028a4 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_15_0x19028a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_27_0x19027e4((this - 8));
        return call_0_1;
        // 0x19028a4..0x19028bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19048bc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_6_0x19048bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_14_0x19028bc((this - 8));
        // 0x19048bc..0x19048c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19056c4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_7_0x19056c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_15_0x19048c4((this - 8));
        // 0x19056c4..0x19056cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1905a94 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_8_0x1905a94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_16_0x19056cc((this - 8));
        // 0x1905a94..0x1905a9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1905fec (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_9_0x1905fec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_17_0x1905a9c((this - 8));
        // 0x1905fec..0x1905ff4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1906b9c (12 bytes, 3 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_11_0x1906b9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_19_0x1905ff4((this - 8), arg1, (((int32_t)(arg2)) & 1));
        // 0x1906b9c..0x1906ba8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1906cc4 (284 bytes, 71 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_10_0x1906cc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)((this - 8));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_1906d1c;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1906d38;
        }
        local_20 = 0;
        loc_1906d38:
        x20->vfunc_19(arg1, 0, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1906d80;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1906d7c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1906d7c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1906d80:
        return x0;
        loc_1906d1c:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_1906d38;
        // 0x1906cc4..0x1906de0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1907800 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_12_0x1907800(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_20_0x1906de0((this - 8));
        // 0x1907800..0x1907808: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190898c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_13_0x190898c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_21_0x1907808((this - 8));
        // 0x190898c..0x1908994: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1908ccc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_14_0x1908ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_22_0x1908994((this - 8));
        // 0x1908ccc..0x1908cd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190a088 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusServiceImpl_0x8_vfunc_16_0x190a088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusServiceImpl_vfunc_23_0x1908cd4((this - 8));
        // 0x190a088..0x190a090: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190a090 (548 bytes, 137 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190a090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::saveToken()", 1898);
        x0 = (int64_t)(call_0_2);
        if (((local_40) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x290))) != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
            auto call_3_2 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_2);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_3_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_3_2) + 0x1e) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_30 = 0;
            local_20 = 10;
            sub_18ec4e0((arg0 + 160), /* sret_x8= */ &local_8);
            EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Base_Persistence_synchronize@plt(&local_40);
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_50);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_40);
                    x0 = (int64_t)(local_48);
                }
                if (x0 != 0) {
                    auto call_13_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_13_1);
                }
            }
        }
        return x0;
        // 0x190a090..0x190a2b4: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x190a2b4 (700 bytes, 175 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190a2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        std_recursive_mutex_lock@plt((arg0 + 120));
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt(arg2);
        x19 = (int64_t)((arg0 + 120));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (((call_0_2) & 1) != 0) {
            ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_30);
            EA_Nimble_Base_NimbleCppError_getReason@plt(arg2, /* sret_x8= */ &local_18);
            EA_Nimble_Base_Log_write2@plt(500, &local_30, "onValidateJwtToken(): %s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_18fda10(arg0, arg2, 0);
            goto loc_190a460;
        }
        sub_190a570(arg0, (*(int64_t*)(arg1) + 104), /* sret_x8= */ &local_30);
        auto call_6_2 = EA_Nimble_Base_NimbleCppError@plt(&local_30);
        if (((call_6_2) & 1) != 0) {
            ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_18);
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_30, /* sret_x8= */ sp);
            EA_Nimble_Base_Log_write@plt(500, &local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_18fda10(arg0, &local_30, 0);
            goto loc_190a41c;
        }
        sub_18fd918(arg0);
        loc_190a41c:
        local_30 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                x9 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        loc_190a460:
        auto call_18_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0x190a2b4..0x190a570: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0x190a570 (3356 bytes, 839 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190a570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_m20 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_38);
        EA_Nimble_Base_Log_write2@plt(0, &local_38, "%s [Line %d] called...", "Base::NimbleCppError EA::Nimble::Nexus::NimbleCppNexusServiceImpl::parseJwtClaim(const Json::Value &)", 2006);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(sret_x8);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(arg0);
        x26 = (int64_t)((arg0 + 0x50));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8);
        auto call_2_2 = EA_Nimble_Json_Value_isMember@plt(arg1, "iss");
        x21 = (int64_t)(&local_m80);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "nexus");
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = EA_Nimble_Json_Value_operator@plt(arg1, "nexus");
                EA_Nimble_Json_Value_Value_ctor@plt(&local_m30, call_4_1);
                EA_Nimble_Json_Value_operator@plt(arg1, "iss");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
                sub_18eba7c(/* sret_x8= */ &local_m50);
                x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                x9 = (int64_t)(((uint64_t)(local_38) >> 1));
                x19 = (int64_t)(local_m50);
                x20 = (int64_t)((((int32_t)(local_38)) & 1));
                if (x2 != ((((x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_m48)) goto loc_190a800;
                x1 = (int64_t)((((((int32_t)x19) & 1) == 0) ? (&local_m50 | 1) : local_m40));
                x8 = (int64_t)((&local_38 | 1));
                if (((int32_t)x20) != 0) goto loc_190aa68;
                if (x2 == 0) goto loc_190aa80;
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_190a800;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_190aa80;
            }
        }
        local_m30 = 0;
        local_m20 = 0;
        auto call_11_1 = operator_new@plt(48);
        local_m20 = (int64_t)(call_11_1);
        *(__int128*)((char*)(x21) + 0x50) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_11_1) + 0x1b) = *(__int128*)((char*)("Missing 'iss' or 'nexus' field in JWT claim") + 0x1b);
        *(__int128*)(call_11_1) = *(__int128*)("Missing 'iss' or 'nexus' field in JWT claim");
        *(__int128*)((char*)(call_11_1) + 0x10) = *(__int128*)((char*)("Missing 'iss' or 'nexus' field in JWT claim") + 0x10);
        *(uint8_t*)((char*)(call_11_1) + 0x2b) = 0;
        auto call_11_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 0, g_data_0x26102f0, 310, &local_m30);
        x0 = (int64_t)(call_11_2);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_13_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(int64_t*)((char*)(sret_x8) + 0x10) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                x9 = (int64_t)(excl_16_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_18_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_18_2);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                x9 = (int64_t)(excl_21_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_190a7dc;
        }
        if (((local_m30) & 1) != 0) {
            loc_190a7d0: // loop header
            auto call_24_1 = operator_delete@plt(local_m20);
            x0 = (int64_t)(call_24_1);
        }
        loc_190afc4:
        return x0;
        loc_190a7dc:
        x19->vfunc_2();
        auto call_25_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_25_2);
        if (((local_m30) & 1) != 0) goto loc_190a7d0;
        goto loc_190afc4;
        loc_190a800:
        x22 = 1;
        if ((((int32_t)x19) & 1) != 0) {
            loc_190a808: // loop header
            operator_delete@plt(local_m40);
            x20 = (int64_t)((((int32_t)(local_38)) & 1));
        }
        loc_190a818: // loop header
        if (((int32_t)x20) != 0) {
            operator_delete@plt(local_48);
        }
        if (((int32_t)x22) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            auto call_32_1 = operator_new@plt(32);
            local_m40 = (int64_t)(call_32_1);
            *(__int128*)((char*)(x21) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_32_1) + 0xb) = *(__int128*)((char*)("Invalid issuer in JWT claim") + 0xb);
            *(__int128*)(call_32_1) = *(__int128*)("Invalid issuer in JWT claim");
            *(uint8_t*)((char*)(call_32_1) + 0x1b) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 0, g_data_0x26102f0, 310, &local_m50);
            x8 = (int64_t)(local_48);
            x9 = (int64_t)(local_40);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_34_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_34_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
            *(int64_t*)((char*)(sret_x8) + 0x10) = x8;
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 == 0) goto loc_190aa54;
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_42_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_42_1 - 1);
                x9 = (int64_t)(excl_42_1);
            } while (0 != 0);
            goto loc_190aa38;
        }
        auto call_44_1 = EA_Nimble_Json_Value_isMember@plt(&local_m30, "psid");
        if (((call_44_1) & 1) != 0) {
            auto call_45_1 = EA_Nimble_Json_Value_isMember@plt(&local_m30, "ats");
            if (((call_45_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(&local_m30, "psid");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
                local_10 = (int64_t)((arg0 + 928));
                x9 = (int64_t)((arg0 + 928));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) goto loc_190aa8c;
                *(uint16_t*)(x9) = 0;
                goto loc_190aab0;
            }
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        auto call_48_1 = operator_new@plt(48);
        local_m40 = (int64_t)(call_48_1);
        *(__int128*)((char*)(x21) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_48_1) + 0x1a) = *(__int128*)((char*)("Missing 'psid' or 'ats' field in JWT claim") + 0x1a);
        *(__int128*)(call_48_1) = *(__int128*)("Missing 'psid' or 'ats' field in JWT claim");
        *(__int128*)((char*)(call_48_1) + 0x10) = *(__int128*)((char*)("Missing 'psid' or 'ats' field in JWT claim") + 0x10);
        *(uint8_t*)((char*)(call_48_1) + 0x2a) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 0, g_data_0x26102f0, 310, &local_m50);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)(local_40);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_50_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
        *(int64_t*)((char*)(sret_x8) + 0x10) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_190a9e4: // loop header
            uint64_t excl_53_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_53_1 - 1);
            x9 = (int64_t)(excl_53_1);
            if (0 != 0) goto loc_190a9e4;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_190aa28: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_190aa28;
            loc_190aa38:
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        loc_190aa54:
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        loc_190afbc:
        auto call_126_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_m30);
        x0 = (int64_t)(call_126_1);
        goto loc_190afc4;
        loc_190aa68:
        if (x2 != 0) {
            auto call_64_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_64_1)) != 0));
            if ((((int32_t)x19) & 1) != 0) goto loc_190a808;
            goto loc_190a818;
        }
        loc_190aa80:
        x22 = 0;
        if ((((int32_t)x19) & 1) != 0) goto loc_190a808;
        goto loc_190a818;
        loc_190aa8c:
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x3b0)) = 0;
        *(int64_t*)((char*)(arg0) + 0x3a8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x3b0));
            *(int64_t*)((char*)(arg0) + 0x3a0) = 0;
            x9 = (int64_t)(local_10);
        }
        loc_190aab0:
        *(int64_t*)((char*)(x9) + 0x10) = local_48;
        *(__int128*)(x9) = *(__int128*)(&local_38);
        EA_Nimble_Json_Value_operator@plt(&local_m30, "tid");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
        x19 = (int64_t)((arg0 + 752));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) == 0) {
            *(uint16_t*)(x19) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x300)) = 0;
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x300));
                *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
            }
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_48;
        *(__int128*)(x19) = *(__int128*)(&local_38);
        sub_5c95e4((arg0 + 704), *(int64_t*)((char*)(arg0) + 0x2c8));
        *(int64_t*)((char*)(arg0) + 0x2c0) = (arg0 + 712);
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        sub_5afb78((arg0 + 728), *(int64_t*)((char*)(arg0) + 0x2e0));
        *(int64_t*)((char*)(arg0) + 0x2d8) = (arg0 + 736);
        *(int64_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2e0) = 0;
        auto call_74_3 = EA_Nimble_Json_Value_operator@plt(&local_m30, "ats");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_m50, call_74_3);
        local_20 = (int64_t)((&local_m68 | 1));
        local_28 = (int64_t)((&local_38 | 1));
        x20 = (int64_t)((arg0 + 704));
        x22 = (int64_t)(&local_38);
        x23 = (int64_t)((arg0 + 728));
        x24 = 0;
        loc_190aba0:
        auto call_76_1 = EA_Nimble_Json_Value_size@plt(&local_m50);
        if ((uint64_t)(((int32_t)x24)) < (uint64_t)(((int32_t)(call_76_1)))) {
            auto call_77_1 = EA_Nimble_Json_Value_operator@plt(&local_m50, ((int32_t)x24));
            EA_Nimble_Json_Value_operator@plt(call_77_1, "atty");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_38);
            EA_Nimble_Json_Value_operator@plt(call_77_1, "atpid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m68);
            auto call_77_6 = sub_6a9bf4(x23, &local_m68);
            x0 = (int64_t)(call_77_6);
            if (x0 != x22) {
                sub_5afa28(x0, ((((local_38) & 1) == 0) ? local_28 : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
            }
            auto call_79_1 = sub_6a9bf4(x23, &local_38);
            x0 = (int64_t)(call_79_1);
            if (x0 != &local_m68) {
                sub_5afa28(x0, ((((local_m68) & 1) == 0) ? local_20 : local_m58), ((((local_m68) & 1) == 0) ? ((uint64_t)(local_m68) >> 1) : local_m60));
            }
            auto call_81_1 = sub_5cc9b8(x20, &local_m80, &local_38);
            x0 = (int64_t)(call_81_1);
            if (*(int64_t*)(x0) != 0) {
                if (((local_m68) & 1) != 0) {
                    loc_190ac78: // loop header
                    operator_delete@plt(local_m58);
                }
                loc_190ac80: // loop header
                if (((local_38) & 1) == 0) goto loc_190ab9c;
                operator_delete@plt(local_48);
                goto loc_190ab9c;
            }
            auto call_86_1 = operator_new@plt(56);
            *(int64_t*)((call_86_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_86_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_86_1 + 0x20)) + 0x10) = 0;
            int64_t prev_x0_86 = x0;
            x0 = (int64_t)((call_86_1 + 0x20));
            x27 = (int64_t)(call_86_1);
            x28 = (int64_t)(prev_x0_86);
            if (((local_38) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_48;
                *(__int128*)(x0) = *(__int128*)(&local_38);
            } else {
                x21 = (int64_t)(x25);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_190b06c;
                x1 = (int64_t)(local_48);
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x27) + 0x20) = ((int32_t)((((int32_t)x25) << 1)));
                    x19 = (int64_t)((x27 + 33));
                    if (x25 != 0) goto loc_190ad30;
                    goto loc_190ad3c;
                }
                auto call_92_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x27) + 0x28) = x25;
                *(int64_t*)((char*)(x27) + 0x30) = call_92_1;
                *(int64_t*)((char*)(x27) + 0x20) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_92_1);
                x22 = (int64_t)(&local_38);
                x23 = (int64_t)(x1);
                loc_190ad30:
                memcpy@plt(x19, x1, x25);
                loc_190ad3c:
                *(uint8_t*)((char*)(x19) + x25) = 0;
                int64_t prev_x21_94 = x21;
                x21 = (int64_t)(&local_m80);
                x25 = (int64_t)(prev_x21_94);
            }
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_m80;
            *(int64_t*)(x28) = x27;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
                x27 = (int64_t)(*(int64_t*)(x28));
            }
            sub_5ad004(*(int64_t*)((char*)(x25) + 0x2c8), x27);
            *(int64_t*)((char*)(x25) + 0x2d0) = (*(int64_t*)((char*)(x25) + 0x2d0) + 1);
            if (((local_m68) & 1) != 0) goto loc_190ac78;
            goto loc_190ac80;
        }
        x26->vfunc_2(/* sret_x8= */ &local_38);
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            x3 = (int64_t)((x9 + 1));
        } else {
            x3 = (int64_t)(*(int64_t*)((char*)(x25) + 0x3b0));
        }
        EA_Nimble_Base_Log_write2@plt(100, &local_38, "parseJwtClaim(): Persona ID = %s | Authenticators = %d", x3, *(int64_t*)((char*)(x25) + 0x2d0));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_104_1 = EA_Nimble_Json_Value_operator@plt(&local_m30, "stps");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_m68, call_104_1);
        auto call_104_3 = EA_Nimble_Json_Value_isString@plt(&local_m68);
        if (((call_104_3) & 1) != 0) {
            EA_Nimble_Json_Value_asString@plt(&local_m68, /* sret_x8= */ &local_m80);
            x20 = (int64_t)(local_m80);
            x22 = (int64_t)("false");
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_m78) == 2) {
                auto v106_1 = ((((int32_t)(*(uint16_t*)((((((int32_t)x20) & 1) == 0) ? (&local_m80 | 1) : local_m70)))) == 20047) ? "true" : x22);
                x22 = (int64_t)(v106_1);
            }
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            auto call_107_1 = strlen@plt(x22);
            x0 = (int64_t)(call_107_1);
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_190b070;
            x23 = (int64_t)(x0);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x19 = (int64_t)((&local_38 | 1));
                if (x23 != 0) goto loc_190aec8;
                goto loc_190aed8;
            }
            auto call_111_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(call_111_1);
            x24 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_190aec8:
            memcpy@plt(x19, x22, x23);
            loc_190aed8:
            *(uint8_t*)((char*)(x19) + x23) = 0;
            if ((((int32_t)x20) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            sub_18f8d60(x25, &local_38);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
        }
        sub_18f5978(&local_38);
        auto call_117_2 = EA_Nimble_Json_Value_isMember@plt(&local_m30, "psif");
        if (((call_117_2) & 1) != 0) {
            auto call_118_1 = EA_Nimble_Json_Value_operator@plt(&local_m30, "psif");
            auto call_118_2 = EA_Nimble_Json_Value_operator@plt(call_118_1, 0);
            auto call_118_3 = sub_190192c(call_118_2, call_118_2, &local_38);
            if (((call_118_3) & 1) != 0) {
                sub_1902034((x25 + 264), &local_38);
                EA_Nimble_Json_Value_operator@plt(&local_m30, "pid");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_m80);
                x19 = (int64_t)((x25 + 312));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x138))) & 1) != 0) goto loc_190aff4;
                *(uint16_t*)(x19) = 0;
                goto loc_190b014;
            }
        }
        x8 = (int64_t)(*(uint8_t*)(local_10));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x3a8));
        }
        *(uint8_t*)((char*)(x25) + 0x398) = ((int32_t)((x8 != 0)));
        loc_190afa4: // loop header
        sub_18f5b2c(&local_38);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m68);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_m50);
        goto loc_190afbc;
        loc_190ab9c: // loop header
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_190aba0;
        loc_190aff4:
        *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x148)) = 0;
        *(int64_t*)((char*)(x25) + 0x140) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x138))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x25) + 0x148));
            *(int64_t*)((char*)(x25) + 0x138) = 0;
        }
        loc_190b014:
        *(int64_t*)((char*)(x19) + 0x10) = local_m70;
        *(__int128*)(x19) = *(__int128*)(x21);
        sub_1902238(x25);
        x26->vfunc_2(/* sret_x8= */ &local_m80);
        EA_Nimble_Base_Log_write@plt(100, &local_m80, "Successfully received personaInfo in JWT");
        if (((local_m80) & 1) == 0) goto loc_190afa4;
        operator_delete@plt(local_m70);
        goto loc_190afa4;
        loc_190b06c:
        throw_length_error_0x5ac64c();
        loc_190b070:
        throw_length_error_0x5ac64c(&local_38);
        // 0x190a570..0x190b28c: 839 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 193 basic blocks (29 unwind)
    }

    // helper @ 0x192225c (416 bytes, 104 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192225c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), typeinfo_for_EA_Nimble_Nexus_NimbleCppNexusDefaultService, 0xfffffffffffffffe);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_1922350;
                goto loc_1922380;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_1922350:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_1922380:
        return x0;
        // 0x192225c..0x19223fc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x19224d0 (52 bytes, 13 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x50_vfunc_2_0x19224d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x65636976;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusService");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x19224d0..0x1922504: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19226cc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x400_vfunc_0_0x19226cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_39_0x1922504((this - 1024));
        // 0x19226cc..0x19226d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19226d8 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto sub_19226d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_418 != 0) {
            x0->vfunc_38(/* sret_x8= */ sp);
            EA_Nimble_Base_Log_write@plt(200, sp, "Canceling conflict check timer.");
            x19 = (int64_t)(x0);
            x21 = (int64_t)((x0 + 1048));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x418)))->vfunc_2();
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            x0 = (int64_t)(vcall_3_1);
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x420));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_7_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0x19226d8..0x19227cc: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1922bd4 (1224 bytes, 306 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1922bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_47 = 0, local_50 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0;
        arg0->vfunc_38(/* sret_x8= */ &local_50);
        EA_Nimble_Base_Log_write2@plt(0, &local_50, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::requestPersonaLinks()", 181);
        x19 = (int64_t)(arg0);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_19226d8(arg0);
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_50);
        sub_18ea910(/* sret_x8= */ &local_20);
        sub_66f5bc(&local_20, "/identity/links", /* sret_x8= */ &local_m40);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
                local_50 = 0;
            }
        }
        local_m40 = 0;
        local_m38 = 0;
        local_60 = (int64_t)(local_m30);
        *(__int128*)(&local_50) = *(__int128*)(&local_m40);
        local_m30 = 0;
        x24 = (int64_t)(&local_m40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 32;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("personaNamespace");
        sub_18f2028(((char*)(&local_50) + 32), &local_m40, (arg0 + 408));
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        sub_66f5bc((arg0 + 160), " ", /* sret_x8= */ &local_m40);
        auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? (arg0 + 185) : *(int64_t*)((char*)(arg0) + 0xc8));
        auto v10_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg0) + 0xc0));
        auto call_10_4 = sub_60fb50(&local_m40, v10_2, v10_3);
        local_47 = (int64_t)(*(int64_t*)((char*)(call_10_4) + 0x8));
        local_40 = (int64_t)(*(int64_t*)((char*)(call_10_4) + 0x1));
        *(int64_t*)(call_10_4) = 0;
        *(int64_t*)((char*)(call_10_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
        std::string sso_20 = "Authorization";
        auto call_10_5 = sub_5dc6b8(((char*)(&local_50) + 56), &local_38, &sso_20, /* sret_x8= */ &local_50);
        x20 = (int64_t)(*(int64_t*)((char*)(call_10_4) + 0x10));
        x21 = (int64_t)(*(int64_t*)(call_10_5));
        x22 = (int64_t)(call_10_5);
        x25 = (int64_t)(*(uint8_t*)(call_10_4));
        if (x21 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) != 0) goto loc_1922e30;
            loc_1922dbc: // loop header
            *(uint16_t*)((char*)(x21) + 0x38) = 0;
            goto loc_1922e50;
        }
        auto call_13_1 = operator_new@plt(80);
        local_20 = 0;
        *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
        *(int64_t*)(call_13_1) = 0;
        *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
        *(__int128*)((char*)(call_13_1) + 0x20) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_13_1) + 0x30) = local_30;
        *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_13_1) + 0x10) = local_38;
        *(int64_t*)(x22) = call_13_1;
        x8 = (int64_t)(*(int64_t*)(local_88));
        x21 = (int64_t)(call_13_1);
        if (x8 != 0) {
            local_88 = (int64_t)(x8);
        } else {
        }
        sub_5ad004(local_90);
        local_98 = (int64_t)((local_98 + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) goto loc_1922dbc;
        loc_1922e30:
        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x48)) = 0;
        *(int64_t*)((char*)(x21) + 0x40) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x21) + 0x48));
            *(int64_t*)((char*)(x21) + 0x38) = 0;
        }
        loc_1922e50:
        *(uint8_t*)((char*)(x21) + 0x38) = ((int32_t)x25);
        *(int64_t*)((char*)(x21) + 0x40) = local_47;
        *(int64_t*)((char*)(x21) + 0x48) = x20;
        *(int64_t*)((char*)(x21) + 0x39) = local_40;
        local_47 = 0;
        local_40 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        auto v23_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_placeholders_ph_1_const_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppHttpClient_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_std_placeholders_ph_1_const_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m40 = (int64_t)(v23_1);
        *(__int128*)((char*)(x24) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1923680);
        local_m20 = (int64_t)(&local_m40);
        sub_1927414(&local_m40, ((char*)(&local_50) + 320), /* sret_x8= */ &local_50);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_1922eec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1922ee8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1922ee8:
        ((auto(*)(...))(x8))(x0);
        loc_1922eec:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m40);
        local_m40->vfunc_3(&local_50, /* sret_x8= */ &local_10);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                x9 = (int64_t)(excl_30_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x19 = (int64_t)(local_m38);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                x9 = (int64_t)(excl_35_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_38_1 = sub_16808d4(&local_50);
        x0 = (int64_t)(call_38_1);
        return x0;
        // 0x1922bd4..0x192309c: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 64 basic blocks (8 unwind)
    }

    // helper @ 0x1923680 (2788 bytes, 697 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1923680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        arg0->vfunc_38(/* sret_x8= */ &local_e0);
        EA_Nimble_Base_Log_write2@plt(0, &local_e0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::onPersonaLinks(Base::NimbleCppHttpClient &)", 197);
        x21 = (int64_t)(arg1);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        EA_Nimble_Json_Value_Value_ctor@plt(&local_b0, 0);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_98);
        auto vcall_2_4 = arg1->vfunc_3();
        sub_18eafdc(vcall_2_4, &local_b0, &local_98);
        auto call_2_6 = EA_Nimble_Base_NimbleCppError@plt(&local_98);
        x19 = (int64_t)(vcall_2_4);
        x26 = (int64_t)((arg0 + 120));
        if (((call_2_6) & 1) == 0) {
            if (*(int64_t*)((char*)(x19) + 0x18) == 200) {
                *(uint8_t*)((char*)(arg0) + 0x410) = 0;
                local_30 = (int64_t)((arg0 + 1064));
                if (*(int64_t*)((char*)(arg0) + 0x440) != 0) {
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x438));
                    if (x19 != 0) {
                        do {
                            x21 = (int64_t)(*(int64_t*)(x19));
                            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x19) + 0x20));
                            }
                            operator_delete@plt(x19);
                            x19 = (int64_t)(x21);
                        } while (x19 != 0);
                    }
                    *(int64_t*)((char*)(arg0) + 0x438) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x430));
                    x11 = (int64_t)(local_30);
                    if (x8 != 0) {
                        x9 = 0;
                        do {
                            *(int64_t*)((char*)(*(int64_t*)(x11)) + (x9 << 3)) = 0;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                    }
                    *(int64_t*)((char*)(arg0) + 0x440) = 0;
                }
                sub_19273b8((arg0 + 1104), *(int64_t*)((char*)(arg0) + 0x458));
                *(int64_t*)((char*)(arg0) + 0x450) = (arg0 + 1112);
                *(int64_t*)((char*)(arg0) + 0x460) = 0;
                *(int64_t*)((char*)(arg0) + 0x458) = 0;
                auto call_13_2 = EA_Nimble_Json_Value_operator@plt(&local_b0, "pidGamePersonaMappings");
                auto call_13_3 = EA_Nimble_Json_Value_operator@plt(call_13_2, "pidGamePersonaMapping");
                EA_Nimble_Json_Value_Value_ctor@plt(&local_80, call_13_3);
                auto call_13_5 = EA_Nimble_Json_Value_isArray@plt(&local_80);
                x19 = (int64_t)((arg0 + 1112));
                x21 = (int64_t)((arg0 + 1104));
                if (((call_13_5) & 1) == 0) goto loc_1923d20;
                auto call_14_1 = EA_Nimble_Json_Value_size@plt(&local_80);
                if ((uint64_t)(((int32_t)(call_14_1))) < (uint64_t)(2)) goto loc_1923d20;
                local_10 = (int64_t)((arg0 + 728));
                local_0 = (int64_t)((arg0 + 1080));
                local_28 = (int64_t)((&local_68 | 1));
                x22 = 0;
                loc_1923848:
                auto call_17_1 = EA_Nimble_Json_Value_size@plt(&local_80);
                if ((uint64_t)(((int32_t)x22)) >= (uint64_t)(((int32_t)(call_17_1)))) goto loc_1923d20;
                auto call_18_1 = EA_Nimble_Json_Value_operator@plt(&local_80, ((int32_t)x22));
                EA_Nimble_Json_Value_operator@plt(call_18_1, "personaId");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_68);
                EA_Nimble_Json_Value_operator@plt(call_18_1, "pidId");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_50);
                auto call_18_6 = sub_7a082c(&local_e0, ((((local_68) & 1) == 0) ? local_28 : local_78), ((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                local_3c = (int64_t)(((int32_t)x22));
                x19 = (int64_t)(call_18_1);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x430));
                x28 = (int64_t)(call_18_6);
                if (x21 != 0) {
                    x19 = (int64_t)((x21 - 1));
                    x22 = (int64_t)(((x21 - 1) & x21));
                    if ((x19 & x21) != 0) {
                        x23 = (int64_t)(x28);
                        if ((uint64_t)(x23) < (uint64_t)(x21)) goto loc_19238f0;
                        x23 = (int64_t)((x28 - (((uint64_t)(x28) / (uint64_t)(x21)) * x21)));
                        goto loc_19238f0;
                    }
                    x23 = (int64_t)((x19 & x28));
                    loc_19238f0:
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_30)) + (x23 << 3)));
                    if (x8 != 0) {
                        x24 = (int64_t)(*(int64_t*)(x8));
                        if (x24 != 0) {
                            x25 = (int64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
                            x27 = (int64_t)(((((local_68) & 1) == 0) ? local_28 : local_78));
                            do {
                                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                                if (x8 != x28) {
                                    if (x22 != 0) {
                                        if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_1923954;
                                        if ((x8 - (((uint64_t)(x8) / (uint64_t)(x21)) * x21)) == x23) goto loc_192395c;
                                        goto loc_19239dc;
                                    }
                                    x8 = (int64_t)((x8 & x19));
                                    loc_1923954:
                                    if (x8 != x23) goto loc_19239dc;
                                }
                                loc_192395c:
                                auto v33_1 = (((((int32_t)(*(uint8_t*)((x24 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x10))) >> 1) : *(int64_t*)((char*)((x24 + 0x10)) + 0x8));
                                x8 = (int64_t)((x24 + 0x10));
                                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + 0x10))) >> 1));
                                x10 = (int64_t)(*(uint8_t*)((x24 + 0x10)));
                                if (v33_1 == x25) {
                                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x20) : (x8 + 1)));
                                    if ((((int32_t)x10) & 1) == 0) {
                                        if (x25 == 0) goto loc_1923b80;
                                        x8 = (int64_t)((x8 + 1));
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x27);
                                        do {
                                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_19239d4;
                                            x8 = (int64_t)((x8 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                        } while (x9 != 0);
                                        goto loc_1923b80;
                                    }
                                    if (x25 == 0) goto loc_1923b80;
                                    auto call_41_1 = memcmp@plt(x0, x27, x25);
                                    if (((int32_t)(call_41_1)) == 0) goto loc_1923b80;
                                }
                                loc_19239d4:
                                x24 = (int64_t)(*(int64_t*)(x24));
                            } while (x24 != 0);
                        }
                    }
                }
                loc_19239dc:
                auto call_43_1 = operator_new@plt(40);
                *(int64_t*)((call_43_1 + 0x10)) = 0;
                *(int64_t*)((char*)((call_43_1 + 0x10)) + 0x8) = 0;
                *(int64_t*)((char*)((call_43_1 + 0x10)) + 0x10) = 0;
                x25 = (int64_t)(call_43_1);
                x27 = (int64_t)((call_43_1 + 0x10));
                if (((local_68) & 1) == 0) {
                    *(int64_t*)((char*)(x27) + 0x10) = local_78;
                    *(__int128*)(x27) = *(__int128*)(&local_68);
                } else {
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1923f20;
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        *(uint8_t*)((char*)(x25) + 0x10) = ((int32_t)((((int32_t)x26) << 1)));
                        x24 = (int64_t)((x25 + 17));
                        if (x26 != 0) goto loc_1923a5c;
                        goto loc_1923a6c;
                    }
                    auto call_49_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x25) + 0x18) = x26;
                    *(int64_t*)((char*)(x25) + 0x20) = call_49_1;
                    *(int64_t*)((char*)(x25) + 0x10) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
                    x22 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
                    x24 = (int64_t)(call_49_1);
                    loc_1923a5c:
                    memcpy@plt(x24, x19, x26);
                    loc_1923a6c:
                    *(uint8_t*)((char*)(x24) + x26) = 0;
                }
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = x28;
                s0 = (float)(*(float*)((char*)(arg0) + 0x448));
                s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x440) + 1)))));
                if (x21 != 0) {
                    nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x21)))), s1); // 0x1923a98
                    if ((s0 * ((float)((uint64_t)(x21)))) >= s1) goto loc_1923b0c;
                }
                x8 = (int64_t)((x21 << 1));
                if ((uint64_t)(x21) >= (uint64_t)(3)) {
                    x9 = (int64_t)((((x21 - 1) & x21) != 0));
                } else {
                    x9 = 1;
                }
                auto v57_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
                sub_7a0744(x19, v57_1, (s1 / s0));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x430) - 1));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x430));
                if ((x8 & x21) != 0) {
                    if ((uint64_t)(x28) >= (uint64_t)(x21)) goto loc_1923b04;
                    x23 = (int64_t)(x28);
                    goto loc_1923b0c;
                }
                x23 = (int64_t)((x8 & x28));
                loc_1923b0c:
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x23 << 3)));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) {
                    *(int64_t*)(x25) = *(int64_t*)(x8);
                } else {
                    *(int64_t*)(x25) = *(int64_t*)(local_0);
                    *(int64_t*)(local_0) = x25;
                    *(int64_t*)((char*)(x9) + (x23 << 3)) = local_0;
                    x8 = (int64_t)(*(int64_t*)(x25));
                    if (x8 == 0) goto loc_1923b74;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x9 = (int64_t)((x21 - 1));
                    if ((x9 & x21) != 0) {
                        if ((uint64_t)(x8) < (uint64_t)(x21)) goto loc_1923b68;
                        x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x21)) * x21)));
                        goto loc_1923b68;
                    }
                    x8 = (int64_t)((x8 & x9));
                    loc_1923b68:
                    x8 = (int64_t)((*(int64_t*)(x19) + (x8 << 3)));
                }
                *(int64_t*)(x8) = x25;
                loc_1923b74:
                *(int64_t*)((char*)(arg0) + 0x440) = (*(int64_t*)((char*)(arg0) + 0x440) + 1);
                loc_1923b80:
                local_d0 = (int64_t)(&local_68);
                auto call_72_1 = sub_194e19c(x22, &local_d8, &local_68, /* sret_x8= */ &local_68);
                x19 = (int64_t)(call_72_1);
                x21 = (int64_t)(*(int64_t*)(call_72_1));
                if (*(int64_t*)(x19) == 0) {
                    sub_194e2c8(x22, g_data_0x1c994ba, &local_d0, &local_c8, /* sret_x8= */ &local_e0);
                    *(int64_t*)(local_e0) = 0;
                    *(int64_t*)((char*)(local_e0) + 0x8) = 0;
                    *(int64_t*)((char*)(local_e0) + 0x10) = local_d8;
                    *(int64_t*)(x19) = local_e0;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
                    if (x8 != 0) {
                        *(int64_t*)(x22) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg0) + 0x458));
                    *(int64_t*)((char*)(arg0) + 0x460) = (*(int64_t*)((char*)(arg0) + 0x460) + 1);
                    x21 = (int64_t)(local_e0);
                }
                auto call_76_1 = sub_6a9bf4(local_10, &local_50);
                auto call_76_2 = sub_5cc9b8((x21 + 56), &local_d8, call_76_1);
                x0 = (int64_t)(call_76_2);
                x19 = (int64_t)((x21 + 56));
                x25 = (int64_t)(call_76_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(x19, x25, /* sret_x8= */ &local_e0);
                    *(int64_t*)(local_e0) = 0;
                    *(int64_t*)((char*)(local_e0) + 0x8) = 0;
                    *(int64_t*)((char*)(local_e0) + 0x10) = local_d8;
                    *(int64_t*)(x0) = local_e0;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
                    x24 = (int64_t)(x0);
                    if (x8 != 0) {
                        *(int64_t*)(x19) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(x21) + 0x40));
                    *(int64_t*)((char*)(x21) + 0x48) = (*(int64_t*)((char*)(x21) + 0x48) + 1);
                }
                x22 = (int64_t)(local_3c);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) == 0) goto loc_1923844;
                operator_delete@plt(local_78);
                goto loc_1923844;
            }
        }
        arg0->vfunc_38(/* sret_x8= */ &local_e0);
        EA_Nimble_Base_NimbleCppError_getReason@plt(&local_98, /* sret_x8= */ &local_80);
        EA_Nimble_Base_Log_write2@plt(500, &local_e0, "onPersonasLinks(): %s", ((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90));
        x19 = (int64_t)(&local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        sub_18fda10(arg0, &local_98, 0);
        loc_1923e94:
        local_98 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_112_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_112_1 - 1);
                x9 = (int64_t)(excl_112_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_b0);
        auto call_115_2 = std_recursive_mutex_unlock@plt(x26);
        x0 = (int64_t)(call_115_2);
        return x0;
        loc_1923844: // loop header
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_1923848;
        loc_1923b04:
        x23 = (int64_t)((x28 - (((uint64_t)(x28) / (uint64_t)(x21)) * x21)));
        goto loc_1923b0c;
        loc_1923d20:
        arg0->vfunc_38(/* sret_x8= */ &local_e0);
        auto call_89_2 = EA_Nimble_Json_Value_size@plt(&local_80);
        EA_Nimble_Base_Log_write2@plt(300, &local_e0, "onPersonaLinks(): Mappings = %d | Conflicting Persona Id's = %d", ((int32_t)(call_89_2)), *(int64_t*)((char*)(arg0) + 0x440));
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        *(uint8_t*)((char*)(arg0) + 0x5c) = ((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x440)) > (uint64_t)(1))));
        sub_18fd918(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5c))) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x490) != 0) {
                auto call_93_1 = operator_new@plt(32);
                local_f0 = (int64_t)(call_93_1);
                *(__int128*)(&local_e0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_93_1) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
                *(__int128*)(call_93_1) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
                *(uint8_t*)((char*)(call_93_1) + 0x1e) = 0;
                sub_192225c(&local_e0, /* sret_x8= */ &local_68);
                if (((local_e0) & 1) != 0) {
                    operator_delete@plt(local_f0);
                }
                local_40 = (int64_t)((arg0 + 1032));
                x8 = (int64_t)(local_70);
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_97_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_97_1 + 1);
                    } while (0 != 0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x490));
                if (x0 == 0) goto loc_1923f28;
                x0->vfunc_6(&local_40);
                if (x19 != 0) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_101_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_101_1 - 1);
                        x9 = (int64_t)(excl_101_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x19->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x19);
                    }
                }
                if (x19 != 0) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_106_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_106_1 - 1);
                        x9 = (int64_t)(excl_106_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x19->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x19);
                    }
                }
            }
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_80);
        goto loc_1923e94;
        loc_1923f20:
        throw_length_error_0x5ac64c(x27);
        loc_1923f28:
        auto call_119_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_119_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_119_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1923680..0x1924164: 697 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 172 basic blocks (16 unwind)
    }

    // helper @ 0x1924224 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x408_vfunc_0_0x1924224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_40_0x1924164((this - 1032));
        return call_0_1;
        // 0x1924224..0x192423c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19242fc (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x408_vfunc_1_0x19242fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_41_0x192423c((this - 1032));
        return call_0_1;
        // 0x19242fc..0x1924314: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924660 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x408_vfunc_2_0x1924660(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_42_0x1924314((this - 1032));
        // 0x1924660..0x1924668: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924704 (160 bytes, 40 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x408_vfunc_3_0x1924704(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this - 1032)))->vfunc_38(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl::cancelConflictResolution()", 278);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1924704..0x19247a4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1926974 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x8_vfunc_17_0x1926974(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 8));
        // 0x1926974..0x192697c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x192697c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x8_vfunc_18_0x192697c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 8));
        return operator_delete@plt((this - 8));
        // 0x192697c..0x19269a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19269a4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x50_vfunc_0_0x19269a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 80));
        // 0x19269a4..0x19269ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19269ac (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x50_vfunc_1_0x19269ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 80));
        return operator_delete@plt((this - 80));
        // 0x19269ac..0x19269d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19269d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x400_vfunc_1_0x19269d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 1024));
        // 0x19269d4..0x19269dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19269dc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x400_vfunc_2_0x19269dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 1024));
        return operator_delete@plt((this - 1024));
        // 0x19269dc..0x1926a04: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1926a04 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x408_vfunc_4_0x1926a04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 1032));
        // 0x1926a04..0x1926a0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1926a0c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_0x408_vfunc_5_0x1926a0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusDefaultServiceImpl_vfunc_0_0x1926848((this - 1032));
        return operator_delete@plt((this - 1032));
        // 0x1926a0c..0x1926a34: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x192715c (120 bytes, 30 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192715c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_192715c(x0, *(int64_t*)(x1));
            sub_192715c(x0, *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            if (*(int64_t*)((char*)(x19) + 0x28) != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x192715c..0x19271d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19271d4 (304 bytes, 76 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19271d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = (*(int64_t*)((x8 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x20))))) << 4));
            auto v1_2 = (((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 5) & 0x7fffffffffffff8);
            auto v1_3 = (*(int64_t*)((char*)(x8) + v1_2) + (((uint8_t)(((int32_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)))))) << 4));
            x21 = (int64_t)((arg0 + 0x28));
            x22 = (int64_t)((x8 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 5) & 0x7fffffffffffff8)));
            x23 = (int64_t)(v1_3);
            x24 = (int64_t)(v1_1);
            if (x23 == x24) goto loc_1927298;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        auto call_6_2 = std_shared_weak_count_release_weak@plt(x20);
                        x0 = (int64_t)(call_6_2);
                    }
                }
                x24 = (int64_t)((x24 + 16));
                if ((x24 - *(int64_t*)(x22)) == 4096) {
                    int64_t prev_x22_8 = x22;
                    x22 = (int64_t)((x22 + 0x8));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_8 + 0x8)));
                }
            } while (x23 != x24);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_1927298;
        }
        x21 = (int64_t)((arg0 + 40));
        loc_1927298:
        *(int64_t*)(x21) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_13_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 1) {
            if (x9 != 2) {
                loc_19272f0:
                return x0;
            }
            x8 = 0x100;
            goto loc_19272ec;
        }
        x8 = 128;
        loc_19272ec:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_19272f0;
        // 0x19271d4..0x1927304: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x19273b8 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19273b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_19273b8(x0, *(int64_t*)(x1));
            sub_19273b8(x0, *(int64_t*)((char*)(x1) + 0x8));
            sub_5c95e4((x1 + 56), *(int64_t*)((char*)(x1) + 0x40));
            x19 = (int64_t)(x1);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x19) + 0x30));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x19273b8..0x1927414: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1927d74 (284 bytes, 71 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1927d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_EA_Nimble_Nexus_NimbleCppJwtToken;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((call_0_1 + 0x68)) = 0;
        *(int64_t*)((call_0_1 + 0x18)) = &vtable_EA_Nimble_Nexus_NimbleCppJwtToken;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        EA_Nimble_Json_Value_Value_ctor@plt((call_0_1 + 0x68), 0);
        auto call_0_4 = EA_Nimble_Json_Value_Value_ctor@plt((call_0_1 + 128), 0);
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(sret_x8) = (call_0_1 + 0x18);
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_1;
        return call_0_4;
        // 0x1927d74..0x1927e90: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x19361b8 (348 bytes, 87 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19361b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936234;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_193624c;
        }
        local_30 = 0;
        loc_193624c:
        sub_18f502c((x19 + 32), ((int32_t)x21), &local_10, sp);
        x0 = (int64_t)(local_30);
        x22 = (int64_t)((x19 + 32));
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936294;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936290;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936290:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1936294:
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936234:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_193624c;
        // 0x19361b8..0x1936314: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1936508 (484 bytes, 121 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int32_t*)(arg0));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936588;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_19365a0;
        }
        local_30 = 0;
        loc_19365a0:
        x21 = (int64_t)((x19 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        sub_18f502c(x21, ((int32_t)x23), &local_10, sp);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936638;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936634;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936634:
        auto vcall_17_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_17_1);
        loc_1936638:
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936588:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_19365a0;
        // 0x1936508..0x19366ec: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x19366ec (1192 bytes, 298 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19366ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) << 5) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + x11))) >= (uint64_t)(256)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 256);
            local_10 = (int64_t)(*(int64_t*)((x9 - 0x8)));
            *(int64_t*)((char*)(arg0) + 0x10) = (x9 - 0x8);
            auto call_1_1 = sub_1936b94(arg0, &local_10);
            x0 = (int64_t)(call_1_1);
        } else {
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            if ((uint64_t)(x10) < (uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9))) {
                x0 = 0x1000;
                if (x8 != x9) goto loc_19367e4;
                auto call_4_1 = operator_new@plt(x0);
                local_10 = (int64_t)(call_4_1);
                sub_1936fc4(arg0, &local_10);
                local_10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
                auto call_4_3 = sub_1936b94(arg0, &local_10);
                x0 = (int64_t)(call_4_3);
                goto loc_19367f8;
            }
            local_28 = 0;
            x20 = (int64_t)(((x11 != 0) ? ((int64_t)(x11) >> 2) : (0 + 1)));
            if (x20 != 0) {
                if (((uint64_t)(x20) >> 61) != 0) goto loc_1936ad4;
                auto call_7_1 = operator_new@plt((x20 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936824;
            }
            x0 = 0;
            loc_1936824:
            local_10 = (int64_t)(x0);
            local_18 = (int64_t)(x0);
            local_20 = (int64_t)(x0);
            local_28 = (int64_t)((x0 + (x20 << 3)));
            auto call_14_1 = operator_new@plt(0x1000);
            local_8 = (int64_t)(call_14_1);
            sub_19371c8(&local_10, &local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x20 = (int64_t)(call_14_1);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x8) {
                do {
                    x8 = (int64_t)(local_28);
                    if (x24 == x8) {
                        x9 = (int64_t)((x21 - x20));
                        if ((uint64_t)(x9) > (uint64_t)(0)) {
                            auto v18_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                            bool cond_18 = ((x8 - x21) == 0);
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(v18_1);
                            x20 = (int64_t)((x21 - (v18_1 << 3)));
                            x24 = (int64_t)(((int64_t)((prev_x8_18 - x21)) >> 3));
                            if (cond_18) goto loc_19368dc;
                            memmove@plt(x20, x21);
                            x8 = (int64_t)((local_18 + ((-x8) << 3)));
                            goto loc_19368e0;
                        }
                        x25 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                        if (x25 != 0) {
                            if (((uint64_t)(x25) >> 61) != 0) goto loc_1936a94;
                            auto call_22_1 = operator_new@plt((x25 << 3));
                            x0 = (int64_t)(call_22_1);
                            goto loc_19368f0;
                        }
                        x0 = 0;
                        loc_19368f0:
                        x9 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                        x10 = (int64_t)(((uint64_t)(x25) >> 2));
                        if (x21 != x24) {
                            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x21)) >> 3) + 1));
                            x12 = (int64_t)(((uint64_t)(((x24 - 8) - x21)) >> 3));
                            if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_193692c;
                            x12 = (int64_t)(x9);
                            goto loc_1936994;
                        }
                        x24 = (int64_t)(x9);
                        loc_19369ac:
                        local_10 = (int64_t)(x0);
                        local_18 = (int64_t)(x9);
                        if (x20 != 0) {
                            operator_delete@plt(x20);
                        }
                    }
                    loc_19369c4:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)((x23 + 0x8));
                    x24 = (int64_t)((local_20 + 8));
                } while (x23 != x8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_19369f0;
            }
            loc_19369f0:
            *(int64_t*)(arg0) = local_10;
            *(int64_t*)((char*)(arg0) + 0x8) = local_18;
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_18 = (int64_t)(x23);
            local_20 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            *(int64_t*)((char*)(arg0) + 0x18) = local_28;
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if ((x24 - local_18) == 8) {
                x9 = 128;
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 256));
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x9;
            if (x8 != x23) {
                local_20 = (int64_t)((x8 + ((~((x8 - 8) - x23)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        loc_1936a64:
        return x0;
        loc_19367e4:
        auto call_8_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_8_1);
        auto call_8_2 = sub_1936dac(arg0, &local_10);
        x0 = (int64_t)(call_8_2);
        loc_19367f8:
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8) {
            x8 = 128;
        } else {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 256));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_1936a64;
        loc_19368dc:
        x8 = (int64_t)(x20);
        loc_19368e0:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x24 << 3)));
        x24 = (int64_t)((x20 + (x24 << 3)));
        goto loc_19369c4;
        loc_193692c:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_31 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_31) goto loc_1936994;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_1936994: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x24 != x21) goto loc_1936994;
        }
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_19369ac;
        loc_1936a94:
        auto call_52_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_52_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_52_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1936ad4:
        auto call_53_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_53_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_53_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19366ec..0x1936b94: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0x1936b94 (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_1936c40;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1936c44;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1936d58;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936c50;
            }
            x0 = 0;
            loc_1936c50:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1936c98;
                x10 = (int64_t)(x22);
                goto loc_1936cfc;
            }
            x9 = (int64_t)(x22);
            loc_1936d14:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1936d2c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1936c40:
        x22 = (int64_t)(x8);
        loc_1936c44:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1936d2c;
        loc_1936c98:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1936cfc;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1936cfc: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1936cfc;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1936d14;
        loc_1936d58:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936b94..0x1936dac: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1936dac (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_1936e58;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1936e5c;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1936f70;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936e68;
            }
            x0 = 0;
            loc_1936e68:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1936eb0;
                x10 = (int64_t)(x22);
                goto loc_1936f14;
            }
            x9 = (int64_t)(x22);
            loc_1936f2c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1936f44:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1936e58:
        x22 = (int64_t)(x8);
        loc_1936e5c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1936f44;
        loc_1936eb0:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1936f14;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1936f14: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1936f14;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1936f2c;
        loc_1936f70:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936dac..0x1936fc4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1936fc4 (516 bytes, 129 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1937060;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1937064;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1937174;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1937074;
            }
            x0 = 0;
            loc_1937074:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_19370b8;
                x11 = (int64_t)(x9);
                goto loc_193711c;
            }
            x23 = (int64_t)(x9);
            loc_1937134:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_193714c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1937060:
        x8 = (int64_t)(x22);
        loc_1937064:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_193714c;
        loc_19370b8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_193711c;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_193711c: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_193711c;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1937134;
        loc_1937174:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936fc4..0x19371c8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x19371c8 (516 bytes, 129 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19371c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1937264;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1937268;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1937378;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1937278;
            }
            x0 = 0;
            loc_1937278:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_19372bc;
                x11 = (int64_t)(x9);
                goto loc_1937320;
            }
            x23 = (int64_t)(x9);
            loc_1937338:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_1937350:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1937264:
        x8 = (int64_t)(x22);
        loc_1937268:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_1937350;
        loc_19372bc:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1937320;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_1937320: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1937320;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1937338;
        loc_1937378:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19371c8..0x19373cc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x19373cc (1324 bytes, 331 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19373cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 256));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1937750;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_1937544;
            loc_1937430: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_193760c;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_1937610;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0x1000;
            if (x9 != x8) goto loc_193752c;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_1936dac(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1937750;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_1937430;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_19376ec;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1937868;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_19376f0;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_193780c;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_193756c;
        }
        x0 = 0;
        loc_193756c:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        auto call_20_1 = operator_new@plt(0x1000);
        local_8 = (int64_t)(call_20_1);
        sub_19371c8(&local_10, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        loc_193759c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x8) {
            sub_19378f8(&local_10, (x20 - 8));
            x20 = (int64_t)((x20 - 8));
            goto loc_193759c;
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x10);
        x0 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(std::bit_cast<uint64_t>(*(__int128*)((char*)(arg0) + 0x10)));
        if (x9 != x20) {
            local_20 = (int64_t)((x9 + ((~((x9 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_1937760:
        return x0;
        loc_193752c:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_1936fc4(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_1937760;
        loc_1937544:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1937828;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_1937620;
        }
        x0 = 0;
        loc_1937620:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_19376cc;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_19376dc;
            }
            loc_19376cc: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_19376cc;
            loc_19376dc: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_1937738;
        }
        loc_1937734:
        x24 = (int64_t)(x9);
        loc_1937738:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_1937750:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_1937760;
        loc_193760c:
        x8 = (int64_t)(x21);
        loc_1937610:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_1937750;
        loc_19376ec:
        x0 = 0;
        loc_19376f0:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_193778c;
            x12 = (int64_t)(x9);
            goto loc_19377f4;
        }
        goto loc_1937734;
        loc_193778c:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_19377f4;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_19376dc;
        loc_19377f4: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_19377f4;
        goto loc_19376dc;
        loc_193780c:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_1937840: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1937828:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_1937840;
        loc_1937868:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_1937840;
        // 0x19373cc..0x19378f8: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x19378f8 (536 bytes, 134 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19378f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_19379a4;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_19379a8;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1937abc;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_19379b4;
            }
            x0 = 0;
            loc_19379b4:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_19379fc;
                x10 = (int64_t)(x22);
                goto loc_1937a60;
            }
            x9 = (int64_t)(x22);
            loc_1937a78:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1937a90:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_19379a4:
        x22 = (int64_t)(x8);
        loc_19379a8:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1937a90;
        loc_19379fc:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1937a60;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1937a60: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1937a60;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1937a78;
        loc_1937abc:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19378f8..0x1937b10: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1937f48 (848 bytes, 212 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1937f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((arg0 + 0x8));
            if (x23 != 0) {
                loc_1937f9c: // loop header
                x22 = (int64_t)(x23);
                if (x21 == arg2) goto loc_1938268;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_5_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_5_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)((char*)(x22) + 0x20) = x9;
                *(int64_t*)((char*)(x22) + 0x28) = x8;
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                        x9 = (int64_t)(excl_8_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_193801c;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x23 != 0) {
                    loc_1937ff0: // loop header
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != x22) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        if (x8 == 0) goto loc_1938060;
                        loc_1938004: // loop header
                        int64_t prev_x8_13 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_13);
                        if (x23 != 0) goto loc_1938004;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_1938004;
                        goto loc_1938060;
                    }
                    *(int64_t*)(x23) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        loc_193804c: // loop header
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_19);
                        if (x23 != 0) goto loc_193804c;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_193804c;
                    }
                }
                loc_1938060:
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    loc_1938074:
                    if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                        x10 = (int64_t)(*(int64_t*)(x8));
                        if (x10 != 0) goto loc_1938070;
                        goto loc_19380a8;
                    }
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x10 != 0) goto loc_1938070;
                    x9 = (int64_t)((x8 + 8));
                    goto loc_19380ac;
                }
                x8 = (int64_t)(x24);
                x9 = (int64_t)(x24);
                loc_19380ac:
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = x8;
                *(int64_t*)(x9) = x22;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                    x22 = (int64_t)(*(int64_t*)(x9));
                }
                auto call_33_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_33_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_34);
                    } while (x21 != 0);
                    goto loc_1938128;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                    do {
                        bool cond_37 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_37 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_37) + 0x10)));
                    } while (cond_37);
                    loc_1938128:
                    if (x23 != 0) goto loc_1937f9c;
                    goto loc_1938138;
                }
                x21 = (int64_t)(x9);
                if (x23 != 0) goto loc_1937f9c;
            }
        }
        loc_1938138:
        if (x21 != arg2) {
            x22 = (int64_t)((arg0 + 8));
            loc_1938144: // loop header
            auto call_43_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_43_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
            *(int64_t*)((char*)(call_43_1) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
            x1 = (int64_t)(call_43_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_45_1 + 1);
                } while (0 != 0);
            }
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
                loc_193818c:
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 != 0) goto loc_1938188;
                    goto loc_19381c0;
                }
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x10 != 0) goto loc_1938188;
                x9 = (int64_t)((x8 + 8));
                goto loc_19381c4;
            }
            x8 = (int64_t)(x22);
            x9 = (int64_t)(x22);
            loc_19381c4:
            *(int64_t*)(x1) = 0;
            *(int64_t*)((char*)(x1) + 0x8) = 0;
            *(int64_t*)((char*)(x1) + 0x10) = x8;
            *(int64_t*)(x9) = x1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            }
            auto call_58_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            x0 = (int64_t)(call_58_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_59 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_59);
                } while (x21 != 0);
                goto loc_193823c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x21) {
                do {
                    bool cond_62 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_62 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_62) + 0x10)));
                } while (cond_62);
                loc_193823c:
                if (x21 != arg2) goto loc_1938144;
                goto loc_1938254;
            }
            x21 = (int64_t)(x9);
            if (x21 != arg2) goto loc_1938144;
        }
        loc_1938254:
        return x0;
        loc_193801c:
        x23->vfunc_2();
        std_shared_weak_count_release_weak@plt(x23);
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x23 != 0) goto loc_1937ff0;
        goto loc_1938060;
        loc_1938070: // loop header
        x8 = (int64_t)(x10);
        goto loc_1938074;
        loc_19380a8:
        x9 = (int64_t)(x8);
        goto loc_19380ac;
        loc_1938188: // loop header
        x8 = (int64_t)(x10);
        goto loc_193818c;
        loc_19381c0:
        x9 = (int64_t)(x8);
        goto loc_19381c4;
        loc_1938268:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x8 != 0) {
            do {
                int64_t prev_x8_68 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(prev_x8_68);
            } while (x22 != 0);
        }
        return sub_192715c(arg0, x22);
        // 0x1937f48..0x1938298: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 70 basic blocks (0 unwind)
    }

    // helper @ 0x194dd2c (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_194dd2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != x0) {
            bool cond_1 = (*(int64_t*)((char*)(x0) + 0x20) == x0);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(prev_x0_1);
            if (!cond_1) {
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x19 == x8) goto loc_194ddb8;
                *(int64_t*)((char*)(x20) + 0x20) = x8;
                *(int64_t*)((char*)(x19) + 0x20) = x0;
                goto loc_194de64;
            }
            if (*(int64_t*)((char*)(x19) + 0x20) != x19) {
                x0->vfunc_3(x19);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x19) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(x20) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_3(x20);
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(x19) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = x20;
                sp->vfunc_3(x19);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(x19) + 0x20) = x19;
        }
        loc_194de64:
        return x0;
        loc_194ddb8:
        x8->vfunc_3(x20);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(x19) + 0x20) = *(int64_t*)((char*)(x20) + 0x20);
        *(int64_t*)((char*)(x20) + 0x20) = x20;
        x0 = (int64_t)(vcall_6_2);
        goto loc_194de64;
        // 0x194dd2c..0x194de94: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x194e19c (300 bytes, 75 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_194e19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x25 = (int64_t)(v1_1);
            loc_194e1ec:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x22 = (int64_t)((((uint64_t)(v3_1) < (uint64_t)(x25)) ? v3_1 : x25));
            x26 = (int64_t)(v3_1);
            x27 = (int64_t)((x24 + 0x20));
            x28 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            if (x22 != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x28) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x27 + 1)), x22);
                x0 = (int64_t)(call_4_1);
                x23 = (int64_t)((((((int32_t)x28) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x27 + 1)));
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_194e240;
                    goto loc_194e260;
                }
            }
            if ((uint64_t)(x25) < (uint64_t)(x26)) {
                loc_194e240:
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 == 0) goto loc_194e2a0;
                x20 = (int64_t)(x24);
                goto loc_194e1e8;
            }
            if (x22 != 0) {
                x23 = (int64_t)((((((int32_t)x28) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x27 + 1)));
                loc_194e260:
                auto call_12_1 = memcmp@plt(x23, x21, x22);
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_194e284;
                    goto loc_194e290;
                }
            }
            if ((uint64_t)(x26) < (uint64_t)(x25)) {
                loc_194e284:
                x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
                x20 = (int64_t)((x24 + 0x8));
                if (x8 != 0) goto loc_194e1e8;
            }
            loc_194e290:
            *(int64_t*)(arg1) = x24;
            goto loc_194e2a8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_194e2a8:
        return x20;
        loc_194e1e8: // loop header
        x24 = (int64_t)(x8);
        goto loc_194e1ec;
        loc_194e2a0:
        *(int64_t*)(arg1) = x24;
        x20 = (int64_t)(x24);
        goto loc_194e2a8;
        // 0x194e19c..0x194e2c8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x194e2c8 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_194e2c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_194e3ac;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((((int32_t)x21) << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_194e370;
                goto loc_194e380;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_194e370:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_194e380:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((x20 + 0x40)) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) - 0x8) = (x20 + 0x40);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_194e3ac:
        throw_length_error_0x5ac64c();
        // 0x194e2c8..0x194e3c8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x24f5268) ---
    //   [0] 0x1926848  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; deleting destructor (calls operator delete)
    //   [1] 0x1926950  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; deleting destructor (calls operator delete)
    //   [2] 0x1924ae4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [3] 0x18f7f64  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [4] 0x18f9028  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [5] 0x18f9230  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [6] 0x18f99c4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [7] 0x1924af0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [8] 0x18f71f8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [9] 0x18fbf98  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [10] 0x18f9ac8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [11] 0x18f99f0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [12] 0x1900908  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [13] 0x190270c  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [14] 0x19028bc  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [15] 0x19048c4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [16] 0x19056cc  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [17] 0x1905a9c  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [18] 0x1906ba8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [19] 0x1905ff4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [20] 0x1906de0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [21] 0x1907808  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [22] 0x1908994  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [23] 0x1908cd4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [24] 0x18f9ccc  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [25] 0x18fa4b0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [26] 0x18fc160  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [27] 0x19027e4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [28] 0x1925000  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusServiceImpl; introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [29] 0x192298c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [30] 0x19226d4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [31] 0x19227cc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [32] 0x1922990  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [33] 0x192299c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [34] 0x192309c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [35] 0x1922a40  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [36] 0x19230b0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [37] 0x19235b4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusServiceImpl
    //   [38] 0x192249c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
    //   [39] 0x1922504  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
    //   [40] 0x1924164  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
    //   [41] 0x192423c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
    //   [42] 0x1924314  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
    //   [43] 0x1924668  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusDefaultServiceImpl
};
