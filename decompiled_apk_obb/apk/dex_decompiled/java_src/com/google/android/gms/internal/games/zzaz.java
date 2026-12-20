package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
final class zzaz implements com.google.android.gms.games.leaderboard.Leaderboards$LoadScoresResult {
    private final com.google.android.gms.common.api.Status zzbd;

    <init>(com.google.android.gms.internal.games.zzaw, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.games.zzaz->zzbd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getLeaderboard():com.google.android.gms.games.leaderboard.Leaderboard {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getScores():com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
        // invoke: com.google.android.gms.common.data.DataHolder.empty(int):com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzaz->zzbd:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
