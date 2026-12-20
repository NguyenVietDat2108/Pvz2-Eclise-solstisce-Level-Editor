package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class PlayerStatsClient extends com.google.android.gms.internal.games.zzs {
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzcy;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzas
        // field-ref: com.google.android.gms.games.PlayerStatsClient->zzcy:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzas.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public loadPlayerStats(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Stats:com.google.android.gms.games.stats.Stats
        // field-ref: com.google.android.gms.games.PlayerStatsClient->zzcy:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.PlayerStatsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.stats.Stats.loadPlayerStats(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
}
