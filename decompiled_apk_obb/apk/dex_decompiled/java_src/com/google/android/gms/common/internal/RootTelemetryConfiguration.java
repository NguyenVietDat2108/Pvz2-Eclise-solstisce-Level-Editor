package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class RootTelemetryConfiguration extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zza;
    private final boolean zzb;
    private final boolean zzc;
    private final int zzd;
    private final int zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zzah
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zzah.<init>():void
    }
    public <init>(int, boolean, boolean, int, int):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zza:int
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zzb:boolean
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zzc:boolean
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zzd:int
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zze:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public getBatchPeriodMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zzd:int
    }
    public getMaxMethodInvocationsInBatch():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zze:int
    }
    public getMethodInvocationTelemetryEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zzb:boolean
    }
    public getMethodTimingTelemetryEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zzc:boolean
    }
    public getVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.RootTelemetryConfiguration->zza:int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getVersion():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodInvocationTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMethodTimingTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getBatchPeriodMillis():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.RootTelemetryConfiguration.getMaxMethodInvocationsInBatch():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
