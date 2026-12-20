package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class LeaderboardBuffer extends com.google.android.gms.common.data.EntityBuffer {
    public <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.EntityBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    protected final getEntry(int, int):java.lang.Object {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.LeaderboardRef
        // field-ref: com.google.android.gms.games.leaderboard.LeaderboardBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardRef.<init>(com.google.android.gms.common.data.DataHolder, int, int):void
    }
    protected final getPrimaryDataMarkerColumn():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "external_leaderboard_id"
    }
}
