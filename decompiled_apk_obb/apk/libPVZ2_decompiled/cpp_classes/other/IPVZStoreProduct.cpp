// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IPVZStoreProduct | VTable: 0x239e100 (37 virtual slots) | type_info 0x239e230 | sizeof: 0x8 (8 bytes)
// C++ name: IPVZStoreProduct
// Inheritance (RTTI primary bases): IPVZStoreProduct -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class IPVZStoreProduct : public Sexy_RtObject {
public:
    // vtable[0] @ 0x7e647c (104 bytes, 26 instructions)
    // strings: ["IPVZStoreProduct"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570f28) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("IPVZStoreProduct", call_1_2, g_data_0x7e64e4);
            IPVZStoreProduct_registerClass_0x7e64ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        }
        return x0;
        // 0x7e647c..0x7e64e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e65ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x7e65ac..0x7e65b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e8ba8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x7e8ba8..0x7e8bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[8] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[9] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[10] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[11] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[12] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[13] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[14] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[15] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[16] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[17] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[18] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[19] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[20] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[21] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[22] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[23] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[24] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[25] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[26] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[27] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[28] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[29] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[30] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[31] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[32] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[33] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[34] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[35] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[36] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e6414 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto IPVZStoreProduct_getRtClass_0x7e6414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570f28) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("IPVZStoreProduct", call_1_2, g_data_0x7e64e4);
            IPVZStoreProduct_registerClass_0x7e64ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        }
        return x0;
        // 0x7e6414..0x7e647c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e64ec (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto IPVZStoreProduct_registerClass_0x7e64ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IPVZStoreProduct";
                auto vcall_2_1 = x0->vfunc_5(sp, &IPVZStoreProduct_buildSymbols_0x7e65b4, 8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7e64ec..0x7e65ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7e65b4 (188 bytes, 47 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto IPVZStoreProduct_buildSymbols_0x7e65b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570f28) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("IPVZStoreProduct", call_1_2, g_data_0x7e64e4);
            IPVZStoreProduct_registerClass_0x7e64ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        }
        auto call_2_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570f28) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("IPVZStoreProduct", call_3_2, g_data_0x7e64e4);
            auto call_3_4 = IPVZStoreProduct_registerClass_0x7e64ec();
            x0 = (int64_t)(call_3_4);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570f28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x7e65b4..0x7e6670: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (37 slots of 0x239e100) ---
    //   [0] 0x7e647c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7e65ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x7e8ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [8] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [9] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [10] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [11] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [12] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [13] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [14] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [15] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [16] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [17] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [18] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [19] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [20] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [21] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [22] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [23] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [24] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [25] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [26] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [27] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [28] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [29] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [30] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [31] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [32] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [33] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [34] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [35] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
    //   [36] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by IPVZStoreProduct
};
