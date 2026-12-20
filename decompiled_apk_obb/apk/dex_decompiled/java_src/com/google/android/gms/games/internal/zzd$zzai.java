package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzai extends com.google.android.gms.games.internal.zzd$zzm implements com.google.android.gms.games.leaderboard.Leaderboards$LoadScoresResult {
    private final com.google.android.gms.games.leaderboard.LeaderboardEntity zzih;
    private final com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer zzii;

    <init>(com.google.android.gms.common.data.DataHolder, com.google.android.gms.common.data.DataHolder):void {
        // registers=4, insnsUnits=49, instructions=25, tries=1
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardBuffer
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboard
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardEntity
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
        // field-ref: com.google.android.gms.games.internal.zzd$zzai->zzih:com.google.android.gms.games.leaderboard.LeaderboardEntity
        // field-ref: com.google.android.gms.games.internal.zzd$zzai->zzih:com.google.android.gms.games.leaderboard.LeaderboardEntity
        // field-ref: com.google.android.gms.games.internal.zzd$zzai->zzii:com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
        // invoke: com.google.android.gms.games.internal.zzd$zzm.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.getCount():int
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.release():void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardBuffer.release():void
    }
    public final getLeaderboard():com.google.android.gms.games.leaderboard.Leaderboard {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzai->zzih:com.google.android.gms.games.leaderboard.LeaderboardEntity
    }
    public final getScores():com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzai->zzii:com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
    }
}
