package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Leaderboards$LoadScoresResult implements com.google.android.gms.common.api.Releasable, com.google.android.gms.common.api.Result {
    public abstract getLeaderboard():com.google.android.gms.games.leaderboard.Leaderboard {
    }
    public abstract getScores():com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer {
    }
}
