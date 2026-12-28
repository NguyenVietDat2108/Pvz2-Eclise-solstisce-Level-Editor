// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::NimbleCppAgeComplianceImpl | VTable: 0x24f9398 (14 virtual slots) | type_info 0x24f95e0
// C++ name: EA::Nimble::Base::NimbleCppAgeComplianceImpl
// Inheritance (RTTI primary bases): EA::Nimble::Base::NimbleCppAgeComplianceImpl -> EA::Nimble::Base::NimbleCppAgeComplianceService
// Output group: other
// All direct bases: EA::Nimble::Base::NimbleCppAgeComplianceService@+0x0, EA::Nimble::BaseInternal::NimbleCppComponent@+0x8
// Secondary vtable 0x24f9418 (offset_to_top -8, 8 slots): 0x1962dfc, 0x1962e3c, 0x195835c, 0x195913c, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_NimbleCppAgeComplianceImpl : public EA_Nimble_Base_NimbleCppAgeComplianceService {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x1962d68 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl + 128));
        this->vtable = fv0_1;
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 64));
        return EA_Nimble_Json_Value_Value_dtor@plt((this + 0x28));
        // 0x1962d68..0x1962da8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1962da8 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl + 128));
        this->vtable = fv0_1;
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 64));
        EA_Nimble_Json_Value_Value_dtor@plt((this + 0x28));
        return operator_delete@plt(this);
        // 0x1962da8..0x1962df4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1959144 (796 bytes, 199 instructions) - deleting destructor (calls operator delete)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::setBirthdate(const time_t)","setBirthdate(): New birthdate matches old birthdate, not updating","Updating to new birthdate","dob","nimble.notification.ageCompliance.dobUpdate"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_4e = 0, local_50 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = 0;
        local_40 = 26;
        local_50 = 0;
        local_4e = 0;
        EA_Nimble_Base_Log_write2@plt(100, &local_40, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::setBirthdate(const time_t)", 100);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (this->ptr_10 == arg1) {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 26;
            local_4e = 0;
            auto call_3_1 = EA_Nimble_Base_Log_write@plt(400, &local_40, "setBirthdate(): New birthdate matches old birthdate, not updating");
            x0 = (int64_t)(call_3_1);
            if (((local_40) & 1) == 0) goto loc_1959374;
            auto call_4_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_4_1);
            goto loc_1959374;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 26;
        local_4e = 0;
        EA_Nimble_Base_Log_write@plt(100, &local_40, "Updating to new birthdate");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        this->ptr_10 = arg1;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_40, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_20, this->ptr_10);
        auto call_7_3 = EA_Nimble_Json_Value_operator@plt(&local_40, "dob");
        EA_Nimble_Json_Value_operator@plt(call_7_3, &local_20);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_20);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_7_6 = operator_new@plt(48);
        local_30 = (int64_t)(call_7_6);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_7_6) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_7_6) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_7_6) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        *(uint8_t*)((char*)(call_7_6) + 0x2b) = 0;
        EA_Nimble_Base_NotificationCenter_notifyListeners@plt(&local_20, &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(g_data_0x2610340, 0, /* sret_x8= */ &local_20);
        std_to_string@plt(this->ptr_10, /* sret_x8= */ &local_8);
        EA_Nimble_Base_Persistence_setValue@plt(&local_20, g_data_0x2610388, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(int64_t*)(local_28) = (*(int64_t*)(local_28) - 1);
        x0 = (int64_t)(local_28);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_20);
                x0 = (int64_t)(local_28);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        auto call_16_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_40);
        x0 = (int64_t)(call_16_1);
        loc_1959374:
        return x0;
        // 0x1959144..0x1959460: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (9 unwind)
    }

    // vtable[3] @ 0x1959460 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual time_t EA::Nimble::Base::NimbleCppAgeComplianceImpl::getBirthdate()"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual time_t EA::Nimble::Base::NimbleCppAgeComplianceImpl::getBirthdate()", 126);
        x0 = (int64_t)(this->ptr_10);
        return x0;
        // 0x1959460..0x1959520: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1959520 (848 bytes, 212 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance(EA::Nimble::Base::NimbleCppAgeComplianceService::CheckComplianceCallback)","Player birthdate is invalid. Please use setBirthdate(const time_t) to set.","checkCompliance(): CheckComplianceCallback is null. Skipping invocation."]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2e = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 26;
        local_30 = 0;
        local_2e = 0;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance(EA::Nimble::Base::NimbleCppAgeComplianceService::CheckComplianceCallback)", 132);
        x19 = (int64_t)(arg1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x21 = (int64_t)(this->ptr_10);
            if (x21 != 0xffffffff80000000) goto loc_19596cc;
            auto call_4_1 = operator_new@plt(80);
            double fv4_2 = *(__int128*)((char*)("Player birthdate is invalid. Please use setBirthdate(const time_t) to set.") + 0x20);
            double fv4_3 = *(__int128*)((char*)("Player birthdate is invalid. Please use setBirthdate(const time_t) to set.") + 0x30);
            double fv4_4 = *(__int128*)((char*)("Player birthdate is invalid. Please use setBirthdate(const time_t) to set.") + 0x3a);
            *(__int128*)(&local_0) = *(__int128*)(&"Q") /* rodata 0x1be8740: i32x4={81, 0, 74, 0} */;
            double fv4_5 = *(__int128*)((char*)("Player birthdate is invalid. Please use setBirthdate(const time_t) to set.") + 0x10);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)((char*)(call_4_1) + 0x3a) = fv4_4;
            *(__int128*)((char*)(call_4_1) + 0x20) = fv4_2;
            *(__int128*)((char*)(call_4_1) + 0x30) = fv4_3;
            *(__int128*)(call_4_1) = *(__int128*)("Player birthdate is invalid. Please use setBirthdate(const time_t) to set.");
            *(__int128*)((char*)(call_4_1) + 0x10) = fv4_5;
            *(uint8_t*)((char*)(call_4_1) + 0x4a) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 101, sp);
            local_3c = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_1959770;
            auto vcall_5_1 = x0->vfunc_6(&local_3c, &local_20);
            local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_5_1);
            if (arg1 != 0) {
                x8 = (int64_t)((arg1 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg1->vfunc_2();
                    auto call_9_2 = std_shared_weak_count_release_weak@plt(arg1);
                    x0 = (int64_t)(call_9_2);
                }
            }
            if (((local_0) & 1) == 0) goto loc_1959744;
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
            goto loc_1959744;
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 26;
        local_2e = 0;
        auto call_12_1 = EA_Nimble_Base_Log_write@plt(400, &local_20, "checkCompliance(): CheckComplianceCallback is null. Skipping invocation.");
        x0 = (int64_t)(call_12_1);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        loc_1959744:
        return x0;
        loc_19596cc:
        if (arg1 != x0) {
            auto vcall_15_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_15_1);
        } else {
            local_60 = (int64_t)(&local_40);
            x0->vfunc_3(&local_40);
        }
        this->vfunc_5(x21, &local_40) /* EA::Nimble::Base::NimbleCppAgeComplianceImpl::vfunc_5 */;
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_1959744;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1959740;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1959740:
        auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_21_1);
        goto loc_1959744;
        loc_1959770:
        auto call_25_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_25_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1959520..0x1959870: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x1959870 (680 bytes, 170 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance(const time_t, EA::Nimble::Base::NimbleCppAgeComplianceService::CheckComplianceCallback)","checkCompliance(): CheckComplianceCallback is null. Skipping invocation."]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_16 = 0, local_18 = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 26;
        local_18 = 0;
        local_16 = 0;
        EA_Nimble_Base_Log_write2@plt(100, &local_8, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkCompliance(const time_t, EA::Nimble::Base::NimbleCppAgeComplianceService::CheckComplianceCallback)", 152);
        x20 = (int64_t)(arg2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_1959968;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            goto loc_1959980;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 26;
        local_16 = 0;
        auto call_5_1 = EA_Nimble_Base_Log_write@plt(400, &local_8, "checkCompliance(): CheckComplianceCallback is null. Skipping invocation.");
        x0 = (int64_t)(call_5_1);
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        loc_1959a50:
        return x0;
        loc_1959968:
        local_50 = (int64_t)(((char*)(&local_20) + 16));
        x0->vfunc_3(((char*)(&local_20) + 16));
        loc_1959980:
        local_80 = 0;
        auto call_8_1 = operator_new@plt(80);
        auto v8_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkCompliance_long_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_1_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_8_1) = v8_2;
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(local_50);
        x20 = (int64_t)(call_8_1);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_19599d0;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_50 = 0;
            goto loc_19599e4;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        loc_19599e4:
        sub_1958d60(this, &local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1959a20;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1959a1c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1959a1c:
        ((auto(*)(...))(x8))(x0);
        loc_1959a20:
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_1959a50;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1959a4c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1959a4c:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_22_1);
        goto loc_1959a50;
        loc_19599d0:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        goto loc_19599e4;
        // 0x1959870..0x1959b18: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x1959b18 (676 bytes, 169 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::requestRequirements(EA::Nimble::Base::NimbleCppAgeComplianceService::RequestRequirementsCallback)","requestRequirements(): RequestRequirementsCallback is null. Skipping invocation."]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_16 = 0, local_18 = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 26;
        local_18 = 0;
        local_16 = 0;
        EA_Nimble_Base_Log_write2@plt(100, &local_8, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::requestRequirements(EA::Nimble::Base::NimbleCppAgeComplianceService::RequestRequirementsCallback)", 175);
        x20 = (int64_t)(arg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1959c0c;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            goto loc_1959c24;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 26;
        local_16 = 0;
        auto call_5_1 = EA_Nimble_Base_Log_write@plt(400, &local_8, "requestRequirements(): RequestRequirementsCallback is null. Skipping invocation.");
        x0 = (int64_t)(call_5_1);
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        loc_1959cf4:
        return x0;
        loc_1959c0c:
        local_50 = (int64_t)(((char*)(&local_20) + 16));
        x0->vfunc_3(((char*)(&local_20) + 16));
        loc_1959c24:
        local_80 = 0;
        auto call_8_1 = operator_new@plt(80);
        auto v8_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_requestRequirements_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_2_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_8_1) = v8_2;
        *(int64_t*)((char*)(call_8_1) + 0x10) = local_20;
        x0 = (int64_t)(local_50);
        x20 = (int64_t)(call_8_1);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_1959c74;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_50 = 0;
            goto loc_1959c88;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        loc_1959c88:
        sub_1958d60(this, &local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1959cc4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1959cc0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1959cc0:
        ((auto(*)(...))(x8))(x0);
        loc_1959cc4:
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_1959cf4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1959cf0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1959cf0:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_22_1);
        goto loc_1959cf4;
        loc_1959c74:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        goto loc_1959c88;
        // 0x1959b18..0x1959dbc: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x195a9a4 (436 bytes, 109 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual NimbleCppAgeComplianceService::ComplianceStatus EA::Nimble::Base::NimbleCppAgeComplianceImpl::getComplianceStatus() const"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual NimbleCppAgeComplianceService::ComplianceStatus EA::Nimble::Base::NimbleCppAgeComplianceImpl::getComplianceStatus() const", 304);
        std_recursive_mutex_lock@plt((this + 64));
        x19 = (int64_t)((this + 64));
        if (this->ptr_10 == 0xffffffff80000000) {
            x22 = 1;
        } else {
            auto call_4_1 = time@plt(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
            auto call_4_3 = EA_Nimble_Json_Value_operator@plt((this + 40), sp);
            EA_Nimble_Json_Value_Value_dtor@plt(sp);
            x21 = (int64_t)((this + 40));
            x22 = 0;
            x23 = (int64_t)(((int32_t)(call_4_3)));
            if ((uint64_t)(((uint64_t)((call_4_1 - this->ptr_20)) >> 7)) <= (uint64_t)(674)) {
                if ((((int32_t)((((int32_t)x23) ^ 1))) & 1) == 0) {
                    EA_Nimble_Json_Value_operator@plt(x21, g_data_0x2610370);
                    auto call_6_2 = EA_Nimble_Json_Value_asUInt@plt();
                    auto call_6_3 = sub_1957fdc(this->ptr_10, ((int32_t)(call_6_2)));
                    x22 = (int64_t)(((((call_6_3) & 1) == 0) ? 2 : (2 + 1)));
                }
            }
        }
        std_recursive_mutex_unlock@plt(x19);
        return ((int32_t)x22);
        // 0x195a9a4..0x195ab58: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[8] @ 0x1962df4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_18;
        // 0x1962df4..0x1962dfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x195af88 (216 bytes, 54 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual bool EA::Nimble::Base::NimbleCppAgeComplianceImpl::isBirthdateCOPPACompliant(const time_t)"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual bool EA::Nimble::Base::NimbleCppAgeComplianceImpl::isBirthdateCOPPACompliant(const time_t)", 414);
        auto call_2_1 = sub_195ab58(this, arg1);
        x0 = (int64_t)(call_2_1);
        return (((int32_t)x0) & 1);
        // 0x195af88..0x195b060: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x195b214 (680 bytes, 170 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkAgeCompliance(nimstl::weak_ptr<NimbleCppAgeComplianceService::CheckAgeCallback>)","No birthdate set or cached"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        std::string sso_40 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(100, &sso_40, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkAgeCompliance(nimstl::weak_ptr<NimbleCppAgeComplianceService::CheckAgeCallback>)", 432);
        x1 = (int64_t)(this->ptr_10);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (x1 == 0xffffffff80000000) {
            local_30 = (int64_t)(x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 16));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            local_10 = 0;
            local_20 = 0;
            auto call_6_1 = operator_new@plt(32);
            local_20 = (int64_t)(call_6_1);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("No birthdate set or cached") + 0xa);
            *(__int128*)(call_6_1) = *(__int128*)("No birthdate set or cached");
            *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
            auto call_6_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_40, 103, &local_10);
            sub_195b060(call_6_2, &local_30, 0, &local_40);
            local_40 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_8_1 - 1);
                    x9 = (int64_t)(excl_8_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Base::NimbleCppAgeComplianceImpl::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) goto loc_195b3d0;
            goto loc_195b3d4;
        }
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 16));
            do {
                uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_17_1 + 1);
            } while (0 != 0);
        }
        this->vfunc_11(x1, sp) /* EA::Nimble::Base::NimbleCppAgeComplianceImpl::vfunc_11 */;
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            loc_195b3d0:
            auto call_19_1 = std_shared_weak_count_release_weak@plt();
            x0 = (int64_t)(call_19_1);
        }
        loc_195b3d4:
        return x0;
        // 0x195b214..0x195b4bc: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // vtable[11] @ 0x195b4bc (420 bytes, 105 instructions)
    // strings: ["AgeCompliance","%s [Line %d] called...","virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkAgeComplianceWithBirthdate(const time_t, nimstl::weak_ptr<NimbleCppAgeComplianceService::CheckAgeCallback>)"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_40 = 0;
        std::string sso_8 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(100, &sso_8, "%s [Line %d] called...", "virtual void EA::Nimble::Base::NimbleCppAgeComplianceImpl::checkAgeComplianceWithBirthdate(const time_t, nimstl::weak_ptr<NimbleCppAgeComplianceService::CheckAgeCallback>)", 444);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
        if (*(int64_t*)((char*)(x21) + 0x8) != 0) {
            x8 = (int64_t)((x22 + 16));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        local_40 = 0;
        auto call_5_1 = operator_new@plt(40);
        auto v5_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkAgeComplianceWithBirthdate_long_std_weak_ptr_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_checkAgeComplianceWithBirthdate_long_std_weak_ptr_std_function_void_bool_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)((char*)(call_5_1) + 0x10) = arg1;
        *(int64_t*)((char*)(call_5_1) + 0x18) = x21;
        *(int64_t*)((char*)(call_5_1) + 0x20) = x22;
        *(int64_t*)(call_5_1) = v5_2;
        *(int64_t*)((char*)(call_5_1) + 0x8) = this;
        local_40 = (int64_t)(call_5_1);
        sub_1958d60(this, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_195b5c0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195b5bc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195b5bc:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_195b5c0:
        return x0;
        // 0x195b4bc..0x195b660: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x1958120 (176 bytes, 44 instructions)
    // strings: ["NimbleGameIsChildDirected"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("NimbleGameIsChildDirected") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("NimbleGameIsChildDirected");
        auto call_0_2 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(sp, (this + 24));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1958120..0x19581d0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x195840c (732 bytes, 183 instructions)
    // strings: ["dob","nimble.notification.ageCompliance.dobUpdate"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_80 = 0;
        sub_19586e8(this);
        local_80 = 0;
        sub_1958d60(this, &local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1958470;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195846c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195846c:
        ((auto(*)(...))(x8))(x0);
        loc_1958470:
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_30);
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(g_data_0x2610340, 0, /* sret_x8= */ &local_48);
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_48, g_data_0x2610388, /* sret_x8= */ &local_30);
        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
            auto call_6_1 = __errno@plt();
            *(int32_t*)(call_6_1) = 0;
            auto call_6_2 = strtoll@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), 0, 10);
            x0 = (int64_t)(call_6_2);
            if (((int32_t)(*(int32_t*)(call_6_1))) == 0) goto loc_1958554;
        }
        if (((local_30) & 1) != 0) {
            loc_19584f8: // loop header
            operator_delete@plt(local_40);
        }
        loc_1958500: // loop header
        *(int64_t*)(local_50) = (*(int64_t*)(local_50) - 1);
        x0 = (int64_t)(local_50);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_48);
                x0 = (int64_t)(local_50);
            }
            if (x0 != 0) {
                auto call_13_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        loc_1958554:
        this->ptr_10 = x0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_18, 0);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, x0);
        auto call_16_3 = EA_Nimble_Json_Value_operator@plt(&local_18, "dob");
        EA_Nimble_Json_Value_operator@plt(call_16_3, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        local_0 = 0;
        local_10 = 0;
        auto call_16_6 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_6);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_16_6) + 0x1b) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x1b);
        *(__int128*)(call_16_6) = *(__int128*)("nimble.notification.ageCompliance.dobUpdate");
        *(__int128*)((char*)(call_16_6) + 0x10) = *(__int128*)((char*)("nimble.notification.ageCompliance.dobUpdate") + 0x10);
        *(uint8_t*)((char*)(call_16_6) + 0x2b) = 0;
        EA_Nimble_Base_NotificationCenter_notifyListeners@plt(sp, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_18);
        if (((local_30) & 1) != 0) goto loc_19584f8;
        goto loc_1958500;
        // 0x195840c..0x19586e8: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1957fdc (308 bytes, 77 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1957fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0, local_40 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "static bool EA::Nimble::Base::NimbleCppAgeComplianceImpl::isCompliant(const time_t, unsigned int)", 53);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (arg0 == 0xffffffff80000000) {
            x0 = 0;
        } else {
            auto call_4_1 = time@plt(0);
            local_40 = (int64_t)(call_4_1);
            auto call_4_2 = gmtime@plt(&local_40);
            *(__int128*)(&local_10) = *(__int128*)((char*)(call_4_2) + 0x10);
            *(__int128*)(&local_20) = *(__int128*)((char*)(call_4_2) + 0x20);
            *(__int128*)(&local_0) = *(__int128*)(call_4_2);
            local_14 = (int64_t)(((int32_t)((((int32_t)(local_14)) - ((int32_t)x20)))));
            auto call_4_3 = mktime@plt(sp);
            x0 = (int64_t)(((call_4_3 - *(int64_t*)(timezone)) >= arg0));
        }
        return x0;
        // 0x1957fdc..0x1958110: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x195835c (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto EA_Nimble_Base_NimbleCppAgeComplianceImpl_0x8_vfunc_2_0x195835c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("NimbleGameIsChildDirected") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("NimbleGameIsChildDirected");
        auto call_0_2 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(sp, (this + 16));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x195835c..0x195840c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x19586e8 (1656 bytes, 414 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_19586e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4e = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c6 = 0, local_c8 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_b8 = 26;
        local_c8 = 0;
        *(int64_t*)((char*)(&local_b8) + 0x6) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
        *(int64_t*)((char*)(&local_b8) + 0x1) = *(int64_t*)("AgeCompliance");
        local_c6 = 0;
        EA_Nimble_Base_Log_write2@plt(0, &local_b8, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppAgeComplianceImpl::loadRequirementsFromPersistence()", 362);
        x20 = (int64_t)(this);
        x22 = (int64_t)(&local_b8);
        x24 = (int64_t)(*(int64_t*)("AgeCompliance"));
        x25 = (int64_t)(*(int64_t*)((char*)("AgeCompliance") + 0x5));
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        std_recursive_mutex_lock@plt((this + 64));
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_b8);
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(g_data_0x2610340, 1, /* sret_x8= */ &local_a0);
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_a0, g_data_0x26103a0, /* sret_x8= */ &local_88);
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_a0, g_data_0x26103b8, /* sret_x8= */ &local_70);
        x19 = (int64_t)((this + 64));
        if (((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90) != 0) {
            if (((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) != 0) {
                auto call_4_1 = __errno@plt();
                *(int32_t*)(call_4_1) = 0;
                auto call_4_2 = strtoll@plt(((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), 0, 10);
                auto call_4_3 = time@plt(0);
                x21 = (int64_t)(call_4_2);
                if ((call_4_3 - x21) < 86401) goto loc_195894c;
                local_b8 = 0;
                local_c0 = 0;
                local_c8 = 0;
                local_b8 = 26;
                *(int64_t*)((char*)(x22) + 0x6) = x25;
                *(int64_t*)((char*)(x22) + 0x1) = x24;
                local_c6 = 0;
                EA_Nimble_Base_Log_write@plt(300, &local_b8, "loadRequirementsFromPersistence(): Persistence data has expired.");
                goto loc_19588a4;
            }
        }
        local_b8 = 0;
        local_c0 = 0;
        local_c8 = 0;
        local_b8 = 26;
        *(int64_t*)((char*)(x22) + 0x6) = x25;
        *(int64_t*)((char*)(x22) + 0x1) = x24;
        local_c6 = 0;
        EA_Nimble_Base_Log_write@plt(300, &local_b8, "loadRequirementsFromPersistence(): Data not found in persistence.");
        loc_19588a4:
        if (((local_b8) & 1) == 0) {
            if (((local_70) & 1) != 0) goto loc_1958938;
            loc_19588b4: // loop header
            if (((local_88) & 1) != 0) {
                loc_19588bc: // loop header
                operator_delete@plt(local_98);
            }
            loc_19588c4: // loop header
            *(int64_t*)(local_a8) = (*(int64_t*)(local_a8) - 1);
            x0 = (int64_t)(local_a8);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_b0);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_a0);
                    x0 = (int64_t)(local_a8);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            auto call_16_1 = std_recursive_mutex_unlock@plt(x19);
            x0 = (int64_t)(call_16_1);
            return x0;
        }
        operator_delete@plt(local_c8);
        if (((local_70) & 1) == 0) goto loc_19588b4;
        loc_1958938: // loop header
        operator_delete@plt(local_80);
        if (((local_88) & 1) != 0) goto loc_19588bc;
        goto loc_19588c4;
        loc_195894c:
        EA_Nimble_Json_Value_Value_ctor@plt(&local_58, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_b8);
        auto call_21_3 = EA_Nimble_Json_Reader_parse@plt(&local_b8, &local_88, &local_58, 1);
        x0 = (int64_t)(call_21_3);
        if (((x0) & 1) != 0) {
            sub_1959dbc(x0, &local_58, /* sret_x8= */ &local_40);
            auto call_22_2 = EA_Nimble_Base_NimbleCppError@plt(&local_40);
            if (((call_22_2) & 1) == 0) goto loc_1958a94;
            local_28 = 0;
            local_38 = 0;
            local_28 = 26;
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_40, /* sret_x8= */ &local_10);
            EA_Nimble_Base_Log_write2@plt(500, &local_28, "loadRequirementsFromPersistence(): Invalid Json. %s", ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
            x20 = (int64_t)(&local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            local_40 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x20 == 0) goto loc_1958b60;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                x9 = (int64_t)(excl_29_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_1958b60;
            x20->vfunc_2();
            std_shared_weak_count_release_weak@plt(x20);
            goto loc_1958b60;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 26;
        local_4e = 0;
        EA_Nimble_Base_Log_write@plt(500, &local_40, "loadRequirementsFromPersistence(): Failed to parse persisted data as JSON.");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        loc_1958b60:
        sub_18eb820(&local_b8);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_58);
        if (((local_70) & 1) == 0) goto loc_19588b4;
        goto loc_1958938;
        loc_1958a94:
        local_40 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                x9 = (int64_t)(excl_36_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 26;
        local_4e = 0;
        EA_Nimble_Json_Value_toStyledString@plt(&local_58, /* sret_x8= */ &local_28);
        EA_Nimble_Base_Log_write2@plt(300, &local_40, "loadRequirementsFromPersistence(): GeoAgeRequirements found in persistence.\n%s", ((((local_28) & 1) == 0) ? (&local_28 | 1) : local_38));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        EA_Nimble_Json_Value_operator@plt((this + 40), &local_58);
        this->ptr_20 = x21;
        goto loc_1958b60;
        // 0x19586e8..0x1958d60: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 96 basic blocks (15 unwind)
    }

    // helper @ 0x1958d60 (892 bytes, 223 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_1958d60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_8 = 0;
        std::string sso_8 = "AgeCompliance";
        auto call_0_1 = EA_Nimble_Base_Log_write2@plt(0, &sso_8, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppAgeComplianceImpl::updateRequirements(EA::Nimble::Base::NimbleCppAgeComplianceImpl::UpdateRequirementsCallback)", 198);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        sub_1959dbc(x0, (this + 40), /* sret_x8= */ &local_8);
        auto call_2_2 = EA_Nimble_Base_NimbleCppError@plt(&local_8);
        local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x24 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1958e58;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if ((((int32_t)x21) & 1) != 0) {
            loc_1958e38: // loop header
            if (x0 == 0) goto loc_1958e98;
            if (arg1 == x0) goto loc_1958ea8;
            auto vcall_9_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_9_1);
            goto loc_1958ec0;
        }
        loc_1958e78:
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1958eec;
            auto vcall_13_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_13_1);
            goto loc_1958f04;
        }
        local_40 = 0;
        loc_1958f04:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_8);
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            x0->vfunc_6(&local_8);
        }
        local_8 = (int64_t)((x24 + 16));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Base::NimbleCppAgeComplianceImpl::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) goto loc_1958edc;
        loc_1958f74:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1958f7c:
        auto vcall_30_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_30_1);
        loc_1958f80:
        return x0;
        loc_1958e58:
        x22->vfunc_2();
        std_shared_weak_count_release_weak@plt(x22);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if ((((int32_t)x21) & 1) != 0) goto loc_1958e38;
        goto loc_1958e78;
        loc_1958e98:
        local_70 = 0;
        loc_1958ec0:
        sub_1959fe4(this, &local_50);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            loc_1958edc: // loop header
            if (x0 == 0) goto loc_1958f80;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1958f7c;
        }
        goto loc_1958f74;
        loc_1958ea8:
        local_70 = (int64_t)(&local_50);
        x0->vfunc_3(&local_50);
        goto loc_1958ec0;
        loc_1958eec:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_1958f04;
        // 0x1958d60..0x19590dc: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x195913c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto EA_Nimble_Base_NimbleCppAgeComplianceImpl_0x8_vfunc_3_0x195913c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Base_NimbleCppAgeComplianceImpl_vfunc_13_0x195840c((this - 8));
        // 0x195913c..0x1959144: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1959dbc (552 bytes, 138 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1959dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "EA::Nimble::Base::NimbleCppError EA::Nimble::Base::NimbleCppAgeComplianceImpl::isInvalidRequirements(const Json::Value &) const", 283);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
        auto call_2_2 = EA_Nimble_Json_Value_operator@plt(arg1, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        if ((((int32_t)(((int32_t)(call_2_2)))) & 1) != 0) {
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xa) = *(__int128*)((char*)("geoAgeRequirements is null") + 0xa);
            *(__int128*)(call_3_1) = *(__int128*)("geoAgeRequirements is null");
            *(uint8_t*)((char*)(call_3_1) + 0x1a) = 0;
            auto call_3_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 1006, sp);
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = EA_Nimble_Json_Value_isMember@plt(arg1, g_data_0x2610358);
            if (((call_4_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(arg1, g_data_0x2610358);
                auto call_5_2 = EA_Nimble_Json_Value_isString@plt();
                if (((call_5_2) & 1) != 0) {
                    auto call_6_1 = EA_Nimble_Json_Value_isMember@plt(arg1, g_data_0x2610370);
                    if (((call_6_1) & 1) == 0) goto loc_1959f70;
                    EA_Nimble_Json_Value_operator@plt(arg1, g_data_0x2610370);
                    auto call_7_2 = EA_Nimble_Json_Value_isUInt@plt();
                    if (((call_7_2) & 1) == 0) goto loc_1959f70;
                    auto call_8_1 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8);
                    x0 = (int64_t)(call_8_1);
                    goto loc_1959f4c;
                }
            }
            sub_66f5bc(g_data_0x2610358, " is invalid or missing from geoAgeRequirements payload.", /* sret_x8= */ sp);
            auto call_9_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 1006, sp);
            x0 = (int64_t)(call_9_2);
        }
        loc_1959f3c: // loop header
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        loc_1959f4c:
        return x0;
        loc_1959f70:
        sub_66f5bc(g_data_0x2610370, " is invalid or missing from geoAgeRequirements payload.", /* sret_x8= */ sp);
        auto call_14_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 1006, sp);
        x0 = (int64_t)(call_14_2);
        goto loc_1959f3c;
        // 0x1959dbc..0x1959fe4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x1959fe4 (2468 bytes, 617 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1959fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_a0 = 0, local_b0 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_ee = 0, local_f0 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_e0 = 26;
        local_f0 = 0;
        *(int64_t*)((char*)(&local_e0) + 0x6) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
        *(int64_t*)((char*)(&local_e0) + 0x1) = *(int64_t*)("AgeCompliance");
        local_ee = 0;
        EA_Nimble_Base_Log_write2@plt(0, &local_e0, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements(EA::Nimble::Base::NimbleCppAgeComplianceImpl::UpdateRequirementsCallback)", 211);
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(&local_e0);
        x23 = (int64_t)(*(int64_t*)((char*)("AgeCompliance") + 0x5));
        x24 = (int64_t)(*(int64_t*)("AgeCompliance"));
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        auto call_2_2 = EA_Nimble_Base_SynergyEnvironment_isDataAvailable@plt(&local_e0);
        if (((call_2_2) & 1) != 0) {
            EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
            local_e0 = 0;
            local_e8 = 0;
            local_e0 = 22;
            local_f0 = 0;
            *(int32_t*)((char*)(x22) + 0x9) = 0x79786f;
            *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("nexus.proxy");
            EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_50, &local_e0, /* sret_x8= */ &local_38);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_195a18c;
            sub_655b84(&local_38, g_data_0x26103d0, /* sret_x8= */ &local_50);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_195a2fc;
            if (arg1 == x0) goto loc_195a304;
            auto vcall_8_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_8_1);
            goto loc_195a31c;
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 26;
        *(int64_t*)((char*)(x22) + 0x6) = x23;
        *(int64_t*)((char*)(x22) + 0x1) = x24;
        local_ee = 0;
        EA_Nimble_Base_Log_write@plt(500, &local_e0, "refreshGeoAgeRequirements(): SynergyEnvironment data unavailable; callback triggered");
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_195a1f8;
            auto vcall_13_1 = x0->vfunc_2();
            local_m20 = (int64_t)(vcall_13_1);
            goto loc_195a210;
        }
        local_m20 = 0;
        loc_195a210:
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_21_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_21_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_21_1) + 0xd) = *(__int128*)((char*)("Synergy Environment not ready") + 0xd);
        *(__int128*)(call_21_1) = *(__int128*)("Synergy Environment not ready");
        *(uint8_t*)((char*)(call_21_1) + 0x1d) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_e0, 103, &local_50);
        x0 = (int64_t)(local_m20);
        if (x0 != 0) {
            x0->vfunc_6(&local_e0);
        }
        local_e0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_195a558;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195a2f4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195a2f4:
        auto vcall_34_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_34_1);
        loc_195a558: // loop header
        return x0;
        loc_195a18c:
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 26;
        *(int64_t*)((char*)(x22) + 0x6) = x23;
        *(int64_t*)((char*)(x22) + 0x1) = x24;
        local_ee = 0;
        EA_Nimble_Base_Log_write@plt(500, &local_e0, "refreshGeoAgeRequirements(): \"nexus.proxy\" url is not configured in Synergy Director; callback triggered");
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_195a58c;
            auto vcall_18_1 = x0->vfunc_2();
            local_m50 = (int64_t)(vcall_18_1);
            goto loc_195a5a4;
        }
        local_m50 = 0;
        loc_195a5a4:
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_77_1 = operator_new@plt(64);
        local_60 = (int64_t)(call_77_1);
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
        *(int64_t*)((char*)(call_77_1) + 0x2f) = *(int64_t*)((char*)("\"nexus.proxy\" url is not configured in Synergy Director") + 0x2f);
        *(__int128*)((char*)(call_77_1) + 0x10) = *(__int128*)((char*)("\"nexus.proxy\" url is not configured in Synergy Director") + 0x10);
        *(__int128*)((char*)(call_77_1) + 0x20) = *(__int128*)((char*)("\"nexus.proxy\" url is not configured in Synergy Director") + 0x20);
        *(__int128*)(call_77_1) = *(__int128*)("\"nexus.proxy\" url is not configured in Synergy Director");
        *(uint8_t*)((char*)(call_77_1) + 0x37) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_e0, 103, &local_50);
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            x0->vfunc_6(&local_e0);
        }
        local_e0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_81_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_81_1 - 1);
                x9 = (int64_t)(excl_81_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_195a548;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195a690;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195a690:
        auto vcall_90_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_90_1);
        if (((local_38) & 1) != 0) goto loc_195a550;
        goto loc_195a558;
        loc_195a1f8:
        local_m20 = (int64_t)(&local_m40);
        x0->vfunc_3(&local_m40);
        goto loc_195a210;
        loc_195a2fc:
        local_a0 = 0;
        loc_195a31c:
        local_d0 = 0;
        auto call_37_1 = operator_new@plt(80);
        auto v37_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_37_1) = v37_2;
        *(int64_t*)((char*)(call_37_1) + 0x10) = local_70;
        x0 = (int64_t)(local_a0);
        x19 = (int64_t)(call_37_1);
        if (x0 != 0) {
            if (((char*)(&local_70) + 16) == x0) goto loc_195a36c;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_a0 = 0;
            goto loc_195a380;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_195a380:
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_e0, 0, &local_50, &local_b0);
        x0 = (int64_t)(local_d0);
        x19 = (int64_t)(&local_b0);
        if (x19 != x0) {
            if (x0 == 0) goto loc_195a3c4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195a3c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195a3c0:
        ((auto(*)(...))(x8))(x0);
        loc_195a3c4:
        x0 = (int64_t)(local_a0);
        if (((char*)(&local_70) + 16) != x0) {
            if (x0 == 0) goto loc_195a3f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_195a3f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_195a3f0:
        ((auto(*)(...))(x8))(x0);
        loc_195a3f4:
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        std::string sso_50 = "client_id";
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        EA_Nimble_Base_SynergyEnvironment_getNucleusClientId@plt(&local_18, /* sret_x8= */ &local_20);
        sub_18f2028(((char*)(&local_e0) + 32), &sso_50, &local_20, /* sret_x8= */ &local_e0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_58_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x20) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_58_1) = *(__int128*)("com.ea.nimble.cpp.networkservice");
        *(__int128*)((char*)(call_58_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.networkservice") + 0x10);
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent_EA_Nimble_Base_NimbleCppNetworkService@plt(&local_50, /* sret_x8= */ &local_20);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_20->vfunc_3(&local_e0, /* sret_x8= */ &local_8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_62_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_62_1 - 1);
                x9 = (int64_t)(excl_62_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_67_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_67_1 - 1);
                x9 = (int64_t)(excl_67_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_70_1 = sub_16808d4(&local_e0);
        x0 = (int64_t)(call_70_1);
        loc_195a548: // loop header
        if (((local_38) & 1) != 0) {
            loc_195a550: // loop header
            auto call_72_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_72_1);
        }
        goto loc_195a558;
        loc_195a304:
        local_a0 = (int64_t)(((char*)(&local_70) + 16));
        x0->vfunc_3(((char*)(&local_70) + 16));
        goto loc_195a31c;
        loc_195a36c:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_195a380;
        loc_195a58c:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_195a5a4;
        // 0x1959fe4..0x195a988: 617 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 166 basic blocks (17 unwind)
    }

    // helper @ 0x195ab58 (424 bytes, 106 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_195ab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "bool EA::Nimble::Base::NimbleCppAgeComplianceImpl::isCompliant(const time_t) const", 327);
        x21 = (int64_t)(arg0);
        std_recursive_mutex_lock@plt((arg0 + 64));
        x19 = (int64_t)((arg0 + 64));
        if (arg1 == 0xffffffff80000000) {
            x22 = 0;
        } else {
            auto call_4_1 = time@plt(0);
            EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
            auto call_4_3 = EA_Nimble_Json_Value_operator@plt((arg0 + 40), sp);
            EA_Nimble_Json_Value_Value_dtor@plt(sp);
            x21 = (int64_t)((arg0 + 40));
            x22 = 0;
            x23 = (int64_t)(((int32_t)(call_4_3)));
            if ((uint64_t)(((uint64_t)((call_4_1 - *(int64_t*)((char*)(arg0) + 0x20))) >> 7)) <= (uint64_t)(674)) {
                if ((((int32_t)((((int32_t)x23) ^ 1))) & 1) == 0) {
                    EA_Nimble_Json_Value_operator@plt(x21, g_data_0x2610370);
                    auto call_6_2 = EA_Nimble_Json_Value_asUInt@plt();
                    auto call_6_3 = sub_1957fdc(arg1, ((int32_t)(call_6_2)));
                    x22 = (int64_t)(((int32_t)(call_6_3)));
                }
            }
        }
        std_recursive_mutex_unlock@plt(x19);
        return (((int32_t)x22) & 1);
        // 0x195ab58..0x195ad00: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x195b060 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_195b060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (*(int64_t*)((char*)(x1) + 0x8) != 0) {
            auto call_1_1 = std_shared_weak_count_lock@plt();
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(x3);
            x21 = (int64_t)(x1);
            x22 = (int64_t)(((int32_t)x2));
            if (x219 == 0) goto loc_195b0d8;
            x8 = (int64_t)(*(int64_t*)(x21));
            if (x8 == 0) goto loc_195b0d8;
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (x0 == 0) goto loc_195b188;
            auto vcall_4_1 = x0->vfunc_6(sp, x20);
            x0 = (int64_t)(vcall_4_1);
            goto loc_195b12c;
        }
        x19 = 0;
        loc_195b0d8:
        std::string sso_0 = "AgeCompliance";
        auto call_6_1 = EA_Nimble_Base_Log_write@plt(400, sp, "CompletionCallback was released before getting triggered. Skipping invokation.");
        x0 = (int64_t)(call_6_1);
        if (x19 != 0) {
            loc_195b12c:
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                x9 = (int64_t)(excl_10_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_12_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_12_2);
            }
        }
        return x0;
        loc_195b188:
        auto call_16_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_16_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_16_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x195b060..0x195b214: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x1962dfc (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto EA_Nimble_Base_NimbleCppAgeComplianceImpl_0x8_vfunc_0_0x1962dfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl + 128));
        *(__int128*)((char*)(this) - 0x8) = fv0_1;
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 56));
        return EA_Nimble_Json_Value_Value_dtor@plt((this + 32));
        // 0x1962dfc..0x1962e3c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1962e3c (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto EA_Nimble_Base_NimbleCppAgeComplianceImpl_0x8_vfunc_1_0x1962e3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl), 1, (&vtable_EA_Nimble_Base_NimbleCppAgeComplianceImpl + 128));
        *(__int128*)((this - 0x8)) = fv0_1;
        std_recursive_mutex_recursive_mutex_dtor@plt(((this - 0x8) + 64));
        EA_Nimble_Json_Value_Value_dtor@plt(((this - 0x8) + 40));
        return operator_delete@plt((this - 0x8));
        // 0x1962e3c..0x1962e84: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24f9398) ---
    //   [0] 0x1962d68  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [1] 0x1962da8  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl; deleting destructor (calls operator delete)
    //   [2] 0x1959144  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl; deleting destructor (calls operator delete)
    //   [3] 0x1959460  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl; deleting destructor (calls operator delete)
    //   [4] 0x1959520  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [5] 0x1959870  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [6] 0x1959b18  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [7] 0x195a9a4  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [8] 0x1962df4  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [9] 0x195af88  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [10] 0x195b214  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [11] 0x195b4bc  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [12] 0x1958120  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
    //   [13] 0x195840c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppAgeComplianceImpl
};
