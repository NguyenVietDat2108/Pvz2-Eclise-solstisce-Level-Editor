// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeGraveBuster | VTable: 0x244d8c8 (18 virtual slots) | type_info 0x244d960
// C++ name: PlantTypeGraveBuster
// Inheritance (RTTI primary bases): PlantTypeGraveBuster -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeGraveBuster : public PlantType {
public:
    // vtable[0] @ 0xe2b740 (100 bytes, 25 instructions)
    // strings: ["PlantTypeGraveBuster"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25862e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25862e8) = call_1_1;
            auto call_1_2 = sub_c6bb70();
            call_1_1->vfunc_8("PlantTypeGraveBuster", call_1_2, g_data_0xe2b7a4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25862e8));
        }
        return x0;
        // 0xe2b740..0xe2b7a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe2b7f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe2b7f4..0xe2b7fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014040 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x1014040..0x1014064: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xe2b7fc (488 bytes, 122 instructions)
    // strings: ["PlantTypeGraveBuster"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_afb7f8(*(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        }
        auto call_2_1 = sub_9ba0b4(x8, arg2, 1);
        x0 = (int64_t)(call_2_1);
        x21 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
            if (x21 != 0) {
                PlantTypeGraveBuster* cast_vcall_10_1 = rt_dynamic_cast<PlantTypeGraveBuster>((void*)(x21));
                x21 = (int64_t)(((int32_t)((cast_vcall_10_1 != nullptr))));
            }
            auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_11_1);
        }
        if (x20 != 0) {
            if ((((int32_t)x21) & 1) == 0) goto loc_e2b974;
        }
        local_10 = 3;
        x8 = 3;
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
        } else {
            auto call_16_1 = sub_80e174(arg3, &local_10);
            x0 = (int64_t)(call_16_1);
        }
        loc_e2b974:
        return x0;
        // 0xe2b7fc..0xe2b9e4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9ba0b4 (244 bytes, 61 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            sub_1336704(x0, ((int32_t)x19), /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_9ba150;
        }
        x19 = 0;
        loc_9ba150:
        return x19;
        // 0x9ba0b4..0x9ba1a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xafb7f8 (248 bytes, 62 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afb7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_12663d4();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_afb880;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_afb880:
            if (x19 != 0) goto loc_afb894;
            goto loc_afb8a0;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_afb894:
            operator_delete@plt(x19);
        }
        loc_afb8a0:
        return x20;
        // 0xafb7f8..0xafb8f0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1336704 (292 bytes, 73 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x24) {
            loc_1336744: // loop header
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
            x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x140))) != ((int32_t)x20)) {
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                auto call_6_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_1336744;
            }
        }
        return x0;
        // 0x1336704..0x1336828: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x244d8c8) ---
    //   [0] 0xe2b740  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe2b7f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x1014040  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xc6e274  inherited, implemented by PlantType; introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xe2b7fc  own implementation (rendered above); introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xc6e520  inherited, implemented by PlantType; introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
