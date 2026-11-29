#pragma once

struct Stats
{
    int maxHp = 0;
    int maxMana = 0;
    int maxDamage = 0;
    int maxDefense = 0;
};

constexpr Stats operator+(const Stats &a, const Stats &b)
{
    return {a.maxHp + b.maxHp, a.maxMana + b.maxMana, a.maxDamage + b.maxDamage, a.maxDefense + b.maxDefense};
}
constexpr Stats operator*(const Stats &stats, int levels)
{
    return {stats.maxHp * levels,
            stats.maxMana * levels,
            stats.maxDamage * levels,
            stats.maxDefense * levels};
}
constexpr bool operator==(const Stats &a, const Stats &b)
{
    return {
        a.maxHp == b.maxHp&&
        a.maxMana == b.maxMana&&
        a.maxDamage == b.maxDamage&&
        a.maxDefense == b.maxDefense};
}