package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class LeaderboardsClient extends com.google.android.gms.internal.games.zzs {
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbk;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbl;
    private static final com.google.android.gms.games.internal.zzbl zzbm;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbn;
    private static final com.google.android.gms.games.internal.zzbo zzbo;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbp;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbq;

    static <clinit>():void {
        // registers=1, insnsUnits=50, instructions=22, tries=0
        // type-ref: com.google.android.gms.games.zzam
        // type-ref: com.google.android.gms.games.zzal
        // type-ref: com.google.android.gms.games.zzan
        // type-ref: com.google.android.gms.games.zzab
        // type-ref: com.google.android.gms.games.zzae
        // type-ref: com.google.android.gms.games.zzad
        // type-ref: com.google.android.gms.games.zzag
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbk:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbl:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbm:com.google.android.gms.games.internal.zzbl
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbn:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbo:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbp:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbq:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzam.<init>():void
        // invoke: com.google.android.gms.games.zzal.<init>():void
        // invoke: com.google.android.gms.games.zzan.<init>():void
        // invoke: com.google.android.gms.games.zzab.<init>():void
        // invoke: com.google.android.gms.games.zzae.<init>():void
        // invoke: com.google.android.gms.games.zzad.<init>():void
        // invoke: com.google.android.gms.games.zzag.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public getAllLeaderboardsIntent():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzac
        // invoke: com.google.android.gms.games.zzac.<init>(com.google.android.gms.games.LeaderboardsClient):void
        // invoke: com.google.android.gms.games.LeaderboardsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getLeaderboardIntent(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzaf
        // invoke: com.google.android.gms.games.zzaf.<init>(com.google.android.gms.games.LeaderboardsClient, java.lang.String):void
        // invoke: com.google.android.gms.games.LeaderboardsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getLeaderboardIntent(java.lang.String, int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzai
        // invoke: com.google.android.gms.games.zzai.<init>(com.google.android.gms.games.LeaderboardsClient, java.lang.String, int):void
        // invoke: com.google.android.gms.games.LeaderboardsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getLeaderboardIntent(java.lang.String, int, int):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzah
        // invoke: com.google.android.gms.games.zzah.<init>(com.google.android.gms.games.LeaderboardsClient, java.lang.String, int, int):void
        // invoke: com.google.android.gms.games.LeaderboardsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public loadCurrentPlayerLeaderboardScore(java.lang.String, int, int):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbn:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadCurrentPlayerLeaderboardScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadLeaderboardMetadata(java.lang.String, boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbl:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbm:com.google.android.gms.games.internal.zzbl
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadLeaderboardMetadata(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.games.internal.zzbl):com.google.android.gms.tasks.Task
    }
    public loadLeaderboardMetadata(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbk:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadLeaderboardMetadata(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadMoreScores(com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer, int, int):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbq:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadMoreScores(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer, int, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadPlayerCenteredScores(java.lang.String, int, int, int):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbq:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadPlayerCenteredScores(java.lang.String, int, int, int, boolean):com.google.android.gms.tasks.Task {
        // registers=13, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbq:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadTopScores(java.lang.String, int, int, int):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbq:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public loadTopScores(java.lang.String, int, int, int, boolean):com.google.android.gms.tasks.Task {
        // registers=13, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbq:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public submitScore(java.lang.String, long):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzak
        // invoke: com.google.android.gms.games.zzak.<init>(com.google.android.gms.games.LeaderboardsClient, java.lang.String, long):void
        // invoke: com.google.android.gms.games.LeaderboardsClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public submitScore(java.lang.String, long, java.lang.String):void {
        // registers=12, insnsUnits=14, instructions=9, tries=0
        // type-ref: com.google.android.gms.games.zzaj
        // invoke: com.google.android.gms.games.zzaj.<init>(com.google.android.gms.games.LeaderboardsClient, java.lang.String, long, java.lang.String):void
        // invoke: com.google.android.gms.games.LeaderboardsClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public submitScoreImmediate(java.lang.String, long):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbo:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbp:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.games.internal.zzbo, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public submitScoreImmediate(java.lang.String, long, java.lang.String):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbo:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.LeaderboardsClient->zzbp:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.LeaderboardsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards.submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.games.internal.zzbo, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
}
