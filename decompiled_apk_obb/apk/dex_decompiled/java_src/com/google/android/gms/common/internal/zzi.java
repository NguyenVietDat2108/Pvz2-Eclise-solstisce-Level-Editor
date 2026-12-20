package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzi extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    android.os.Bundle zza;
    com.google.android.gms.common.Feature[] zzb;
    int zzc;
    com.google.android.gms.common.internal.ConnectionTelemetryConfiguration zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zzj
        // field-ref: com.google.android.gms.common.internal.zzi->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zzj.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    <init>(android.os.Bundle, com.google.android.gms.common.Feature[], int, com.google.android.gms.common.internal.ConnectionTelemetryConfiguration):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.zzi->zza:android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.zzi->zzb:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.zzi->zzc:int
        // field-ref: com.google.android.gms.common.internal.zzi->zzd:com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.common.internal.zzi->zza:android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.zzi->zzb:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.internal.zzi->zzc:int
        // field-ref: com.google.android.gms.common.internal.zzi->zzd:com.google.android.gms.common.internal.ConnectionTelemetryConfiguration
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedArray(android.os.Parcel, int, android.os.Parcelable[], int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
