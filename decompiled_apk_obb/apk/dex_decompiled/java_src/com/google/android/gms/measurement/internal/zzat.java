package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzat extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final com.google.android.gms.measurement.internal.zzar zzb;
    public final java.lang.String zzc;
    public final long zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzau
        // field-ref: com.google.android.gms.measurement.internal.zzat->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.measurement.internal.zzau.<init>():void
    }
    <init>(com.google.android.gms.measurement.internal.zzat, long):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzat->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzb:com.google.android.gms.measurement.internal.zzar
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzb:com.google.android.gms.measurement.internal.zzar
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzd:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, com.google.android.gms.measurement.internal.zzar, java.lang.String, long):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzat->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzb:com.google.android.gms.measurement.internal.zzar
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzd:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final toString():java.lang.String {
        // registers=8, insnsUnits=72, instructions=34, tries=0
        // const-string: "origin="
        // const-string: ",name="
        // const-string: ",params="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzat->zzb:com.google.android.gms.measurement.internal.zzar
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.internal.zzau.zza(com.google.android.gms.measurement.internal.zzat, android.os.Parcel, int):void
    }
}
