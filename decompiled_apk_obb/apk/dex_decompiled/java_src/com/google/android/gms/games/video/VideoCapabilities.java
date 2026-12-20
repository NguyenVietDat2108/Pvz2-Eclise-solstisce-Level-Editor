package com.google.android.gms.games.video;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class VideoCapabilities extends com.google.android.gms.games.internal.zze {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean zzsy;
    private final boolean zzsz;
    private final boolean zzta;
    private final boolean[] zztb;
    private final boolean[] zztc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.video.zza
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.video.zza.<init>():void
    }
    public <init>(boolean, boolean, boolean, boolean[], boolean[]):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzsy:boolean
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzsz:boolean
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzta:boolean
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zztb:boolean[]
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zztc:boolean[]
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=108, instructions=57, tries=0
        // type-ref: com.google.android.gms.games.video.VideoCapabilities
        // type-ref: com.google.android.gms.games.video.VideoCapabilities
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedCaptureModes():boolean[]
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedCaptureModes():boolean[]
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedQualityLevels():boolean[]
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedQualityLevels():boolean[]
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isCameraSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isCameraSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isMicSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isMicSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isWriteStorageSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isWriteStorageSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getSupportedCaptureModes():boolean[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zztb:boolean[]
    }
    public final getSupportedQualityLevels():boolean[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zztc:boolean[]
    }
    public final hashCode():int {
        // registers=4, insnsUnits=55, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedCaptureModes():boolean[]
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedQualityLevels():boolean[]
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isCameraSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isMicSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isWriteStorageSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isCameraSupported():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzsy:boolean
    }
    public final isFullySupported(int, int):boolean {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzsy:boolean
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzsz:boolean
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzta:boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.supportsCaptureMode(int):boolean
        // invoke: com.google.android.gms.games.video.VideoCapabilities.supportsQualityLevel(int):boolean
    }
    public final isMicSupported():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzsz:boolean
    }
    public final isWriteStorageSupported():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zzta:boolean
    }
    public final supportsCaptureMode(int):boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zztb:boolean[]
        // invoke: com.google.android.gms.games.video.VideoConfiguration.isValidCaptureMode(int, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
    }
    public final supportsQualityLevel(int):boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.video.VideoCapabilities->zztc:boolean[]
        // invoke: com.google.android.gms.games.video.VideoConfiguration.isValidQualityLevel(int, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=71, instructions=36, tries=0
        // const-string: "SupportedCaptureModes"
        // const-string: "SupportedQualityLevels"
        // const-string: "CameraSupported"
        // const-string: "MicSupported"
        // const-string: "StorageWriteSupported"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedCaptureModes():boolean[]
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedQualityLevels():boolean[]
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isCameraSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isMicSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isWriteStorageSupported():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isCameraSupported():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isMicSupported():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.video.VideoCapabilities.isWriteStorageSupported():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedCaptureModes():boolean[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBooleanArray(android.os.Parcel, int, boolean[], boolean):void
        // invoke: com.google.android.gms.games.video.VideoCapabilities.getSupportedQualityLevels():boolean[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBooleanArray(android.os.Parcel, int, boolean[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
