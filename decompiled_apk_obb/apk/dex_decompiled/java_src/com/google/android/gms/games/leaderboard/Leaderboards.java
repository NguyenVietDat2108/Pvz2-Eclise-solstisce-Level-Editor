package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Leaderboards {
    public abstract getAllLeaderboardsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
    }
    public abstract getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):android.content.Intent {
    }
    public abstract getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int):android.content.Intent {
    }
    public abstract getLeaderboardIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):android.content.Intent {
    }
    public abstract loadCurrentPlayerLeaderboardScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadLeaderboardMetadata(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadLeaderboardMetadata(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadMoreScores(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.leaderboard.LeaderboardScoreBuffer, int, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadPlayerCenteredScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadTopScores(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, int, int, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract submitScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long):void {
    }
    public abstract submitScore(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):void {
    }
    public abstract submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long):com.google.android.gms.common.api.PendingResult {
    }
    public abstract submitScoreImmediate(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, long, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
}
