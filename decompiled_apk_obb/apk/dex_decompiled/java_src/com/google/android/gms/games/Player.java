package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Player implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final long CURRENT_XP_UNKNOWN;
    public static final long TIMESTAMP_UNKNOWN;

    public abstract getBannerImageLandscapeUri():android.net.Uri {
    }
    public abstract getBannerImageLandscapeUrl():java.lang.String {
    }
    public abstract getBannerImagePortraitUri():android.net.Uri {
    }
    public abstract getBannerImagePortraitUrl():java.lang.String {
    }
    public abstract getDisplayName():java.lang.String {
    }
    public abstract getDisplayName(android.database.CharArrayBuffer):void {
    }
    public abstract getHiResImageUri():android.net.Uri {
    }
    public abstract getHiResImageUrl():java.lang.String {
    }
    public abstract getIconImageUri():android.net.Uri {
    }
    public abstract getIconImageUrl():java.lang.String {
    }
    public abstract getLastPlayedWithTimestamp():long {
    }
    public abstract getLevelInfo():com.google.android.gms.games.PlayerLevelInfo {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getPlayerId():java.lang.String {
    }
    public abstract getRetrievedTimestamp():long {
    }
    public abstract getTitle():java.lang.String {
    }
    public abstract getTitle(android.database.CharArrayBuffer):void {
    }
    public abstract hasHiResImage():boolean {
    }
    public abstract hasIconImage():boolean {
    }
    public abstract isMuted():boolean {
    }
    public abstract zzh():java.lang.String {
    }
    public abstract zzi():boolean {
    }
    public abstract zzj():int {
    }
    public abstract zzk():boolean {
    }
    public abstract zzl():com.google.android.gms.games.internal.player.zza {
    }
    public abstract zzm():int {
    }
    public abstract zzn():long {
    }
    public abstract zzo():long {
    }
}
