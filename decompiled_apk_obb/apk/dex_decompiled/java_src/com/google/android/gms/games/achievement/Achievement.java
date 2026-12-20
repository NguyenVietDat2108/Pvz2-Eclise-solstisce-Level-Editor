package com.google.android.gms.games.achievement;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Achievement implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final int STATE_HIDDEN;
    public static final int STATE_REVEALED;
    public static final int STATE_UNLOCKED;
    public static final int TYPE_INCREMENTAL;
    public static final int TYPE_STANDARD;

    public abstract getAchievementId():java.lang.String {
    }
    public abstract getApplicationId():java.lang.String {
    }
    public abstract getCurrentSteps():int {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getFormattedCurrentSteps():java.lang.String {
    }
    public abstract getFormattedCurrentSteps(android.database.CharArrayBuffer):void {
    }
    public abstract getFormattedTotalSteps():java.lang.String {
    }
    public abstract getFormattedTotalSteps(android.database.CharArrayBuffer):void {
    }
    public abstract getLastUpdatedTimestamp():long {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getName(android.database.CharArrayBuffer):void {
    }
    public abstract getPlayer():com.google.android.gms.games.Player {
    }
    public abstract getRevealedImageUri():android.net.Uri {
    }
    public abstract getRevealedImageUrl():java.lang.String {
    }
    public abstract getState():int {
    }
    public abstract getTotalSteps():int {
    }
    public abstract getType():int {
    }
    public abstract getUnlockedImageUri():android.net.Uri {
    }
    public abstract getUnlockedImageUrl():java.lang.String {
    }
    public abstract getXpValue():long {
    }
    public abstract zzw():com.google.android.gms.games.Player {
    }
    public abstract zzx():float {
    }
}
