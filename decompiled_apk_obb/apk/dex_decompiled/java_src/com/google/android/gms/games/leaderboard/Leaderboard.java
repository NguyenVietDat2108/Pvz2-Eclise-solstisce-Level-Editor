package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Leaderboard implements com.google.android.gms.common.data.Freezable {
    public static final int SCORE_ORDER_LARGER_IS_BETTER;
    public static final int SCORE_ORDER_SMALLER_IS_BETTER;

    public abstract getDisplayName():java.lang.String {
    }
    public abstract getDisplayName(android.database.CharArrayBuffer):void {
    }
    public abstract getGame():com.google.android.gms.games.Game {
    }
    public abstract getIconImageUri():android.net.Uri {
    }
    public abstract getIconImageUrl():java.lang.String {
    }
    public abstract getLeaderboardId():java.lang.String {
    }
    public abstract getScoreOrder():int {
    }
    public abstract getVariants():java.util.ArrayList {
    }
}
