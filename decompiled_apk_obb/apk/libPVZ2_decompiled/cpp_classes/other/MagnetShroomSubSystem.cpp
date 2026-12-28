// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MagnetShroomSubSystem | VTable: 0x244abe8 (15 virtual slots) | type_info 0x244ac60 | sizeof: 0x28 (40 bytes)
// C++ name: MagnetShroomSubSystem
// Inheritance (RTTI primary bases): MagnetShroomSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MagnetShroomSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_ownershipList; // +0x10 (MagnetShroomSubSystem :: std::vector<MagnetShroomSubSystemOwnershipRecord>, default=[])
    int64_t m_ownershipList_end; // +0x18 (MagnetShroomSubSystem::m_ownershipList.__end_ :: int64_t)

    // vtable[0] @ 0xe1a79c (104 bytes, 26 instructions)
    // strings: ["MagnetShroomSubSystem"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586180) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MagnetShroomSubSystem", call_1_2, &MagnetShroomSubSystem_construct_0xe1a804);
            MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        }
        return x0;
        // 0xe1a79c..0xe1a804: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe1a9b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe1a9b0..0xe1a9b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10134a4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_MagnetShroomSubSystem;
        x22 = (int64_t)(this->m_ownershipList);
        if (x22 != 0) {
            x23 = (int64_t)(this->m_ownershipList_end);
            if (x23 != x22) {
                do {
                    x20 = (int64_t)((x23 - 32));
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                    if (x24 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x21 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x24 != x21);
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                            goto loc_1013518;
                        }
                        x0 = (int64_t)(x24);
                        loc_1013518:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x23 = (int64_t)(x20);
                } while (x23 != x22);
                x0 = (int64_t)(this->m_ownershipList);
                goto loc_1013540;
            }
            x0 = (int64_t)(x22);
            loc_1013540:
            this->m_ownershipList_end = x22;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10134a4..0x1013560: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013560 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_MagnetShroomSubSystem;
        x22 = (int64_t)(this->m_ownershipList);
        if (x22 != 0) {
            x23 = (int64_t)(this->m_ownershipList_end);
            if (x23 != x22) {
                do {
                    x20 = (int64_t)((x23 - 32));
                    x24 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                    if (x24 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x21 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                x21 = (int64_t)((x21 - 8));
                            } while (x24 != x21);
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                            goto loc_10135d4;
                        }
                        x0 = (int64_t)(x24);
                        loc_10135d4:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x23 = (int64_t)(x20);
                } while (x23 != x22);
                x0 = (int64_t)(this->m_ownershipList);
                goto loc_10135fc;
            }
            x0 = (int64_t)(x22);
            loc_10135fc:
            this->m_ownershipList_end = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1013560..0x1013624: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xe1b248 (1036 bytes, 259 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        local_30 = 0;
        local_38 = 0;
        x8 = (int64_t)(this->m_ownershipList);
        x9 = (int64_t)((this->m_ownershipList_end - this->m_ownershipList));
        x20 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(((char*)(&local_28) + 8));
        if (((int32_t)(((uint64_t)((x8_end - x8)) >> 5))) >= 1) {
            x9 = (int64_t)((((int64_t)((uint64_t)(x9) << 27)) >> 32));
        } else {
            loc_e1b2ac: // loop header
            auto call_3_1 = sub_102a628(&local_28);
            x0 = (int64_t)(call_3_1);
            return x0;
        }
        loc_e1b2ec:
        local_10 = (int64_t)(x9);
        auto v6_1 = ((uint64_t)((*(int64_t*)((((x8 + ((x9 - 1) << 5)) + 0x8) + 0x8)) - *(int64_t*)(((x8 + ((x9 - 1) << 5)) + 0x8)))) >> 3);
        int64_t prev_x8_6 = x8;
        x8 = (int64_t)(*(int64_t*)(((x8 + ((x9 - 1) << 5)) + 0x8)));
        int64_t prev_x9_6 = x9;
        x9 = (int64_t)((*(int64_t*)((((prev_x8_6 + ((x9 - 1) << 5)) + 0x8) + 0x8)) - *(int64_t*)(((prev_x8_6 + ((x9 - 1) << 5)) + 0x8))));
        x26 = (int64_t)((((prev_x8_6 + ((prev_x9_6 - 1) << 5)) + 0x8) + 0x8));
        x28 = (int64_t)(((prev_x8_6 + ((prev_x9_6 - 1) << 5)) + 0x8));
        if (((int32_t)(v6_1)) >= 1) {
            x27 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            loc_e1b328:
            auto call_9_1 = sub_5d8abc((x8 + ((x27 - 1) << 3)));
            x24 = (int64_t)((x27 - 1));
            if (((call_9_1) & 1) != 0) {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, (*(int64_t*)(x28) + (x24 << 3)), /* sret_x8= */ &local_40);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x21 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_e1b3dc;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_e1b3dc;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x21 = (int64_t)(call_12_1);
                goto loc_e1b3e0;
            }
            x20 = (int64_t)(x25);
            x21 = (int64_t)((*(int64_t*)(x28) + (x24 << 3)));
            x22 = (int64_t)(((*(int64_t*)(x28) + (x24 << 3)) + 8));
            x25 = (int64_t)(*(int64_t*)(x26));
            if ((x21 + 8) != x25) {
                do {
                    sub_14d91c8(x21, (x21 + 8));
                    int64_t prev_x21_14 = x21;
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((prev_x21_14 + 8));
                } while (x23 != x25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)(x26));
                x25 = (int64_t)(x20);
                if (x22 != x21) goto loc_e1b434;
                goto loc_e1b448;
            }
            x25 = (int64_t)(x20);
            loc_e1b434: // loop header
            RtWeakPtr_Reset_0x14d9154((x22 - 8));
            x22 = (int64_t)((x22 - 8));
            if (x21 != x22) goto loc_e1b434;
            loc_e1b448:
            *(int64_t*)(x26) = x21;
            if (x27 >= 2) goto loc_e1b320;
        }
        loc_e1b4d0:
        auto call_39_1 = sub_5d8abc(local_18);
        if (((call_39_1) & 1) != 0) {
            if (*(int64_t*)(x26) != *(int64_t*)(x28)) goto loc_e1b5fc;
        }
        x20 = (int64_t)((this->m_ownershipList + (local_20 << 5)));
        x21 = (int64_t)(((this->m_ownershipList + (local_20 << 5)) + 32));
        x23 = (int64_t)(this->m_ownershipList_end);
        if ((x20 + 32) != x23) {
            do {
                sub_14d91c8(x20, x21);
                x24 = (int64_t)((x21 + 8));
                x27 = (int64_t)((x20 + 0x8));
                x28 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                if (*(int64_t*)(x27) != 0) {
                    x22 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    x26 = (int64_t)((x20 + 0x10));
                    if (x22 == x28) goto loc_e1b554;
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x28 != x22);
                    x0 = (int64_t)(*(int64_t*)(x27));
                    goto loc_e1b558;
                }
                x26 = (int64_t)((x20 + 16));
                loc_e1b568:
                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                *(int64_t*)(x26) = *(int64_t*)((char*)(x21) + 0x10);
                *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x21) + 0x18);
                *(int64_t*)(x24) = 0;
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                x20 = (int64_t)((x20 + 32));
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x23);
            x21 = (int64_t)(this->m_ownershipList_end);
            if (x21 == x20) goto loc_e1b5f8;
        }
        do {
            x22 = (int64_t)((x21 - 32));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
            if (x24 != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x23 != x24) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x23 - 8));
                        x23 = (int64_t)((x23 - 8));
                    } while (x24 != x23);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_e1b5dc;
                }
                x0 = (int64_t)(x24);
                loc_e1b5dc:
                *(int64_t*)((char*)(x21) - 0x10) = x24;
                operator_delete@plt(x0);
            }
            RtWeakPtr_Reset_0x14d9154(x22);
            x21 = (int64_t)(x22);
        } while (x21 != x20);
        loc_e1b5f8:
        this->m_ownershipList_end = x20;
        loc_e1b5fc:
        if (local_10 >= 2) goto loc_e1b2e4;
        goto loc_e1b2ac;
        loc_e1b2e4: // loop header
        x8 = (int64_t)(this->m_ownershipList);
        x9 = (int64_t)(local_20);
        goto loc_e1b2ec;
        loc_e1b320: // loop header
        x8 = (int64_t)(*(int64_t*)(x28));
        x27 = (int64_t)(x24);
        goto loc_e1b328;
        loc_e1b3dc:
        x21 = 0;
        loc_e1b3e0:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (x23 != 0) {
            x22 = (int64_t)(x25);
            loc_e1b400: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_e1b3f8;
                goto loc_e1b474;
            }
            if ((nzcv & 2u) != 0u) goto loc_e1b460;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_e1b460;
            x23 = (int64_t)(x8);
            goto loc_e1b400;
        }
        x22 = (int64_t)(x25);
        x23 = (int64_t)(x25);
        loc_e1b460:
        if (*(int64_t*)(x22) != 0) {
            loc_e1b468: // loop header
            if (x27 >= 2) goto loc_e1b320;
            goto loc_e1b4d0;
        }
        loc_e1b480:
        auto call_36_1 = operator_new@plt(40);
        *(int64_t*)((char*)(call_36_1) + 0x20) = x21;
        *(int64_t*)(call_36_1) = 0;
        *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_36_1) + 0x10) = x23;
        *(int64_t*)(x22) = call_36_1;
        x8 = (int64_t)(call_36_1);
        x9 = (int64_t)(*(int64_t*)(local_28));
        if (x9 != 0) {
            local_28 = (int64_t)(x9);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        sub_5ad004(local_30, x8);
        local_38 = (int64_t)((local_38 + 1));
        if (x27 >= 2) goto loc_e1b320;
        goto loc_e1b4d0;
        loc_e1b3f8: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_e1b400;
        loc_e1b474:
        x22 = (int64_t)(x23);
        if (*(int64_t*)(x22) != 0) goto loc_e1b468;
        goto loc_e1b480;
        loc_e1b554:
        x0 = (int64_t)(x28);
        loc_e1b558:
        *(int64_t*)(x26) = x28;
        operator_delete@plt(x0);
        *(int64_t*)(x27) = 0;
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        goto loc_e1b568;
        // 0xe1b248..0xe1b654: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 69 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe1a734 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto MagnetShroomSubSystem_getRtClass_0xe1a734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586180) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MagnetShroomSubSystem", call_1_2, &MagnetShroomSubSystem_construct_0xe1a804);
            MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        }
        return x0;
        // 0xe1a734..0xe1a79c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe1a804 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto MagnetShroomSubSystem_construct_0xe1a804(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_MagnetShroomSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xe1a804..0xe1a85c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe1a85c (340 bytes, 85 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x64726f63;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("MagnetShroomSubSystemOwnershipRecord");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("MagnetShroomSubSystemOwnershipRecord") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                x19->vfunc_5(sp, &MagnetShroomSubSystemOwnershipRecord_buildSymbols_0xe1a9b8, 32, 0);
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
                std::string sso_0 = "MagnetShroomSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &MagnetShroomSubSystem_buildSymbols_0xe1ac2c, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xe1a85c..0xe1a9b0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe1a9b8 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto MagnetShroomSubSystemOwnershipRecord_buildSymbols_0xe1a9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        std::string sso_20 = "OwningPlant";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_0_2 = sub_161b22c(arg0, &local_40);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 0, x21);
        std::string sso_40 = "OwnedEntities";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_6_2 = sub_63fcbc(arg0, &local_20);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_40, 8, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe1a9b8..0xe1ac2c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xe1ac2c (628 bytes, 157 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto MagnetShroomSubSystem_buildSymbols_0xe1ac2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586180) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MagnetShroomSubSystem", call_1_2, &MagnetShroomSubSystem_construct_0xe1a804);
            MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586180) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("MagnetShroomSubSystem", call_3_2, &MagnetShroomSubSystem_construct_0xe1a804);
            MagnetShroomSubSystemOwnershipRecord_registerClass_0xe1a85c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586180));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "m_ownershipList";
        auto call_6_2 = operator_new@plt(64);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x30) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<MagnetShroomSubSystemOwnershipRecord>") + 0x10);
        *(__int128*)((char*)(call_6_2) + 0x20) = *(__int128*)((char*)("std::vector<MagnetShroomSubSystemOwnershipRecord>") + 0x20);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<MagnetShroomSubSystemOwnershipRecord>");
        *(uint8_t*)((char*)(call_6_2) + 0x31) = 0;
        auto call_6_3 = sub_1029ef8(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe1ac2c..0xe1aea0: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1029ef8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1029ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MagnetShroomSubSystemOwnershipRecord;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1029ef8..0x1029fcc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x102a628 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102a628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_102a628(arg0, *(int64_t*)(arg1));
            sub_102a628(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x102a628..0x102a674: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x244abe8) ---
    //   [0] 0xe1a79c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe1a9b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10134a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013560  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xe1b248  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
