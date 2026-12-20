package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzas implements com.google.android.gms.common.internal.PendingResultUtil$ResultConverter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final convert(com.google.android.gms.common.api.Result):java.lang.Object {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.android.gms.games.stats.Stats$LoadPlayerStatsResult
        // type-ref: com.google.android.gms.games.stats.PlayerStats
        // invoke: com.google.android.gms.games.stats.Stats$LoadPlayerStatsResult.getPlayerStats():com.google.android.gms.games.stats.PlayerStats
        // invoke: com.google.android.gms.games.stats.PlayerStats.freeze():java.lang.Object
    }
}
