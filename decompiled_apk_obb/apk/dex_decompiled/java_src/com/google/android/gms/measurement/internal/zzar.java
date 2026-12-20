package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzar extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements java.lang.Iterable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.os.Bundle zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzas
        // field-ref: com.google.android.gms.measurement.internal.zzar->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.measurement.internal.zzas.<init>():void
    }
    <init>(android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    static zzb(com.google.android.gms.measurement.internal.zzar):android.os.Bundle {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzaq
        // invoke: com.google.android.gms.measurement.internal.zzaq.<init>(com.google.android.gms.measurement.internal.zzar):void
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.measurement.internal.zzar.zzc():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.size():int
    }
    public final zzc():android.os.Bundle {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
    }
    final zzd(java.lang.String):java.lang.Double {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "value"
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.getDouble(java.lang.String):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    final zze(java.lang.String):java.lang.Long {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "value"
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    final zzf(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
    }
    final zzg(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzar->zza:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
}
