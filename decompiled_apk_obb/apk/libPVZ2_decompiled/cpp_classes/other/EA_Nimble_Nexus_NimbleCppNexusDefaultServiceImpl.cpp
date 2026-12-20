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
    // helper @ 0x7a082c (892 bytes, 223 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a082c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(x2) <= (uint64_t)(32)) {
            if ((uint64_t)(x2) > (uint64_t)(16)) goto loc_7a0910;
            return sub_7a0ba8(x1, x2);
        }
        if ((uint64_t)(x2) <= (uint64_t)(64)) {
            auto v4_1 = ((*(int64_t*)(x1) + ((*(int64_t*)((char*)((x1 + x2)) - 0x10) + x2) * 0xc3a5c85c97cb3127)) + *(int64_t*)((char*)(x1) + 0x8));
            auto v4_2 = std::rotr((uint64_t)((*(int64_t*)(x1) + ((*(int64_t*)((char*)((x1 + x2)) - 0x10) + x2) * 0xc3a5c85c97cb3127))), 37);
            auto v4_3 = ((*(int64_t*)(x1) + ((*(int64_t*)((char*)((x1 + x2)) - 0x10) + x2) * 0xc3a5c85c97cb3127)) + *(int64_t*)((char*)(x1) + 0x18));
            auto v4_4 = ((*(int64_t*)((char*)((x1 + x2)) - 0x8) + *(int64_t*)((char*)(x1) + 0x18)) + (*(int64_t*)((char*)((x1 + x2)) - 0x20) + *(int64_t*)((char*)(x1) + 0x10)));
            auto v4_5 = (*(int64_t*)((char*)((x1 + x2)) - 0x18) + (*(int64_t*)((char*)((x1 + x2)) - 0x20) + *(int64_t*)((char*)(x1) + 0x10)));
            auto v4_6 = (((v4_1 + *(int64_t*)((char*)(x1) + 0x10)) + *(int64_t*)((char*)(x1) + 0x18)) + std::rotr((uint64_t)((*(int64_t*)((char*)((x1 + x2)) - 0x20) + *(int64_t*)((char*)(x1) + 0x10))), 37));
            auto v4_7 = ((v4_5 + *(int64_t*)((char*)((x1 + x2)) - 0x10)) + (*(int64_t*)((char*)((x1 + x2)) - 0x8) + *(int64_t*)((char*)(x1) + 0x18)));
            auto v4_8 = (((std::rotr((uint64_t)(v4_1), 7) + v4_2) + std::rotr((uint64_t)(v4_3), 52)) + std::rotr((uint64_t)((v4_1 + *(int64_t*)((char*)(x1) + 0x10))), 31));
            auto v4_9 = (((v4_6 + std::rotr((uint64_t)(v4_5), 7)) + std::rotr((uint64_t)(v4_4), 52)) + std::rotr((uint64_t)((v4_5 + *(int64_t*)((char*)((x1 + x2)) - 0x10))), 31));
            auto v4_10 = ((((v4_7 + v4_8) * 0xc3a5c85c97cb3127) + (v4_9 * 0x9ae16a3b2f90404f)) ^ ((uint64_t)((((v4_7 + v4_8) * 0xc3a5c85c97cb3127) + (v4_9 * 0x9ae16a3b2f90404f))) >> 47));
            auto v4_11 = (((v4_8 + (v4_10 * 0xc3a5c85c97cb3127)) ^ ((uint64_t)((v4_8 + (v4_10 * 0xc3a5c85c97cb3127))) >> 47)) * 0x9ae16a3b2f90404f);
            return v4_11;
        }
        auto v6_1 = ((*(int64_t*)((char*)((x1 + x2)) - 0x18) ^ (*(int64_t*)((char*)((x1 + x2)) - 0x30) + x2)) * 0x9ddfea08eb382d69);
        auto v6_2 = (((*(int64_t*)((char*)((x1 + x2)) - 0x40) + x2) + *(int64_t*)((char*)((x1 + x2)) - 0x38)) + *(int64_t*)((char*)((x1 + x2)) - 0x30));
        auto v6_3 = ((*(int64_t*)((char*)((x1 + x2)) - 0x38) + *(int64_t*)((char*)((x1 + x2)) - 0x10)) + *(int64_t*)((char*)((x1 + x2)) - 0x20));
        auto v6_4 = (((v6_3 + 0xb492b66fbe98f273) + *(int64_t*)((char*)((x1 + x2)) - 0x18)) + *(int64_t*)((char*)((x1 + x2)) - 0x10));
        auto v6_5 = (((v6_3 + 0xb492b66fbe98f273) + *(int64_t*)((char*)((x1 + x2)) - 0x28)) + *(int64_t*)((char*)((x1 + x2)) - 0x8));
        auto v6_6 = ((((v6_1 ^ *(int64_t*)((char*)((x1 + x2)) - 0x18)) ^ ((uint64_t)(v6_1) >> 47)) * 0x9ddfea08eb382d69) ^ ((uint64_t)((((v6_1 ^ *(int64_t*)((char*)((x1 + x2)) - 0x18)) ^ ((uint64_t)(v6_1) >> 47)) * 0x9ddfea08eb382d69)) >> 47));
        auto v6_7 = ((*(int64_t*)((char*)((x1 + x2)) - 0x28) + (*(int64_t*)((char*)((x1 + x2)) - 0x40) + x2)) + (v6_6 * 0x9ddfea08eb382d69));
        auto v6_8 = ((std::rotr((uint64_t)(v6_2), 44) + (*(int64_t*)((char*)((x1 + x2)) - 0x40) + x2)) + std::rotr((uint64_t)(v6_7), 21));
        int64_t prev_x1_6 = x1;
        x1 = (int64_t)((x1 + 0x20));
        x8 = 0x9ddfea08eb382d69;
        x9 = 0xb492b66fbe98f273;
        x10 = (int64_t)((v6_4 + *(int64_t*)((char*)((prev_x1_6 + x2)) - 0x8)));
        x11 = (int64_t)(((std::rotr((uint64_t)(v6_4), 44) + (v6_3 + 0xb492b66fbe98f273)) + std::rotr((uint64_t)(v6_5), 21)));
        x12 = (int64_t)((*(int64_t*)((char*)((prev_x1_6 + x2)) - 0x38) + *(int64_t*)((char*)((prev_x1_6 + x2)) - 0x10)));
        x13 = (int64_t)((64 - ((x2 - 1) & 0xffffffffffffffc0)));
        x14 = (int64_t)((v6_2 + *(int64_t*)((char*)((prev_x1_6 + x2)) - 0x28)));
        x15 = (int64_t)(v6_8);
        x16 = (int64_t)((*(int64_t*)(prev_x1_6) + (*(int64_t*)((char*)((prev_x1_6 + x2)) - 0x28) * 0xb492b66fbe98f273)));
        x17 = (int64_t)(*(int64_t*)(prev_x1_6));
        x18 = (int64_t)((v6_6 * 0x9ddfea08eb382d69));
        loc_7a0a9c:
        auto v8_1 = ((((std::rotr((uint64_t)((x18 + x10)), 33) * x9) + x11) + *(int64_t*)(x1)) + *(int64_t*)((char*)(x1) + 0x8));
        auto v8_2 = ((*(int64_t*)((char*)(x1) + 0x8) + x14) + (std::rotr((uint64_t)(((x12 + x15) + *(int64_t*)((char*)(x1) + 0x10))), 42) * x9));
        auto v8_3 = ((((x17 + (x15 * x9)) + *(int64_t*)((char*)(x1) - 0x18)) + *(int64_t*)((char*)(x1) - 0x10)) + *(int64_t*)((char*)(x1) - 0x8));
        auto v8_4 = std::rotr((uint64_t)((((x17 + (x15 * x9)) + *(int64_t*)((char*)(x1) - 0x18)) + *(int64_t*)((char*)(x1) - 0x10))), 44);
        auto v8_5 = ((((x17 + (x15 * x9)) + x10) + *(int64_t*)((char*)(x1) - 0x8)) + ((std::rotr((uint64_t)((((x16 + x14) + x12) + *(int64_t*)((char*)(x1) - 0x18))), 37) * x9) ^ x11));
        auto v8_6 = ((v8_2 + *(int64_t*)((char*)(x1) - 0x10)) + (((std::rotr((uint64_t)((x18 + x10)), 33) * x9) + x11) + *(int64_t*)(x1)));
        auto v8_7 = (std::rotr((uint64_t)((v8_1 + *(int64_t*)((char*)(x1) + 0x10))), 44) + (((std::rotr((uint64_t)((x18 + x10)), 33) * x9) + x11) + *(int64_t*)(x1)));
        int64_t prev_x10_8 = x10;
        x10 = (int64_t)(((v8_1 + *(int64_t*)((char*)(x1) + 0x10)) + *(int64_t*)((char*)(x1) + 0x18)));
        int64_t prev_x11_8 = x11;
        x11 = (int64_t)((v8_7 + std::rotr((uint64_t)((v8_6 + *(int64_t*)((char*)(x1) + 0x18))), 21)));
        int64_t prev_x12_8 = x12;
        x12 = (int64_t)(v8_2);
        int64_t prev_x14_8 = x14;
        x14 = (int64_t)(v8_3);
        x15 = (int64_t)(((v8_4 + (x17 + (x15 * x9))) + std::rotr((uint64_t)(v8_5), 21)));
        int64_t prev_x16_8 = x16;
        x16 = (int64_t)((std::rotr((uint64_t)((x18 + prev_x10_8)), 33) * x9));
        x18 = (int64_t)(((std::rotr((uint64_t)((((prev_x16_8 + prev_x14_8) + prev_x12_8) + *(int64_t*)((char*)(x1) - 0x18))), 37) * x9) ^ prev_x11_8));
        if (x13 != 0) goto loc_7a0a90;
        auto v9_1 = ((((((x10 ^ x14) * x8) ^ x10) ^ ((uint64_t)(((x10 ^ x14) * x8)) >> 47)) * x8) ^ ((uint64_t)((((((x10 ^ x14) * x8) ^ x10) ^ ((uint64_t)(((x10 ^ x14) * x8)) >> 47)) * x8)) >> 47));
        auto v9_2 = ((((((x11 ^ x15) * x8) ^ x11) ^ ((uint64_t)(((x11 ^ x15) * x8)) >> 47)) * x8) ^ ((uint64_t)((((((x11 ^ x15) * x8) ^ x11) ^ ((uint64_t)(((x11 ^ x15) * x8)) >> 47)) * x8)) >> 47));
        auto v9_3 = ((((x16 + (v9_2 * x8)) ^ ((x18 + ((x12 ^ ((uint64_t)(x12) >> 47)) * x9)) + (v9_1 * x8))) * x8) ^ (x16 + (v9_2 * x8)));
        auto v9_4 = (v9_3 ^ ((uint64_t)((((x16 + (v9_2 * x8)) ^ ((x18 + ((x12 ^ ((uint64_t)(x12) >> 47)) * x9)) + (v9_1 * x8))) * x8)) >> 47));
        return (((v9_4 * x8) ^ ((uint64_t)((v9_4 * x8)) >> 47)) * x8);
        loc_7a0910:
        auto v5_1 = (((uint64_t)((*(int64_t*)((char*)((x1 + x2)) - 0x8) * 0xbe41013c00000000)) & ~0x3ffffffffULL) | (((uint64_t)((*(int64_t*)((char*)((x1 + x2)) - 0x8) * 0x9ae16a3b2f90404f)) >> 30) & 0x3ffffffffULL));
        auto v5_2 = (((*(int64_t*)(x1) * 0xb492b66fbe98f273) + x2) - (*(int64_t*)((char*)((x1 + x2)) - 0x8) * 0x9ae16a3b2f90404f));
        auto v5_3 = (std::rotr((uint64_t)(((*(int64_t*)(x1) * 0xb492b66fbe98f273) - *(int64_t*)((char*)(x1) + 0x8))), 43) + (*(int64_t*)((char*)((x1 + x2)) - 0x10) * 0xc3a5c85c97cb3127));
        auto v5_4 = ((v5_3 + v5_1) ^ (v5_2 + std::rotr((uint64_t)((*(int64_t*)((char*)(x1) + 0x8) ^ 0xc949d7c7509e6557)), 20)));
        auto v5_5 = ((v5_4 * 0x9ddfea08eb382d69) ^ (v5_2 + std::rotr((uint64_t)((*(int64_t*)((char*)(x1) + 0x8) ^ 0xc949d7c7509e6557)), 20)));
        auto v5_6 = (((v5_5 ^ ((uint64_t)((v5_4 * 0x9ddfea08eb382d69)) >> 47)) * 0x9ddfea08eb382d69) ^ ((uint64_t)(((v5_5 ^ ((uint64_t)((v5_4 * 0x9ddfea08eb382d69)) >> 47)) * 0x9ddfea08eb382d69)) >> 47));
        return (v5_6 * 0x9ddfea08eb382d69);
        loc_7a0a90: // loop header
        int64_t prev_x1_7 = x1;
        x1 = (int64_t)((x1 + 64));
        x13 = (int64_t)((x13 + 64));
        x17 = (int64_t)(*(int64_t*)((char*)(prev_x1_7) + 0x20));
        goto loc_7a0a9c;
        // 0x7a082c..0x7a0ba8: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7a0ba8 (268 bytes, 67 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if ((uint64_t)(x1) >= (uint64_t)(9)) {
            auto v1_1 = (((*(int64_t*)((char*)((x8 + x1)) - 0x8) + x1) << ((64 - ((int32_t)x1)) & 63)) | ((uint64_t)((*(int64_t*)((char*)((x8 + x1)) - 0x8) + x1)) >> ((x1 & 0xffffffff) & 63)));
            auto v1_2 = ((((v1_1 ^ *(int64_t*)(x8)) * 0x9ddfea08eb382d69) ^ v1_1) ^ ((uint64_t)(((v1_1 ^ *(int64_t*)(x8)) * 0x9ddfea08eb382d69)) >> 47));
            auto v1_3 = ((((v1_2 * 0x9ddfea08eb382d69) ^ ((uint64_t)((v1_2 * 0x9ddfea08eb382d69)) >> 47)) * 0x9ddfea08eb382d69) ^ *(int64_t*)((char*)((x8 + x1)) - 0x8));
            return v1_3;
        }
        if ((uint64_t)(x1) >= (uint64_t)(4)) {
            auto v3_1 = ((((((int32_t)(*(int32_t*)(x8))) << 3) + x1) ^ *(int32_t*)((char*)((x8 + x1)) - 0x4)) * 0x9ddfea08eb382d69);
            auto v3_2 = ((((v3_1 ^ *(int32_t*)((char*)((x8 + x1)) - 0x4)) ^ ((uint64_t)(v3_1) >> 47)) * 0x9ddfea08eb382d69) ^ ((uint64_t)((((v3_1 ^ *(int32_t*)((char*)((x8 + x1)) - 0x4)) ^ ((uint64_t)(v3_1) >> 47)) * 0x9ddfea08eb382d69)) >> 47));
            return (v3_2 * 0x9ddfea08eb382d69);
        }
        x0 = 0x9ae16a3b2f90404f;
        if (x1 != 0) {
            auto v5_1 = (((uint64_t)(*(uint8_t*)(x8)) & ~0xff00ULL) | ((((uint64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(x1) >> 1))) & 0xffULL)) << 8));
            auto v5_2 = (((((int32_t)x1) + (((int32_t)(*(uint8_t*)((char*)((x8 + x1)) - 0x1))) << 2)) * 0xc949d7c7509e6557) ^ (v5_1 * x0));
            x0 = (int64_t)(((v5_2 ^ ((uint64_t)(v5_2) >> 47)) * x0));
        }
        return x0;
        // 0x7a0ba8..0x7a0cb4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // helper @ 0x18f502c (304 bytes, 76 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x18f774c (616 bytes, 154 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x18f8bf8 (360 bytes, 90 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x19366ec (1192 bytes, 298 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1936b94 (536 bytes, 134 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x1936dac (536 bytes, 134 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x1936fc4 (516 bytes, 129 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x19371c8 (516 bytes, 129 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x19373cc (1324 bytes, 331 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x19378f8 (536 bytes, 134 instructions, role=helper_d3, classCallers=3)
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
