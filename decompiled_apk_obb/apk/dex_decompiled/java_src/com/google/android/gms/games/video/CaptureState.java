package com.google.android.gms.games.video;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class CaptureState {
    private final boolean zzst;
    private final int zzsu;
    private final int zzsv;
    private final boolean zzsw;
    private final boolean zzsx;

    private <init>(boolean, int, int, boolean, boolean):void {
        // registers=8, insnsUnits=29, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.video.CaptureState->zzst:boolean
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsu:int
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsv:int
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsw:boolean
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsx:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.isValidCaptureMode(int, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.games.video.VideoConfiguration.isValidQualityLevel(int, boolean):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
    }
    public static zzb(android.os.Bundle):com.google.android.gms.games.video.CaptureState {
        // registers=9, insnsUnits=51, instructions=29, tries=0
        // const-string: "IsCapturing"
        // const-string: "CaptureMode"
        // const-string: "CaptureQuality"
        // const-string: "IsOverlayVisible"
        // const-string: "IsPaused"
        // type-ref: com.google.android.gms.games.video.CaptureState
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.games.video.CaptureState.<init>(boolean, int, int, boolean, boolean):void
    }
    public final getCaptureMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsu:int
    }
    public final getCaptureQuality():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsv:int
    }
    public final isCapturing():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.CaptureState->zzst:boolean
    }
    public final isOverlayVisible():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsw:boolean
    }
    public final isPaused():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsx:boolean
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=69, instructions=35, tries=0
        // const-string: "IsCapturing"
        // const-string: "CaptureMode"
        // const-string: "CaptureQuality"
        // const-string: "IsOverlayVisible"
        // const-string: "IsPaused"
        // field-ref: com.google.android.gms.games.video.CaptureState->zzst:boolean
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsu:int
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsv:int
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsw:boolean
        // field-ref: com.google.android.gms.games.video.CaptureState->zzsx:boolean
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
}
