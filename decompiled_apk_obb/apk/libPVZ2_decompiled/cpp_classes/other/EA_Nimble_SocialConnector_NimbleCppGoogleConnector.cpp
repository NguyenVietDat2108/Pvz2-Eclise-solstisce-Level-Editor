// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppGoogleConnector | VTable: 0x24fafc0 (7 virtual slots) | type_info 0x24fb2c0
// C++ name: EA::Nimble::SocialConnector::NimbleCppGoogleConnector
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppGoogleConnector -> EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// All direct bases: EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService@+0x0, EA::Nimble::SocialConnector::NimbleCppConnectorBase@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x30, EA::Nimble::Base::LogSource@+0x38
// Secondary vtable 0x24fb010 (offset_to_top -8, 6 slots): 0x19b9a9c, 0x19bb7ec, 0x19ba0cc, 0x19ba250, 0x19be6a8, 0x19be764
// Secondary vtable 0x24fb050 (offset_to_top -48, 8 slots): 0x19be82c, 0x19be8e8, 0x1924ae4, 0x1924ba8, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
// Secondary vtable 0x24fb0a0 (offset_to_top -56, 3 slots): 0x19be9b0, 0x19bea6c, 0x19bb444
// Secondary vtable 0x24fb0f0 (offset_to_top -112, 6 slots): 0x19beb34, 0x19bebf8, 0x19b9fb4, 0x19bb7f4, 0x19ba184, 0x19ba308
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppGoogleConnector : public EA_Nimble_SocialConnector_NimbleCppGoogleConnectorService {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_20; // +0x20
    __int128 u8_30; // +0x30
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_a8; // +0xa8

    // vtable[0] @ 0x19bb470 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::connect(const EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService::ServerAuthCodeFp &)"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        this->vfunc_5(/* sret_x8= */ &local_20) /* EA::Nimble::SocialConnector::NimbleCppGoogleConnector::vfunc_5 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::connect(const EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService::ServerAuthCodeFp &)", 19);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        auto vcall_2_1 = this->vfunc_1(arg1, &local_20, &local_8) /* EA::Nimble::SocialConnector::NimbleCppGoogleConnector::vfunc_1 */;
        x0 = (int64_t)(vcall_2_1);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x19bb470..0x19bb588: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19bb588 (396 bytes, 99 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::connect(const EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService::ServerAuthCodeFp &, const nimstl::string &, const nimstl::string &)"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        this->vfunc_5(/* sret_x8= */ sp) /* EA::Nimble::SocialConnector::NimbleCppGoogleConnector::vfunc_5 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::connect(const EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService::ServerAuthCodeFp &, const nimstl::string &, const nimstl::string &)", 25);
        x22 = (int64_t)(arg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x23 = (int64_t)((this + 64));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_19bb62c;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_19bb644;
        }
        local_20 = 0;
        loc_19bb644:
        sub_19c0490(sp, x23);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_19bb67c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19bb678;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19bb678:
        ((auto(*)(...))(x8))(x0);
        loc_19bb67c:
        local_8 = 0;
        local_10 = 0;
        local_0 = (int64_t)((sp + 8));
        EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + 8), sp, arg2, arg3);
        auto call_12_2 = sub_5afb78(sp, local_8);
        x0 = (int64_t)(call_12_2);
        return x0;
        loc_19bb62c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_19bb644;
        // 0x19bb588..0x19bb714: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x19bb804 (480 bytes, 120 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::requestServerAuthCode(const nimstl::string &, const EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService::RequestCallback &)"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        this->vfunc_5(/* sret_x8= */ &local_20) /* EA::Nimble::SocialConnector::NimbleCppGoogleConnector::vfunc_5 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::requestServerAuthCode(const nimstl::string &, const EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService::RequestCallback &)", 41);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_6(arg1, arg2);
            x0 = (int64_t)(vcall_3_1);
        } else {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_20, 0);
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_19bb934;
            x0->vfunc_6(&local_20, &local_8);
            local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg2 != 0) {
                x8 = (int64_t)((arg2 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg2->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg2);
                }
            }
            auto call_10_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_19bb934:
        auto call_14_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_14_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_14_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x19bb804..0x19bb9e4: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x19be520 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->ptr_70 = (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 304);
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 80));
        this->vtable = fv0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 144)), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 224));
        this->u8_30 = fv0_2;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_19be590;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19be58c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19be58c:
        ((auto(*)(...))(x8))(x0);
        loc_19be590:
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228;
        this->ptr_70 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_70 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 160), this->ptr_a8);
        return std_mutex_mutex_dtor@plt((this + 120));
        // 0x19be520..0x19be5e0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19be5e0 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->ptr_70 = (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 304);
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 80));
        this->vtable = fv0_1;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 144)), 1, (&vtable_EA_Nimble_SocialConnector_NimbleCppGoogleConnector + 224));
        this->u8_30 = fv0_2;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_19be650;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19be64c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19be64c:
        ((auto(*)(...))(x8))(x0);
        loc_19be650:
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228;
        this->ptr_70 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb228 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_70 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 160), this->ptr_a8);
        std_mutex_mutex_dtor@plt((this + 120));
        return operator_delete@plt(this);
        // 0x19be5e0..0x19be6a8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19bb418 (44 bytes, 11 instructions)
    // strings: ["GoogleConnector"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("GoogleConnector") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("GoogleConnector");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x19bb418..0x19bb444: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x19bb714 (216 bytes, 54 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::disconnect()"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_5(/* sret_x8= */ sp) /* EA::Nimble::SocialConnector::NimbleCppGoogleConnector::vfunc_5 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppGoogleConnector::disconnect()", 34);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->ptr_60 = 0;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_19bb7a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19bb7a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19bb7a0:
        ((auto(*)(...))(x8))(x0);
        loc_19bb7a4:
        auto call_7_1 = EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_1_0x19b9fc4((this + 8));
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x19bb714..0x19bb7ec: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x19c0490 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x19 == x8) goto loc_19c051c;
                *(int64_t*)((char*)(x20) + 0x20) = x8;
                *(int64_t*)((char*)(x19) + 0x20) = x0;
                goto loc_19c05c8;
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
        loc_19c05c8:
        return x0;
        loc_19c051c:
        x8->vfunc_3(x20);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(x19) + 0x20) = *(int64_t*)((char*)(x20) + 0x20);
        *(int64_t*)((char*)(x20) + 0x20) = x20;
        x0 = (int64_t)(vcall_6_2);
        goto loc_19c05c8;
        // 0x19c0490..0x19c05f8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24fafc0) ---
    //   [0] 0x19bb470  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService; deleting destructor (calls operator delete)
    //   [1] 0x19bb588  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService; deleting destructor (calls operator delete)
    //   [2] 0x19bb804  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService; deleting destructor (calls operator delete)
    //   [3] 0x19be520  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService
    //   [4] 0x19be5e0  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnectorService
    //   [5] 0x19bb418  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnector
    //   [6] 0x19bb714  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGoogleConnector
};
