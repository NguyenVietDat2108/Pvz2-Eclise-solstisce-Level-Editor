package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface LeaderboardScore implements com.google.android.gms.common.data.Freezable {
    public static final int LEADERBOARD_RANK_UNKNOWN;

    public abstract getDisplayRank():java.lang.String {
    }
    public abstract getDisplayRank(android.database.CharArrayBuffer):void {
    }
    public abstract getDisplayScore():java.lang.String {
    }
    public abstract getDisplayScore(android.database.CharArrayBuffer):void {
    }
    public abstract getRank():long {
    }
    public abstract getRawScore():long {
    }
    public abstract getScoreHolder():com.google.android.gms.games.Player {
    }
    public abstract getScoreHolderDisplayName():java.lang.String {
    }
    public abstract getScoreHolderDisplayName(android.database.CharArrayBuffer):void {
    }
    public abstract getScoreHolderHiResImageUri():android.net.Uri {
    }
    public abstract getScoreHolderHiResImageUrl():java.lang.String {
    }
    public abstract getScoreHolderIconImageUri():android.net.Uri {
    }
    public abstract getScoreHolderIconImageUrl():java.lang.String {
    }
    public abstract getScoreTag():java.lang.String {
    }
    public abstract getTimestampMillis():long {
    }
}
