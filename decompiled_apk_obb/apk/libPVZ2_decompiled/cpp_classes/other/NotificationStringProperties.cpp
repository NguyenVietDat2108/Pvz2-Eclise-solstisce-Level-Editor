// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NotificationStringProperties | VTable: 0x241b078 (14 virtual slots) | type_info 0x241b0f0 | sizeof: 0x190 (400 bytes)
// C++ name: NotificationStringProperties
// Inheritance (RTTI primary bases): NotificationStringProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NotificationStringProperties : public PropertySheetBase {
public:
    // Member Fields (33 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t DangerRoomPrompts; // +0x28 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t DangerRoomPrompts_end; // +0x30 (NotificationStringProperties::DangerRoomPrompts.__end_ :: int64_t)
    int64_t LODNotesUpcoming; // +0x40 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t LODNotesUpcoming_end; // +0x48 (NotificationStringProperties::LODNotesUpcoming.__end_ :: int64_t)
    int64_t LODNotesCurrent; // +0x58 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t LODNotesCurrent_end; // +0x60 (NotificationStringProperties::LODNotesCurrent.__end_ :: int64_t)
    int64_t YetiReady; // +0x70 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t YetiReady_end; // +0x78 (NotificationStringProperties::YetiReady.__end_ :: int64_t)
    int64_t ZENPlantsSingleReady; // +0x88 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsSingleReady_end; // +0x90 (NotificationStringProperties::ZENPlantsSingleReady.__end_ :: int64_t)
    int64_t ZENPlantsAllReady; // +0xa0 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsAllReady_end; // +0xa8 (NotificationStringProperties::ZENPlantsAllReady.__end_ :: int64_t)
    int64_t ZENPlantsAllReadyLong; // +0xb8 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsAllReadyLong_end; // +0xc0 (NotificationStringProperties::ZENPlantsAllReadyLong.__end_ :: int64_t)
    int64_t ZENPlantsBoostSingleReady; // +0xd0 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsBoostSingleReady_end; // +0xd8 (NotificationStringProperties::ZENPlantsBoostSingleReady.__end_ :: int64_t)
    int64_t ZENPlantsBoostAllReady; // +0xe8 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsBoostAllReady_end; // +0xf0 (NotificationStringProperties::ZENPlantsBoostAllReady.__end_ :: int64_t)
    int64_t ZENPlantsBoostAllReadyLong; // +0x100 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsBoostAllReadyLong_end; // +0x108 (NotificationStringProperties::ZENPlantsBoostAllReadyLong.__end_ :: int64_t)
    int64_t ZENPlantsMarigoldSingleReady; // +0x118 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsMarigoldSingleReady_end; // +0x120 (NotificationStringProperties::ZENPlantsMarigoldSingleReady.__end_ :: int64_t)
    int64_t ZENPlantsMarigoldBoostSingleReady; // +0x130 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsMarigoldBoostSingleReady_end; // +0x138 (NotificationStringProperties::ZENPlantsMarigoldBoostSingleReady.__end_ :: int64_t)
    int64_t ZENPlantsMarigoldBoostSingleReadyLong; // +0x148 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENPlantsMarigoldBoostSingleReadyLong_end; // +0x150 (NotificationStringProperties::ZENPlantsMarigoldBoostSingleReadyLong.__end_ :: int64_t)
    int64_t ZENEmptyPots1; // +0x160 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENEmptyPots1_end; // +0x168 (NotificationStringProperties::ZENEmptyPots1.__end_ :: int64_t)
    int64_t ZENEmptyPots2; // +0x178 (NotificationStringProperties :: std::vector<std::string>, default=[])
    int64_t ZENEmptyPots2_end; // +0x180 (NotificationStringProperties::ZENEmptyPots2.__end_ :: int64_t)

    // vtable[0] @ 0xc22abc (104 bytes, 26 instructions)
    // strings: ["NotificationStringProperties"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581df0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("NotificationStringProperties", call_1_2, &NotificationStringProperties_construct_0xc22b24);
            NotificationStringProperties_registerClass_0xc22b8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        }
        return x0;
        // 0xc22abc..0xc22b24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc22c6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc22c6c..0xc22c74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc2a8f0 (1224 bytes, 306 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_NotificationStringProperties;
        x20 = (int64_t)(this->ZENEmptyPots2);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENEmptyPots2_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENEmptyPots2);
                goto loc_c2a954;
            }
            x0 = (int64_t)(x20);
            loc_c2a954:
            this->ZENEmptyPots2_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENEmptyPots1);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENEmptyPots1_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENEmptyPots1);
                goto loc_c2a99c;
            }
            x0 = (int64_t)(x20);
            loc_c2a99c:
            this->ZENEmptyPots1_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsMarigoldBoostSingleReadyLong);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsMarigoldBoostSingleReadyLong_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENPlantsMarigoldBoostSingleReadyLong);
                goto loc_c2a9e4;
            }
            x0 = (int64_t)(x20);
            loc_c2a9e4:
            this->ZENPlantsMarigoldBoostSingleReadyLong_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsMarigoldBoostSingleReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsMarigoldBoostSingleReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENPlantsMarigoldBoostSingleReady);
                goto loc_c2aa2c;
            }
            x0 = (int64_t)(x20);
            loc_c2aa2c:
            this->ZENPlantsMarigoldBoostSingleReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsMarigoldSingleReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsMarigoldSingleReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENPlantsMarigoldSingleReady);
                goto loc_c2aa74;
            }
            x0 = (int64_t)(x20);
            loc_c2aa74:
            this->ZENPlantsMarigoldSingleReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsBoostAllReadyLong);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsBoostAllReadyLong_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENPlantsBoostAllReadyLong);
                goto loc_c2aabc;
            }
            x0 = (int64_t)(x20);
            loc_c2aabc:
            this->ZENPlantsBoostAllReadyLong_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsBoostAllReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsBoostAllReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENPlantsBoostAllReady);
                goto loc_c2ab04;
            }
            x0 = (int64_t)(x20);
            loc_c2ab04:
            this->ZENPlantsBoostAllReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsBoostSingleReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsBoostSingleReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZENPlantsBoostSingleReady);
                goto loc_c2ab4c;
            }
            x0 = (int64_t)(x20);
            loc_c2ab4c:
            this->ZENPlantsBoostSingleReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsAllReadyLong);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsAllReadyLong_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ab6c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ab6c;
                x0 = (int64_t)(this->ZENPlantsAllReadyLong);
                goto loc_c2ab94;
            }
            x0 = (int64_t)(x20);
            loc_c2ab94:
            this->ZENPlantsAllReadyLong_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsAllReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsAllReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2abb4: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2abb4;
                x0 = (int64_t)(this->ZENPlantsAllReady);
                goto loc_c2abdc;
            }
            x0 = (int64_t)(x20);
            loc_c2abdc:
            this->ZENPlantsAllReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZENPlantsSingleReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZENPlantsSingleReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2abfc: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2abfc;
                x0 = (int64_t)(this->ZENPlantsSingleReady);
                goto loc_c2ac24;
            }
            x0 = (int64_t)(x20);
            loc_c2ac24:
            this->ZENPlantsSingleReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->YetiReady);
        if (x20 != 0) {
            x8 = (int64_t)(this->YetiReady_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ac44: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ac44;
                x0 = (int64_t)(this->YetiReady);
                goto loc_c2ac6c;
            }
            x0 = (int64_t)(x20);
            loc_c2ac6c:
            this->YetiReady_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LODNotesCurrent);
        if (x20 != 0) {
            x8 = (int64_t)(this->LODNotesCurrent_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ac8c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ac8c;
                x0 = (int64_t)(this->LODNotesCurrent);
                goto loc_c2acb4;
            }
            x0 = (int64_t)(x20);
            loc_c2acb4:
            this->LODNotesCurrent_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LODNotesUpcoming);
        if (x20 != 0) {
            x8 = (int64_t)(this->LODNotesUpcoming_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2acd4: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2acd4;
                x0 = (int64_t)(this->LODNotesUpcoming);
                goto loc_c2acfc;
            }
            x0 = (int64_t)(x20);
            loc_c2acfc:
            this->LODNotesUpcoming_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->DangerRoomPrompts);
        if (x20 != 0) {
            x8 = (int64_t)(this->DangerRoomPrompts_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ad1c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ad1c;
                x0 = (int64_t)(this->DangerRoomPrompts);
                goto loc_c2ad44;
            }
            x0 = (int64_t)(x20);
            loc_c2ad44:
            this->DangerRoomPrompts_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ad74: // loop header
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ad74;
                x0 = (int64_t)(this->ScaledProps);
                goto loc_c2ad9c;
            }
            x0 = (int64_t)(x20);
            loc_c2ad9c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc2a8f0..0xc2adb8: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 145 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc2adb8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NotificationStringProperties_vfunc_2_0xc2a8f0(this);
        return operator_delete@plt(this);
        // 0xc2adb8..0xc2addc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc22a54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto NotificationStringProperties_getRtClass_0xc22a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581df0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("NotificationStringProperties", call_1_2, &NotificationStringProperties_construct_0xc22b24);
            NotificationStringProperties_registerClass_0xc22b8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        }
        return x0;
        // 0xc22a54..0xc22abc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc22b24 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto NotificationStringProperties_construct_0xc22b24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_NotificationStringProperties;
        memset@plt((call_0_1 + 40), 0, 360);
        return call_0_1;
        // 0xc22b24..0xc22b8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc22b8c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto NotificationStringProperties_registerClass_0xc22b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("NotificationStringProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("NotificationStringProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &NotificationStringProperties_buildSymbols_0xc22c74, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc22b8c..0xc22c6c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc22c74 (3044 bytes, 761 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto NotificationStringProperties_buildSymbols_0xc22c74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdf0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("NotificationStringProperties", call_1_2, &NotificationStringProperties_construct_0xc22b24);
            NotificationStringProperties_registerClass_0xc22b8c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdf0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("NotificationStringProperties", call_3_2, &NotificationStringProperties_construct_0xc22b24);
            NotificationStringProperties_registerClass_0xc22b8c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "DangerRoomPrompts";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 40, call_6_3);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "LODNotesUpcoming";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_10_1) = *(__int128*)(&local_0);
        auto call_10_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 64, call_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_40 = 30;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_40 = "LODNotesCurrent";
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_14_1) = *(__int128*)(&local_0);
        auto call_14_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 88, call_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "YetiReady";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(int64_t*)((char*)(call_18_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_18_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_18_1) = *(__int128*)(&local_0);
        auto call_18_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 112, call_18_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ZENPlantsSingleReady";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_22_1);
        *(int64_t*)((char*)(call_22_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_22_1) = *(__int128*)(&local_0);
        auto call_22_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 136, call_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ZENPlantsAllReady";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(int64_t*)((char*)(call_26_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_26_1) = *(__int128*)(&local_0);
        auto call_26_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 160, call_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ZENPlantsAllReadyLong";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_30_1);
        *(int64_t*)((char*)(call_30_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_30_1) = *(__int128*)(&local_0);
        auto call_30_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 184, call_30_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_34_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x19) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_34_1) + 0x9) = *(__int128*)((char*)("ZENPlantsBoostSingleReady") + 0x9);
        *(__int128*)(call_34_1) = *(__int128*)("ZENPlantsBoostSingleReady");
        local_30 = 0;
        auto call_34_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_34_2);
        *(int64_t*)((char*)(call_34_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_34_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_34_2) = *(__int128*)(&local_0);
        auto call_34_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 208, call_34_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ZENPlantsBoostAllReady";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_38_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_38_1);
        *(int64_t*)((char*)(call_38_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_38_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_38_1) = *(__int128*)(&local_0);
        auto call_38_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 232, call_38_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_42_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x1a) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_42_1) + 0xa) = *(__int128*)((char*)("ZENPlantsBoostAllReadyLong") + 0xa);
        *(__int128*)(call_42_1) = *(__int128*)("ZENPlantsBoostAllReadyLong");
        local_30 = 0;
        auto call_42_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_42_2);
        *(int64_t*)((char*)(call_42_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_42_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_42_2) = *(__int128*)(&local_0);
        auto call_42_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 0x100, call_42_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_46_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x1c) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xc) = *(__int128*)((char*)("ZENPlantsMarigoldSingleReady") + 0xc);
        *(__int128*)(call_46_1) = *(__int128*)("ZENPlantsMarigoldSingleReady");
        local_30 = 0;
        auto call_46_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_46_2);
        *(int64_t*)((char*)(call_46_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_46_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_46_2) = *(__int128*)(&local_0);
        auto call_46_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 280, call_46_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_50_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_50_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_50_1) = *(__int128*)("ZENPlantsMarigoldBoostSingleReady");
        *(__int128*)((char*)(call_50_1) + 0x10) = *(__int128*)((char*)("ZENPlantsMarigoldBoostSingleReady") + 0x10);
        *(uint8_t*)((char*)(call_50_1) + 0x21) = 0;
        local_20 = 0;
        local_28 = 0;
        *(uint8_t*)((char*)(call_50_1) + 0x20) = 121;
        local_30 = 0;
        auto call_50_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_50_2);
        *(int64_t*)((char*)(call_50_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_50_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_50_2) = *(__int128*)(&local_0);
        auto call_50_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 304, call_50_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_54_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_54_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_54_1) + 0x1d) = *(int64_t*)((char*)("ZENPlantsMarigoldBoostSingleReadyLong") + 0x1d);
        *(__int128*)(call_54_1) = *(__int128*)("ZENPlantsMarigoldBoostSingleReadyLong");
        *(__int128*)((char*)(call_54_1) + 0x10) = *(__int128*)((char*)("ZENPlantsMarigoldBoostSingleReadyLong") + 0x10);
        *(uint8_t*)((char*)(call_54_1) + 0x25) = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_54_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_54_2);
        *(int64_t*)((char*)(call_54_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_54_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_54_2) = *(__int128*)(&local_0);
        auto call_54_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 328, call_54_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ZENEmptyPots1";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_58_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_58_1);
        *(int64_t*)((char*)(call_58_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_58_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_58_1) = *(__int128*)(&local_0);
        auto call_58_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 352, call_58_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ZENEmptyPots2";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_62_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_62_1);
        *(int64_t*)((char*)(call_62_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_62_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_62_1) = *(__int128*)(&local_0);
        auto call_62_2 = sub_5c2ba8(arg0, &local_20);
        auto vcall_62_3 = arg0->vfunc_13(arg1, &sso_40, 376, call_62_2);
        x0 = (int64_t)(vcall_62_3);
        if (((local_20) & 1) != 0) {
            auto call_63_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_63_1);
        }
        return x0;
        // 0xc22c74..0xc23858: 761 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 104 basic blocks (27 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x241b078) ---
    //   [0] 0xc22abc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc22c6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc2a8f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc2adb8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
