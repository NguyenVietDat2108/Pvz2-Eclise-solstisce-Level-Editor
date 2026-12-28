#pragma once
// Shared AArch64 instruction helpers & PopCap Reflection runtime declarations
#include <cstdint>
#include <cmath>
#include <bit>

// Honesty marker for any machine register produced by an unlifted instruction (never zero-initialized):
extern int64_t UNLIFTED_REG(const char* reg_name, uint64_t insn_va);
extern void* __tp_idr_el0();
extern void* __aapcs64_sret_x8();
extern uint64_t arm64_mrs(const char* sysreg);
extern void arm64_msr(const char* sysreg, uint64_t val);
extern void arm64_msr_pstate(uint32_t imm4);
extern void arm64_sys(uint32_t op1, uint32_t crn, uint32_t crm, uint32_t op2, uint64_t rt_val);
extern uint64_t arm64_sysl(uint32_t op1, uint32_t crn, uint32_t crm, uint32_t op2);
extern void arm64_exception_op(const char* kind, uint32_t imm16);
extern void arm64_eret();
extern uint32_t arm64_crc32(uint32_t sz, uint32_t crc32c, uint32_t acc, uint64_t val);
extern double simd_pack_f32x2(float lane0, float lane1);
extern float simd_lane_f32(double vec64, int lane_idx);

inline uint32_t arm64_sub_nzcv32(uint32_t a, uint32_t b) {
    uint32_t r = a - b;
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (a >= b) ? 1u : 0u;
    uint32_t v = (((a ^ b) & (a ^ r)) >> 31) & 1u;
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_sub_nzcv64(uint64_t a, uint64_t b) {
    uint64_t r = a - b;
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (a >= b) ? 1u : 0u;
    uint32_t v = (uint32_t)((((a ^ b) & (a ^ r)) >> 63) & 1ULL);
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_add_nzcv32(uint32_t a, uint32_t b) {
    uint64_t sum = (uint64_t)a + (uint64_t)b;
    uint32_t r = (uint32_t)sum;
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (uint32_t)((sum >> 32) & 1ULL);
    uint32_t v = ((~(a ^ b) & (a ^ r)) >> 31) & 1u;
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_add_nzcv64(uint64_t a, uint64_t b) {
    unsigned __int128 sum = (unsigned __int128)a + (unsigned __int128)b;
    uint64_t r = (uint64_t)sum;
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (uint32_t)((sum >> 64) & 1u);
    uint32_t v = (uint32_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1ULL);
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_adc_nzcv32(uint32_t a, uint32_t b, uint32_t cin) {
    uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)(cin & 1u);
    uint32_t r = (uint32_t)sum;
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (uint32_t)((sum >> 32) & 1ULL);
    uint32_t v = ((~(a ^ b) & (a ^ r)) >> 31) & 1u;
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_adc_nzcv64(uint64_t a, uint64_t b, uint32_t cin) {
    unsigned __int128 sum = (unsigned __int128)a + (unsigned __int128)b + (unsigned __int128)(cin & 1u);
    uint64_t r = (uint64_t)sum;
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (uint32_t)((sum >> 64) & 1u);
    uint32_t v = (uint32_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1ULL);
    return (n << 3) | (z << 2) | (c << 1) | v;
}
inline uint32_t arm64_sbc_nzcv32(uint32_t a, uint32_t b, uint32_t cin) {
    return arm64_adc_nzcv32(a, ~b, cin);
}
inline uint32_t arm64_sbc_nzcv64(uint64_t a, uint64_t b, uint32_t cin) {
    return arm64_adc_nzcv64(a, ~b, cin);
}
inline uint32_t arm64_logic_nzcv32(uint32_t r) {
    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u;
    return (n << 3) | (z << 2);
}
inline uint32_t arm64_logic_nzcv64(uint64_t r) {
    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u;
    return (n << 3) | (z << 2);
}
inline uint32_t arm64_fcmp_nzcv(double a, double b) {
    if (std::isnan(a) || std::isnan(b)) return 0x3u;
    if (a == b) return 0x6u;
    return (a < b) ? 0x8u : 0x2u;
}
inline uint32_t arm64_rev16_32(uint32_t v) {
    return ((v >> 8) & 0x00ff00ffU) | ((v & 0x00ff00ffU) << 8);
}
inline uint64_t arm64_rev16_64(uint64_t v) {
    return ((v >> 8) & 0x00ff00ff00ff00ffULL) | ((v & 0x00ff00ff00ff00ffULL) << 8);
}
inline uint64_t arm64_rev32_64(uint64_t v) {
    return ((v >> 24) & 0x000000ff000000ffULL) | ((v >> 8) & 0x0000ff000000ff00ULL) | ((v & 0x0000ff000000ff00ULL) << 8) | ((v & 0x000000ff000000ffULL) << 24);
}
inline uint32_t arm64_cls32(uint32_t v) {
    uint32_t x = (v >> 31) ? ~v : v;
    return x == 0u ? 31u : (uint32_t)(__builtin_clz(x) - 1);
}
inline uint32_t arm64_cls64(uint64_t v) {
    uint64_t x = (v >> 63) ? ~v : v;
    return x == 0ULL ? 63u : (uint32_t)(__builtin_clzll(x) - 1);
}
template <typename T> inline T arm64_atomic_fetch_smax(T* p, T v) { T old = *p; if (v > old) *p = v; return old; }
template <typename T> inline T arm64_atomic_fetch_smin(T* p, T v) { T old = *p; if (v < old) *p = v; return old; }
template <typename T> inline T arm64_atomic_fetch_umax(T* p, T v) { T old = *p; if (v > old) *p = v; return old; }
template <typename T> inline T arm64_atomic_fetch_umin(T* p, T v) { T old = *p; if (v < old) *p = v; return old; }

#include <string>
#include <vector>

struct RtObject;
struct RtClass;
struct Plant;
struct Zombie;
struct PlantAnimRig;
struct ZombieAnimRig;
struct PopAnimRig;

struct TimeMgr {
    void* vtable;
    char pad_08[0x1c];
    float m_curTime;   // +0x24
    float m_deltaTime; // +0x28
    static TimeMgr* GetInstance();
};

template <typename T>
inline T* rt_dynamic_cast(void* obj) {
    return reinterpret_cast<T*>(obj);
}

inline void* RtWeakPtr_Resolve(const void* weakHandle) {
    return const_cast<void*>(weakHandle);
}

// Resolved libPVZ2.so original function pointers stored in libSnowie.so .bss via A64HookFunction:
extern int64_t (*orig_pvz2_0xc12b7c_ZombieCarnieMagician_vfunc_199)(...); // bss 0xd7c30 -> libPVZ2.so+0xc12b7c (ZombieCarnieMagician_vfunc_199_0xc12b7c), detour sub_7fe74
extern int64_t (*orig_pvz2_0xbf7bd4_ZombieCarnieMagician_vfunc_71)(...); // bss 0xd7c38 -> libPVZ2.so+0xbf7bd4 (ZombieCarnieMagician_vfunc_71_0xbf7bd4), detour sub_7fe90
extern int64_t (*orig_pvz2_0xc0f91c_ZombieRomanHealer_vfunc_199)(...); // bss 0xd7c40 -> libPVZ2.so+0xc0f91c (ZombieRomanHealer_vfunc_199_0xc0f91c), detour sub_7fed4
extern int64_t (*orig_pvz2_0xbd873c_ZombieRomanHealer_vfunc_71)(...); // bss 0xd7c48 -> libPVZ2.so+0xbd873c (ZombieRomanHealer_vfunc_71_0xbd873c), detour sub_7fef0
extern int64_t (*orig_pvz2_0x11797b4)(...); // bss 0xd7c50 -> libPVZ2.so+0x11797b4 (sub_11797b4), detour sub_7ff34
extern int64_t (*orig_pvz2_0x14665c4)(...); // bss 0xd7c58 -> libPVZ2.so+0x14665c4 (sub_14665c4), detour sub_80048
extern int64_t (*orig_pvz2_0xa9e25c)(...); // bss 0xd7c60 -> libPVZ2.so+0xa9e25c (sub_a9e25c), detour sub_8015c
extern int64_t (*orig_pvz2_0xc1d1fc)(...); // bss 0xd7c78 -> libPVZ2.so+0xc1d1fc (sub_c1d1fc), detour sub_8018c
extern int64_t (*orig_pvz2_0x7b1afc)(...); // bss 0xd7c80 -> libPVZ2.so+0x7b1afc (sub_7b1afc), detour sub_80378
extern int64_t (*orig_pvz2_0xaa09e0)(...); // bss 0xd7cb8 -> libPVZ2.so+0xaa09e0 (sub_aa09e0), detour sub_80548
extern int64_t (*orig_pvz2_0xaa0c40)(...); // bss 0xd7cc8 -> libPVZ2.so+0xaa0c40 (sub_aa0c40), detour sub_807e8
extern int64_t (*orig_pvz2_0x12738f0_Plant_vfunc_29)(...); // bss 0xd7cd0 -> libPVZ2.so+0x12738f0 (Plant_vfunc_29_0x12738f0), detour sub_80a7c
extern int64_t (*orig_pvz2_0xaac0d0)(...); // bss 0xd7cd8 -> libPVZ2.so+0xaac0d0 (sub_aac0d0), detour sub_81014
extern int64_t (*orig_pvz2_0xaae9f0)(...); // bss 0xd7cf0 -> libPVZ2.so+0xaae9f0 (sub_aae9f0), detour sub_81b04
extern int64_t (*orig_pvz2_0x133c870)(...); // bss 0xd7d00 -> libPVZ2.so+0x133c870 (sub_133c870), detour sub_82590
extern int64_t (*orig_pvz2_0x127b7f0_Plant_vfunc_18)(...); // bss 0xd7d10 -> libPVZ2.so+0x127b7f0 (Plant_vfunc_18_0x127b7f0), detour sub_82890
extern int64_t (*orig_pvz2_0x1274bd4_Plant_vfunc_16)(...); // bss 0xd7d18 -> libPVZ2.so+0x1274bd4 (Plant_vfunc_16_0x1274bd4), detour sub_82928
extern int64_t (*orig_pvz2_0x1274fc8)(...); // bss 0xd7d30 -> libPVZ2.so+0x1274fc8 (sub_1274fc8), detour sub_854ec
extern int64_t (*orig_pvz2_0x76e6ac_GridItemAnimation_vfunc_66)(...); // bss 0xd7d38 -> libPVZ2.so+0x76e6ac (GridItemAnimation_vfunc_66_0x76e6ac), detour sub_85664
extern int64_t (*orig_pvz2_0x9bbb04)(...); // bss 0xd7d48 -> libPVZ2.so+0x9bbb04 (sub_9bbb04), detour sub_85e2c
extern int64_t (*orig_pvz2_0x127b220)(...); // bss 0xd7e38 -> libPVZ2.so+0x127b220 (sub_127b220), detour sub_87358
extern int64_t (*orig_pvz2_0xc4bc48)(...); // bss 0xd7e40 -> libPVZ2.so+0xc4bc48 (sub_c4bc48), detour sub_87458
extern int64_t (*orig_pvz2_0x127a0bc)(...); // bss 0xd7e48 -> libPVZ2.so+0x127a0bc (sub_127a0bc), detour sub_874f8
extern int64_t (*orig_pvz2_0x7c9694_PlantFramework_vfunc_67)(...); // bss 0xd7e50 -> libPVZ2.so+0x7c9694 (PlantFramework_vfunc_67_0x7c9694), detour sub_877e8
extern int64_t (*orig_pvz2_0xabb580_Get_ShakeBoard)(...); // bss 0xd7e58 -> libPVZ2.so+0xabb580 (Get_ShakeBoard_0xabb580), detour sub_8799c
extern int64_t (*orig_pvz2_0xabab44_Board_vfunc_37)(...); // bss 0xd7e70 -> libPVZ2.so+0xabab44 (Board_vfunc_37_0xabab44), detour sub_88ca0
extern int64_t (*orig_pvz2_0xf68600_PlantSpearmint_vfunc_123)(...); // bss 0xd7e78 -> libPVZ2.so+0xf68600 (PlantSpearmint_vfunc_123_0xf68600), detour sub_89240
extern int64_t (*orig_pvz2_0xf59884_PlantEmpowermint_vfunc_86)(...); // bss 0xd7e80 -> libPVZ2.so+0xf59884 (PlantEmpowermint_vfunc_86_0xf59884), detour sub_89270
extern int64_t (*orig_pvz2_0x94817c)(...); // bss 0xd7e88 -> libPVZ2.so+0x94817c (sub_94817c), detour sub_9ca78
extern int64_t (*orig_pvz2_0xc6e520_PlantType_vfunc_15)(...); // bss 0xd7e90 -> libPVZ2.so+0xc6e520 (PlantType_vfunc_15_0xc6e520), detour sub_895c0
extern int64_t (*orig_pvz2_0xe04f5c_PlantTypePeapod_vfunc_15)(...); // bss 0xd7e98 -> libPVZ2.so+0xe04f5c (PlantTypePeapod_vfunc_15_0xe04f5c), detour sub_895f0
extern int64_t (*orig_pvz2_0xb30cc0_ZombieGargantuar_vfunc_170)(...); // bss 0xd7ec8 -> libPVZ2.so+0xb30cc0 (ZombieGargantuar_vfunc_170_0xb30cc0), detour sub_89b00
extern int64_t (*orig_pvz2_0xb16770)(...); // bss 0xd7ee8 -> libPVZ2.so+0xb16770 (sub_b16770), detour sub_8d494
extern int64_t (*orig_pvz2_0x6bce5c_GridItem_vfunc_11)(...); // bss 0xd7ef8 -> libPVZ2.so+0x6bce5c (GridItem_vfunc_11_0x6bce5c), detour sub_90d38
extern int64_t (*orig_pvz2_0xaa2550)(...); // bss 0xd7f00 -> libPVZ2.so+0xaa2550 (sub_aa2550), detour sub_90e50
extern int64_t (*orig_pvz2_0x1081284)(...); // bss 0xd7f30 -> libPVZ2.so+0x1081284 (sub_1081284), detour sub_96754
extern int64_t (*orig_pvz2_0x9de784_PopAnimRig_vfunc_18)(...); // bss 0xd7fc0 -> libPVZ2.so+0x9de784 (PopAnimRig_vfunc_18_0x9de784), detour sub_978e8
extern int64_t (*orig_pvz2_0xca160c_Projectile_vfunc_52)(...); // bss 0xd7fc8 -> libPVZ2.so+0xca160c (Projectile_vfunc_52_0xca160c), detour sub_97930
extern int64_t (*orig_pvz2_0x129bff4_PlantConditionTracker_vfunc_3)(...); // bss 0xd7fd8 -> libPVZ2.so+0x129bff4 (PlantConditionTracker_vfunc_3_0x129bff4), detour sub_97ba8
extern int64_t (*orig_pvz2_0xa0ec6c)(...); // bss 0xd7fe0 -> libPVZ2.so+0xa0ec6c (sub_a0ec6c), detour sub_98020
extern int64_t (*orig_pvz2_0x806314_GridItem_vfunc_29)(...); // bss 0xd8000 -> libPVZ2.so+0x806314 (GridItem_vfunc_29_0x806314), detour sub_985cc
extern int64_t (*orig_pvz2_0xc581e4)(...); // bss 0xd8008 -> libPVZ2.so+0xc581e4 (sub_c581e4), detour sub_98610
extern int64_t (*orig_pvz2_0xc6e274_PlantType_vfunc_8)(...); // bss 0xd8010 -> libPVZ2.so+0xc6e274 (PlantType_vfunc_8_0xc6e274), detour sub_98b54
extern int64_t (*orig_pvz2_0xa145ac_SettingsDialog_vfunc_94)(...); // bss 0xd8060 -> libPVZ2.so+0xa145ac (SettingsDialog_vfunc_94_0xa145ac), detour sub_9be9c
extern int64_t (*orig_pvz2_0x1279328)(...); // bss 0xd8068 -> libPVZ2.so+0x1279328 (sub_1279328), detour sub_9cc54
extern int64_t (*orig_pvz2_0x1278a14_Plant_vfunc_35)(...); // bss 0xd8078 -> libPVZ2.so+0x1278a14 (Plant_vfunc_35_0x1278a14), detour sub_9cdb4
extern int64_t (*orig_pvz2_0x127ce70)(...); // bss 0xd8080 -> libPVZ2.so+0x127ce70 (sub_127ce70), detour sub_9ce38
extern int64_t (*orig_pvz2_0x677b40_ZombieConditionTracker_vfunc_3)(...); // bss 0xd8088 -> libPVZ2.so+0x677b40 (ZombieConditionTracker_vfunc_3_0x677b40), detour sub_9ced0
extern int64_t (*orig_pvz2_0x9bb1e0)(...); // bss 0xd8090 -> libPVZ2.so+0x9bb1e0 (sub_9bb1e0), detour sub_9d244
extern int64_t (*orig_pvz2_0x9dbdb8)(...); // bss 0xd8098 -> libPVZ2.so+0x9dbdb8 (sub_9dbdb8), detour sub_9d268
extern int64_t (*orig_pvz2_0x9dbedc)(...); // bss 0xd80a0 -> libPVZ2.so+0x9dbedc (sub_9dbedc), detour sub_9d540
extern int64_t (*orig_pvz2_0x9dbce4)(...); // bss 0xd80a8 -> libPVZ2.so+0x9dbce4 (sub_9dbce4), detour sub_9d714
extern int64_t (*orig_pvz2_0xc40910)(...); // bss 0xd80b0 -> libPVZ2.so+0xc40910 (sub_c40910), detour sub_9d8e8
extern int64_t (*orig_pvz2_0xc4987c)(...); // bss 0xd80b8 -> libPVZ2.so+0xc4987c (sub_c4987c), detour sub_9d9b0
extern int64_t (*orig_pvz2_0xc6e864)(...); // bss 0xd80e0 -> libPVZ2.so+0xc6e864 (sub_c6e864), detour sub_9e43c
extern int64_t (*orig_pvz2_0xa615d4_CollectableSeedPacket_vfunc_27)(...); // bss 0xe5800 -> libPVZ2.so+0xa615d4 (CollectableSeedPacket_vfunc_27_0xa615d4), detour sub_a6f7c
