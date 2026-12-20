// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE | VTable: 0x24f62f8 (9 virtual slots) | type_info 0x24f6340
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusEnvironment::getGmtTime(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)>)::$_0, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusEnvironment::getGmtTime(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)>)::$_0>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_0_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_0_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x192757c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x192757c..0x19275bc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19275bc (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1927604;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1927600;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1927600:
        ((auto(*)(...))(x8))(x0);
        loc_1927604:
        return operator_delete@plt(this);
        // 0x19275bc..0x1927614: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1927614 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_1927670;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_1927680;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_1927680:
        return x19;
        loc_1927670:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_1927680;
        // 0x1927614..0x19276a4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x19276a4 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_19276fc;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_19276f0;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_19276f0:
        return x0;
        loc_19276fc:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0x19276a4..0x1927718: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1927718 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1927718..0x192774c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x192774c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1927788;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1927784;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1927784:
        ((auto(*)(...))(x8))(x0);
        loc_1927788:
        return operator_delete@plt(this);
        // 0x192774c..0x1927798: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1927798 (1460 bytes, 365 instructions)
    // strings: ["%F %T:000"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        auto vcall_0_1 = arg1->vfunc_3();
        sub_16812a8(&local_48, vcall_0_1);
        auto call_0_3 = EA_Nimble_Base_NimbleCppError_isNull@plt(((char*)(&local_48) + 88));
        if (((call_0_3) & 1) != 0) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 8;
            local_31 = (int64_t)(((int32_t)((0x65746144 + 32))));
            local_35 = 0;
            auto call_1_1 = sub_14a836c(((char*)(&local_48) + 32), &local_30);
            x20 = (int64_t)(((char*)(&local_48) + 32));
            x21 = (int64_t)(call_1_1);
            x22 = 0x65746144;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x21 != 0) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 8;
                local_19 = (int64_t)(((int32_t)((((int32_t)x22) + 32))));
                local_1d = 0;
                auto call_4_1 = sub_5dc6b8(x20, &local_30, &local_18);
                x20 = (int64_t)(*(int64_t*)(call_4_1));
                x21 = (int64_t)(call_4_1);
                if (x20 != 0) goto loc_1927998;
                auto call_5_1 = operator_new@plt(80);
                local_20 = 0;
                local_28 = 0;
                local_18 = 0;
                *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x48) = 0;
                *(int64_t*)(call_5_1) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_18);
                *(int64_t*)((char*)(call_5_1) + 0x30) = local_28;
                *(int64_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x10) = local_30;
                *(int64_t*)(x21) = call_5_1;
                x8 = (int64_t)(*(int64_t*)(local_68));
                x20 = (int64_t)(call_5_1);
                if (x8 == 0) goto loc_1927980;
                local_68 = (int64_t)(x8);
                goto loc_1927984;
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 8;
            local_31 = (int64_t)(((int32_t)x22));
            local_35 = 0;
            auto call_7_1 = sub_14a836c(x20, &local_30);
            x21 = (int64_t)(call_7_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x21 != 0) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 8;
                local_19 = (int64_t)(((int32_t)x22));
                local_1d = 0;
                auto call_10_1 = sub_5dc6b8(x20, &local_30, &local_18);
                x20 = (int64_t)(*(int64_t*)(call_10_1));
                x21 = (int64_t)(call_10_1);
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(80);
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x48) = 0;
                    *(int64_t*)(call_11_1) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
                    *(__int128*)((char*)(call_11_1) + 0x20) = *(__int128*)(&local_18);
                    *(int64_t*)((char*)(call_11_1) + 0x30) = local_28;
                    *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x10) = local_30;
                    *(int64_t*)(x21) = call_11_1;
                    x8 = (int64_t)(*(int64_t*)(local_68));
                    x20 = (int64_t)(call_11_1);
                    if (x8 != 0) {
                        local_68 = (int64_t)(x8);
                    } else {
                    }
                    sub_5ad004(local_70);
                    local_78 = (int64_t)((local_78 + 1));
                }
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)((x20 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1927c60;
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                        x22 = (int64_t)((&local_30 | 1));
                        if (x21 != 0) goto loc_1927ac0;
                        goto loc_1927ad0;
                    }
                    auto call_33_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_33_1);
                    loc_1927ac0:
                    memcpy@plt(x22, x20, x21);
                    loc_1927ad0:
                    *(uint8_t*)((char*)(x22) + x21) = 0;
                }
                auto call_36_1 = EA_Nimble_Base_NimbleCppUtility_parseDateString@plt(&local_30);
                x0 = (int64_t)(call_36_1);
                loc_1927adc:
                x20 = (int64_t)(x0);
                if (((local_30) & 1) == 0) {
                    if (((local_18) & 1) != 0) goto loc_1927b0c;
                    loc_1927af0: // loop header
                    if (x20 > 0) goto loc_1927b28;
                    goto loc_1927b1c;
                }
                operator_delete@plt(local_40);
                if (((local_18) & 1) == 0) goto loc_1927af0;
                loc_1927b0c:
                operator_delete@plt(local_28);
                if (x20 > 0) goto loc_1927b28;
            }
        }
        loc_1927b1c:
        auto call_43_1 = time@plt(0);
        x20 = (int64_t)(call_43_1);
        loc_1927b28:
        std::string sso_0 = "%F %T:000";
        EA_Nimble_Base_NimbleCppUtility_convertTime@plt(x20, sp, /* sret_x8= */ &local_18);
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            x0->vfunc_6(&local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_51_1 - 1);
                    x9 = (int64_t)(excl_51_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusEnvironment::getGmtTime>::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            auto call_54_1 = sub_5afb78(((char*)(&local_48) + 32), local_70, /* sret_x8= */ &local_48);
            x0 = (int64_t)(call_54_1);
            if (((local_48) & 1) != 0) {
                auto call_55_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_55_1);
            }
            return x0;
        }
        auto call_58_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_58_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_58_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1927980:
        loc_1927984:
        sub_5ad004(local_70);
        local_78 = (int64_t)((local_78 + 1));
        loc_1927998:
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1927c58;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_1927a10;
                goto loc_1927a20;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_1927a10:
            memcpy@plt(x22, x20, x21);
            loc_1927a20:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto call_24_1 = EA_Nimble_Base_NimbleCppUtility_parseDateString@plt(&local_30);
        x0 = (int64_t)(call_24_1);
        goto loc_1927adc;
        loc_1927c58:
        throw_length_error_0x5ac64c(&local_30);
        loc_1927c60:
        throw_length_error_0x5ac64c(&local_30);
        // 0x1927798..0x1927d4c: 365 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 85 basic blocks (6 unwind)
    }

    // vtable[7] @ 0x1927d4c (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEEE3$_0"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEEE3$_0") ? (this + 16) : 0);
        return v0_1;
        // 0x1927d4c..0x1927d68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1927d68 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1927d68..0x1927d74: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14a836c (240 bytes, 60 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a836c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 1;
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            loc_14a83a8: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
            x23 = (int64_t)(v2_1);
            x24 = (int64_t)((x21 + 0x20));
            x25 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                auto call_3_1 = memcmp@plt(x20, (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)));
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_14a83fc;
                    loc_14a83e8: // loop header
                    x21 = (int64_t)(*(int64_t*)(x21));
                    if (x21 != 0) goto loc_14a83a8;
                    goto loc_14a843c;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x23)) goto loc_14a83e8;
            loc_14a83fc:
            if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                auto call_9_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x24 + 1)), x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a8430;
                    goto loc_14a8440;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x22)) {
                loc_14a8440:
                return x19;
            }
            loc_14a8430:
            x21 = (int64_t)(*(int64_t*)((x21 + 8)));
            if (x21 != 0) goto loc_14a83a8;
        }
        loc_14a843c:
        x19 = 0;
        goto loc_14a8440;
        // 0x14a836c..0x14a845c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x16812a8 (612 bytes, 153 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16812a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_16814dc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_168134c;
                goto loc_168135c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_168134c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_168135c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)((arg0 + 0x28)) - 0x8) = (arg0 + 0x28);
        x21 = (int64_t)((arg0 + 0x28));
        x26 = (int64_t)((arg1 + 40));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x27 != x26) {
            x22 = (int64_t)((x21 - 8));
            loc_1681388: // loop header
            auto call_11_1 = sub_655e70(x22, x21, &local_8, sp, (x27 + 32));
            x0 = (int64_t)(call_11_1);
            x23 = (int64_t)(call_11_1);
            x24 = (int64_t)((x27 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) goto loc_168140c;
                goto loc_168141c;
            }
            sub_656138(x22, x24, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x23) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            }
            auto call_16_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x28));
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 1);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            if (x8 != 0) {
                loc_168140c: // loop header
                int64_t prev_x8_17 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x27 = (int64_t)(prev_x8_17);
                if (x27 != 0) goto loc_168140c;
                goto loc_1681448;
            }
            loc_168141c:
            x8 = (int64_t)((x27 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                loc_1681448:
                if (x27 != x26) goto loc_1681388;
                goto loc_1681460;
            }
            x27 = (int64_t)(x9);
            if (x27 != x26) goto loc_1681388;
        }
        loc_1681460:
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x58) = &vtable_EA_Nimble_Base_NimbleCppError;
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg1) + 0x68);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_26_1 + 1);
            } while (0 != 0);
        }
        return x0;
        loc_16814dc:
        throw_length_error_0x5ac64c(arg0);
        // 0x16812a8..0x168150c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f62f8) ---
    //   [0] 0x192757c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [1] 0x19275bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1927614  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x19276a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [4] 0x1927718  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [5] 0x192774c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [6] 0x1927798  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [7] 0x1927d4c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
    //   [8] 0x1927d68  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusEnvironment10getGmtTimeENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEEEEE3$_0NSA_ISH_EEFvRNS3_4Base19NimbleCppHttpClientEEEE
};
