package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzak implements com.google.android.gms.games.leaderboard.Leaderboards {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getAllLeaderboardsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbb():android.content.Intent
    }
    public final getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.games.zzak.getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):android.content.Intent
    }
    public final getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):android.content.Intent {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.games.zzak.getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):android.content.Intent
    }
    public final getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):android.content.Intent {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(java.lang.String, int, int):android.content.Intent
    }
    public final loadCurrentPlayerLeaderboardScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzap
        // invoke: com.google.android.gms.internal.games.zzap.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadLeaderboardMetadata(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzam
        // invoke: com.google.android.gms.internal.games.zzam.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadLeaderboardMetadata(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzan
        // invoke: com.google.android.gms.internal.games.zzan.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadMoreScores(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer, int, int):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzaq
        // invoke: com.google.android.gms.internal.games.zzaq.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer, int, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int):com.google.android.gms.common.api.PendingResult {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzak.loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult
    }
    public final loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=16, insnsUnits=18, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.games.zzar
        // invoke: com.google.android.gms.internal.games.zzar.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int):com.google.android.gms.common.api.PendingResult {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzak.loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult
    }
    public final loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=16, insnsUnits=18, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.games.zzao
        // invoke: com.google.android.gms.internal.games.zzao.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final submitScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long):void {
        // registers=11, insnsUnits=9, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzak.submitScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):void
    }
    public final submitScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):void {
        // registers=13, insnsUnits=23, instructions=14, tries=1
        // const-string: "LeaderboardsImpl"
        // const-string: "service died"
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder, java.lang.String, long, java.lang.String):void
        // invoke: com.google.android.gms.games.internal.zzbe.w(java.lang.String, java.lang.String):void
    }
    public final submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long):com.google.android.gms.common.api.PendingResult {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzak.submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):com.google.android.gms.common.api.PendingResult
    }
    public final submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=14, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzat
        // invoke: com.google.android.gms.internal.games.zzat.<init>(com.google.android.gms.internal.games.zzak, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
