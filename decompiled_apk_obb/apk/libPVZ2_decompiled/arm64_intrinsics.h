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

