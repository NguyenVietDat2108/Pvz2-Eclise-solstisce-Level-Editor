package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class LeaderboardsClient$LeaderboardScores implements com.google.android.gms.common.api.Releasable {
    private final com.google.android.gms.games.leaderboard.Leaderboard zzbw;
    private final com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer zzbx;

    public <init>(com.google.android.gms.games.leaderboard.Leaderboard, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores->zzbw:com.google.android.gms.games.leaderboard.Leaderboard
        // field-ref: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores->zzbx:com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
        // invoke: java.lang.Object.<init>():void
    }
    public getLeaderboard():com.google.android.gms.games.leaderboard.Leaderboard {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores->zzbw:com.google.android.gms.games.leaderboard.Leaderboard
    }
    public getScores():com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores->zzbx:com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
    }
    public release():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores->zzbx:com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
        // invoke: com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer.release():void
    }
}
