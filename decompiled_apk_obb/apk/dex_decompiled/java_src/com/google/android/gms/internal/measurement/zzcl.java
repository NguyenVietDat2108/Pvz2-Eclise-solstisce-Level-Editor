package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzcl extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final long zza;
    public final long zzb;
    public final boolean zzc;
    public final java.lang.String zzd;
    public final java.lang.String zze;
    public final java.lang.String zzf;
    public final android.os.Bundle zzg;
    public final java.lang.String zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcm
        // field-ref: com.google.android.gms.internal.measurement.zzcl->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.measurement.zzcm.<init>():void
    }
    public <init>(long, long, boolean, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle, java.lang.String):void {
        // registers=11, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zza:long
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzc:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzg:android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzh:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=58, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zza:long
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzb:long
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzc:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzg:android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzcl->zzh:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
