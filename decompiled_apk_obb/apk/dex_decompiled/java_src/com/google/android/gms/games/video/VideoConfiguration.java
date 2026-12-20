package com.google.android.gms.games.video;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class VideoConfiguration extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final int CAPTURE_MODE_FILE;
    public static final int CAPTURE_MODE_STREAM;
    public static final int CAPTURE_MODE_UNKNOWN;
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int NUM_CAPTURE_MODE;
    public static final int NUM_QUALITY_LEVEL;
    public static final int QUALITY_LEVEL_FULLHD;
    public static final int QUALITY_LEVEL_HD;
    public static final int QUALITY_LEVEL_SD;
    public static final int QUALITY_LEVEL_UNKNOWN;
    public static final int QUALITY_LEVEL_XHD;
    private final int zzsu;
    private final int zztd;
    private final boolean zzte;
    private final boolean zztf;
    private final boolean zztg;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.video.zzb
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.video.zzb.<init>():void
    }
    public <init>(int, int, boolean, boolean, boolean):void {
        // registers=8, insnsUnits=29, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zztd:int
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zzsu:int
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zzte:boolean
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zztf:boolean
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zztg:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.isValidQualityLevel(int, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.isValidCaptureMode(int, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
    }
    public static isValidCaptureMode(int, boolean):boolean {
        // registers=3, insnsUnits=12, instructions=9, tries=0
    }
    public static isValidQualityLevel(int, boolean):boolean {
        // registers=3, insnsUnits=17, instructions=12, tries=0
    }
    public final getCameraEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zztf:boolean
    }
    public final getCaptureMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zzsu:int
    }
    public final getMicEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zztg:boolean
    }
    public final getQualityLevel():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zztd:int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration->zzte:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.video.VideoConfiguration.getQualityLevel():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.getCaptureMode():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.getCameraEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.getMicEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
