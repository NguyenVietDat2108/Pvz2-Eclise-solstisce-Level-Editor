package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LeaderboardScoreBuffer extends com.google.android.gms.common.data.AbstractDataBuffer {
    private final com.google.android.gms.games.leaderboard.zza zzny;

    public <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.zza
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer->zzny:com.google.android.gms.games.leaderboard.zza
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: com.google.android.gms.games.leaderboard.zza.<init>(android.os.Bundle):void
    }
    public final get(int):com.google.android.gms.games.leaderboard.LeaderboardScore {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreRef
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer.get(int):com.google.android.gms.games.leaderboard.LeaderboardScore
    }
    public final zzdi():com.google.android.gms.games.leaderboard.zza {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer->zzny:com.google.android.gms.games.leaderboard.zza
    }
}
