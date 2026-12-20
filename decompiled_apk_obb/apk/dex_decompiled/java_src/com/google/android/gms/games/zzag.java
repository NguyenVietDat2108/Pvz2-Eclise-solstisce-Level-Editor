package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzag implements com.google.android.gms.common.internal.PendingResultUtil$ResultConverter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final convert(com.google.android.gms.common.api.Result):java.lang.Object {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboards$LoadScoresResult
        // type-ref: com.google.android.gms.games.leaderboard.Leaderboard
        // type-ref: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards$LoadScoresResult.getLeaderboard():com.google.android.gms.games.leaderboard.Leaderboard
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards$LoadScoresResult.getLeaderboard():com.google.android.gms.games.leaderboard.Leaderboard
        // invoke: com.google.android.gms.games.leaderboard.Leaderboard.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.leaderboard.Leaderboards$LoadScoresResult.getScores():com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer
        // invoke: com.google.android.gms.games.LeaderboardsClient$LeaderboardScores.<init>(com.google.android.gms.games.leaderboard.Leaderboard, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer):void
    }
}
