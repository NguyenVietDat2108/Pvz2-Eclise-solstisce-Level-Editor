// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IntensiveCarrotRevivalSubsystem | VTable: 0x243adc0 (15 virtual slots) | type_info 0x244ff00 | sizeof: 0x58 (88 bytes)
// C++ name: IntensiveCarrotRevivalSubsystem
// Inheritance (RTTI primary bases): IntensiveCarrotRevivalSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class IntensiveCarrotRevivalSubsystem : public GameSubSystem {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_lastPlantedPlantTypes; // +0x10 (IntensiveCarrotRevivalSubsystem :: std::vector<std::vector<RtWeakPtr<PlantType>>>)
    int64_t m_lastPlantedPlantTypes_end; // +0x18 (IntensiveCarrotRevivalSubsystem::m_lastPlantedPlantTypes.__end_ :: int64_t)
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0xe4201c (104 bytes, 26 instructions)
    // strings: ["IntensiveCarrotRevivalSubsystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586448) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_1_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
            IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        }
        return x0;
        // 0xe4201c..0xe42084: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe421a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe421a4..0xe421ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe42f1c (328 bytes, 82 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_IntensiveCarrotRevivalSubsystem;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->ptr_40);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_e42f8c;
            }
            x0 = (int64_t)(x21);
            loc_e42f8c:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        x21 = (int64_t)(this->m_lastPlantedPlantTypes);
        if (x21 != 0) {
            x23 = (int64_t)(this->m_lastPlantedPlantTypes_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_9 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_9 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_e42ff0;
                        }
                        x0 = (int64_t)(x24);
                        loc_e42ff0:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->m_lastPlantedPlantTypes);
                goto loc_e43010;
            }
            x0 = (int64_t)(x21);
            loc_e43010:
            this->m_lastPlantedPlantTypes_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xe42f1c..0xe43064: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe43064 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        IntensiveCarrotRevivalSubsystem_vfunc_2_0xe42f1c(this);
        return operator_delete@plt(this);
        // 0xe43064..0xe43088: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e0900 (8 bytes, 2 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        return;
        // 0x9e0900..0x9e0908: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc6d1b0 (248 bytes, 62 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0x58));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) goto loc_c6d244;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c6d2a0;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
                if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_c6d270;
                loc_c6d20c: // loop header
                auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_5_1;
                *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_5_1);
                goto loc_c6d27c;
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_c6d244:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c6d2a0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_c6d20c;
            loc_c6d270:
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) {
                loc_c6d27c:
                auto call_11_1 = memcpy@plt(x19, x21, x20);
                x0 = (int64_t)(call_11_1);
            }
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c6d2a0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc6d1b0..0xc6d2a8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd31d90 (496 bytes, 124 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d31efc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d31e3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d31e3c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d31e48: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d31e9c;
            }
            x24 = (int64_t)(x23);
            loc_d31e9c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d31efc:
        x19 = 0;
        goto loc_d31e48;
        // 0xd31d90..0xd31f80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xe41fb4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto IntensiveCarrotRevivalSubsystem_getRtClass_0xe41fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586448) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_1_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
            IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        }
        return x0;
        // 0xe41fb4..0xe4201c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe42084 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto IntensiveCarrotRevivalSubsystem_construct_0xe42084(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_e42424();
        return call_0_1;
        // 0xe42084..0xe420c4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe420c4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("IntensiveCarrotRevivalSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("IntensiveCarrotRevivalSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &IntensiveCarrotRevivalSubsystem_buildSymbols_0xe421ac, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe420c4..0xe421a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe421ac (632 bytes, 158 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto IntensiveCarrotRevivalSubsystem_buildSymbols_0xe421ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586448) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_1_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
            IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586448) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_3_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
            IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586448));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_lastPlantedPlantTypes") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_lastPlantedPlantTypes");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(64);
        local_10 = (int64_t)(call_6_3);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<std::vector<RtWeakPtr<PlantType> > >");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<PlantType> > >") + 0x10);
        *(__int128*)((char*)(call_6_3) + 0x20) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<PlantType> > >") + 0x20);
        *(uint8_t*)((char*)(call_6_3) + 0x30) = 0;
        auto call_6_4 = sub_102b420(arg0, sp);
        auto vcall_6_5 = arg0->vfunc_13(arg1, &local_20, 16, call_6_4);
        x0 = (int64_t)(vcall_6_5);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xe421ac..0xe42424: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe42424 (1628 bytes, 407 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_IntensiveCarrotRevivalSubsystem;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        sub_e42a80(&local_28, 5, &local_20);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(216);
        *(int64_t*)((arg0 + 0x18)) = call_0_4;
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = call_0_4;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = (call_0_4 + 216);
        sub_10350b8(call_0_4, &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        sub_10350b8((*(int64_t*)((arg0 + 0x18)) + 24), &local_28);
        *(int64_t*)((arg0 + 0x18)) = (*(int64_t*)((arg0 + 0x18)) + 24);
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_28);
                goto loc_e42590;
            }
            x0 = (int64_t)(x21);
            loc_e42590:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xe42b6c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_28);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xe42c24);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_28);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xe42c94);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6ac, &local_28);
        local_48 = 1;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xe42cc8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_28);
        local_48 = 1;
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xe42ccc);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_28);
        x20 = (int64_t)((arg0 + 40));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_7_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_7_1;
            *(int32_t*)((char*)(call_7_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_7_1) + 0x88) = 0;
            *(int64_t*)(call_7_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_7_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_7_1 + 0x80)) = 0;
            memset@plt((call_7_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_7_1) + 0x78) = (call_7_1 + 0x80);
            *(int64_t*)((call_7_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_7_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x90) = (call_7_1 + 0x98);
            *(int32_t*)((char*)(call_7_1) + 0xa8) = 141;
            x22 = (int64_t)(call_7_1);
        }
        auto call_8_1 = sub_14d8788();
        auto call_8_2 = sub_14d8934(call_8_1, "i");
        local_10 = (int64_t)(((int32_t)(call_8_2)));
        auto call_8_3 = sub_14d8788();
        sub_14d89c4(call_8_3, local_10);
        auto call_8_5 = sub_14d8788();
        auto call_8_6 = sub_14d896c(call_8_5, local_10);
        sub_e42ce8(x22, 13, &local_10, /* sret_x8= */ &local_28);
        sub_14d91c8(x20, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_10 = sub_14d8788();
        auto call_8_11 = sub_14d89ec(call_8_10, local_10);
        x0 = (int64_t)(call_8_11);
        return x0;
        // 0xe42424..0xe42a80: 407 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 68 basic blocks (13 unwind)
    }

    // helper @ 0xe42a80 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            if (((uint64_t)(arg1) >> 61) != 0) goto loc_e42b00;
            auto call_2_1 = operator_new@plt((arg1 << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 << 3));
            x22 = (int64_t)(call_2_1);
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, arg2);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_3_2);
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (x21 != 0);
        }
        return x0;
        loc_e42b00:
        throw_length_error_0x5ac8b8(arg0);
        // 0xe42a80..0xe42b6c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe42b6c (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_e431c4(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (*(int32_t*)((char*)(*(int32_t*)((char*)(arg1) + 0xb8)) + 0xbc) * 24));
            sub_14d90e4(sp, 0);
            sub_14d91c8((v1_1 + (*(int32_t*)((char*)(arg1) + 0xb8) << 3)), sp);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
                sub_e443fc(arg0);
                auto call_2_2 = sub_e43c24(arg0);
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0xe42b6c..0xe42c24: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xe42c24 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_127c344(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc)))) <= (uint64_t)(8)) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)))) <= (uint64_t)(4)) {
                    auto call_3_1 = sub_e43780(arg0, arg1);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) != 0) {
                        sub_e443fc(arg0);
                        return sub_e43c24(arg0);
                    }
                }
            }
        }
        return x0;
        // 0xe42c24..0xe42c94: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xe42c94 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_e43848(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_e43c24(arg0);
        }
        return x0;
        // 0xe42c94..0xe42cc8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe42cc8 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e443fc(arg0);
        // 0xe42cc8..0xe42ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe42ccc (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), arg0);
        // 0xe42ccc..0xe42ce8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe42ce8 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xe42ce8..0xe42e00: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xe42e00 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_e42e54;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e42e58;
        }
        return x0;
        loc_e42e54:
        x0 = (int64_t)(x21);
        loc_e42e58:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe42e00..0xe42e6c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe42e6c (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e42e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_e42f00;
            x22 = (int64_t)(x23);
            do {
                int64_t prev_x22_3 = x22;
                x22 = (int64_t)((x22 - 0x18));
                x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                if (*(int64_t*)(x22) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_e42ed0;
                    }
                    x0 = (int64_t)(x24);
                    loc_e42ed0:
                    *(int64_t*)((char*)(x23) - 0x10) = x24;
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(x22);
            } while (x23 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e42f04;
        }
        return x0;
        loc_e42f00:
        x0 = (int64_t)(x21);
        loc_e42f04:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe42e6c..0xe42f1c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xe431c4 (1264 bytes, 316 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e431c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)((arg1 + 272));
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        auto v4_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
        x8 = (int64_t)((x21 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
        if (v4_2 == 15) {
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), "intensivecarrot", 15);
            if (((int32_t)(call_5_1)) == 0) goto loc_e435bc;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto v10_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
        x8 = (int64_t)((x21 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
        if (v10_2 == 8) {
            if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1))) == 0x7265746174696d69) goto loc_e435b4;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto v16_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
        x8 = (int64_t)((x21 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
        if (v16_2 == 10) {
            auto call_17_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), "powerplant", 10);
            if (((int32_t)(call_17_1)) == 0) goto loc_e435ac;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto v22_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
        x8 = (int64_t)((x21 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
        if (v22_2 == 8) {
            if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1))) == 0x6661656c646c6f67) goto loc_e435a4;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x20);
        auto v28_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v28_2 == 7) {
            auto call_29_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "lilypad", 7);
            if (((int32_t)(call_29_1)) == 0) goto loc_e4359c;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xb8));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc)))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(4)) {
                x0 = 1;
                goto loc_e435c8;
            }
        }
        loc_e435c4:
        x0 = 0;
        loc_e435c8:
        return x0;
        loc_e4359c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_e435a4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_e435ac:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_e435b4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_e435bc:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_e435c4;
        // 0xe431c4..0xe436b4: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (11 unwind)
    }

    // helper @ 0xe43780 (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e43780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 272));
        auto v0_3 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (*(int32_t*)((char*)(*(int32_t*)((char*)(arg1) + 0xb8)) + 0xbc) * 24));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((v0_3 + (*(int32_t*)((char*)(arg1) + 0xb8) << 3)), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0xe43780..0xe43848: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xe43848 (988 bytes, 247 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e43848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = PacketCursor_getRtClass_0xcb7b88();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 + 56));
                auto call_2_3 = sub_5d8abc(&local_28);
                x20 = (int64_t)((arg1 + 56));
                if (((call_2_3) & 1) == 0) goto loc_e4391c;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_18, /* sret_x8= */ &local_30);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x21 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_e43924;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_e43924;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_5_1);
                goto loc_e43928;
            }
        }
        x19 = 0;
        loc_e43b44:
        return ((int32_t)x19);
        loc_e4391c:
        x19 = 0;
        loc_e43b3c:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_e43b44;
        loc_e43924:
        x21 = 0;
        loc_e43928:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_1225590(x21, /* sret_x8= */ &local_20);
        auto call_9_3 = sub_5d8abc(&local_20);
        if (((call_9_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            auto call_10_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_3, &local_8, /* sret_x8= */ &local_30);
            auto call_10_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x20 = (int64_t)(call_10_3);
            if (((call_10_5) & 1) != 0) goto loc_e439b0;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_e439b0;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_12_1);
            goto loc_e439b4;
        }
        x19 = 0;
        loc_e43b2c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_e43b3c;
        loc_e439b0:
        x20 = 0;
        loc_e439b4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_1225590(x20, /* sret_x8= */ &local_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        auto v23_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        auto v23_3 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
        x2 = (int64_t)(v23_2);
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1));
        x10 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x11 = (int64_t)((x19 + 0x8));
        x12 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        if (x2 == v23_3) {
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x11 + 1)));
            if ((((int32_t)x10) & 1) != 0) goto loc_e43b04;
            if (x2 == 0) goto loc_e43b18;
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x9));
            loc_e43ad8: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_e43ad8;
                goto loc_e43b18;
            }
        }
        x19 = 0;
        loc_e43b1c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_e43b2c;
        loc_e43b04:
        if (x2 != 0) {
            auto call_32_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_32_1)) == 0));
        } else {
            loc_e43b18:
            x19 = 1;
        }
        goto loc_e43b1c;
        // 0xe43848..0xe43c24: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0xe43c24 (140 bytes, 35 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e43c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x38) = 1;
            x20 = 0;
            do {
                sub_e43cb0(arg0, ((int32_t)x20), 0);
                sub_e43cb0(arg0, ((int32_t)x20), 1);
                sub_e43cb0(arg0, ((int32_t)x20), 2);
                sub_e43cb0(arg0, ((int32_t)x20), 3);
                auto call_2_5 = sub_e43cb0(arg0, ((int32_t)x20), 4);
                x0 = (int64_t)(call_2_5);
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (((int32_t)(x20)) != 9);
        }
        return x0;
        // 0xe43c24..0xe43cb0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xe43cb0 (280 bytes, 70 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e43cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_e43dc8(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(8)) {
                if ((uint64_t)(((int32_t)x19)) < (uint64_t)(5)) {
                    auto v3_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (v3_1 + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
                    goto loc_e43d28;
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            loc_e43d28:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_e43fd0(arg0, &local_8, ((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_5_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_5_5);
        }
        return x0;
        // 0xe43cb0..0xe43dc8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xe43dc8 (520 bytes, 130 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e43dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(4)) {
                auto v2_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                auto call_2_3 = sub_5ab660((v2_1 + (((int64_t)(int32_t)(((int32_t)x19))) << 3)), &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    auto v3_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((int32_t)(x20)) * 24)) + (((int32_t)(x19)) << 3));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, v3_2);
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    if (x22 == 0) {
                        auto call_4_1 = operator_new@plt(8);
                        sub_9b9a50(call_4_1);
                        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                    }
                    local_18 = (int64_t)(((int32_t)x20));
                    local_1c = (int64_t)(((int32_t)x19));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 40));
                    auto call_5_3 = sub_9bbb04(x22, &local_18, &local_10, 0, -1);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x21 = (int64_t)(((int32_t)(call_5_3)));
                    x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                    if (x22 == 0) {
                        auto call_6_1 = operator_new@plt(8);
                        sub_9b9a50(call_6_1);
                        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                    }
                    local_18 = (int64_t)(((int32_t)x20));
                    local_1c = (int64_t)(((int32_t)x19));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                    auto call_7_3 = sub_9bbb04(x22, &local_18, &local_8, 0, -1);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if (((int32_t)((((int32_t)(((int32_t)(call_7_3)))) | ((int32_t)x21)))) == 0) goto loc_e43f64;
                }
            }
        }
        x0 = 0;
        loc_e43f3c: // loop header
        return x0;
        loc_e43f64:
        x0 = 1;
        goto loc_e43f3c;
        // 0xe43dc8..0xe43fd0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (8 unwind)
    }

    // helper @ 0xe43fd0 (780 bytes, 195 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e43fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_abb938(413000, ((int32_t)(((int32_t)(arg3)))), 0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_4, arg1, /* sret_x8= */ &local_30);
        auto call_0_6 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(call_0_4);
        if (((call_0_6) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x25 = (int64_t)(call_2_1);
                goto loc_e44090;
            }
        }
        x25 = 0;
        loc_e44090:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_c6d1b0(x25, /* sret_x8= */ &local_18);
        x25 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_1231f5c(x21, &local_18, (x25 + 56));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_10_3 = sub_e442dc(call_10_2, &local_10, ((int32_t)x24), ((int32_t)x23));
        *(float*)(&local_18) = call_10_3;
        *(float*)(&local_1c) = s1;
        *(float*)(&local_20) = s2;
        sub_ac46dc(x21, &local_18, ((int32_t)x22));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x50))) {
            sub_14d90ec(x0, &local_18);
            *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 8);
        } else {
            sub_d31d90((arg0 + 64), &local_18);
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_13_3 = sub_5ec398(x21);
        sub_9e0900(0.0f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        call_13_3->vfunc_48(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_13_9 = call_13_3->vfunc_46();
        x0 = (int64_t)(vcall_13_9);
        return x0;
        // 0xe43fd0..0xe442dc: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // helper @ 0xe442dc (288 bytes, 72 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e442dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c6cd8c(x21, -1, -1, 0);
        x0 = (int64_t)(call_4_2);
        s0 = (float)(*(float*)((char*)(call_4_2) + 0xe0));
        s1 = (float)(*(float*)((char*)(call_4_2) + 0xe4));
        auto v5_1 = ((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222)))))) - (s1 + 10.0f))));
        float fv5_2 = ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232)))))) - s0))))))));
        return fv5_2;
        // 0xe442dc..0xe443fc: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xe443fc (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e443fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) != 0) {
            *(uint8_t*)((char*)(x0) + 0x38) = 0;
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if (x19 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                    auto call_2_3 = sub_5d8abc(&local_8);
                    if (((call_2_3) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_8aeb28(x20);
                    }
                    sub_14d90e4(&local_10, 0);
                    sub_14d91c8(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_8_4);
                    x19 = (int64_t)((x19 + 8));
                } while (x22 != x19);
            }
        }
        return x0;
        // 0xe443fc..0xe44540: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x102b420 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102b420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_102b4f4(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        auto v0_4 = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_Sexy_RtWeakPtr_PlantType_std_allocator_Sexy_RtWeakPtr_PlantType;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        auto vcall_0_5 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x102b420..0x102b4f4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x102b4f4 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102b4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_PlantType;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x102b4f4..0x102b630: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10350b8 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10350b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_103514c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_103514c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10350b8..0x10351b8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10351b8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10351b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10351b8..0x10351d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10351d4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10351d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10351d4..0x10351f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10351f0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10351f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10351f0..0x103520c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x127c344 (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb4))) & 232) == 0);
        // 0x127c344..0x127c358: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x243adc0) ---
    //   [0] 0xe4201c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe421a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe42f1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe43064  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
