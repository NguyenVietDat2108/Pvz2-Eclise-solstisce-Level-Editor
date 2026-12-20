package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface LeaderboardVariant implements com.google.android.gms.common.data.Freezable {
    public static final int COLLECTION_PUBLIC;
    public static final int COLLECTION_SOCIAL;
    public static final int NUM_SCORES_UNKNOWN;
    public static final int NUM_TIME_SPANS;
    public static final int PLAYER_RANK_UNKNOWN;
    public static final int PLAYER_SCORE_UNKNOWN;
    public static final int TIME_SPAN_ALL_TIME;
    public static final int TIME_SPAN_DAILY;
    public static final int TIME_SPAN_WEEKLY;

    public abstract getCollection():int {
    }
    public abstract getDisplayPlayerRank():java.lang.String {
    }
    public abstract getDisplayPlayerScore():java.lang.String {
    }
    public abstract getNumScores():long {
    }
    public abstract getPlayerRank():long {
    }
    public abstract getPlayerScoreTag():java.lang.String {
    }
    public abstract getRawPlayerScore():long {
    }
    public abstract getTimeSpan():int {
    }
    public abstract hasPlayerInfo():boolean {
    }
    public abstract zzdk():java.lang.String {
    }
    public abstract zzdl():java.lang.String {
    }
    public abstract zzdm():java.lang.String {
    }
}
