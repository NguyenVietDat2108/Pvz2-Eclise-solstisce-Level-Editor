// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppConnectorBase | VTable: 0x24fa830 (6 virtual slots) | type_info 0x24fa8e0
// C++ name: EA::Nimble::SocialConnector::NimbleCppConnectorBase
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppConnectorBase -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// Secondary vtable 0x24fa898 (offset_to_top -40, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fabd0 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24faf20 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fb290 (offset_to_top -104, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fb5e0 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fb930 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fbc80 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fbfd0 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Secondary vtable 0x24fc320 (offset_to_top -56, 6 slots): 0x19bdc58, 0x19bdcbc, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
// Further vtable group 0x24fab68 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24faeb8 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24fb228 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24fb578 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24fb8c8 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24fbc18 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24fbf68 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
// Further vtable group 0x24fc2b8 (offset_to_top 0, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bdb90, 0x19bdbf0
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppConnectorBase : public EA_Nimble_SocialConnector_NimbleCppConnectorBaseService {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x19b9a9c (784 bytes, 196 instructions) - deleting destructor (calls operator delete)
    // strings: ["NimbleCppConnectorBase","%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppConnectorBase::connect(const nimstl::map<nimstl::string, nimstl::string> &, const nimstl::string &, const nimstl::string &)","registration_source","authentication_source"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, &sso_8, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppConnectorBase::connect(const nimstl::map<nimstl::string, nimstl::string> &, const nimstl::string &, const nimstl::string &)", 21);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg1);
        x21 = (int64_t)((this + 16));
        if (x21 != arg1) {
            sub_1926cac(x21, *(int64_t*)(arg1), (arg1 + 0x8));
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        if (v4_1 != 0) {
            sso_8 = "registration_source";
            auto call_5_1 = sub_5dc6b8(x21, &local_20, &sso_8);
            x23 = (int64_t)(*(int64_t*)(call_5_1));
            x24 = (int64_t)(call_5_1);
            if (x23 == 0) {
                auto call_6_1 = operator_new@plt(80);
                local_8 = 0;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x48) = 0;
                *(int64_t*)(call_6_1) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
                *(__int128*)((char*)(call_6_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_6_1) + 0x30) = local_18;
                *(int64_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = local_20;
                *(int64_t*)(x24) = call_6_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x23 = (int64_t)(call_6_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(this->ptr_18);
                this->ptr_20 = (this->ptr_20 + 1);
            }
            x0 = (int64_t)((x23 + 56));
            if (x0 != arg2) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v11_1);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto v14_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        if (v14_1 != 0) {
            sso_8 = "authentication_source";
            auto call_15_1 = sub_5dc6b8(x21, &local_20, &sso_8);
            x22 = (int64_t)(*(int64_t*)(call_15_1));
            x23 = (int64_t)(call_15_1);
            if (x22 == 0) {
                auto call_16_1 = operator_new@plt(80);
                local_8 = 0;
                *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
                *(int64_t*)(call_16_1) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x8) = 0;
                *(__int128*)((char*)(call_16_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_16_1) + 0x30) = local_18;
                *(int64_t*)((char*)(call_16_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x10) = local_20;
                *(int64_t*)(x23) = call_16_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
                x22 = (int64_t)(call_16_1);
                if (x8 != 0) {
                    *(int64_t*)(x21) = x8;
                } else {
                }
                sub_5ad004(this->ptr_18);
                this->ptr_20 = (this->ptr_20 + 1);
            }
            x0 = (int64_t)((x22 + 56));
            if (x0 != arg3) {
                auto v21_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v21_1);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        this->i32_8 = 0;
        auto call_24_1 = sub_19b9dac(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 8), 0);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0x19b9a9c..0x19b9dac: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19b9fc4 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // strings: ["NimbleCppConnectorBase","%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppConnectorBase::disconnect()"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppConnectorBase::disconnect()", 44);
        sub_5afb78((this + 16), *(int64_t*)((this + 0x18)));
        this->ptr_10 = (this + 0x18);
        *(int64_t*)((this + 0x18)) = 0;
        this->ptr_20 = 0;
        this->i32_8 = 1;
        auto call_2_2 = sub_19b9dac(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 8), 1);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x19b9fc4..0x19ba0bc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x19ba0cc (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // strings: ["NimbleCppConnectorBase","%s [Line %d] called...","virtual NimbleCppConnectorBase::State EA::Nimble::SocialConnector::NimbleCppConnectorBase::getState()"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual NimbleCppConnectorBase::State EA::Nimble::SocialConnector::NimbleCppConnectorBase::getState()", 57);
        x0 = (int64_t)(this->i32_8);
        return x0;
        // 0x19ba0cc..0x19ba184: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x19ba250 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // strings: ["NimbleCppConnectorBase","%s [Line %d] called...","virtual const nimstl::map<nimstl::string, nimstl::string> &EA::Nimble::SocialConnector::NimbleCppConnectorBase::getParameters()"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::map<nimstl::string, nimstl::string> &EA::Nimble::SocialConnector::NimbleCppConnectorBase::getParameters()", 63);
        return (this + 16);
        // 0x19ba250..0x19ba308: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x19bdb90 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase;
        this->ptr_28 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_28 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 88), this->ptr_60);
        return std_mutex_mutex_dtor@plt((this + 48));
        // 0x19bdb90..0x19bdbf0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19bdbf0 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase;
        this->ptr_28 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_28 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 88), this->ptr_60);
        std_mutex_mutex_dtor@plt((this + 48));
        return operator_delete@plt(this);
        // 0x19bdbf0..0x19bdc58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1926cac (812 bytes, 203 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1926cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_1926d14: // loop header
                x22 = (int64_t)(x25);
                if (x21 == arg2) goto loc_1926f64;
                if (x22 != x21) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                    sub_5afa28((x22 + 32), v6_1, v6_2);
                    auto v6_4 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) ? (x21 + 57) : *(int64_t*)((char*)(x21) + 0x48));
                    auto v6_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x38)) >> 1) : *(int64_t*)((char*)(x21) + 0x40));
                    sub_5afa28((x22 + 56), v6_4, v6_5);
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    if (x8 != x22) {
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        if (x8 == 0) goto loc_1926dc4;
                        loc_1926d8c: // loop header
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_10);
                        if (x25 != 0) goto loc_1926d8c;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) goto loc_1926d8c;
                        goto loc_1926dc4;
                    }
                    *(int64_t*)(x25) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        loc_1926db0: // loop header
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_14);
                        if (x25 != 0) goto loc_1926db0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) goto loc_1926db0;
                    }
                }
                loc_1926dc4:
                x26 = (int64_t)(*(int64_t*)(x24));
                if (x26 != 0) {
                    auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                    x23 = (int64_t)(v17_2);
                    x27 = (int64_t)(v17_1);
                    loc_1926df0:
                    auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                    x8 = (int64_t)((x26 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                    x28 = (int64_t)(v19_1);
                    if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                        auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                        x0 = (int64_t)(call_20_1);
                        if (((int32_t)(x0)) != 0) {
                            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1926e44;
                            loc_1926e30: // loop header
                            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                            if (x8 != 0) goto loc_1926dec;
                            goto loc_1926e60;
                        }
                    }
                    if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_1926e30;
                    loc_1926e44:
                    x8 = (int64_t)(*(int64_t*)(x26));
                    if (x8 != 0) goto loc_1926dec;
                    x8 = (int64_t)(x26);
                    goto loc_1926e64;
                }
                x8 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_1926e64:
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = x26;
                *(int64_t*)(x8) = x22;
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x9 != 0) {
                    *(int64_t*)(arg0) = x9;
                    x22 = (int64_t)(*(int64_t*)(x8));
                }
                auto call_31_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_31_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_32);
                    } while (x21 != 0);
                    goto loc_1926ee0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_1926d0c;
                do {
                    bool cond_35 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_35 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_35) + 0x10)));
                } while (cond_35);
                loc_1926ee0:
                if (x25 != 0) goto loc_1926d14;
            }
        }
        loc_1926eec: // loop header
        if (x21 != arg2) {
            auto call_40_1 = sub_1926fd8(arg0, (x21 + 32));
            x0 = (int64_t)(call_40_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_41 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_41);
                } while (x21 != 0);
                goto loc_1926eec;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_1926ee8;
            do {
                bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
            } while (cond_44);
            goto loc_1926eec;
        }
        return x0;
        loc_1926d0c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_1926eec;
        goto loc_1926d14;
        loc_1926dec: // loop header
        x26 = (int64_t)(x8);
        goto loc_1926df0;
        loc_1926e60:
        x8 = (int64_t)((x26 + 8));
        goto loc_1926e64;
        loc_1926ee8: // loop header
        x21 = (int64_t)(x9);
        goto loc_1926eec;
        loc_1926f64:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x8 != 0) {
            do {
                int64_t prev_x8_48 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(prev_x8_48);
            } while (x22 != 0);
        }
        return sub_5afb78(arg0, x22);
        // 0x1926cac..0x1926fd8: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x1926fd8 (324 bytes, 81 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1926fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_656138(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : ((x20 + 32) + 1));
            x21 = (int64_t)(v1_2);
            x24 = (int64_t)(v1_1);
            loc_1927040:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
            x8 = (int64_t)((x23 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
            x25 = (int64_t)(v3_1);
            if ((((uint64_t)(x25) < (uint64_t)(x24)) ? x25 : x24) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1927094;
                    loc_1927080: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) goto loc_192703c;
                    goto loc_19270ac;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x25)) goto loc_1927080;
            loc_1927094:
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 != 0) goto loc_192703c;
            x8 = (int64_t)(x23);
            goto loc_19270b0;
        }
        x23 = (int64_t)(x8);
        loc_19270b0:
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = x23;
        *(int64_t*)(x8) = x20;
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x9 != 0) {
            *(int64_t*)(arg0) = x9;
            x20 = (int64_t)(*(int64_t*)(x8));
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x20);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(local_0);
        return x0;
        loc_192703c: // loop header
        x23 = (int64_t)(x8);
        goto loc_1927040;
        loc_19270ac:
        x8 = (int64_t)((x23 + 8));
        goto loc_19270b0;
        // 0x1926fd8..0x192711c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x19b9dac (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19b9dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_24 = 0, local_8 = 0;
        local_10 = 0;
        std_mutex_lock@plt(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(((char*)(&local_8) + 8));
        x23 = (int64_t)(&local_8);
        if (x23 != (x20 + 40)) {
            sub_19c0140(&local_8, *(int64_t*)((char*)(arg0) + 0x28), (arg0 + 48));
        }
        std_mutex_unlock@plt(arg0);
        loc_19b9e1c: // loop header
        if (x23 != x22) {
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            if (x20 != 0) {
                x9 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            local_24 = (int64_t)(((int32_t)x19));
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (x0 == 0) goto loc_19b9f14;
            x0->vfunc_6(&local_24);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_19b9e90;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                loc_19b9e80: // loop header
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_14);
                if (x23 != 0) goto loc_19b9e80;
                goto loc_19b9e1c;
            }
            loc_19b9eb0:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_19b9e18;
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
            goto loc_19b9e1c;
        }
        auto call_20_1 = sub_19c00c8(&local_8, local_10);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_19b9e18: // loop header
        x23 = (int64_t)(x9);
        goto loc_19b9e1c;
        loc_19b9e90:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x8 != 0) goto loc_19b9e80;
        goto loc_19b9eb0;
        loc_19b9f14:
        auto call_22_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_22_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_22_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x19b9dac..0x19b9fb4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x19b9fb4 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_2_0x19b9fb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + *(int64_t*)((char*)(this->vtable) - 0x20)));
        // 0x19b9fb4..0x19b9fc4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ba0bc (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_3_0x19ba0bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_1_0x19b9fc4((this + *(int64_t*)((char*)(this->vtable) - 0x28)));
        // 0x19ba0bc..0x19ba0cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ba184 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_4_0x19ba184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual NimbleCppConnectorBase::State EA::Nimble::SocialConnector::NimbleCppConnectorBase::getState()", 57);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x30)));
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        return x0;
        // 0x19ba184..0x19ba250: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x19ba308 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_5_0x19ba308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::map<nimstl::string, nimstl::string> &EA::Nimble::SocialConnector::NimbleCppConnectorBase::getParameters()", 63);
        x21 = (int64_t)(*(int64_t*)((char*)(this->vtable) - 0x38));
        return ((this + x21) + 16);
        // 0x19ba308..0x19ba3d4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x19bdc58 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_0_0x19bdc58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x28) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 16), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x18));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x28) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 88), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x60));
        return std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 48));
        // 0x19bdc58..0x19bdcbc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bdcbc (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_1_0x19bdcbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x28) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 16), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x18));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x28) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 88), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x60));
        std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 48));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x19bdcbc..0x19bdd28: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c0140 (848 bytes, 212 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                loc_19c0194: // loop header
                x22 = (int64_t)(x23);
                if (x21 == arg2) goto loc_19c0460;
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
                    if (x9 == 0) goto loc_19c0214;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x23 != 0) {
                    loc_19c01e8: // loop header
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != x22) {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        if (x8 == 0) goto loc_19c0258;
                        loc_19c01fc: // loop header
                        int64_t prev_x8_13 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_13);
                        if (x23 != 0) goto loc_19c01fc;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_19c01fc;
                        goto loc_19c0258;
                    }
                    *(int64_t*)(x23) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        loc_19c0244: // loop header
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x23 = (int64_t)(prev_x8_19);
                        if (x23 != 0) goto loc_19c0244;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) goto loc_19c0244;
                    }
                }
                loc_19c0258:
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                    loc_19c026c:
                    if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                        x10 = (int64_t)(*(int64_t*)(x8));
                        if (x10 != 0) goto loc_19c0268;
                        goto loc_19c02a0;
                    }
                    x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (x10 != 0) goto loc_19c0268;
                    x9 = (int64_t)((x8 + 8));
                    goto loc_19c02a4;
                }
                x8 = (int64_t)(x24);
                x9 = (int64_t)(x24);
                loc_19c02a4:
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
                    goto loc_19c0320;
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
                    loc_19c0320:
                    if (x23 != 0) goto loc_19c0194;
                    goto loc_19c0330;
                }
                x21 = (int64_t)(x9);
                if (x23 != 0) goto loc_19c0194;
            }
        }
        loc_19c0330:
        if (x21 != arg2) {
            x22 = (int64_t)((arg0 + 8));
            loc_19c033c: // loop header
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
                loc_19c0384:
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) {
                    x10 = (int64_t)(*(int64_t*)(x8));
                    if (x10 != 0) goto loc_19c0380;
                    goto loc_19c03b8;
                }
                x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x10 != 0) goto loc_19c0380;
                x9 = (int64_t)((x8 + 8));
                goto loc_19c03bc;
            }
            x8 = (int64_t)(x22);
            x9 = (int64_t)(x22);
            loc_19c03bc:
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
                goto loc_19c0434;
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
                loc_19c0434:
                if (x21 != arg2) goto loc_19c033c;
                goto loc_19c044c;
            }
            x21 = (int64_t)(x9);
            if (x21 != arg2) goto loc_19c033c;
        }
        loc_19c044c:
        return x0;
        loc_19c0214:
        x23->vfunc_2();
        std_shared_weak_count_release_weak@plt(x23);
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x23 != 0) goto loc_19c01e8;
        goto loc_19c0258;
        loc_19c0268: // loop header
        x8 = (int64_t)(x10);
        goto loc_19c026c;
        loc_19c02a0:
        x9 = (int64_t)(x8);
        goto loc_19c02a4;
        loc_19c0380: // loop header
        x8 = (int64_t)(x10);
        goto loc_19c0384;
        loc_19c03b8:
        x9 = (int64_t)(x8);
        goto loc_19c03bc;
        loc_19c0460:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x8 != 0) {
            do {
                int64_t prev_x8_68 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(prev_x8_68);
            } while (x22 != 0);
        }
        return sub_19c00c8(arg0, x22);
        // 0x19c0140..0x19c0490: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 70 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24fa830) ---
    //   [0] 0x19b9a9c  own or inherited (primary base outside this module); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBase; deleting destructor (calls operator delete)
    //   [1] 0x19b9fc4  own or inherited (primary base outside this module); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBase; deleting destructor (calls operator delete)
    //   [2] 0x19ba0cc  own or inherited (primary base outside this module); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBase; deleting destructor (calls operator delete)
    //   [3] 0x19ba250  own or inherited (primary base outside this module); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBase; deleting destructor (calls operator delete)
    //   [4] 0x19bdb90  own or inherited (primary base outside this module); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBase
    //   [5] 0x19bdbf0  own or inherited (primary base outside this module); introduced by EA::Nimble::SocialConnector::NimbleCppConnectorBase
};
