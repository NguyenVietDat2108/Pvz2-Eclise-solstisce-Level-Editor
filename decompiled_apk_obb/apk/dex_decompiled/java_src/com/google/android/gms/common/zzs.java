package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzs extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zza;
    private final com.google.android.gms.common.zzi zzb;
    private final boolean zzc;
    private final boolean zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.zzt
        // field-ref: com.google.android.gms.common.zzs->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.zzt.<init>():void
    }
    <init>(java.lang.String, android.os.IBinder, boolean, boolean):void {
        // registers=7, insnsUnits=54, instructions=29, tries=1
        // const-string: "Could not unwrap certificate"
        // const-string: "GoogleCertificatesQuery"
        // type-ref: byte[]
        // type-ref: com.google.android.gms.common.zzj
        // field-ref: com.google.android.gms.common.zzs->zza:java.lang.String
        // field-ref: com.google.android.gms.common.zzs->zzb:com.google.android.gms.common.zzi
        // field-ref: com.google.android.gms.common.zzs->zzc:boolean
        // field-ref: com.google.android.gms.common.zzs->zzd:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.zzx.zzg(android.os.IBinder):com.google.android.gms.common.internal.zzy
        // invoke: com.google.android.gms.common.internal.zzy.zzd():com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.common.zzj.<init>(byte[]):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    <init>(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.zzs->zza:java.lang.String
        // field-ref: com.google.android.gms.common.zzs->zzb:com.google.android.gms.common.zzi
        // field-ref: com.google.android.gms.common.zzs->zzc:boolean
        // field-ref: com.google.android.gms.common.zzs->zzd:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=43, instructions=22, tries=0
        // const-string: "GoogleCertificatesQuery"
        // const-string: "certificate binder is null"
        // field-ref: com.google.android.gms.common.zzs->zza:java.lang.String
        // field-ref: com.google.android.gms.common.zzs->zzb:com.google.android.gms.common.zzi
        // field-ref: com.google.android.gms.common.zzs->zzc:boolean
        // field-ref: com.google.android.gms.common.zzs->zzd:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
