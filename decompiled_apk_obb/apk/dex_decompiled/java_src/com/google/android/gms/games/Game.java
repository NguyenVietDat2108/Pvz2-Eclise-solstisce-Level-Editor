package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Game implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public abstract areSnapshotsEnabled():boolean {
    }
    public abstract getAchievementTotalCount():int {
    }
    public abstract getApplicationId():java.lang.String {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getDeveloperName():java.lang.String {
    }
    public abstract getDeveloperName(android.database.CharArrayBuffer):void {
    }
    public abstract getDisplayName():java.lang.String {
    }
    public abstract getDisplayName(android.database.CharArrayBuffer):void {
    }
    public abstract getFeaturedImageUri():android.net.Uri {
    }
    public abstract getFeaturedImageUrl():java.lang.String {
    }
    public abstract getHiResImageUri():android.net.Uri {
    }
    public abstract getHiResImageUrl():java.lang.String {
    }
    public abstract getIconImageUri():android.net.Uri {
    }
    public abstract getIconImageUrl():java.lang.String {
    }
    public abstract getLeaderboardCount():int {
    }
    public abstract getPrimaryCategory():java.lang.String {
    }
    public abstract getSecondaryCategory():java.lang.String {
    }
    public abstract getThemeColor():java.lang.String {
    }
    public abstract hasGamepadSupport():boolean {
    }
    public abstract isMuted():boolean {
    }
    public abstract isRealTimeMultiplayerEnabled():boolean {
    }
    public abstract isTurnBasedMultiplayerEnabled():boolean {
    }
    public abstract zzb():boolean {
    }
    public abstract zzc():boolean {
    }
    public abstract zzd():boolean {
    }
    public abstract zze():java.lang.String {
    }
}
