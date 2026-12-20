package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class ConnectionTelemetryConfiguration extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.common.internal.RootTelemetryConfiguration zza;
    private final boolean zzb;
    private final boolean zzc;
    private final int[] zzd;
    private final int zze;
    private final int[] zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zzk
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zzk.<init>():void
    }
    public <init>(com.google.android.gms.common.internal.RootTelemetryConfiguration, boolean, boolean, int[], int, int[]):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zza:com.google.android.gms.common.internal.RootTelemetryConfiguration
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzb:boolean
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzc:boolean
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzd:int[]
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zze:int
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzf:int[]
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public getMaxMethodInvocationsLogged():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zze:int
    }
    public getMethodInvocationMethodKeyAllowlist():int[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzd:int[]
    }
    public getMethodInvocationMethodKeyDisallowlist():int[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzf:int[]
    }
    public getMethodInvocationTelemetryEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzb:boolean
    }
    public getMethodTimingTelemetryEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zzc:boolean
    }
    public getRootTelemetryConfiguration():com.google.android.gms.common.internal.RootTelemetryConfiguration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration->zza:com.google.android.gms.common.internal.RootTelemetryConfiguration
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getRootTelemetryConfiguration():com.google.android.gms.common.internal.RootTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodInvocationTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodTimingTelemetryEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodInvocationMethodKeyAllowlist():int[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIntArray(android.os.Parcel, int, int[], boolean):void
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMaxMethodInvocationsLogged():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.ConnectionTelemetryConfiguration.getMethodInvocationMethodKeyDisallowlist():int[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIntArray(android.os.Parcel, int, int[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
