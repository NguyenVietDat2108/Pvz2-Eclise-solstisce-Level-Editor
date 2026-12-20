package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzkv extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final java.lang.String zzb;
    public final long zzc;
    public final java.lang.Long zzd;
    public final java.lang.String zze;
    public final java.lang.String zzf;
    public final java.lang.Double zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzkw
        // field-ref: com.google.android.gms.measurement.internal.zzkv->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.measurement.internal.zzkw.<init>():void
    }
    <init>(int, java.lang.String, long, java.lang.Long, java.lang.Float, java.lang.String, java.lang.String, java.lang.Double):void {
        // registers=10, insnsUnits=36, instructions=20, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zza:int
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzf:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.lang.Float.doubleValue():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    <init>(com.google.android.gms.measurement.internal.zzkx):void {
        // registers=8, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zze:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzkx->zzb:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzkv.<init>(java.lang.String, long, java.lang.Object, java.lang.String):void
    }
    <init>(java.lang.String, long, java.lang.Object, java.lang.String):void {
        // registers=7, insnsUnits=72, instructions=38, tries=0
        // const-string: "User attribute given of un-supported type"
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zza:int
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzf:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzkw.zza(com.google.android.gms.measurement.internal.zzkv, android.os.Parcel, int):void
    }
    public final zza():java.lang.Object {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
    }
}
