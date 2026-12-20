package com.google.android.gms.games.stats;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface PlayerStats implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final float UNSET_VALUE;

    public abstract getAverageSessionLength():float {
    }
    public abstract getChurnProbability():float {
    }
    public abstract getDaysSinceLastPlayed():int {
    }
    public abstract getHighSpenderProbability():float {
    }
    public abstract getNumberOfPurchases():int {
    }
    public abstract getNumberOfSessions():int {
    }
    public abstract getSessionPercentile():float {
    }
    public abstract getSpendPercentile():float {
    }
    public abstract getSpendProbability():float {
    }
    public abstract getTotalSpendNext28Days():float {
    }
    public abstract zzdu():android.os.Bundle {
    }
}
