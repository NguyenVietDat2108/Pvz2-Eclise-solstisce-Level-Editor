// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ScaledApp | VTable: 0x238ca70 (123 virtual slots) | type_info 0x238ce80
// C++ name: ScaledApp
// Inheritance (RTTI primary bases): ScaledApp -> ConsoleApp -> Sexy::SexyApp -> Sexy::SexyAppBase -> Sexy::ButtonListener
// Output group: other
// Secondary vtable 0x238ce58 (offset_to_top -8, 4 slots): 0x6d1000, 0x6d1008, 0x14e3578, 0x14e35e4
#pragma once
#include "../../arm64_intrinsics.h"

class ScaledApp : public ConsoleApp {
public:
    // Member Fields (2 RtClass / accessed offsets):
    float f32_988; // +0x988
    int32_t i32_9a0; // +0x9a0

    // vtable[1] @ 0x6d0fb0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ConsoleApp_vfunc_0_0x836c7c(this);
        return operator_delete@plt(this);
        // 0x6d0fb0..0x6d0fd4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0x6d0f50 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_9a0)) != 0) {
            return x0;
        }
        Sexy_SexyAppBase_vfunc_70_0x14e86f4(this);
        auto vcall_2_2 = this->vfunc_72() /* Sexy::SexyAppBase::vfunc_72 */;
        this->i32_9a0 = ((int32_t)(*(int32_t*)((char*)(vcall_2_2) + 0x2c)));
        return this->vfunc_71(this->f32_988) /* Sexy::SexyAppBase::vfunc_71 */;
        // 0x6d0f50..0x6d0fb0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d1000 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ScaledApp_0x8_vfunc_0_0x6d1000(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ConsoleApp_vfunc_0_0x836c7c((this - 8));
        // 0x6d1000..0x6d1008: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d1008 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto ScaledApp_0x8_vfunc_1_0x6d1008(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ConsoleApp_vfunc_0_0x836c7c((this - 8));
        return operator_delete@plt((this - 8));
        // 0x6d1008..0x6d1030: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e3578 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto ScaledApp_0x8_vfunc_2_0x14e3578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((this - 8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_2((((int32_t)x1) + 2000));
        }
        return x0->vfunc_2((((int32_t)x1) + 3000));
        // 0x14e3578..0x14e35b0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14e35e4 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto ScaledApp_0x8_vfunc_3_0x14e35e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((this - 8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_4((((int32_t)x1) + 2000));
        }
        return x0->vfunc_4((((int32_t)x1) + 3000));
        // 0x14e35e4..0x14e361c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (123 slots of 0x238ca70) ---
    //   [0] 0x836c7c  inherited, implemented by ConsoleApp; introduced by Sexy::SexyAppBase
    //   [1] 0x6d0fb0  own implementation (rendered above); introduced by Sexy::SexyAppBase; deleting destructor (calls operator delete)
    //   [2] 0x5daf20  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [3] 0x5afa04  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [4] 0x6d0fd4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [5] 0x5afa10  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [6] 0x5afa14  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [7] 0x5afa18  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [8] 0x5afa1c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [9] 0x14e5218  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [10] 0x14e5070  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [11] 0x14e5134  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [12] 0x14e52e0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [13] 0x165d8b8  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [14] 0x165d8bc  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [15] 0x14e4d84  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [16] 0x6d0fd8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [17] 0x14e6a08  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [18] 0x14e4d60  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [19] 0x14e52dc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [20] 0x165b5f8  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [21] 0x165b5f4  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [22] 0x14e2fa4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [23] 0x165d228  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [24] 0x14e866c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [25] 0x14e868c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [26] 0x14e8690  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [27] 0x6d0fdc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [28] 0x14e8564  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [29] 0x6d0fe0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [30] 0x6d0fe4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [31] 0x6d0fe8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [32] 0x6d0fec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [33] 0x14e6a60  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [34] 0x14e6a64  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [35] 0x14e4f38  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [36] 0x14e4f48  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [37] 0x14e4f58  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [38] 0x14e4f68  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [39] 0x14e4f78  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [40] 0x14e4f88  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [41] 0x14e4f98  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [42] 0x14e3758  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [43] 0x165b898  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [44] 0x14e377c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [45] 0x14e3790  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [46] 0x165b8c8  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [47] 0x165c2cc  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [48] 0x14e4d64  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [49] 0x14e69c0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [50] 0x14e69d0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [51] 0x165bc90  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [52] 0x14e6a68  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [53] 0x14e5528  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [54] 0x165d71c  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [55] 0x14e69f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [56] 0x14e69f8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [57] 0x14e69fc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [58] 0x14e8250  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [59] 0x14e81ec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [60] 0x14e820c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [61] 0x14e8120  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [62] 0x14e8278  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [63] 0x14e81f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [64] 0x14e8214  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [65] 0x14e8130  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [66] 0x14e818c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [67] 0x6d0ff4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [68] 0x6d0ff8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [69] 0x14e37ac  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [70] 0x6d0f50  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [71] 0x14e87b4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [72] 0x14e8808  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [73] 0x14e5378  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [74] 0x14e5310  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [75] 0x14e52f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [76] 0x14e302c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [77] 0x14e30cc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [78] 0x14e3318  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [79] 0x14e3510  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [80] 0x14e3524  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [81] 0x14e312c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [82] 0x14e32ec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [83] 0x14e3300  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [84] 0x14e3310  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [85] 0x14e353c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [86] 0x14e3540  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [87] 0x14e3544  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [88] 0x14e35b0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [89] 0x14e86e0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [90] 0x14e86d4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [91] 0x14e361c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [92] 0x14e36dc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [93] 0x6d0ffc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [94] 0x14e3738  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [95] 0x14e3748  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [96] 0x14e4ff4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [97] 0x836e48  inherited, implemented by ConsoleApp; introduced by Sexy::SexyAppBase
    //   [98] 0x14e5014  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [99] 0x14e505c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [100] 0x14e84f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [101] 0x14e5060  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [102] 0x14e5064  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [103] 0x14e501c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [104] 0x14e502c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [105] 0x14e503c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [106] 0x14e504c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [107] 0x165b8cc  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [108] 0x165d22c  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [109] 0x14e5484  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [110] 0x14e5494  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [111] 0x14e2f94  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [112] 0x14e8568  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [113] 0x14e8570  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [114] 0x14e8578  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [115] 0x14e8580  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [116] 0x14e85b0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [117] 0x14e8604  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [118] 0x14e8658  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [119] 0x14e865c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [120] 0x14e86d0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [121] 0x14e86c8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [122] 0x165c96c  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyApp
};
